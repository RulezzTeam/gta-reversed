# Function: `AddWeaponModel`

> **Qualified Name:** `CPed::AddWeaponModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69b174` |
| **Signature** | `void AddWeaponModel(CPed * this, int32 weaponId)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x69b174` .. `0x69b2b3` |

## Function Metadata

**Comment:**

Ped.cpp:6203
DWARF DIE: d55e2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddWeaponModel(CPed * this, int32 weaponId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69b174
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void AddWeaponModel(CPed * this, int32 weaponId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveWeaponModel @ 0x69b2b4 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetFrameFromName @ 0x31db00 | CClumpModelInfo
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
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
 * TYPE: CPed * | CPed
 * TYPE: char | char
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpClump * | RpClump
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6203
   DWARF DIE: d55e2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddWeaponModel(CPed * this, int32 weaponId) */

void __thiscall CPed::AddWeaponModel(CPed *this,int32 weaponId)

{
  FxSystem_c **ppFVar1;
  char cVar2;
  uint uVar3;
  RwInt32 RVar4;
  RwFrame *pRVar5;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar6;
  FxSystem_c *this_00;
  CBaseModelInfo *this_01;
  RwV3d local_40;
  RpClump *pClump;
  
                    /* Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  if ((weaponId != -1) && (this->m_WeaponSlots[this->m_nCurrentWeapon].m_bDontPlaceInHand == false))
  {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_01 = CModelInfo::ms_modelInfoPtrs[weaponId];
    if (this->m_pWeaponClump != (RpClump *)0x0) {
      RemoveWeaponModel(this,-1);
    }
    uVar3 = (*this_01->_vptr_CBaseModelInfo[0xb])(this_01);
    pClump = (RpClump *)(ulong)uVar3;
    this->m_pWeaponClump = pClump;
    pRVar5 = (RwFrame *)0x0;
    if (pClump != (RpClump *)0x0) {
      pRVar5 = CClumpModelInfo::GetFrameFromName(pClump,"gunflash");
    }
    this->m_pWeaponFlashFrame = pRVar5;
    CBaseModelInfo::AddRef(this_01);
                    /* Begin: inline bool IsPlayer(CPed * this) */
    this->WeaponModelInHand = weaponId;
                    /* Begin: lexical_block_3
                       Unresolved local var: CWeapon * pWeapon@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if (((((uint)this->m_nPedType < 2) && (weaponId == 0x158)) &&
        (cVar2 = this->m_nCurrentWeapon,
        this->m_WeaponSlots[cVar2].m_eWeaponType == WEAPONTYPE_MOLOTOV)) &&
       (this->m_WeaponSlots[cVar2].m_pWeaponFxSys == (FxSystem_c *)0x0)) {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 boneId@[???]
                       Unresolved local var: RwMatrix * pPedHandMat@[???]
                       Unresolved local var: CVector offsetPos@[???] */
      ppFVar1 = &this->m_WeaponSlots[cVar2].m_pWeaponFxSys;
      hierarchy = GetAnimHierarchyFromSkinClump
                            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
      RVar4 = RpHAnimIDGetIndex(hierarchy,0x18);
      pRVar6 = RpHAnimHierarchyGetMatrixArray(hierarchy);
      local_40.x = 0.0;
      local_40.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_40.z = 0.0;
      this_00 = FxManager_c::CreateFxSystem(&g_fxMan,"molotov_flame",&local_40,pRVar6 + RVar4,'\0');
      *ppFVar1 = this_00;
      if (this_00 != (FxSystem_c *)0x0) {
        FxSystem_c::SetLocalParticles(this_00,'\x01');
        FxSystem_c::CopyParentMatrix(*ppFVar1);
        FxSystem_c::Play(*ppFVar1);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69b174` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69b18c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 2 | `0x69b194` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x69b198` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x69b198` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x69b198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69b1a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x69b1a0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x69b1a0` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x69b1a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a0, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69b1a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x69b1a4` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69b1b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x69b1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x69b1b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x69b1b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x69b1b4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69b1b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x69b1b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x69b1b8` | **CBRANCH** | `` | `(ram, 0x69b1c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69b1c4` | **CALL** | `` | `(ram, 0x69b2b4, 8), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x69b1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 22 | `0x69b1c8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69b1d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x69b1d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x69b1d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x69b1d4` | **INT_ZEXT** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x69b1d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 28 | `0x69b1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x69b1d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69b1dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x69b1dc` | **CBRANCH** | `` | `(ram, 0x69b1ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69b1dc` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x69b1e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000088, 8)` | Direct function call |
| 34 | `0x69b1e8` | **COPY** | `(unique, 0x10000088, 8)` | `(const, 0x844430, 8)` | Direct copy/assignment of a value |
| 35 | `0x69b1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 36 | `0x69b1ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000080, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x69b1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x69b1f4` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 39 | `0x69b1f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x69b1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69b1fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 42 | `0x69b1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x91c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x69b204` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000208, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 44 | `0x69b204` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x69b204` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 46 | `0x69b208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x158, 4)` | Integer equality comparison (==) |
| 47 | `0x69b20c` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x69b210` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x69b210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69b210` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x69b210` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x69b210` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 53 | `0x69b218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8)` | Load value from memory address |
| 54 | `0x69b218` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x69b218` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x69b218` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69b21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 58 | `0x69b220` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x69b228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x69b228` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69b228` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000160, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x69b228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69b22c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 64 | `0x69b22c` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x69b230` | **LOAD** | `(unique, 0x1000020c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x69b230` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69b230` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69b230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69b230` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 70 | `0x69b234` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x69b234` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x69b234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69b238` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x69b244` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 75 | `0x69b250` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x69b254` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x69b258` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 78 | `0x69b258` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x69b258` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 80 | `0x69b25c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x69b260` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x69b27c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000098, 8), (unique, 0x10000090, 8),...` | Direct function call |
| 83 | `0x69b27c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69b27c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69b27c` | **COPY** | `(unique, 0x10000090, 8)` | `(const, 0x8447ed, 8)` | Direct copy/assignment of a value |
| 86 | `0x69b27c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x69b280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 88 | `0x69b284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x69b284` | **CBRANCH** | `` | `(ram, 0x69b2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x69b28c` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 91 | `0x69b28c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x69b28c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x69b290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 94 | `0x69b294` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x69b294` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x69b294` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x69b298` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x69b29c` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x69b29c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x69b29c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x69b2b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 579 | 730 | 151 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 579 | 580 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 580 | 581 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 581 | 582 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 582 | 582 | 0 |
| this | (register, 0x4000, 8) | ? | — | 66 | 712 | 646 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 125 | 729 | 604 |
| ppFVar1 | (unique, 0x23700, 8) | ? | — | 215 | 724 | 509 |
| RVar4 | (register, 0x4000, 4) | ? | — | 178 | 183 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 74 | 437 | 363 |
| this_01 | (register, 0x40a8, 8) | ? | — | 60 | 692 | 632 |
| this_00 | (register, 0x4000, 8) | ? | — | 213 | 220 | 7 |
| pRVar5 | (unique, 0x10000080, 8) | ? | — | 448 | 679 | 231 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 90 | 448 | 358 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 88 | 448 | 360 |
| pClump | (register, 0x4000, 8) | ? | — | 76 | 733 | 657 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 182 | 714 | 532 |
| hierarchy | (register, 0x4000, 8) | ? | — | 172 | 182 | 10 |
| weaponId | (register, 0x4008, 4) | ? | — | 28 | 117 | 89 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponId | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4000, 8) | 0x69b1ec | STORE@0x69b1ec |

### SSA Def-Use Graph

Nodes: 19 | Edges: 61

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69b174 | — |
| block_1 | BlockNode | B1 | 0x69b198 | — |
| block_2 | BlockNode | B2 | 0x69b1a8 | — |
| block_3 | BlockNode | B3 | 0x69b1bc | — |
| block_4 | BlockNode | B4 | 0x69b1c8 | — |
| block_5 | BlockNode | B5 | 0x69b1e0 | — |
| block_6 | BlockNode | B6 | 0x69b1ec | — |
| block_7 | BlockNode | B7 | 0x69b208 | — |
| block_8 | BlockNode | B8 | 0x69b210 | — |
| block_9 | BlockNode | B9 | 0x69b224 | — |
| block_10 | BlockNode | B10 | 0x69b230 | — |
| block_11 | BlockNode | B11 | 0x69b288 | — |
| block_12 | BlockNode | B12 | 0x69b2a0 | — |
| stmt_0 | StmtNode | assignment | 0x69b174 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69b18c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x69b194 | 2 |
| expr_5 | ExprNode | None (ram, 0x69b2a0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x69b198 | 3 |
| expr_7 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69b198 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69b198 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x69b1a0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69b1a0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69b1a0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000c8, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x69b1a0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a0, 8), (const, 0x15, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69b1a4 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x69b1a4 | 11 |
| expr_23 | ExprNode | None (ram, 0x69b2a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x69b1b0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69b1b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69b1b4 | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | load | 0x69b1b4 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69b1b4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69b1b4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x69b1b8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x69b1b8 | 19 |
| expr_39 | ExprNode | None (ram, 0x69b1c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | call | 0x69b1c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x69b2b4, 8), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | load | 0x69b1c8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69b1c8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x69b1d0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x69b1d0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x69b1d4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69b1d4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69b1d4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x10000200, 8) | — | — |
| stmt_56 | StmtNode | store | 0x69b1d8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69b1d8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69b1dc | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x69b1dc | 31 |
| expr_63 | ExprNode | None (ram, 0x69b1ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69b1dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x69b1e8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x69b1e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000088, 8) (const, 0x844430, 8) | — | — |
| stmt_70 | StmtNode | store | 0x69b1ec | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69b1ec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x10000080, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x69b1ec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_76 | StmtNode | call | 0x69b1f4 | 38 |
| expr_77 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x69b1f8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69b1f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_82 | StmtNode | store | 0x69b1fc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69b1fc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x91c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x69b204 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000208, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x69b204 | 44 |
| expr_89 | ExprNode | None (ram, 0x69b2a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x69b204 | 45 |
| expr_91 | ExprNode | (unique, 0x10000208, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69b208 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x158, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x69b20c | 47 |
| expr_95 | ExprNode | None (ram, 0x69b2a0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x69b210 | 48 |
| expr_97 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69b210 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69b210 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x69b210 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x69b210 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_106 | StmtNode | load | 0x69b218 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69b218 | 54 |
| expr_109 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x69b218 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x69b218 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x69b21c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x69b220 | 58 |
| expr_117 | ExprNode | None (ram, 0x69b2a0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x69b228 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x69b228 | 60 |
| expr_121 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69b228 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000160, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x69b228 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69b22c | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x69b22c | 64 |
| expr_129 | ExprNode | None (ram, 0x69b2a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | load | 0x69b230 | 65 |
| expr_131 | ExprNode | (unique, 0x1000020c, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69b230 | 66 |
| expr_133 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69b230 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69b230 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x69b230 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x69b234 | 70 |
| expr_141 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x69b234 | 71 |
| expr_143 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000188, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x69b234 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e0, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | call | 0x69b238 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | call | 0x69b244 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18... | — | — |
| stmt_150 | StmtNode | call | 0x69b250 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69b254 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x69b258 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x69b258 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69b258 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x69b25c | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x69b260 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x69b27c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000098, 8), (unique, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x69b27c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69b27c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x69b27c | 85 |
| expr_171 | ExprNode | (unique, 0x10000090, 8) (const, 0x8447ed, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69b27c | 86 |
| expr_173 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_174 | StmtNode | store | 0x69b280 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x69b284 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x69b284 | 89 |
| expr_179 | ExprNode | None (ram, 0x69b2a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x69b28c | 90 |
| expr_181 | ExprNode | None (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x69b28c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x69b28c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | — | — |
| stmt_186 | StmtNode | load | 0x69b290 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | call | 0x69b294 | 94 |
| expr_189 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69b294 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x69b294 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | — | — |
| stmt_194 | StmtNode | load | 0x69b298 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | call | 0x69b29c | 98 |
| expr_197 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x69b29c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x69b29c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4) | — | — |
| stmt_202 | StmtNode | return | 0x69b2b0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69b174 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x69b18c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 2 | 0x69b194 | if ((register, 0x108, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x69b198 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x69b198 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 5 | 0x69b198 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 6 | 0x69b1a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x69b1a0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 8 | 0x69b1a0 | (unique, 0x100001a0, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 9 | 0x69b1a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a0, 8), (const, 0x15, 8) | inferred |
| 10 | 0x69b1a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x69b1a4 | if ((unique, 0x31300, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x69b1b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x69b1b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 14 | 0x69b1b4 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 15 | 0x69b1b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x69b1b4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 17 | 0x69b1b4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 18 | 0x69b1b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x69b1b8 | if ((unique, 0x31600, 1)) goto (ram, 0x69b1c8, 1) |  | (ram, 0x69b1c8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x69b1c4 | (ram, 0x69b2b4, 8)((register, 0x4000, 8), (const, 0xffffffff, 4)) |  | (ram, 0x69b2b4, 8), (register, 0x4000, 8), (const, 0xffffffff, 4) | inferred |
| 21 | 0x69b1c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 22 | 0x69b1c8 | (unique, 0x100000e8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x69b1d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x69b1d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 25 | 0x69b1d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 26 | 0x69b1d4 | (unique, 0x10000200, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000200, 8) | (register, 0x4000, 4) | inferred |
| 27 | 0x69b1d4 | (register, 0x4000, 8) = cast((unique, 0x10000200, 8)) | (register, 0x4000, 8) | (unique, 0x10000200, 8) | inferred |
| 28 | 0x69b1d8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 29 | 0x69b1d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 30 | 0x69b1dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x69b1dc | if ((unique, 0x31600, 1)) goto (ram, 0x69b1ec, 1) |  | (ram, 0x69b1ec, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x69b1dc | (unique, 0x10000080, 8) = copy((const, 0x0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x69b1e8 | (register, 0x4000, 8) = (ram, 0x31db00, 8)((register, 0x4000, 8), (unique, 0x10000088, 8)) | (register, 0x4000, 8) | (ram, 0x31db00, 8), (register, 0x4000, 8), (unique, 0x10000088, 8) | inferred |
| 34 | 0x69b1e8 | (unique, 0x10000088, 8) = copy((const, 0x844430, 8)) | (unique, 0x10000088, 8) | (const, 0x844430, 8) | inferred |
| 35 | 0x69b1ec | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 36 | 0x69b1ec | (register, 0x4000, 8) = phi((unique, 0x10000080, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000080, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x69b1ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 38 | 0x69b1f4 | (ram, 0x3314b0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3314b0, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x69b1f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x69b1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 41 | 0x69b1fc | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 42 | 0x69b1fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x91c, 8) | inferred |
| 43 | 0x69b204 | (unique, 0x1d00, 1) = int_less((unique, 0x10000208, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000208, 4), (const, 0x2, 4) | inferred |
| 44 | 0x69b204 | if ((unique, 0x1d00, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x69b204 | (unique, 0x10000208, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000208, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x69b208 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x158, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x158, 4) | inferred |
| 47 | 0x69b20c | if ((register, 0x108, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x69b210 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x69b210 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 50 | 0x69b210 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 51 | 0x69b210 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 52 | 0x69b210 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 53 | 0x69b218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f0, 8) | exact |
| 54 | 0x69b218 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 55 | 0x69b218 | (unique, 0xc000, 8) = ptradd((unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 56 | 0x69b218 | (unique, 0x100001f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x69b21c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 58 | 0x69b220 | if ((register, 0x108, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x69b228 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x69b228 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 61 | 0x69b228 | (unique, 0x100001c0, 8) = ptradd((unique, 0x10000160, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000160, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x69b228 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x18, 8) | inferred |
| 63 | 0x69b22c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x69b22c | if ((unique, 0x31400, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x69b230 | (unique, 0x1000020c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000020c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x69b230 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x69b230 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 68 | 0x69b230 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0x20, 8) | inferred |
| 69 | 0x69b230 | (register, 0x4000, 8) = cast((unique, 0x1000020c, 8)) | (register, 0x4000, 8) | (unique, 0x1000020c, 8) | inferred |
| 70 | 0x69b234 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 71 | 0x69b234 | (unique, 0x100001e0, 8) = ptradd((unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000188, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x69b234 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e0, 8), (const, 0x18, 8) | inferred |
| 73 | 0x69b238 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x69b244 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (const, 0x18, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 75 | 0x69b250 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x69b254 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 77 | 0x69b258 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 78 | 0x69b258 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x69b258 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 80 | 0x69b25c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 81 | 0x69b260 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x69b27c | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000098, 8), (unique, 0x10000090, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000098, 8), (unique, 0x10000090, 8... | inferred |
| 83 | 0x69b27c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xd5, 4) | inferred |
| 84 | 0x69b27c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd5, 4) | inferred |
| 85 | 0x69b27c | (unique, 0x10000090, 8) = copy((const, 0x8447ed, 8)) | (unique, 0x10000090, 8) | (const, 0x8447ed, 8) | inferred |
| 86 | 0x69b27c | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 87 | 0x69b280 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 88 | 0x69b284 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x69b284 | if ((unique, 0x31600, 1)) goto (ram, 0x69b2a0, 1) |  | (ram, 0x69b2a0, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x69b28c | (ram, 0x32c550, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 91 | 0x69b28c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xdc, 4) | inferred |
| 92 | 0x69b28c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4) | inferred |
| 93 | 0x69b290 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 94 | 0x69b294 | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x69b294 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe0, 4) | inferred |
| 96 | 0x69b294 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe0, 4) | inferred |
| 97 | 0x69b298 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x69b29c | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x69b29c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xe4, 4) | inferred |
| 100 | 0x69b29c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4) | inferred |
| 101 | 0x69b2b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x69b174\n0x69b194"]
    BB1["Block 1\n0x69b198\n0x69b1a4"]
    BB2["Block 2\n0x69b1a8\n0x69b1b8"]
    BB3["Block 3\n0x69b1bc\n0x69b1c4"]
    BB4["Block 4\n0x69b1c8\n0x69b1dc"]
    BB5["Block 5\n0x69b1e0\n0x69b1e8"]
    BB6["Block 6\n0x69b1ec\n0x69b204"]
    BB7["Block 7\n0x69b208\n0x69b20c"]
    BB8["Block 8\n0x69b210\n0x69b220"]
    BB9["Block 9\n0x69b224\n0x69b22c"]
    BB10["Block 10\n0x69b230\n0x69b284"]
    BB11["Block 11\n0x69b288\n0x69b29c"]
    BB12["Block 12\n0x69b2a0\n0x69b2b0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69b174 | 0x69b194 | 0 | 2 |
| 1 | 0x69b198 | 0x69b1a4 | 1 | 2 |
| 2 | 0x69b1a8 | 0x69b1b8 | 1 | 2 |
| 3 | 0x69b1bc | 0x69b1c4 | 1 | 1 |
| 4 | 0x69b1c8 | 0x69b1dc | 2 | 2 |
| 5 | 0x69b1e0 | 0x69b1e8 | 1 | 1 |
| 6 | 0x69b1ec | 0x69b204 | 2 | 2 |
| 7 | 0x69b208 | 0x69b20c | 1 | 2 |
| 8 | 0x69b210 | 0x69b220 | 1 | 2 |
| 9 | 0x69b224 | 0x69b22c | 1 | 2 |
| 10 | 0x69b230 | 0x69b284 | 1 | 2 |
| 11 | 0x69b288 | 0x69b29c | 1 | 1 |
| 12 | 0x69b2a0 | 0x69b2b0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x69b174\n0x69b197"]
    BB1["Block 1\n0x69b198\n0x69b1a7"]
    BB2["Block 2\n0x69b1a8\n0x69b1bb"]
    BB3["Block 3\n0x69b1bc\n0x69b1c7"]
    BB4["Block 4\n0x69b1c8\n0x69b1df"]
    BB5["Block 5\n0x69b1e0\n0x69b1eb"]
    BB6["Block 6\n0x69b1ec\n0x69b207"]
    BB7["Block 7\n0x69b208\n0x69b20f"]
    BB8["Block 8\n0x69b210\n0x69b223"]
    BB9["Block 9\n0x69b224\n0x69b22f"]
    BB10["Block 10\n0x69b230\n0x69b287"]
    BB11["Block 11\n0x69b288\n0x69b29f"]
    BB12["Block 12\n0x69b2a0\n0x69b2b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69b174 | 0x69b197 | 9 |
| 1 | 0x69b198 | 0x69b1a7 | 4 |
| 2 | 0x69b1a8 | 0x69b1bb | 5 |
| 3 | 0x69b1bc | 0x69b1c7 | 3 |
| 4 | 0x69b1c8 | 0x69b1df | 6 |
| 5 | 0x69b1e0 | 0x69b1eb | 3 |
| 6 | 0x69b1ec | 0x69b207 | 7 |
| 7 | 0x69b208 | 0x69b20f | 2 |
| 8 | 0x69b210 | 0x69b223 | 5 |
| 9 | 0x69b224 | 0x69b22f | 3 |
| 10 | 0x69b230 | 0x69b287 | 22 |
| 11 | 0x69b288 | 0x69b29f | 6 |
| 12 | 0x69b2a0 | 0x69b2b3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponId | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69b2b4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31db00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32c550, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWeaponModel["AddWeaponModel"]
    ReplaceWeaponWhenExitingVehicle_caller["ReplaceWeaponWhenExitingVehicle"]
    ReplaceWeaponWhenExitingVehicle_caller --> AddWeaponModel
    SetCurrentWeapon_caller["SetCurrentWeapon"]
    SetCurrentWeapon_caller --> AddWeaponModel
    AddWeaponModel_caller["AddWeaponModel"]
    AddWeaponModel_caller --> AddWeaponModel
    GiveWeapon_caller["GiveWeapon"]
    GiveWeapon_caller --> AddWeaponModel
    TakeOffGoggles_caller["TakeOffGoggles"]
    TakeOffGoggles_caller --> AddWeaponModel
    RemoveWeaponModel_callee["RemoveWeaponModel"]
    AddWeaponModel -->|"call"| RemoveWeaponModel_callee
    None_callee[""]
    AddWeaponModel --->|"indirect"| None_callee
    GetFrameFromName_callee["GetFrameFromName"]
    AddWeaponModel -->|"call"| GetFrameFromName_callee
    AddRef_callee["AddRef"]
    AddWeaponModel -->|"call"| AddRef_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    AddWeaponModel -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    AddWeaponModel -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    AddWeaponModel -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    CreateFxSystem_callee["CreateFxSystem"]
    AddWeaponModel -->|"call"| CreateFxSystem_callee
    SetLocalParticles_callee["SetLocalParticles"]
    AddWeaponModel -->|"call"| SetLocalParticles_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    AddWeaponModel -->|"call"| CopyParentMatrix_callee
    Play_callee["Play"]
    AddWeaponModel -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReplaceWeaponWhenExitingVehicle` | `CPed` | `0x69bbc4` |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` |
| `AddWeaponModel` | `CPed` | `0x323ec0` |
| `GiveWeapon` | `CPed` | `0x69525c` |
| `TakeOffGoggles` | `CPed` | `0x69b5a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveWeaponModel` | `CPed` | `0x69b2b4` | `0x69b1c4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69b1d4` | Yes | No |  |
| `GetFrameFromName` | `CClumpModelInfo` | `0x31db00` | `0x69b1e8` | No | Yes | GetFrameFromName |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x69b1f4` | No | Yes | AddRef |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x69b238` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x69b244` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x69b250` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x69b27c` | No | Yes | CreateFxSystem |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x69b28c` | No | Yes | SetLocalParticles |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x69b294` | No | Yes | CopyParentMatrix |
| `Play` | `FxSystem_c` | `0x31b460` | `0x69b29c` | No | Yes | Play |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943010` | — | — | DATA | No | Yes |
| `0x323ecc` | CPed::AddWeaponModel | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc80` | — | — | INDIRECTION | No | Yes |
| `0x8e2768` | — | — | DATA | No | Yes |
| `0x695374` | CPed::GiveWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b85c` | CPed::SetCurrentWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69b618` | CPed::TakeOffGoggles | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69bc28` | CPed::ReplaceWeaponWhenExitingVehicle | CPed | UNCONDITIONAL_CALL | Yes | Yes |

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
