# Function: `CreateDeadPedWeaponPickups`

> **Qualified Name:** `CPed::CreateDeadPedWeaponPickups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8bd8` |
| **Signature** | `void CreateDeadPedWeaponPickups(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x4e8bd8` .. `0x4e8e1f` |

## Function Metadata

**Comment:**

pickups.cpp:3683
DWARF DIE: 5c440c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateDeadPedWeaponPickups(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e8bd8
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CreateDeadPedWeaponPickups(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CreatePickupCoorsCloseToCoors @ 0x4e8e4c | CPickups
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: GenerateNewOne @ 0x4e6488 | CPickups
 * CALLEE: ClearWeapons @ 0x32a7e0 | CPed
 * TYPE: int32 * | int32
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CWeapon * | CWeapon
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: undefined8 | undefined8
 * TYPE: eWeaponType | eWeaponType
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
 * TYPE: float[2] | float[2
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:3683
   DWARF DIE: 5c440c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateDeadPedWeaponPickups(CPed * this) */

void __thiscall CPed::CreateDeadPedWeaponPickups(CPed *this)

{
  CWeapon *this_00;
  int32 *piVar1;
  CSimpleTransform *pCVar2;
  eWeaponType eVar3;
  uint uVar4;
  UInt32 ArgMonetaryValue;
  undefined8 uVar5;
  bool bVar6;
  CWeaponInfo *pCVar7;
  UInt8 Type;
  CMatrix *pCVar8;
  Int16 *pIVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  CVector Coors;
  ulonglong local_a0;
  float local_98 [2];
  
                    /* Unresolved local var: Int16 WeaponIndex@[???]
                       Unresolved local var: CVector PickUpCoors@[???]
                       Unresolved local var: CVector Temp@[???]
                       Unresolved local var: CVector Temp2@[???] */
  if (((undefined1  [16])this->m_nPedFlags & (undefined1  [16])0x100) == (undefined1  [16])0x0 &&
      (*(ulong *)&(this->m_nPedFlags).field_0x8 & 0x200) == 0) {
    lVar11 = 0;
    do {
      eVar3 = this->m_WeaponSlots[lVar11].m_eWeaponType;
      if (((eVar3 != WEAPONTYPE_UNARMED) && (eVar3 != WEAPONTYPE_DETONATOR)) &&
         ((this_00 = this->m_WeaponSlots + lVar11, this->m_WeaponSlots[lVar11].m_nAmmoTotal != 0 ||
          (bVar6 = CWeapon::IsTypeMelee(this_00), bVar6)))) {
                    /* Begin: inline void CreateDeadPedPickupCoors(CPed * this, float * pResultX,
                       float * pResultY, float * pResultZ)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar8->tx;
        }
        piVar1 = &this->m_WeaponSlots[lVar11].m_nAmmoTotal;
        CPickups::CreatePickupCoorsCloseToCoors
                  ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                   (pCVar2->m_translate).super_RwV3d.z,(float *)&local_a0,
                   (float *)((ulong)&local_a0 | 4),local_98);
        uVar5 = local_a0;
                    /* Begin: inline Int32 ModelForWeapon(eWeaponType WeaponType) */
        fVar17 = local_98[0] + 0.3;
        uVar4 = *piVar1;
        if ((int)(uint)(AmmoForWeapon_OnStreet[this_00->m_eWeaponType] >> 1) <= (int)uVar4) {
          uVar4 = (uint)(AmmoForWeapon_OnStreet[this_00->m_eWeaponType] >> 1);
        }
        local_98[0] = fVar17;
        pCVar7 = CWeaponInfo::GetWeaponInfo(this_00->m_eWeaponType,'\x01');
                    /* Begin: inline int32 GetModelId(CWeaponInfo * this) */
        lVar10 = -1;
        pIVar9 = &CPickups::aPickUps[0].CoorsX;
        do {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          if (((*(UInt8 *)(pIVar9 + 6) == '\x04') && (pCVar7->m_modelId == (uint)(ushort)pIVar9[4]))
             && (uVar14 = NEON_scvtf(CONCAT44((int)pIVar9[1],(int)*pIVar9),4),
                fVar15 = -(float)uVar5 + (float)uVar14 * 0.125,
                fVar16 = -(float)((ulong)uVar5 >> 0x20) + (float)((ulong)uVar14 >> 0x20) * 0.125,
                fVar13 = (float)(int)pIVar9[2] * 0.125 - fVar17,
                SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar13 * fVar13) < 5.5)) {
                    /* Begin: inline bool TryToMerge_WeaponType(CVector Coors, eWeaponType
                       WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer)
                       Unresolved local var: Int32 MI@[???]
                       Unresolved local var: Int32 C@[???] */
            *(uint *)(pIVar9 + -4) = *(int *)(pIVar9 + -4) + uVar4;
            goto LAB_004e8de0;
          }
          lVar10 = lVar10 + 1;
          pIVar9 = pIVar9 + 0x12;
        } while (lVar10 < 0x26b);
        ArgMonetaryValue = *piVar1;
        uVar12 = *(ulong *)&(this->m_nPedFlags).field_0x8;
                    /* Begin: inline Int32 GenerateNewOne_WeaponType(CVector Coors, eWeaponType
                       WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer, char * pString)
                       Begin: inline Int32 ModelForWeapon(eWeaponType WeaponType) */
        if ((int)(uint)(AmmoForWeapon_OnStreet[this_00->m_eWeaponType] >> 1) <=
            (int)ArgMonetaryValue) {
          ArgMonetaryValue = (uint)(AmmoForWeapon_OnStreet[this_00->m_eWeaponType] >> 1);
        }
        pCVar7 = CWeaponInfo::GetWeaponInfo(this_00->m_eWeaponType,'\x01');
        uVar14 = local_a0;
        if ((uVar12 >> 0x33 & 1) == 0) {
          Type = '\x04';
        }
        else {
                    /* Begin: inline Int32 GenerateNewOne_WeaponType(CVector Coors, eWeaponType
                       WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer, char * pString)
                        */
          Type = '\x16';
        }
        Coors.super_RwV3d.z = fVar17;
        local_a0._0_4_ = (undefined4)uVar5;
        local_a0._4_4_ = SUB84(uVar5,4);
        Coors.super_RwV3d.x = (RwReal)(undefined4)local_a0;
        Coors.super_RwV3d.y = (RwReal)local_a0._4_4_;
        local_a0 = uVar14;
        CPickups::GenerateNewOne(Coors,pCVar7->m_modelId,Type,ArgMonetaryValue,0,false,(char *)0x0);
      }
LAB_004e8de0:
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0xd);
    ClearWeapons(this);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8c08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e8c0c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e8c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e8c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 4 | `0x4e8c10` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x4e8c14` | **LOAD** | `(unique, 0x1000035f, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 6 | `0x4e8c18` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Bitwise AND |
| 7 | `0x4e8c1c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100003c3, 16), (const, 0x100, 16)` | Bitwise AND |
| 8 | `0x4e8c1c` | **CAST** | `(unique, 0x100003c3, 16)` | `(unique, 0x1000035f, 16)` | Type cast without changing bit representation |
| 9 | `0x4e8c24` | **CBRANCH** | `` | `(ram, 0x4e8df4, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4e8c24` | **INT_EQUAL** | `(unique, 0x1000006e, 1)` | `(register, 0x4048, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 11 | `0x4e8c24` | **INT_EQUAL** | `(unique, 0x1000006f, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x4e8c24` | **BOOL_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x1000006e, 1), (unique, 0x1000006f, 1)` | Boolean AND |
| 13 | `0x4e8c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4e8c3c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4e8c40` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e8c40` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4e8c40` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4e8c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e8c44` | **INT_OR** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x4, 8)` | Bitwise OR |
| 20 | `0x4e8c44` | **CAST** | `(unique, 0x100003d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x4e8c44` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 22 | `0x4e8c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e8c58` | **BRANCH** | `` | `(ram, 0x4e8c6c, 1)` | Unconditional jump to target address |
| 24 | `0x4e8c5c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 25 | `0x4e8c5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4e8c5c` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x4e8c60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x3b200, 4)` | Integer addition |
| 28 | `0x4e8c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 29 | `0x4e8c64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e8c64` | **CAST** | `(unique, 0x1000041d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 31 | `0x4e8c68` | **BRANCH** | `` | `(ram, 0x4e8de0, 1)` | Unconditional jump to target address |
| 32 | `0x4e8c6c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4e8c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e8c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4e8c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 36 | `0x4e8c70` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e8c70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e8c70` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4e8c74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x4e8c74` | **CBRANCH** | `` | `(ram, 0x4e8de0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e8c78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 42 | `0x4e8c7c` | **CBRANCH** | `` | `(ram, 0x4e8de0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4e8c84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x4e8c84` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e8c84` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000018f, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4e8c84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4e8c88` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e8c88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001a7, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4e8c8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x4e8c8c` | **CBRANCH** | `` | `(ram, 0x4e8c9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4e8c94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 52 | `0x4e8c94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e8c94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e8c98` | **CBRANCH** | `` | `(ram, 0x4e8de0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4e8c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4e8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4e8c9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4e8c9c` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e8c9c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e8c9c` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4e8c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4e8ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4e8cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e8cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x4e8cb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4e8cb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000039f, 8), (unique, 0x100003a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4e8cb4` | **COPY** | `(unique, 0x1000039f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x4e8cb4` | **COPY** | `(unique, 0x100003a7, 8)` | `(unique, 0x100003e3, 8)` | Direct copy/assignment of a value |
| 69 | `0x4e8cb4` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x4e8cb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 71 | `0x4e8cb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x4e8cb8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4e8cb8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4e8cb8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4e8cb8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4e8cb8` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4e8cb8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4e8cbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x4e8cbc` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4e8cbc` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4e8cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4e8cc0` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4e8cc0` | **PTRADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000207, 8), (register, 0x40c0, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4e8cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4e8cc4` | **CALL** | `` | `(ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 86 | `0x4e8cc4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e8cc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4e8cc4` | **COPY** | `(unique, 0x1000037f, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 89 | `0x4e8cc4` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x4e8cd0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 91 | `0x4e8cd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 92 | `0x4e8cd8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4e8cd8` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4e8cdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x4e8ce4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x4e8ce4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0x95f83e, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4e8ce4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4e8cec` | **INT_RIGHT** | `(unique, 0x100000af, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x4e8cf0` | **INT_ZEXT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000af, 2)` | Zero-extend integer to a larger bit-width |
| 100 | `0x4e8cf4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x100003f3, 4), (unique, 0x100003f7, 4)` | Signed integer less-than-or-equal (<=) |
| 101 | `0x4e8cf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4e8cf4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000397, 4), (unique, 0x1000039b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4e8cf4` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x4e8cf4` | **COPY** | `(unique, 0x1000039b, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e8cf4` | **CAST** | `(unique, 0x100003f3, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| 106 | `0x4e8cf4` | **CAST** | `(unique, 0x100003f7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 107 | `0x4e8cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 108 | `0x4e8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e8cf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100003b7, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e8cf8` | **COPY** | `(unique, 0x100003b7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 111 | `0x4e8d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4e8d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4e8d08` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 114 | `0x4e8d0c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4e8d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000df, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4e8d10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 117 | `0x4e8d10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4e8d10` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4e8d10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4e8d10` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 121 | `0x4e8d14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 122 | `0x4e8d18` | **CBRANCH** | `` | `(ram, 0x4e8d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4e8d18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(unique, 0x1000037f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x4e8d18` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x1000036f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x4e8d18` | **INT_RIGHT** | `(unique, 0x1000036f, 8)` | `(unique, 0x10000403, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x4e8d18` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 127 | `0x4e8d1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x4e8d1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4e8d20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 130 | `0x4e8d20` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x1000040b, 2)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4e8d20` | **CAST** | `(unique, 0x1000040b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 132 | `0x4e8d24` | **CBRANCH** | `` | `(ram, 0x4e8d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x4e8d28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 134 | `0x4e8d2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 135 | `0x4e8d2c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4e8d34` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 137 | `0x4e8d34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4e8d38` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4e8d3c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x4e8d3c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x4060, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 141 | `0x4e8d40` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 142 | `0x4e8d40` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 143 | `0x4e8d44` | **CALLOTHER** | `(register, 0x5020, 8)` | `(const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 144 | `0x4e8d48` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x4e8d4c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 146 | `0x4e8d4c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 147 | `0x4e8d4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 148 | `0x4e8d4c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 149 | `0x4e8d4c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x4e8d4c` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000377, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x4e8d4c` | **INT_RIGHT** | `(unique, 0x10000377, 8)` | `(unique, 0x1000040d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x4e8d4c` | **CAST** | `(unique, 0x1000040d, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 153 | `0x4e8d50` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 154 | `0x4e8d54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 155 | `0x4e8d54` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 156 | `0x4e8d58` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 157 | `0x4e8d58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 158 | `0x4e8d5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 159 | `0x4e8d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 160 | `0x4e8d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x4e8d64` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 162 | `0x4e8d68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40b00000, 4)` | Floating-point less-than |
| 163 | `0x4e8d6c` | **CBRANCH** | `` | `(ram, 0x4e8c5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4e8d70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 165 | `0x4e8d78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4e8d7c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 167 | `0x4e8d7c` | **CBRANCH** | `` | `(ram, 0x4e8d10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4e8d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8)` | Load value from memory address |
| 169 | `0x4e8d80` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x4e8d80` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4e8d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 172 | `0x4e8d8c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000425, 8)` | Load value from memory address |
| 173 | `0x4e8d8c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4e8d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4e8d8c` | **CAST** | `(unique, 0x10000425, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 176 | `0x4e8d90` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x4e8d90` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0x95f83e, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e8d90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d7, 8), (register, 0x4000, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4e8d9c` | **INT_RIGHT** | `(unique, 0x100000b9, 2)` | `(unique, 0x4a900, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x4e8da0` | **INT_ZEXT** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b9, 2)` | Zero-extend integer to a larger bit-width |
| 181 | `0x4e8da4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x1000042d, 4), (unique, 0x10000431, 4)` | Signed integer less-than-or-equal (<=) |
| 182 | `0x4e8da4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4e8da4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000038f, 4), (unique, 0x10000393, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4e8da4` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 185 | `0x4e8da4` | **COPY** | `(unique, 0x10000393, 4)` | `(unique, 0x100000bb, 4)` | Direct copy/assignment of a value |
| 186 | `0x4e8da4` | **CAST** | `(unique, 0x1000042d, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| 187 | `0x4e8da4` | **CAST** | `(unique, 0x10000431, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 188 | `0x4e8da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 189 | `0x4e8da8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4e8da8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4e8da8` | **COPY** | `(unique, 0x10000387, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 192 | `0x4e8dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 193 | `0x4e8dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e8db0` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x40d8, 8), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x4e8db0` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 196 | `0x4e8db0` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x4e8db0` | **CBRANCH** | `` | `(ram, 0x4e8dbc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4e8db4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 199 | `0x4e8db8` | **BRANCH** | `` | `(ram, 0x4e8dc0, 1)` | Unconditional jump to target address |
| 200 | `0x4e8dbc` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x16, 1)` | Direct copy/assignment of a value |
| 201 | `0x4e8dc0` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4e8ddc` | **CALL** | `` | `(ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (regis...` | Direct function call |
| 203 | `0x4e8ddc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 204 | `0x4e8ddc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x100003af, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e8ddc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4e8ddc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 207 | `0x4e8ddc` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000037f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x4e8ddc` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000037f, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x4e8ddc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 210 | `0x4e8ddc` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000435, 4)` | Direct copy/assignment of a value |
| 211 | `0x4e8ddc` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000439, 4)` | Direct copy/assignment of a value |
| 212 | `0x4e8ddc` | **COPY** | `(unique, 0x100003af, 8)` | `(unique, 0x10000387, 8)` | Direct copy/assignment of a value |
| 213 | `0x4e8ddc` | **CAST** | `(unique, 0x10000435, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 214 | `0x4e8ddc` | **CAST** | `(unique, 0x10000439, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 215 | `0x4e8de0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 216 | `0x4e8de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4e8de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4e8de4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xd, 8)` | Integer inequality comparison (!=) |
| 219 | `0x4e8de8` | **CBRANCH** | `` | `(ram, 0x4e8c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4e8df0` | **CALL** | `` | `(ram, 0x32a7e0, 8), (register, 0x4000, 8)` | Direct function call |
| 221 | `0x4e8df0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4e8e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x23700, 8) | ? | — | 257 | 2027 | 1770 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 812 | 1993 | 1181 |
| pCVar2 | (unique, 0x1000039f, 8) | ? | — | 812 | 2054 | 1242 |
| pCVar2 | (unique, 0x100003a7, 8) | ? | — | 812 | 2055 | 1243 |
| this_00 | (unique, 0x23700, 8) | ? | — | 174 | 2018 | 1844 |
| ArgMonetaryValue | (unique, 0x3b200, 4) | ? | — | 514 | 807 | 293 |
| ArgMonetaryValue | (unique, 0x48f00, 4) | ? | — | 449 | 2074 | 1625 |
| ArgMonetaryValue | (unique, 0x1000038f, 4) | ? | — | 807 | 2050 | 1243 |
| ArgMonetaryValue | (unique, 0x10000393, 4) | ? | — | 807 | 2051 | 1244 |
| uVar5 | (unique, 0x1000037f, 8) | ? | — | 1955 | 2067 | 112 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 137 | 146 | 9 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 619 | 809 | 190 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 257 | 2065 | 1808 |
| uVar4 | (unique, 0x10000397, 4) | ? | — | 809 | 2052 | 1243 |
| uVar4 | (unique, 0x1000039b, 4) | ? | — | 809 | 2053 | 1244 |
| this | (register, 0x4000, 8) | ? | — | 536 | 2008 | 1472 |
| local_a0 | (unique, 0x100003af, 8) | ? | — | 1747 | 2056 | 309 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1752 | 1752 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1743 | 1752 | 9 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1743 | 1750 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1744 | 1750 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1744 | 2048 | 304 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1745 | 1749 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1746 | 2049 | 303 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1747 | 1749 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1749 | 1752 | 3 |
| local_98 | (unique, 0x100003b7, 4) | ? | — | 1755 | 2057 | 302 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1762 | 1762 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1753 | 1762 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1753 | 1760 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1754 | 1760 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 246 | 1754 | 1508 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1755 | 1759 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1756 | 1757 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1757 | 1759 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1758 | 1762 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1758 | 1758 | 0 |
| uVar14 | (unique, 0x10000387, 8) | ? | — | 2049 | 2056 | 7 |
| uVar14 | (register, 0x5020, 8) | ? | — | 362 | 2069 | 1707 |
| fVar15 | (register, 0x5040, 4) | ? | — | 372 | 382 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 388 | 398 | 10 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 514 | 641 | 127 |
| fVar16 | (register, 0x5044, 4) | ? | — | 373 | 383 | 10 |
| fVar17 | (register, 0x5100, 4) | ? | — | 246 | 2057 | 1811 |
| Type | (register, 0x4008, 1) | ? | — | 514 | 1715 | 1201 |
| Type | (register, 0x4008, 1) | ? | — | 1713 | 1715 | 2 |
| Type | (register, 0x4008, 1) | ? | — | 1714 | 1715 | 1 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 181 | 1989 | 1808 |
| bVar6 | (register, 0x4000, 1) | ? | — | 174 | 179 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 289 | 2000 | 1711 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 486 | 2011 | 1525 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 518 | 1150 | 632 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 518 | 2026 | 1508 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 97 | 1150 | 1053 |
| uVar12 | (register, 0x40d8, 8) | ? | — | 456 | 490 | 34 |
| pIVar9 | (unique, 0x23700, 8) | ? | — | 1067 | 2001 | 934 |
| pIVar9 | (unique, 0x23700, 8) | ? | — | 1067 | 2006 | 939 |
| pIVar9 | (register, 0x4040, 8) | ? | — | 334 | 2006 | 1672 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 422 | 1108 | 686 |
| lVar10 | (register, 0x4050, 8) | ? | — | 422 | 1108 | 686 |
| lVar10 | (register, 0x4050, 8) | ? | — | 296 | 1108 | 812 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4e8cb4 | PTRSUB@0x4e8cb8, PTRSUB@0x4e8cb8, PTRSUB@0x4e8cbc |
| ArgMonetaryValue | (unique, 0x3b200, 4) | 0x4e8da4 | CALL@0x4e8ddc |
| uVar4 | (unique, 0x3b200, 4) | 0x4e8cf4 | INT_ADD@0x4e8c60 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4e8c6c | INDIRECT@0x4e8c94, MULTIEQUAL@0x4e8c9c, MULTIEQUAL@0x4e8de0, MULTIEQUAL@0x4e8de0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4e8c9c | INDIRECT@0x4e8cc4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x4e8de0 | MULTIEQUAL@0x4e8c6c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4e8c6c | INDIRECT@0x4e8c94, MULTIEQUAL@0x4e8c9c, MULTIEQUAL@0x4e8de0, MULTIEQUAL@0x4e8de0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4e8c9c | INDIRECT@0x4e8cc4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x4e8de0 | MULTIEQUAL@0x4e8c6c, INDIRECT@0x4e8df0 |
| Type | (register, 0x4008, 1) | 0x4e8dc0 | CALL@0x4e8ddc |
| lVar11 | (register, 0x40c0, 8) | 0x4e8c6c | PTRADD@0x4e8c70, PTRADD@0x4e8c84, PTRADD@0x4e8c88, PTRADD@0x4e8cc0, INT_ADD@0x4e8de0 |
| pIVar9 | (register, 0x4040, 8) | 0x4e8d10 | PTRADD@0x4e8d10, PTRADD@0x4e8d1c, LOAD@0x4e8d28, PTRADD@0x4e8d2c, PTRADD@0x4e8d34, PTRA... |
| lVar10 | (register, 0x4050, 8) | 0x4e8d10 | INT_ADD@0x4e8d70 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 170

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e8bd8 | — |
| block_1 | BlockNode | B1 | 0x4e8c28 | — |
| block_2 | BlockNode | B2 | 0x4e8c6c | — |
| block_3 | BlockNode | B3 | 0x4e8c78 | — |
| block_4 | BlockNode | B4 | 0x4e8c80 | — |
| block_5 | BlockNode | B5 | 0x4e8c90 | — |
| block_6 | BlockNode | B6 | 0x4e8c9c | — |
| block_7 | BlockNode | B7 | 0x4e8cb4 | — |
| block_8 | BlockNode | B8 | 0x4e8cb4 | — |
| block_9 | BlockNode | B9 | 0x4e8cf4 | — |
| block_10 | BlockNode | B10 | 0x4e8cf4 | — |
| block_11 | BlockNode | B11 | 0x4e8d10 | — |
| block_12 | BlockNode | B12 | 0x4e8d1c | — |
| block_13 | BlockNode | B13 | 0x4e8d28 | — |
| block_14 | BlockNode | B14 | 0x4e8c5c | — |
| block_15 | BlockNode | B15 | 0x4e8d70 | — |
| block_16 | BlockNode | B16 | 0x4e8d80 | — |
| block_17 | BlockNode | B17 | 0x4e8da4 | — |
| block_18 | BlockNode | B18 | 0x4e8da4 | — |
| block_19 | BlockNode | B19 | 0x4e8dbc | — |
| block_20 | BlockNode | B20 | 0x4e8db4 | — |
| block_21 | BlockNode | B21 | 0x4e8dc0 | — |
| block_22 | BlockNode | B22 | 0x4e8de0 | — |
| block_23 | BlockNode | B23 | 0x4e8dec | — |
| block_24 | BlockNode | B24 | 0x4e8df4 | — |
| stmt_0 | StmtNode | assignment | 0x4e8c08 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e8c0c | 1 |
| expr_3 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e8c0c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4e8c10 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e8c10 | 4 |
| expr_9 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4e8c14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000035f, 16) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e8c18 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e8c1c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x100003c3, 16), (const, 0x100, 16) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e8c1c | 8 |
| expr_17 | ExprNode | (unique, 0x100003c3, 16) (unique, 0x1000035f, 16) | — | — |
| stmt_18 | StmtNode | branch | 0x4e8c24 | 9 |
| expr_19 | ExprNode | None (ram, 0x4e8df4, 1), (unique, 0x100000c3, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e8c24 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006e, 1) (register, 0x4048, 8), (const, 0x0, 16) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e8c24 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006f, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e8c24 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e8c38 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e8c3c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e8c40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e8c40 | 16 |
| expr_33 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e8c40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e8c40 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030f, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e8c44 | 19 |
| expr_39 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e8c44 | 20 |
| expr_41 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e8c44 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003db, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e8c48 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4e8c58 | 23 |
| expr_47 | ExprNode | None (ram, 0x4e8c6c, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4e8c5c | 24 |
| expr_49 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000415, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e8c5c | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x4e8c5c | 26 |
| expr_53 | ExprNode | (unique, 0x10000415, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e8c60 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | store | 0x4e8c64 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e8c64 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_60 | StmtNode | assignment | 0x4e8c64 | 30 |
| expr_61 | ExprNode | (unique, 0x1000041d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4e8c68 | 31 |
| expr_63 | ExprNode | None (ram, 0x4e8de0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e8c6c | 32 |
| expr_65 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e8c6c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x4e8c6c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | load | 0x4e8c70 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000031f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e8c70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e8c70 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4e8c70 | 38 |
| expr_77 | ExprNode | (unique, 0x1000031f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e8c74 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e8c74 | 40 |
| expr_81 | ExprNode | None (ram, 0x4e8de0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e8c78 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x28, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4e8c7c | 42 |
| expr_85 | ExprNode | None (ram, 0x4e8de0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4e8c84 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e8c84 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e8c84 | 45 |
| expr_91 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000018f, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x4e8c84 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0xc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e8c88 | 47 |
| expr_95 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e8c88 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a7, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_98 | StmtNode | assignment | 0x4e8c8c | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4e8c8c | 50 |
| expr_101 | ExprNode | None (ram, 0x4e8c9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4e8c94 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e8c94 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xae, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e8c94 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4e8c98 | 54 |
| expr_109 | ExprNode | None (ram, 0x4e8de0, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4e8c9c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e8c9c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x4e8c9c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x4e8c9c | 58 |
| expr_117 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e8c9c | 59 |
| expr_119 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e8c9c | 60 |
| expr_121 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e8c9c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e8ca0 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e8cac | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e8cb0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4e8cb4 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e8cb4 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000039f, 8), (unique, 0x100003a7, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e8cb4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e8cb4 | 68 |
| expr_137 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x100003e3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e8cb4 | 69 |
| expr_139 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4e8cb8 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4e8cb8 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e8cb8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e8cb8 | 73 |
| expr_147 | ExprNode | (unique, 0x100001df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e8cb8 | 74 |
| expr_149 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e8cb8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e8cb8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100002cf, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e8cb8 | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002d7, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4e8cbc | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e8cbc | 79 |
| expr_159 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e8cbc | 80 |
| expr_161 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e8cbc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e7, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e8cc0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e8cc0 | 83 |
| expr_167 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x10000207, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x4e8cc0 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f7, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | call | 0x4e8cc4 | 85 |
| expr_171 | ExprNode | None (ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_172 | StmtNode | assignment | 0x4e8cc4 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xee, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e8cc4 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xee, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e8cc4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000037f, 8) (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e8cc4 | 89 |
| expr_179 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e8cd0 | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4e8cd8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e8cd8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e8cd8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000217, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4e8cdc | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4e8ce4 | 95 |
| expr_191 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e8ce4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0x95f83e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e8ce4 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x4e8cec | 98 |
| expr_197 | ExprNode | (unique, 0x100000af, 2) (unique, 0x4a900, 2), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e8cf0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000b1, 4) (unique, 0x100000af, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e8cf4 | 100 |
| expr_201 | ExprNode | (unique, 0x3d00, 1) (unique, 0x100003f3, 4), (unique, 0x100003f7, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x4e8cf4 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e8cf4 | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000397, 4), (unique, 0x1000039b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e8cf4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000397, 4) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e8cf4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000039b, 4) (unique, 0x100000b1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e8cf4 | 105 |
| expr_211 | ExprNode | (unique, 0x100003f3, 4) (unique, 0x100000b1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e8cf4 | 106 |
| expr_213 | ExprNode | (unique, 0x100003f7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4e8cf8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e8cf8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x121, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e8cf8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100003b7, 4), (const, 0x121, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e8cf8 | 110 |
| expr_221 | ExprNode | (unique, 0x100003b7, 4) (register, 0x5100, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4e8d00 | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e8d00 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e8d08 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e8d0c | 114 |
| expr_229 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e8d0c | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000df, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4e8d10 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e8d10 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e8d10 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e8d10 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e8d10 | 120 |
| expr_241 | ExprNode | (unique, 0x100003fb, 8) (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e8d14 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4e8d18 | 122 |
| expr_245 | ExprNode | None (ram, 0x4e8d70, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e8d18 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (unique, 0x1000037f, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e8d18 | 124 |
| expr_249 | ExprNode | (register, 0x5044, 4) (unique, 0x1000036f, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e8d18 | 125 |
| expr_251 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x10000403, 8), (const, 0x20, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e8d18 | 126 |
| expr_253 | ExprNode | (unique, 0x10000403, 8) (unique, 0x1000037f, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4e8d1c | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e8d1c | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e8d20 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e8d20 | 130 |
| expr_261 | ExprNode | (register, 0x4058, 4) (unique, 0x1000040b, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e8d20 | 131 |
| expr_263 | ExprNode | (unique, 0x1000040b, 2) (unique, 0x4a500, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x4e8d24 | 132 |
| expr_265 | ExprNode | None (ram, 0x4e8d70, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4e8d28 | 133 |
| expr_267 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4e8d2c | 134 |
| expr_269 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e8d2c | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4e8d34 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e8d34 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e8d38 | 138 |
| expr_277 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e8d3c | 139 |
| expr_279 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e8d3c | 140 |
| expr_281 | ExprNode | (register, 0x5020, 8) (register, 0x4060, 4), (register, 0x4058, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e8d40 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e8d40 | 142 |
| expr_285 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4) | — | — |
| stmt_286 | StmtNode | call | 0x4e8d44 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 8) (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e8d48 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e8d4c | 145 |
| expr_291 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e8d4c | 146 |
| expr_293 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (const, 0x3e000000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e8d4c | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e8d4c | 148 |
| expr_297 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e8d4c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e8d4c | 150 |
| expr_301 | ExprNode | (register, 0x5024, 4) (unique, 0x10000377, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e8d4c | 151 |
| expr_303 | ExprNode | (unique, 0x10000377, 8) (unique, 0x1000040d, 8), (const, 0x20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e8d4c | 152 |
| expr_305 | ExprNode | (unique, 0x1000040d, 8) (register, 0x5020, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e8d50 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e8d54 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e8d54 | 155 |
| expr_311 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e8d58 | 156 |
| expr_313 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e8d58 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e8d5c | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e8d60 | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e8d60 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e8d64 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e8d68 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40b00000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4e8d6c | 163 |
| expr_327 | ExprNode | None (ram, 0x4e8c5c, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e8d70 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e8d78 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e8d7c | 166 |
| expr_333 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x26b, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x4e8d7c | 167 |
| expr_335 | ExprNode | None (ram, 0x4e8d10, 1), (unique, 0x2400, 1) | — | — |
| stmt_336 | StmtNode | load | 0x4e8d80 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000025f, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e8d80 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e8d80 | 170 |
| expr_341 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x4e8d84 | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4e8d8c | 172 |
| expr_345 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10000425, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e8d8c | 173 |
| expr_347 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e8d8c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e8d8c | 175 |
| expr_351 | ExprNode | (unique, 0x10000425, 8) (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4e8d90 | 176 |
| expr_353 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e8d90 | 177 |
| expr_355 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0x95f83e, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e8d90 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d7, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x4e8d9c | 179 |
| expr_359 | ExprNode | (unique, 0x100000b9, 2) (unique, 0x4a900, 2), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e8da0 | 180 |
| expr_361 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x100000b9, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e8da4 | 181 |
| expr_363 | ExprNode | (unique, 0x3d00, 1) (unique, 0x1000042d, 4), (unique, 0x10000431, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x4e8da4 | 182 |
| expr_365 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e8da4 | 183 |
| expr_367 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e8da4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000038f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e8da4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000393, 4) (unique, 0x100000bb, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e8da4 | 186 |
| expr_373 | ExprNode | (unique, 0x1000042d, 4) (unique, 0x100000bb, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e8da4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000431, 4) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | call | 0x4e8da8 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e8da8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x1e6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e8da8 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1e6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e8da8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000387, 8) (stack, 0xffffffffffffff60, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4e8dac | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e8dac | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e8db0 | 194 |
| expr_389 | ExprNode | (unique, 0x30500, 8) (register, 0x40d8, 8), (const, 0x33, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e8db0 | 195 |
| expr_391 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e8db0 | 196 |
| expr_393 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x4e8db0 | 197 |
| expr_395 | ExprNode | None (ram, 0x4e8dbc, 1), (unique, 0x30800, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e8db4 | 198 |
| expr_397 | ExprNode | (register, 0x4008, 1) (const, 0x4, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x4e8db8 | 199 |
| expr_399 | ExprNode | None (ram, 0x4e8dc0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e8dbc | 200 |
| expr_401 | ExprNode | (register, 0x4008, 1) (const, 0x16, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e8dc0 | 201 |
| expr_403 | ExprNode | (register, 0x4008, 1) (register, 0x4008, 1), (register, 0x4008, 1) | — | — |
| stmt_404 | StmtNode | call | 0x4e8ddc | 202 |
| expr_405 | ExprNode | None (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x4e8ddc | 203 |
| expr_407 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e8ddc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff60, 8) (unique, 0x100003af, 8), (const, 0x202, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e8ddc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x202, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e8ddc | 206 |
| expr_413 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e8ddc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x1000037f, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e8ddc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x1000037f, 8), (const, 0x4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e8ddc | 209 |
| expr_419 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e8ddc | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (unique, 0x10000435, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e8ddc | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (unique, 0x10000439, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e8ddc | 212 |
| expr_425 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000387, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e8ddc | 213 |
| expr_427 | ExprNode | (unique, 0x10000435, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e8ddc | 214 |
| expr_429 | ExprNode | (unique, 0x10000439, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e8de0 | 215 |
| expr_431 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e8de0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x4e8de0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x4e8de4 | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xd, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x4e8de8 | 219 |
| expr_439 | ExprNode | None (ram, 0x4e8c6c, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | call | 0x4e8df0 | 220 |
| expr_441 | ExprNode | None (ram, 0x32a7e0, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e8df0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x218, 4) | — | — |
| stmt_444 | StmtNode | return | 0x4e8e1c | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e8c08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x4e8c0c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x4e8c0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 3 | 0x4e8c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 4 | 0x4e8c10 | (unique, 0x100003bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003bb, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x4e8c14 | (unique, 0x1000035f, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000035f, 16) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 6 | 0x4e8c18 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x200, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x200, 8) | inferred |
| 7 | 0x4e8c1c | (register, 0x4048, 8) = int_and((unique, 0x100003c3, 16), (const, 0x100, 16)) | (register, 0x4048, 8) | (unique, 0x100003c3, 16), (const, 0x100, 16) | inferred |
| 8 | 0x4e8c1c | (unique, 0x100003c3, 16) = cast((unique, 0x1000035f, 16)) | (unique, 0x100003c3, 16) | (unique, 0x1000035f, 16) | inferred |
| 9 | 0x4e8c24 | if ((unique, 0x100000c3, 1)) goto (ram, 0x4e8df4, 1) |  | (ram, 0x4e8df4, 1), (unique, 0x100000c3, 1) | inferred |
| 10 | 0x4e8c24 | (unique, 0x1000006e, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 16)) | (unique, 0x1000006e, 1) | (register, 0x4048, 8), (const, 0x0, 16) | inferred |
| 11 | 0x4e8c24 | (unique, 0x1000006f, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4e8c24 | (unique, 0x100000c3, 1) = bool_and((unique, 0x1000006e, 1), (unique, 0x1000006f, 1)) | (unique, 0x100000c3, 1) | (unique, 0x1000006e, 1), (unique, 0x1000006f, 1) | inferred |
| 13 | 0x4e8c38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 14 | 0x4e8c3c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x4e8c40 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4e8c40 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4e8c40 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4e8c40 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030f, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4e8c44 | (unique, 0x100003db, 8) = int_or((unique, 0x100003d3, 8), (const, 0x4, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4e8c44 | (unique, 0x100003d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d3, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x4e8c44 | (register, 0x40a0, 8) = cast((unique, 0x100003db, 8)) | (register, 0x40a0, 8) | (unique, 0x100003db, 8) | inferred |
| 22 | 0x4e8c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 23 | 0x4e8c58 | branch((ram, 0x4e8c6c, 1)) |  | (ram, 0x4e8c6c, 1) | inferred |
| 24 | 0x4e8c5c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 25 | 0x4e8c5c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 26 | 0x4e8c5c | (unique, 0x10000415, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000415, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x4e8c60 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x3b200, 4) | exact |
| 28 | 0x4e8c64 | *((unique, 0x1000041d, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041d, 8), (unique, 0x23d00, 4) | exact |
| 29 | 0x4e8c64 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 30 | 0x4e8c64 | (unique, 0x1000041d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000041d, 8) | (unique, 0xcb00, 8) | inferred |
| 31 | 0x4e8c68 | branch((ram, 0x4e8de0, 1)) |  | (ram, 0x4e8de0, 1) | inferred |
| 32 | 0x4e8c6c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x4e8c6c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 34 | 0x4e8c6c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 35 | 0x4e8c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 36 | 0x4e8c70 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 37 | 0x4e8c70 | (unique, 0xc000, 8) = ptradd((unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 38 | 0x4e8c70 | (unique, 0x1000031f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4e8c74 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x4e8c74 | if ((unique, 0x31500, 1)) goto (ram, 0x4e8de0, 1) |  | (ram, 0x4e8de0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x4e8c78 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x28, 4) | inferred |
| 42 | 0x4e8c7c | if ((register, 0x108, 1)) goto (ram, 0x4e8de0, 1) |  | (ram, 0x4e8de0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4e8c84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x4e8c84 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 45 | 0x4e8c84 | (unique, 0x100002a7, 8) = ptradd((unique, 0x1000018f, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000018f, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 46 | 0x4e8c84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0xc, 8) | inferred |
| 47 | 0x4e8c88 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 48 | 0x4e8c88 | (unique, 0x23700, 8) = ptradd((unique, 0x100001a7, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a7, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 49 | 0x4e8c8c | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4e8c8c | if ((unique, 0x31300, 1)) goto (ram, 0x4e8c9c, 1) |  | (ram, 0x4e8c9c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x4e8c94 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x4e8c94 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xae, 4) | inferred |
| 53 | 0x4e8c94 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | inferred |
| 54 | 0x4e8c98 | if ((register, 0x4000, 1)) goto (ram, 0x4e8de0, 1) |  | (ram, 0x4e8de0, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x4e8c9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4e8c9c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 57 | 0x4e8c9c | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 58 | 0x4e8c9c | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4e8c9c | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4e8c9c | (unique, 0x10000327, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4e8c9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x18, 8) | inferred |
| 62 | 0x4e8ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 63 | 0x4e8cac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 64 | 0x4e8cb0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4e8cb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4e8cb4 | (unique, 0x3b500, 8) = phi((unique, 0x1000039f, 8), (unique, 0x100003a7, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000039f, 8), (unique, 0x100003a7, 8) | inferred |
| 67 | 0x4e8cb4 | (unique, 0x1000039f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000039f, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x4e8cb4 | (unique, 0x100003a7, 8) = copy((unique, 0x100003e3, 8)) | (unique, 0x100003a7, 8) | (unique, 0x100003e3, 8) | inferred |
| 69 | 0x4e8cb4 | (unique, 0x100003e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e3, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x4e8cb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 71 | 0x4e8cb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x4e8cb8 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4e8cb8 | (unique, 0x100001df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4e8cb8 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4e8cb8 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4e8cb8 | (unique, 0x10000337, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4e8cb8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002d7, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4e8cbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x4e8cbc | (unique, 0x100001ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4e8cbc | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4e8cbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 82 | 0x4e8cc0 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 83 | 0x4e8cc0 | (unique, 0x100002f7, 8) = ptradd((unique, 0x10000207, 8), (register, 0x40c0, 8), (const, 0x20, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000207, 8), (register, 0x40c0, 8), (const, 0x20, 8) | inferred |
| 84 | 0x4e8cc0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f7, 8), (const, 0xc, 8) | inferred |
| 85 | 0x4e8cc4 | (ram, 0x4e8e4c, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x100003eb, 8), (register, 0x40a0, 8), (unique, 0x23700, 8)) |  | (ram, 0x4e8e4c, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 86 | 0x4e8cc4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xee, 4) | inferred |
| 87 | 0x4e8cc4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xee, 4) | inferred |
| 88 | 0x4e8cc4 | (unique, 0x1000037f, 8) = copy((stack, 0xffffffffffffff60, 8)) | (unique, 0x1000037f, 8) | (stack, 0xffffffffffffff60, 8) | inferred |
| 89 | 0x4e8cc4 | (unique, 0x100003eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003eb, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x4e8cd0 | (register, 0x5100, 4) = float_add((stack, 0xffffffffffffff68, 4), (const, 0x3e99999a, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3e99999a, 4) | inferred |
| 91 | 0x4e8cd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 92 | 0x4e8cd8 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 93 | 0x4e8cd8 | (unique, 0x10000217, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4e8cdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x4e8ce4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x4e8ce4 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0x95f83e, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0x95f83e, 8) | inferred |
| 97 | 0x4e8ce4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 98 | 0x4e8cec | (unique, 0x100000af, 2) = int_right((unique, 0x4a900, 2), (const, 0x1, 4)) | (unique, 0x100000af, 2) | (unique, 0x4a900, 2), (const, 0x1, 4) | inferred |
| 99 | 0x4e8cf0 | (unique, 0x100000b1, 4) = int_zext((unique, 0x100000af, 2)) | (unique, 0x100000b1, 4) | (unique, 0x100000af, 2) | inferred |
| 100 | 0x4e8cf4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x100003f3, 4), (unique, 0x100003f7, 4)) | (unique, 0x3d00, 1) | (unique, 0x100003f3, 4), (unique, 0x100003f7, 4) | inferred |
| 101 | 0x4e8cf4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 102 | 0x4e8cf4 | (unique, 0x3b200, 4) = phi((unique, 0x10000397, 4), (unique, 0x1000039b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000397, 4), (unique, 0x1000039b, 4) | inferred |
| 103 | 0x4e8cf4 | (unique, 0x10000397, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x10000397, 4) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x4e8cf4 | (unique, 0x1000039b, 4) = copy((unique, 0x100000b1, 4)) | (unique, 0x1000039b, 4) | (unique, 0x100000b1, 4) | inferred |
| 105 | 0x4e8cf4 | (unique, 0x100003f3, 4) = cast((unique, 0x100000b1, 4)) | (unique, 0x100003f3, 4) | (unique, 0x100000b1, 4) | inferred |
| 106 | 0x4e8cf4 | (unique, 0x100003f7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003f7, 4) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x4e8cf8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 108 | 0x4e8cf8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x121, 4) | inferred |
| 109 | 0x4e8cf8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100003b7, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100003b7, 4), (const, 0x121, 4) | inferred |
| 110 | 0x4e8cf8 | (unique, 0x100003b7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100003b7, 4) | (register, 0x5100, 4) | inferred |
| 111 | 0x4e8d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4e8d00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 113 | 0x4e8d08 | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 114 | 0x4e8d0c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 115 | 0x4e8d0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x100000df, 8), (const, 0x14, 8) | inferred |
| 116 | 0x4e8d10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 117 | 0x4e8d10 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x4e8d10 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x4e8d10 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 120 | 0x4e8d10 | (unique, 0x100003fb, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003fb, 8) | (unique, 0xbc00, 8) | inferred |
| 121 | 0x4e8d14 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 122 | 0x4e8d18 | if ((register, 0x108, 1)) goto (ram, 0x4e8d70, 1) |  | (ram, 0x4e8d70, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4e8d18 | (register, 0x5040, 4) = subpiece((unique, 0x1000037f, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x1000037f, 8), (const, 0x0, 4) | inferred |
| 124 | 0x4e8d18 | (register, 0x5044, 4) = subpiece((unique, 0x1000036f, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x1000036f, 8), (const, 0x0, 4) | inferred |
| 125 | 0x4e8d18 | (unique, 0x1000036f, 8) = int_right((unique, 0x10000403, 8), (const, 0x20, 4)) | (unique, 0x1000036f, 8) | (unique, 0x10000403, 8), (const, 0x20, 4) | inferred |
| 126 | 0x4e8d18 | (unique, 0x10000403, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x10000403, 8) | (unique, 0x1000037f, 8) | inferred |
| 127 | 0x4e8d1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x4e8d1c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 129 | 0x4e8d20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 130 | 0x4e8d20 | (register, 0x4058, 4) = int_zext((unique, 0x1000040b, 2)) | (register, 0x4058, 4) | (unique, 0x1000040b, 2) | inferred |
| 131 | 0x4e8d20 | (unique, 0x1000040b, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000040b, 2) | (unique, 0x4a500, 2) | inferred |
| 132 | 0x4e8d24 | if ((register, 0x108, 1)) goto (ram, 0x4e8d70, 1) |  | (ram, 0x4e8d70, 1), (register, 0x108, 1) | inferred |
| 133 | 0x4e8d28 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 134 | 0x4e8d2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 135 | 0x4e8d2c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 136 | 0x4e8d34 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 137 | 0x4e8d34 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 138 | 0x4e8d38 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 139 | 0x4e8d3c | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 140 | 0x4e8d3c | (register, 0x5020, 8) = piece((register, 0x4060, 4), (register, 0x4058, 4)) | (register, 0x5020, 8) | (register, 0x4060, 4), (register, 0x4058, 4) | inferred |
| 141 | 0x4e8d40 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 142 | 0x4e8d40 | (register, 0x5044, 4) = float_neg((register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4) | inferred |
| 143 | 0x4e8d44 | (register, 0x5020, 8) = (const, 0xc8, 4)((register, 0x5020, 8), (const, 0x4, 1)) | (register, 0x5020, 8) | (const, 0xc8, 4), (register, 0x5020, 8), (const, 0x4, 1) | inferred |
| 144 | 0x4e8d48 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 145 | 0x4e8d4c | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 146 | 0x4e8d4c | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (const, 0x3e000000, 4) | inferred |
| 147 | 0x4e8d4c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 148 | 0x4e8d4c | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 149 | 0x4e8d4c | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 150 | 0x4e8d4c | (register, 0x5024, 4) = subpiece((unique, 0x10000377, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000377, 8), (const, 0x0, 4) | inferred |
| 151 | 0x4e8d4c | (unique, 0x10000377, 8) = int_right((unique, 0x1000040d, 8), (const, 0x20, 4)) | (unique, 0x10000377, 8) | (unique, 0x1000040d, 8), (const, 0x20, 4) | inferred |
| 152 | 0x4e8d4c | (unique, 0x1000040d, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000040d, 8) | (register, 0x5020, 8) | inferred |
| 153 | 0x4e8d50 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x4e8d54 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 155 | 0x4e8d54 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 156 | 0x4e8d58 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 157 | 0x4e8d58 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5100, 4) | inferred |
| 158 | 0x4e8d5c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 159 | 0x4e8d60 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x4e8d60 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x4e8d64 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x4e8d68 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40b00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40b00000, 4) | inferred |
| 163 | 0x4e8d6c | if ((register, 0x100, 1)) goto (ram, 0x4e8c5c, 1) |  | (ram, 0x4e8c5c, 1), (register, 0x100, 1) | inferred |
| 164 | 0x4e8d70 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 165 | 0x4e8d78 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 166 | 0x4e8d7c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x26b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x26b, 8) | inferred |
| 167 | 0x4e8d7c | if ((unique, 0x2400, 1)) goto (ram, 0x4e8d10, 1) |  | (ram, 0x4e8d10, 1), (unique, 0x2400, 1) | inferred |
| 168 | 0x4e8d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000025f, 8) | exact |
| 169 | 0x4e8d80 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 170 | 0x4e8d80 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4e8d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 172 | 0x4e8d8c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000425, 8) | exact |
| 173 | 0x4e8d8c | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 174 | 0x4e8d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 175 | 0x4e8d8c | (unique, 0x10000425, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000425, 8) | (unique, 0xc200, 8) | inferred |
| 176 | 0x4e8d90 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x4e8d90 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0x95f83e, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0x95f83e, 8) | inferred |
| 178 | 0x4e8d90 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d7, 8), (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 179 | 0x4e8d9c | (unique, 0x100000b9, 2) = int_right((unique, 0x4a900, 2), (const, 0x1, 4)) | (unique, 0x100000b9, 2) | (unique, 0x4a900, 2), (const, 0x1, 4) | inferred |
| 180 | 0x4e8da0 | (unique, 0x100000bb, 4) = int_zext((unique, 0x100000b9, 2)) | (unique, 0x100000bb, 4) | (unique, 0x100000b9, 2) | inferred |
| 181 | 0x4e8da4 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x1000042d, 4), (unique, 0x10000431, 4)) | (unique, 0x3d00, 1) | (unique, 0x1000042d, 4), (unique, 0x10000431, 4) | inferred |
| 182 | 0x4e8da4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 183 | 0x4e8da4 | (unique, 0x3b200, 4) = phi((unique, 0x1000038f, 4), (unique, 0x10000393, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000038f, 4), (unique, 0x10000393, 4) | inferred |
| 184 | 0x4e8da4 | (unique, 0x1000038f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000038f, 4) | (unique, 0x48f00, 4) | inferred |
| 185 | 0x4e8da4 | (unique, 0x10000393, 4) = copy((unique, 0x100000bb, 4)) | (unique, 0x10000393, 4) | (unique, 0x100000bb, 4) | inferred |
| 186 | 0x4e8da4 | (unique, 0x1000042d, 4) = cast((unique, 0x100000bb, 4)) | (unique, 0x1000042d, 4) | (unique, 0x100000bb, 4) | inferred |
| 187 | 0x4e8da4 | (unique, 0x10000431, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000431, 4) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x4e8da8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 189 | 0x4e8da8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x1e6, 4) | inferred |
| 190 | 0x4e8da8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1e6, 4) | inferred |
| 191 | 0x4e8da8 | (unique, 0x10000387, 8) = copy((stack, 0xffffffffffffff60, 8)) | (unique, 0x10000387, 8) | (stack, 0xffffffffffffff60, 8) | inferred |
| 192 | 0x4e8dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 193 | 0x4e8dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 194 | 0x4e8db0 | (unique, 0x30500, 8) = int_right((register, 0x40d8, 8), (const, 0x33, 4)) | (unique, 0x30500, 8) | (register, 0x40d8, 8), (const, 0x33, 4) | inferred |
| 195 | 0x4e8db0 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 196 | 0x4e8db0 | (unique, 0x30800, 1) = int_equal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4e8db0 | if ((unique, 0x30800, 1)) goto (ram, 0x4e8dbc, 1) |  | (ram, 0x4e8dbc, 1), (unique, 0x30800, 1) | inferred |
| 198 | 0x4e8db4 | (register, 0x4008, 1) = copy((const, 0x4, 1)) | (register, 0x4008, 1) | (const, 0x4, 1) | inferred |
| 199 | 0x4e8db8 | branch((ram, 0x4e8dc0, 1)) |  | (ram, 0x4e8dc0, 1) | inferred |
| 200 | 0x4e8dbc | (register, 0x4008, 1) = copy((const, 0x16, 1)) | (register, 0x4008, 1) | (const, 0x16, 1) | inferred |
| 201 | 0x4e8dc0 | (register, 0x4008, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1)) | (register, 0x4008, 1) | (register, 0x4008, 1), (register, 0x4008, 1) | inferred |
| 202 | 0x4e8ddc | (ram, 0x4e6488, 8)((VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (register, 0x4008, 1), (unique, 0x3b200, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (reg... | inferred |
| 203 | 0x4e8ddc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 204 | 0x4e8ddc | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x100003af, 8), (const, 0x202, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x100003af, 8), (const, 0x202, 4) | inferred |
| 205 | 0x4e8ddc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x202, 4) | inferred |
| 206 | 0x4e8ddc | (register, 0x5040, 4) = copy((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 207 | 0x4e8ddc | (stack, 0xffffffffffffff60, 4) = subpiece((unique, 0x1000037f, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x1000037f, 8), (const, 0x0, 4) | inferred |
| 208 | 0x4e8ddc | (stack, 0xffffffffffffff64, 4) = subpiece((unique, 0x1000037f, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x1000037f, 8), (const, 0x4, 4) | inferred |
| 209 | 0x4e8ddc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x4e8ddc | (register, 0x5000, 4) = copy((unique, 0x10000435, 4)) | (register, 0x5000, 4) | (unique, 0x10000435, 4) | inferred |
| 211 | 0x4e8ddc | (register, 0x5020, 4) = copy((unique, 0x10000439, 4)) | (register, 0x5020, 4) | (unique, 0x10000439, 4) | inferred |
| 212 | 0x4e8ddc | (unique, 0x100003af, 8) = copy((unique, 0x10000387, 8)) | (unique, 0x100003af, 8) | (unique, 0x10000387, 8) | inferred |
| 213 | 0x4e8ddc | (unique, 0x10000435, 4) = cast((stack, 0xffffffffffffff60, 4)) | (unique, 0x10000435, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 214 | 0x4e8ddc | (unique, 0x10000439, 4) = cast((stack, 0xffffffffffffff64, 4)) | (unique, 0x10000439, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 215 | 0x4e8de0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 216 | 0x4e8de0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 217 | 0x4e8de0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 218 | 0x4e8de4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xd, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xd, 8) | inferred |
| 219 | 0x4e8de8 | if ((register, 0x108, 1)) goto (ram, 0x4e8c6c, 1) |  | (ram, 0x4e8c6c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x4e8df0 | (ram, 0x32a7e0, 8)((register, 0x4000, 8)) |  | (ram, 0x32a7e0, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x4e8df0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x218, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x218, 4) | inferred |
| 222 | 0x4e8e1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8bd8\n0x4e8c24"]
    BB1["Block 1\n0x4e8c28\n0x4e8c58"]
    BB2["Block 2\n0x4e8c6c\n0x4e8c74"]
    BB3["Block 3\n0x4e8c78\n0x4e8c7c"]
    BB4["Block 4\n0x4e8c80\n0x4e8c8c"]
    BB5["Block 5\n0x4e8c90\n0x4e8c98"]
    BB6["Block 6\n0x4e8c9c\n0x4e8cb4"]
    BB7["Block 7\n0x4e8cb4\n0x4e8cb4"]
    BB8["Block 8\n0x4e8cb4\n0x4e8cf4"]
    BB9["Block 9\n0x4e8cf4\n0x4e8cf4"]
    BB10["Block 10\n0x4e8cf4\n0x4e8d0c"]
    BB11["Block 11\n0x4e8d10\n0x4e8d18"]
    BB12["Block 12\n0x4e8d1c\n0x4e8d24"]
    BB13["Block 13\n0x4e8d28\n0x4e8d6c"]
    BB14["Block 14\n0x4e8c5c\n0x4e8c68"]
    BB15["Block 15\n0x4e8d70\n0x4e8d7c"]
    BB16["Block 16\n0x4e8d80\n0x4e8da4"]
    BB17["Block 17\n0x4e8da4\n0x4e8da4"]
    BB18["Block 18\n0x4e8da4\n0x4e8db0"]
    BB19["Block 19\n0x4e8dbc\n0x4e8dbc"]
    BB20["Block 20\n0x4e8db4\n0x4e8db8"]
    BB21["Block 21\n0x4e8dc0\n0x4e8ddc"]
    BB22["Block 22\n0x4e8de0\n0x4e8de8"]
    BB23["Block 23\n0x4e8dec\n0x4e8df0"]
    BB24["Block 24\n0x4e8df4\n0x4e8e1c"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB22
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB2
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8bd8 | 0x4e8c24 | 0 | 2 |
| 1 | 0x4e8c28 | 0x4e8c58 | 1 | 1 |
| 2 | 0x4e8c6c | 0x4e8c74 | 2 | 2 |
| 3 | 0x4e8c78 | 0x4e8c7c | 1 | 2 |
| 4 | 0x4e8c80 | 0x4e8c8c | 1 | 2 |
| 5 | 0x4e8c90 | 0x4e8c98 | 1 | 2 |
| 6 | 0x4e8c9c | 0x4e8cb4 | 2 | 2 |
| 7 | 0x4e8cb4 | 0x4e8cb4 | 1 | 1 |
| 8 | 0x4e8cb4 | 0x4e8cf4 | 2 | 2 |
| 9 | 0x4e8cf4 | 0x4e8cf4 | 1 | 1 |
| 10 | 0x4e8cf4 | 0x4e8d0c | 2 | 1 |
| 11 | 0x4e8d10 | 0x4e8d18 | 2 | 2 |
| 12 | 0x4e8d1c | 0x4e8d24 | 1 | 2 |
| 13 | 0x4e8d28 | 0x4e8d6c | 1 | 2 |
| 14 | 0x4e8c5c | 0x4e8c68 | 1 | 1 |
| 15 | 0x4e8d70 | 0x4e8d7c | 3 | 2 |
| 16 | 0x4e8d80 | 0x4e8da4 | 1 | 2 |
| 17 | 0x4e8da4 | 0x4e8da4 | 1 | 1 |
| 18 | 0x4e8da4 | 0x4e8db0 | 2 | 2 |
| 19 | 0x4e8dbc | 0x4e8dbc | 1 | 1 |
| 20 | 0x4e8db4 | 0x4e8db8 | 1 | 1 |
| 21 | 0x4e8dc0 | 0x4e8ddc | 2 | 1 |
| 22 | 0x4e8de0 | 0x4e8de8 | 5 | 2 |
| 23 | 0x4e8dec | 0x4e8df0 | 1 | 1 |
| 24 | 0x4e8df4 | 0x4e8e1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8bd8\n0x4e8c27"]
    BB1["Block 1\n0x4e8c28\n0x4e8c5b"]
    BB2["Block 2\n0x4e8c5c\n0x4e8c6b"]
    BB3["Block 3\n0x4e8c6c\n0x4e8c77"]
    BB4["Block 4\n0x4e8c78\n0x4e8c7f"]
    BB5["Block 5\n0x4e8c80\n0x4e8c8f"]
    BB6["Block 6\n0x4e8c90\n0x4e8c9b"]
    BB7["Block 7\n0x4e8c9c\n0x4e8d0f"]
    BB8["Block 8\n0x4e8d10\n0x4e8d1b"]
    BB9["Block 9\n0x4e8d1c\n0x4e8d27"]
    BB10["Block 10\n0x4e8d28\n0x4e8d6f"]
    BB11["Block 11\n0x4e8d70\n0x4e8d7f"]
    BB12["Block 12\n0x4e8d80\n0x4e8db3"]
    BB13["Block 13\n0x4e8db4\n0x4e8dbb"]
    BB14["Block 14\n0x4e8dbc\n0x4e8dbf"]
    BB15["Block 15\n0x4e8dc0\n0x4e8ddf"]
    BB16["Block 16\n0x4e8de0\n0x4e8deb"]
    BB17["Block 17\n0x4e8dec\n0x4e8df3"]
    BB18["Block 18\n0x4e8df4\n0x4e8e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"UNCONDITIONAL JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB3
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e8bd8 | 0x4e8c27 | 20 |
| 1 | 0x4e8c28 | 0x4e8c5b | 13 |
| 2 | 0x4e8c5c | 0x4e8c6b | 4 |
| 3 | 0x4e8c6c | 0x4e8c77 | 3 |
| 4 | 0x4e8c78 | 0x4e8c7f | 2 |
| 5 | 0x4e8c80 | 0x4e8c8f | 4 |
| 6 | 0x4e8c90 | 0x4e8c9b | 3 |
| 7 | 0x4e8c9c | 0x4e8d0f | 29 |
| 8 | 0x4e8d10 | 0x4e8d1b | 3 |
| 9 | 0x4e8d1c | 0x4e8d27 | 3 |
| 10 | 0x4e8d28 | 0x4e8d6f | 18 |
| 11 | 0x4e8d70 | 0x4e8d7f | 4 |
| 12 | 0x4e8d80 | 0x4e8db3 | 13 |
| 13 | 0x4e8db4 | 0x4e8dbb | 2 |
| 14 | 0x4e8dbc | 0x4e8dbf | 1 |
| 15 | 0x4e8dc0 | 0x4e8ddf | 8 |
| 16 | 0x4e8de0 | 0x4e8deb | 3 |
| 17 | 0x4e8dec | 0x4e8df3 | 2 |
| 18 | 0x4e8df4 | 0x4e8e1f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000041d, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x4e8e4c, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x4e6488, 8) |
| call_arg | callee: (ram, 0x32a7e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateDeadPedWeaponPickups["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller --> CreateDeadPedWeaponPickups
    IsTypeMelee_callee["IsTypeMelee"]
    CreateDeadPedWeaponPickups -->|"call"| IsTypeMelee_callee
    CreatePickupCoorsCloseToCoors_callee["CreatePickupCoorsCloseToCoors"]
    CreateDeadPedWeaponPickups -->|"call"| CreatePickupCoorsCloseToCoors_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateDeadPedWeaponPickups -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    CreateDeadPedWeaponPickups -->|"call"| None_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateDeadPedWeaponPickups -->|"call"| GetWeaponInfo_callee
    GenerateNewOne_callee["GenerateNewOne"]
    CreateDeadPedWeaponPickups -->|"call"| GenerateNewOne_callee
    ClearWeapons_callee["ClearWeapons"]
    CreateDeadPedWeaponPickups -->|"call"| ClearWeapons_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x329b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x4e8c94` | No | Yes | IsTypeMelee |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` | `0x4e8cc4` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e8cf8` | No | Yes | GetWeaponInfo |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e8d44` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e8da8` | No | Yes | GetWeaponInfo |
| `GenerateNewOne` | `CPickups` | `0x4e6488` | `0x4e8ddc` | No | No |  |
| `ClearWeapons` | `CPed` | `0x32a7e0` | `0x4e8df0` | No | Yes | ClearWeapons |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e38` | — | — | DATA | No | Yes |
| `0x329b1c` | CPed::CreateDeadPedWeaponPickups | CPed | COMPUTED_CALL | Yes | Yes |
| `0x872658` | — | — | INDIRECTION | No | Yes |
| `0x8b7a98` | — | — | DATA | No | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
