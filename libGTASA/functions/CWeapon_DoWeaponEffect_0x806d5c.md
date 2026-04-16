# Function: `DoWeaponEffect`

> **Qualified Name:** `CWeapon::DoWeaponEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806d5c` |
| **Signature** | `void DoWeaponEffect(CWeapon * this, CVector shotOrigin, CVector shotVector)` |
| **Return Type** | `void` |
| **Namespace** | `CWeapon` |
| **Class** | `CWeapon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x806d5c` .. `0x806ebb` |

## Function Metadata

**Comment:**

Weapon.cpp:4332
DWARF DIE: 132d3c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoWeaponEffect(CWeapon * this, CVector shotOrigin, CVector shotVector)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x806d5c
 * Qualified namespace: CWeapon
 * Class / struct (namespace): CWeapon
 * Signature: void DoWeaponEffect(CWeapon * this, CVector shotOrigin, CVector shotVector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwMatrixCreate @ 0x32f880 | (global)
 * CALLEE: CreateMatFromVec @ 0x32d9a0 | Fx_c
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetMustCreatePrts @ 0x31a020 | FxSystem_c
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: RwMatrixDestroy @ 0x31e4c0 | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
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
 * TYPE: undefined3 | undefined3
 * TYPE: CWeapon * | CWeapon
 * TYPE: long | long
 * TYPE: undefined5 | undefined5
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: eWeaponType | eWeaponType
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: char * | char
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* Weapon.cpp:4332
   DWARF DIE: 132d3c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoWeaponEffect(CWeapon * this, CVector shotOrigin, CVector
   shotVector) */

void __thiscall CWeapon::DoWeaponEffect(CWeapon *this,CVector shotOrigin,CVector shotVector)

{
  eWeaponType eVar1;
  long lVar2;
  RwMatrix *resMat;
  char *pcVar3;
  undefined8 uVar4;
  FxSystem_c *pFVar5;
  RwV3d local_88;
  CVector local_78;
  CVector local_68;
  undefined5 uStack_58;
  uint local_53;
  undefined1 uStack_50;
  undefined4 uStack_4f;
  long local_38;
  
  local_78.super_RwV3d.z = shotVector.super_RwV3d.z;
  local_78.super_RwV3d.y = shotVector.super_RwV3d.y;
  local_78.super_RwV3d.x = shotVector.super_RwV3d.x;
                    /* Unresolved local var: char[32] fxName@[DW_OP_breg31(sp): +56]
                       Unresolved local var: bool8 createFx@[???]
                       Unresolved local var: eWeaponType weaponType@[???] */
  local_68.super_RwV3d.z = shotOrigin.super_RwV3d.z;
  local_68.super_RwV3d.y = shotOrigin.super_RwV3d.y;
  local_68.super_RwV3d.x = shotOrigin.super_RwV3d.x;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  eVar1 = this->m_eWeaponType;
  if (eVar1 == WEAPONTYPE_EXTINGUISHER) {
    pcVar3 = "extinguisher";
LAB_00806dc0:
    uVar4 = *(undefined8 *)pcVar3;
    uStack_50 = (undefined1)((ulong)*(undefined8 *)(pcVar3 + 5) >> 0x18);
    uStack_4f = (undefined4)((ulong)*(undefined8 *)(pcVar3 + 5) >> 0x20);
  }
  else {
    if (eVar1 != WEAPONTYPE_SPRAYCAN) {
      if (eVar1 != WEAPONTYPE_FLAMETHROWER) {
                    /* Begin: inline void StopWeaponEffect(CWeapon * this) */
        if ((eVar1 != WEAPONTYPE_MOLOTOV) && (this->m_pWeaponFxSys != (FxSystem_c *)0x0)) {
          FxSystem_c::Kill(this->m_pWeaponFxSys);
          this->m_pWeaponFxSys = (FxSystem_c *)0x0;
        }
        goto LAB_00806e78;
      }
      pcVar3 = "flamethrower";
      goto LAB_00806dc0;
    }
    uVar4._0_1_ = 's';
    uVar4._1_1_ = 'p';
    uVar4._2_1_ = 'r';
    uVar4._3_1_ = 'a';
    uVar4._4_1_ = 'y';
    uVar4._5_1_ = 'c';
    uVar4._6_1_ = 'a';
    uVar4._7_1_ = 'n';
    uStack_50 = 0;
  }
  uStack_58 = (undefined5)uVar4;
  local_53 = SUB83(uVar4,5);
  pFVar5 = this->m_pWeaponFxSys;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwMatrix * pAimMat@[???]
                       Unresolved local var: CVector offset@[???] */
  resMat = RwMatrixCreate();
  Fx_c::CreateMatFromVec(&g_fx,resMat,&local_68,&local_78);
  if (pFVar5 == (FxSystem_c *)0x0) {
    local_88.x = 0.0;
    local_88.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_88.z = 0.0;
    pFVar5 = FxManager_c::CreateFxSystem(&g_fxMan,(char *)&uStack_58,&local_88,resMat,'\0');
    this->m_pWeaponFxSys = pFVar5;
    if (pFVar5 != (FxSystem_c *)0x0) {
      FxSystem_c::CopyParentMatrix(pFVar5);
      FxSystem_c::Play(this->m_pWeaponFxSys);
      FxSystem_c::SetMustCreatePrts(this->m_pWeaponFxSys,'\x01');
      goto LAB_00806e60;
    }
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwMatrix * pAimMat@[???] */
    FxSystem_c::SetMatrix(this->m_pWeaponFxSys,resMat);
LAB_00806e60:
    FxSystem_c::SetConstTime(this->m_pWeaponFxSys,'\x01',1.0);
  }
  RwMatrixDestroy(resMat);
LAB_00806e78:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x806d5c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x806d5c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x806d5c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x806d5c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x806d5c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x806d5c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x806d70` | **CALLOTHER** | `(unique, 0x10000063, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 7 | `0x806d74` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 8 | `0x806d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x806d74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 10 | `0x806d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 11 | `0x806d90` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x806d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 13 | `0x806d98` | **CBRANCH** | `` | `(ram, 0x806db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x806d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 15 | `0x806da0` | **CBRANCH** | `` | `(ram, 0x806dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x806da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| 17 | `0x806da8` | **CBRANCH** | `` | `(ram, 0x806e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x806db0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83db0f, 8)` | Direct copy/assignment of a value |
| 19 | `0x806db4` | **BRANCH** | `` | `(ram, 0x806dc0, 1)` | Unconditional jump to target address |
| 20 | `0x806dbc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83d03d, 8)` | Direct copy/assignment of a value |
| 21 | `0x806dc0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x806dc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 23 | `0x806dc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x806dc0` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x806dc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000155, 8)` | Load value from memory address |
| 26 | `0x806dc4` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 27 | `0x806dc8` | **SUBPIECE** | `(stack, 0xffffffffffffffb1, 4)` | `(unique, 0x10000135, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x806dc8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x1000013d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x806dc8` | **INT_RIGHT** | `(unique, 0x10000135, 8)` | `(unique, 0x10000165, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x806dc8` | **INT_RIGHT** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000015d, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x806dc8` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 32 | `0x806dc8` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 33 | `0x806dcc` | **BRANCH** | `` | `(ram, 0x806de0, 1)` | Unconditional jump to target address |
| 34 | `0x806dd8` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 35 | `0x806dd8` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 36 | `0x806dd8` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 37 | `0x806dd8` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 38 | `0x806dd8` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 39 | `0x806dd8` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 40 | `0x806dd8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 41 | `0x806dd8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x73, 1)` | Direct copy/assignment of a value |
| 42 | `0x806dd8` | **COPY** | `(register, 0x4041, 1)` | `(const, 0x70, 1)` | Direct copy/assignment of a value |
| 43 | `0x806dd8` | **COPY** | `(register, 0x4042, 1)` | `(const, 0x72, 1)` | Direct copy/assignment of a value |
| 44 | `0x806dd8` | **COPY** | `(register, 0x4043, 1)` | `(const, 0x61, 1)` | Direct copy/assignment of a value |
| 45 | `0x806dd8` | **COPY** | `(register, 0x4044, 1)` | `(const, 0x79, 1)` | Direct copy/assignment of a value |
| 46 | `0x806dd8` | **COPY** | `(register, 0x4045, 1)` | `(const, 0x63, 1)` | Direct copy/assignment of a value |
| 47 | `0x806dd8` | **COPY** | `(register, 0x4046, 1)` | `(const, 0x61, 1)` | Direct copy/assignment of a value |
| 48 | `0x806dd8` | **COPY** | `(register, 0x4047, 1)` | `(const, 0x6e, 1)` | Direct copy/assignment of a value |
| 49 | `0x806ddc` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x806de0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x806de0` | **SUBPIECE** | `(stack, 0xffffffffffffffa8, 5)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x806de0` | **SUBPIECE** | `(stack, 0xffffffffffffffad, 3)` | `(register, 0x4040, 8), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x806de0` | **PIECE** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffad, 3)` | Concatenate two values into a larger one |
| 54 | `0x806de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x806de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x806de4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x806de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x806de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f880, 8)` | Direct function call |
| 59 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5080, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50a0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5040, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x806de8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x806df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x806dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x806e04` | **CALL** | `` | `(ram, 0x32d9a0, 8), (unique, 0x100000bd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 74 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x806e04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x806e04` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x806e08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x806e08` | **CBRANCH** | `` | `(ram, 0x806e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x806e0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x806e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x806e14` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 92 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x806e14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x806e18` | **BRANCH** | `` | `(ram, 0x806e60, 1)` | Unconditional jump to target address |
| 105 | `0x806e1c` | **PIECE** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)` | Concatenate two values into a larger one |
| 106 | `0x806e1c` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x806e1c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 108 | `0x806e20` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x806e2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x806e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x806e3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100000c5, 8), (unique, 0x1000016d, 8),...` | Direct function call |
| 112 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x806e3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x806e3c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x806e3c` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 126 | `0x806e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 127 | `0x806e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x806e44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x806e44` | **CBRANCH** | `` | `(ram, 0x806e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x806e48` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x806e48` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x806e4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x806e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x806e50` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x806e50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x806e54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x806e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x806e5c` | **CALL** | `` | `(ram, 0x31a020, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 161 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x806e5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x806e60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x806e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x806e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x806e6c` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 188 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x806e6c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x806e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x806e74` | **CALL** | `` | `(ram, 0x31e4c0, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x806e74` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x806e78` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x10000063, 8), (const, 0x28, 8)` | Integer addition |
| 226 | `0x806e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5060, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5080, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x806e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x806e78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 240 | `0x806e80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 241 | `0x806e84` | **CBRANCH** | `` | `(ram, 0x806eb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x806e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 243 | `0x806e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 244 | `0x806ea0` | **CBRANCH** | `` | `(ram, 0x806e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 245 | `0x806ea4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x806ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x806ea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x806ea8` | **CBRANCH** | `` | `(ram, 0x806e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x806eac` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 250 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5080, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x50a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5040, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x806eac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x806eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 263 | `0x806eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x806eb4` | **BRANCH** | `` | `(ram, 0x806e78, 1)` | Unconditional jump to target address |
| 265 | `0x806eb8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 266 | `0x806eb8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 267 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 5)` | `(stack, 0xffffffffffffffa8, 5), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffffad, 4)` | `(stack, 0xffffffffffffffad, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffffb1, 4)` | `(stack, 0xffffffffffffffb1, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x806eb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_78 | (register, 0x5060, 4) | ? | — | 310 | 811 | 501 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 801 | 802 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 802 | 807 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 807 | 812 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 803 | 813 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 804 | 805 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 805 | 806 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 806 | 812 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 808 | 812 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 808 | 813 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 809 | 813 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 809 | 811 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 810 | 811 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 800 | 811 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 810 | 810 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 772 | 783 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 773 | 774 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 774 | 779 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 779 | 784 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 775 | 1077 | 302 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 775 | 785 | 10 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 776 | 777 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 777 | 778 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 778 | 784 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 780 | 784 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 780 | 785 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 781 | 785 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 781 | 783 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 782 | 783 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 772 | 783 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 782 | 782 | 0 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 906 | 917 | 11 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 903 | 907 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 907 | 908 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 908 | 913 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 913 | 918 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 909 | 919 | 10 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 910 | 911 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 911 | 912 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 912 | 918 | 6 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 914 | 918 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 914 | 919 | 5 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 915 | 919 | 4 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 915 | 917 | 2 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 916 | 917 | 1 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 906 | 917 | 11 |
| local_53 | (stack, 0xffffffffffffffad, 4) | ? | — | 916 | 916 | 0 |
| local_68 | (register, 0x5000, 4) | ? | — | 306 | 853 | 547 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 843 | 844 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 844 | 849 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 849 | 854 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 845 | 855 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 846 | 847 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 847 | 848 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 848 | 854 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 850 | 854 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 850 | 855 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 851 | 855 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 851 | 853 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 852 | 853 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 842 | 853 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 852 | 852 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1047 | 1059 | 12 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 947 | 919 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 937 | 938 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 938 | 943 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 943 | 948 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 939 | 949 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 940 | 941 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 941 | 942 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 942 | 948 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 944 | 948 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 944 | 949 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 945 | 949 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 945 | 947 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 155 | 947 | 792 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 936 | 947 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 946 | 946 | 0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 888 | 899 | 11 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 884 | 889 | 5 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 889 | 890 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 890 | 895 | 5 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 895 | 900 | 5 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 891 | 901 | 10 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 892 | 893 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 893 | 894 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 894 | 900 | 6 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 896 | 900 | 4 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 896 | 901 | 5 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 897 | 901 | 4 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 897 | 899 | 2 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 898 | 899 | 1 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 888 | 899 | 11 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | ? | — | 898 | 898 | 0 |
| uStack_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1036 | 1038 | 2 |
| uStack_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 1037 | 1038 | 1 |
| uStack_50 | (stack, 0xffffffffffffffb0, 1) | ? | — | 903 | 1038 | 135 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 921 | 935 | 14 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 887 | 935 | 48 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 922 | 935 | 13 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 922 | 923 | 1 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 923 | 928 | 5 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 928 | 933 | 5 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 924 | 934 | 10 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 925 | 926 | 1 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 926 | 927 | 1 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 927 | 933 | 6 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 929 | 933 | 4 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 929 | 934 | 5 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 930 | 934 | 4 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 930 | 932 | 2 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 931 | 932 | 1 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 921 | 932 | 11 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | ? | — | 931 | 931 | 0 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 46 | 241 | 195 |
| lVar2 | (unique, 0x10000063, 8) | ? | — | 27 | 302 | 275 |
| shotVector | (VARIABLE, 0x10, 12) | ? | — | 307 | 310 | 3 |
| resMat | (register, 0x4000, 8) | ? | — | 104 | 220 | 116 |
| shotOrigin | (VARIABLE, 0x0, 12) | ? | — | 303 | 306 | 3 |
| uVar4 | (register, 0x4040, 8) | ? | — | 603 | 885 | 282 |
| uVar4 | (register, 0x4040, 8) | ? | — | 94 | 603 | 509 |
| uVar4 | (register, 0x4040, 8) | ? | — | 603 | 1068 | 465 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 86 | 601 | 515 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 275 | 601 | 326 |
| pcVar3 | (register, 0x4040, 8) | ? | — | 91 | 1082 | 991 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 220 | 226 | 6 |
| pFVar5 | (register, 0x40b0, 8) | ? | — | 102 | 126 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeapon * | 1 |
| shotVector | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| shotOrigin | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x806e60 | INDIRECT@0x806e6c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x806e70 | INDIRECT@0x806e74 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x806e78 | INDIRECT@0x806eb8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x806e60 | INDIRECT@0x806e6c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x806e70 | INDIRECT@0x806e74 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x806e78 | INDIRECT@0x806eb8 |
| local_53 | (stack, 0xffffffffffffffad, 4) | 0x806e60 | INDIRECT@0x806e6c |
| local_53 | (stack, 0xffffffffffffffad, 4) | 0x806e70 | INDIRECT@0x806e74 |
| local_53 | (stack, 0xffffffffffffffad, 4) | 0x806e78 | INDIRECT@0x806eb8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x806e60 | INDIRECT@0x806e6c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x806e70 | INDIRECT@0x806e74 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x806e78 | INDIRECT@0x806eb8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x806e60 | INDIRECT@0x806e6c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x806e70 | INDIRECT@0x806e74 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x806e78 | INT_EQUAL@0x806e80, INDIRECT@0x806eb8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | 0x806e60 | INDIRECT@0x806e6c |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | 0x806e70 | INDIRECT@0x806e74 |
| uStack_58 | (stack, 0xffffffffffffffa8, 5) | 0x806e78 | INDIRECT@0x806eb8 |
| uStack_50 | (stack, 0xffffffffffffffb0, 1) | 0x806de0 | PIECE@0x806de0 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | 0x806de0 | INDIRECT@0x806de8 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | 0x806e60 | INDIRECT@0x806e6c |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | 0x806e70 | INDIRECT@0x806e74 |
| uStack_4f | (stack, 0xffffffffffffffb1, 4) | 0x806e78 | INDIRECT@0x806eb8 |
| uVar4 | (register, 0x4040, 8) | 0x806de0 | SUBPIECE@0x806de0, SUBPIECE@0x806de0 |
| pcVar3 | (register, 0x4040, 8) | 0x806dc0 | PTRADD@0x806dc0, CAST@0x806dc4 |

### SSA Def-Use Graph

Nodes: 127 | Edges: 296

## Decompiler AST

Nodes: 578 | Edges: 577

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x806d5c | — |
| block_1 | BlockNode | B1 | 0x806db8 | — |
| block_2 | BlockNode | B2 | 0x806d9c | — |
| block_3 | BlockNode | B3 | 0x806dd0 | — |
| block_4 | BlockNode | B4 | 0x806da4 | — |
| block_5 | BlockNode | B5 | 0x806e9c | — |
| block_6 | BlockNode | B6 | 0x806ea4 | — |
| block_7 | BlockNode | B7 | 0x806eac | — |
| block_8 | BlockNode | B8 | 0x806dac | — |
| block_9 | BlockNode | B9 | 0x806dc0 | — |
| block_10 | BlockNode | B10 | 0x806de0 | — |
| block_11 | BlockNode | B11 | 0x806e1c | — |
| block_12 | BlockNode | B12 | 0x806e48 | — |
| block_13 | BlockNode | B13 | 0x806e0c | — |
| block_14 | BlockNode | B14 | 0x806e60 | — |
| block_15 | BlockNode | B15 | 0x806e70 | — |
| block_16 | BlockNode | B16 | 0x806e78 | — |
| block_17 | BlockNode | B17 | 0x806eb8 | — |
| block_18 | BlockNode | B18 | 0x806e88 | — |
| stmt_0 | StmtNode | assignment | 0x806d5c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x806d5c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x806d5c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x806d5c | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x806d5c | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x806d5c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x806d70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x806d74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x806d74 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x806d74 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8) | — | — |
| stmt_20 | StmtNode | load | 0x806d90 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x806d90 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x806d94 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x806d98 | 13 |
| expr_27 | ExprNode | None (ram, 0x806db8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x806d9c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x806da0 | 15 |
| expr_31 | ExprNode | None (ram, 0x806dd0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x806da4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x806da8 | 17 |
| expr_35 | ExprNode | None (ram, 0x806e9c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x806db0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x83db0f, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x806db4 | 19 |
| expr_39 | ExprNode | None (ram, 0x806dc0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x806dbc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x83d03d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x806dc0 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x806dc0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x806dc0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x806dc0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x806dc4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000155, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x806dc4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x806dc8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb1, 4) (unique, 0x10000135, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x806dc8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 1) (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x806dc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000135, 8) (unique, 0x10000165, 8), (const, 0x20, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x806dc8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000015d, 8), (const, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x806dc8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x806dc8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000165, 8) (register, 0x4048, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x806dcc | 33 |
| expr_67 | ExprNode | None (ram, 0x806de0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x806dd8 | 34 |
| expr_69 | ExprNode | (register, 0x4046, 2) (register, 0x4047, 1), (register, 0x4046, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x806dd8 | 35 |
| expr_71 | ExprNode | (register, 0x4045, 3) (register, 0x4046, 2), (register, 0x4045, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x806dd8 | 36 |
| expr_73 | ExprNode | (register, 0x4044, 4) (register, 0x4045, 3), (register, 0x4044, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x806dd8 | 37 |
| expr_75 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x806dd8 | 38 |
| expr_77 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x806dd8 | 39 |
| expr_79 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x806dd8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x806dd8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 1) (const, 0x73, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x806dd8 | 42 |
| expr_85 | ExprNode | (register, 0x4041, 1) (const, 0x70, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x806dd8 | 43 |
| expr_87 | ExprNode | (register, 0x4042, 1) (const, 0x72, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x806dd8 | 44 |
| expr_89 | ExprNode | (register, 0x4043, 1) (const, 0x61, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x806dd8 | 45 |
| expr_91 | ExprNode | (register, 0x4044, 1) (const, 0x79, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x806dd8 | 46 |
| expr_93 | ExprNode | (register, 0x4045, 1) (const, 0x63, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x806dd8 | 47 |
| expr_95 | ExprNode | (register, 0x4046, 1) (const, 0x61, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x806dd8 | 48 |
| expr_97 | ExprNode | (register, 0x4047, 1) (const, 0x6e, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x806ddc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x806de0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x806de0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 5) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x806de0 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffad, 3) (register, 0x4040, 8), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x806de0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x806de0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x806de0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb0, 1) (stack, 0xffffffffffffffb0, 1), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | load | 0x806de4 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x806de4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | call | 0x806de8 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32f880, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x806de8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x806de8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x68, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x806de8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x68, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x806de8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff8c, 4) (register, 0x5080, 4), (const, 0x68, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x806de8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x50a0, 4), (const, 0x68, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x806de8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x68, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x806de8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5020, 4), (const, 0x68, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x806de8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5040, 4), (const, 0x68, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x806de8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0x68, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x806de8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0x68, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x806de8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0x68, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x806de8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x68, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x806df8 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x806dfc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_146 | StmtNode | call | 0x806e04 | 73 |
| expr_147 | ExprNode | None (ram, 0x32d9a0, 8), (unique, 0x100000bd, 8), (register, 0x4000, 8), (uni... | — | — |
| stmt_148 | StmtNode | assignment | 0x806e04 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x806e04 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x806e04 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x806e04 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x806e04 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x806e04 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x806e04 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x806e04 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x806e04 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0x7d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x806e04 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0x7d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x806e04 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0x7d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x806e04 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x806e04 | 86 |
| expr_173 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x806e08 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x806e08 | 88 |
| expr_177 | ExprNode | None (ram, 0x806e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x806e0c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x806e0c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | call | 0x806e14 | 91 |
| expr_183 | ExprNode | None (ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x806e14 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x84, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x806e14 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x84, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x806e14 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x806e14 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x84, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x806e14 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x84, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x806e14 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x806e14 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x806e14 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x84, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x806e14 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0x84, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x806e14 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0x84, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x806e14 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0x84, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x806e14 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x806e18 | 104 |
| expr_209 | ExprNode | None (ram, 0x806e60, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x806e1c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x806e1c | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x806e1c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7c, 4) (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x806e20 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff80, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x806e2c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x806e30 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_222 | StmtNode | call | 0x806e3c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x100000c5, 8), (unique, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x806e3c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x806e3c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xdc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x806e3c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x806e3c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x806e3c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x806e3c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x806e3c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x806e3c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x806e3c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0xdc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x806e3c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x806e3c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x806e3c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x806e3c | 124 |
| expr_249 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x806e3c | 125 |
| expr_251 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | store | 0x806e40 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x806e40 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x806e44 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x806e44 | 129 |
| expr_259 | ExprNode | None (ram, 0x806e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | call | 0x806e48 | 130 |
| expr_261 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x806e48 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x806e48 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x806e48 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x806e48 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x806e48 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x806e48 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x806e48 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x806e48 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x806e48 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0xe2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x806e48 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0xe2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x806e48 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0xe2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x806e48 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4) | — | — |
| stmt_286 | StmtNode | load | 0x806e4c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x806e4c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | call | 0x806e50 | 145 |
| expr_291 | ExprNode | None (ram, 0x31b460, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x806e50 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xe6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x806e50 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xe6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x806e50 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xe6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x806e50 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x806e50 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x806e50 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x806e50 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x806e50 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x806e50 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0xe6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x806e50 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0xe6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x806e50 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0xe6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x806e50 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xe6, 4) | — | — |
| stmt_316 | StmtNode | load | 0x806e54 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x806e54 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | call | 0x806e5c | 160 |
| expr_321 | ExprNode | None (ram, 0x31a020, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x806e5c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xeb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x806e5c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xeb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x806e5c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xeb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x806e5c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xeb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x806e5c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xeb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x806e5c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x806e5c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x806e5c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x806e5c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0xeb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x806e5c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0xeb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x806e5c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0xeb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x806e5c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | — | — |
| stmt_346 | StmtNode | load | 0x806e60 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x806e60 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x806e60 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x806e60 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x806e60 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x806e60 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x806e60 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x806e60 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x806e60 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x806e60 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x806e60 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x806e60 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x806e60 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x806e60 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | call | 0x806e6c | 187 |
| expr_375 | ExprNode | None (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x3f... | — | — |
| stmt_376 | StmtNode | assignment | 0x806e6c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x8f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x806e6c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x8f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x806e6c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x806e6c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x806e6c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x806e6c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x806e6c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x806e6c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x806e6c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0x8f, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x806e6c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0x8f, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x806e6c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0x8f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x806e6c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x806e70 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x806e70 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x806e70 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x806e70 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x806e70 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x806e70 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x806e70 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x806e70 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x806e70 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x806e70 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x806e70 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x806e70 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | call | 0x806e74 | 212 |
| expr_425 | ExprNode | None (ram, 0x31e4c0, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x806e74 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x92, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x806e74 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x92, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x806e74 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x92, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x806e74 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x92, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x806e74 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x92, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x806e74 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x806e74 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x92, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x806e74 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x806e74 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (const, 0x92, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x806e74 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (const, 0x92, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x806e74 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (const, 0x92, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x806e74 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x806e78 | 225 |
| expr_451 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000063, 8), (const, 0x28, 8) | — | — |
| stmt_452 | StmtNode | load | 0x806e78 | 226 |
| expr_453 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x806e78 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x806e78 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x806e78 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (register, 0x5... | — | — |
| stmt_460 | StmtNode | assignment | 0x806e78 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (register, 0x5... | — | — |
| stmt_462 | StmtNode | assignment | 0x806e78 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5... | — | — |
| stmt_464 | StmtNode | assignment | 0x806e78 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5... | — | — |
| stmt_466 | StmtNode | assignment | 0x806e78 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (register, 0x5... | — | — |
| stmt_468 | StmtNode | assignment | 0x806e78 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5... | — | — |
| stmt_470 | StmtNode | assignment | 0x806e78 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffa8, 5) (stack, 0xffffffffffffffa8, 5), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x806e78 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffad, 4) (stack, 0xffffffffffffffad, 4), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x806e78 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffffb1, 4) (stack, 0xffffffffffffffb1, 4), (stack, 0xffff... | — | — |
| stmt_476 | StmtNode | assignment | 0x806e78 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4... | — | — |
| stmt_478 | StmtNode | assignment | 0x806e78 | 239 |
| expr_479 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x806d5c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x806d5c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x806d5c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x806d5c | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x806d5c | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x806d5c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x806d70 | (unique, 0x10000063, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000063, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 7 | 0x806d74 | (unique, 0x10000145, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000145, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 8 | 0x806d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x806d74 | (unique, 0xc200, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8) | inferred |
| 10 | 0x806d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 11 | 0x806d90 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x806d94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x806d98 | if ((register, 0x108, 1)) goto (ram, 0x806db8, 1) |  | (ram, 0x806db8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x806d9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29, 4) | inferred |
| 15 | 0x806da0 | if ((register, 0x108, 1)) goto (ram, 0x806dd0, 1) |  | (ram, 0x806dd0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x806da4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x25, 4) | inferred |
| 17 | 0x806da8 | if ((register, 0x108, 1)) goto (ram, 0x806e9c, 1) |  | (ram, 0x806e9c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x806db0 | (unique, 0x23700, 8) = copy((const, 0x83db0f, 8)) | (unique, 0x23700, 8) | (const, 0x83db0f, 8) | inferred |
| 19 | 0x806db4 | branch((ram, 0x806dc0, 1)) |  | (ram, 0x806dc0, 1) | inferred |
| 20 | 0x806dbc | (unique, 0x23700, 8) = copy((const, 0x83d03d, 8)) | (unique, 0x23700, 8) | (const, 0x83d03d, 8) | inferred |
| 21 | 0x806dc0 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 22 | 0x806dc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 23 | 0x806dc0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x806dc0 | (unique, 0x1000014d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000014d, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x806dc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000155, 8) | exact |
| 26 | 0x806dc4 | (unique, 0x10000155, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x806dc8 | (stack, 0xffffffffffffffb1, 4) = subpiece((unique, 0x10000135, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb1, 4) | (unique, 0x10000135, 8), (const, 0x0, 4) | inferred |
| 28 | 0x806dc8 | (stack, 0xffffffffffffffb0, 1) = subpiece((unique, 0x1000013d, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 1) | (unique, 0x1000013d, 8), (const, 0x0, 4) | inferred |
| 29 | 0x806dc8 | (unique, 0x10000135, 8) = int_right((unique, 0x10000165, 8), (const, 0x20, 4)) | (unique, 0x10000135, 8) | (unique, 0x10000165, 8), (const, 0x20, 4) | inferred |
| 30 | 0x806dc8 | (unique, 0x1000013d, 8) = int_right((unique, 0x1000015d, 8), (const, 0x18, 4)) | (unique, 0x1000013d, 8) | (unique, 0x1000015d, 8), (const, 0x18, 4) | inferred |
| 31 | 0x806dc8 | (unique, 0x1000015d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000015d, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x806dc8 | (unique, 0x10000165, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000165, 8) | (register, 0x4048, 8) | inferred |
| 33 | 0x806dcc | branch((ram, 0x806de0, 1)) |  | (ram, 0x806de0, 1) | inferred |
| 34 | 0x806dd8 | (register, 0x4046, 2) = piece((register, 0x4047, 1), (register, 0x4046, 1)) | (register, 0x4046, 2) | (register, 0x4047, 1), (register, 0x4046, 1) | inferred |
| 35 | 0x806dd8 | (register, 0x4045, 3) = piece((register, 0x4046, 2), (register, 0x4045, 1)) | (register, 0x4045, 3) | (register, 0x4046, 2), (register, 0x4045, 1) | inferred |
| 36 | 0x806dd8 | (register, 0x4044, 4) = piece((register, 0x4045, 3), (register, 0x4044, 1)) | (register, 0x4044, 4) | (register, 0x4045, 3), (register, 0x4044, 1) | inferred |
| 37 | 0x806dd8 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 38 | 0x806dd8 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 39 | 0x806dd8 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 40 | 0x806dd8 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 41 | 0x806dd8 | (register, 0x4040, 1) = copy((const, 0x73, 1)) | (register, 0x4040, 1) | (const, 0x73, 1) | inferred |
| 42 | 0x806dd8 | (register, 0x4041, 1) = copy((const, 0x70, 1)) | (register, 0x4041, 1) | (const, 0x70, 1) | inferred |
| 43 | 0x806dd8 | (register, 0x4042, 1) = copy((const, 0x72, 1)) | (register, 0x4042, 1) | (const, 0x72, 1) | inferred |
| 44 | 0x806dd8 | (register, 0x4043, 1) = copy((const, 0x61, 1)) | (register, 0x4043, 1) | (const, 0x61, 1) | inferred |
| 45 | 0x806dd8 | (register, 0x4044, 1) = copy((const, 0x79, 1)) | (register, 0x4044, 1) | (const, 0x79, 1) | inferred |
| 46 | 0x806dd8 | (register, 0x4045, 1) = copy((const, 0x63, 1)) | (register, 0x4045, 1) | (const, 0x63, 1) | inferred |
| 47 | 0x806dd8 | (register, 0x4046, 1) = copy((const, 0x61, 1)) | (register, 0x4046, 1) | (const, 0x61, 1) | inferred |
| 48 | 0x806dd8 | (register, 0x4047, 1) = copy((const, 0x6e, 1)) | (register, 0x4047, 1) | (const, 0x6e, 1) | inferred |
| 49 | 0x806ddc | (stack, 0xffffffffffffffb0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffb0, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x806de0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 51 | 0x806de0 | (stack, 0xffffffffffffffa8, 5) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffa8, 5) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 52 | 0x806de0 | (stack, 0xffffffffffffffad, 3) = subpiece((register, 0x4040, 8), (const, 0x5, 4)) | (stack, 0xffffffffffffffad, 3) | (register, 0x4040, 8), (const, 0x5, 4) | inferred |
| 53 | 0x806de0 | (stack, 0xffffffffffffffad, 4) = piece((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffad, 3)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffad, 3) | inferred |
| 54 | 0x806de0 | (stack, 0xffffffffffffffb1, 4) = phi((stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4) | inferred |
| 55 | 0x806de0 | (stack, 0xffffffffffffffb0, 1) = phi((stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1)) | (stack, 0xffffffffffffffb0, 1) | (stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb0, 1) | inferred |
| 56 | 0x806de4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x806de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x806de8 | (register, 0x4000, 8) = (ram, 0x32f880, 8)() | (register, 0x4000, 8) | (ram, 0x32f880, 8) | inferred |
| 59 | 0x806de8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | inferred |
| 60 | 0x806de8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x68, 4) | inferred |
| 61 | 0x806de8 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x68, 4) | inferred |
| 62 | 0x806de8 | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5080, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5080, 4), (const, 0x68, 4) | inferred |
| 63 | 0x806de8 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x50a0, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50a0, 4), (const, 0x68, 4) | inferred |
| 64 | 0x806de8 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x68, 4) | inferred |
| 65 | 0x806de8 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0x68, 4) | inferred |
| 66 | 0x806de8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5040, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5040, 4), (const, 0x68, 4) | inferred |
| 67 | 0x806de8 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0x68, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0x68, 4) | inferred |
| 68 | 0x806de8 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0x68, 4) | inferred |
| 69 | 0x806de8 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0x68, 4) | inferred |
| 70 | 0x806de8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x68, 4) | inferred |
| 71 | 0x806df8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 72 | 0x806dfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 73 | 0x806e04 | (ram, 0x32d9a0, 8)((unique, 0x100000bd, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d9a0, 8), (unique, 0x100000bd, 8), (register, 0x4000, 8),... | inferred |
| 74 | 0x806e04 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x7d, 4) | inferred |
| 75 | 0x806e04 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7d, 4) | inferred |
| 76 | 0x806e04 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7d, 4) | inferred |
| 77 | 0x806e04 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7d, 4) | inferred |
| 78 | 0x806e04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7d, 4) | inferred |
| 79 | 0x806e04 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7d, 4) | inferred |
| 80 | 0x806e04 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x7d, 4) | inferred |
| 81 | 0x806e04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x7d, 4) | inferred |
| 82 | 0x806e04 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0x7d, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0x7d, 4) | inferred |
| 83 | 0x806e04 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0x7d, 4) | inferred |
| 84 | 0x806e04 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0x7d, 4) | inferred |
| 85 | 0x806e04 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7d, 4) | inferred |
| 86 | 0x806e04 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 87 | 0x806e08 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x806e08 | if ((unique, 0x31600, 1)) goto (ram, 0x806e1c, 1) |  | (ram, 0x806e1c, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x806e0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x806e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x806e14 | (ram, 0x31b450, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x806e14 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x84, 4) | inferred |
| 93 | 0x806e14 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x84, 4) | inferred |
| 94 | 0x806e14 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x84, 4) | inferred |
| 95 | 0x806e14 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x84, 4) | inferred |
| 96 | 0x806e14 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x84, 4) | inferred |
| 97 | 0x806e14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x84, 4) | inferred |
| 98 | 0x806e14 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x84, 4) | inferred |
| 99 | 0x806e14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x84, 4) | inferred |
| 100 | 0x806e14 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0x84, 4) | inferred |
| 101 | 0x806e14 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0x84, 4) | inferred |
| 102 | 0x806e14 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0x84, 4) | inferred |
| 103 | 0x806e14 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x84, 4) | inferred |
| 104 | 0x806e18 | branch((ram, 0x806e60, 1)) |  | (ram, 0x806e60, 1) | inferred |
| 105 | 0x806e1c | (stack, 0xffffffffffffff78, 8) = piece((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 106 | 0x806e1c | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x806e1c | (stack, 0xffffffffffffff7c, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff7c, 4) | (const, 0x0, 4) | inferred |
| 108 | 0x806e20 | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x806e2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 110 | 0x806e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 111 | 0x806e3c | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100000c5, 8), (unique, 0x1000016d, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100000c5, 8), (unique, 0x1000016d, 8... | inferred |
| 112 | 0x806e3c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xdc, 4) | inferred |
| 113 | 0x806e3c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xdc, 4) | inferred |
| 114 | 0x806e3c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdc, 4) | inferred |
| 115 | 0x806e3c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xdc, 4) | inferred |
| 116 | 0x806e3c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | inferred |
| 117 | 0x806e3c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | inferred |
| 118 | 0x806e3c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | inferred |
| 119 | 0x806e3c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4) | inferred |
| 120 | 0x806e3c | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0xdc, 4) | inferred |
| 121 | 0x806e3c | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0xdc, 4) | inferred |
| 122 | 0x806e3c | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0xdc, 4) | inferred |
| 123 | 0x806e3c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4) | inferred |
| 124 | 0x806e3c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 125 | 0x806e3c | (unique, 0x1000016d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016d, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x806e40 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 127 | 0x806e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 128 | 0x806e44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x806e44 | if ((unique, 0x31600, 1)) goto (ram, 0x806e70, 1) |  | (ram, 0x806e70, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x806e48 | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x806e48 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe2, 4) | inferred |
| 132 | 0x806e48 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe2, 4) | inferred |
| 133 | 0x806e48 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe2, 4) | inferred |
| 134 | 0x806e48 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe2, 4) | inferred |
| 135 | 0x806e48 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe2, 4) | inferred |
| 136 | 0x806e48 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe2, 4) | inferred |
| 137 | 0x806e48 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe2, 4) | inferred |
| 138 | 0x806e48 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe2, 4) | inferred |
| 139 | 0x806e48 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0xe2, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0xe2, 4) | inferred |
| 140 | 0x806e48 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0xe2, 4) | inferred |
| 141 | 0x806e48 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0xe2, 4) | inferred |
| 142 | 0x806e48 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe2, 4) | inferred |
| 143 | 0x806e4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x806e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x806e50 | (ram, 0x31b460, 8)((register, 0x4000, 8)) |  | (ram, 0x31b460, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x806e50 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xe6, 4) | inferred |
| 147 | 0x806e50 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe6, 4) | inferred |
| 148 | 0x806e50 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe6, 4) | inferred |
| 149 | 0x806e50 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe6, 4) | inferred |
| 150 | 0x806e50 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe6, 4) | inferred |
| 151 | 0x806e50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe6, 4) | inferred |
| 152 | 0x806e50 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe6, 4) | inferred |
| 153 | 0x806e50 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe6, 4) | inferred |
| 154 | 0x806e50 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0xe6, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0xe6, 4) | inferred |
| 155 | 0x806e50 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0xe6, 4) | inferred |
| 156 | 0x806e50 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0xe6, 4) | inferred |
| 157 | 0x806e50 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xe6, 4) | inferred |
| 158 | 0x806e54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x806e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 160 | 0x806e5c | (ram, 0x31a020, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31a020, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 161 | 0x806e5c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xeb, 4) | inferred |
| 162 | 0x806e5c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xeb, 4) | inferred |
| 163 | 0x806e5c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xeb, 4) | inferred |
| 164 | 0x806e5c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xeb, 4) | inferred |
| 165 | 0x806e5c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xeb, 4) | inferred |
| 166 | 0x806e5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | inferred |
| 167 | 0x806e5c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4) | inferred |
| 168 | 0x806e5c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4) | inferred |
| 169 | 0x806e5c | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0xeb, 4) | inferred |
| 170 | 0x806e5c | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0xeb, 4) | inferred |
| 171 | 0x806e5c | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0xeb, 4) | inferred |
| 172 | 0x806e5c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xeb, 4) | inferred |
| 173 | 0x806e60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x806e60 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 175 | 0x806e60 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 176 | 0x806e60 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 177 | 0x806e60 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 178 | 0x806e60 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 179 | 0x806e60 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 180 | 0x806e60 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 181 | 0x806e60 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 182 | 0x806e60 | (stack, 0xffffffffffffffa8, 5) = phi((stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5) | inferred |
| 183 | 0x806e60 | (stack, 0xffffffffffffffad, 4) = phi((stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4) | inferred |
| 184 | 0x806e60 | (stack, 0xffffffffffffffb1, 4) = phi((stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4) | inferred |
| 185 | 0x806e60 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 186 | 0x806e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x806e6c | (ram, 0x32b990, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x3f800000, 4)) |  | (ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 188 | 0x806e6c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x8f, 4) | inferred |
| 189 | 0x806e6c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x8f, 4) | inferred |
| 190 | 0x806e6c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x8f, 4) | inferred |
| 191 | 0x806e6c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x8f, 4) | inferred |
| 192 | 0x806e6c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8f, 4) | inferred |
| 193 | 0x806e6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8f, 4) | inferred |
| 194 | 0x806e6c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8f, 4) | inferred |
| 195 | 0x806e6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8f, 4) | inferred |
| 196 | 0x806e6c | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0x8f, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0x8f, 4) | inferred |
| 197 | 0x806e6c | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0x8f, 4) | inferred |
| 198 | 0x806e6c | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0x8f, 4) | inferred |
| 199 | 0x806e6c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x8f, 4) | inferred |
| 200 | 0x806e70 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 201 | 0x806e70 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 202 | 0x806e70 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 203 | 0x806e70 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 204 | 0x806e70 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 205 | 0x806e70 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 206 | 0x806e70 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 207 | 0x806e70 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 208 | 0x806e70 | (stack, 0xffffffffffffffa8, 5) = phi((stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5) | inferred |
| 209 | 0x806e70 | (stack, 0xffffffffffffffad, 4) = phi((stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4) | inferred |
| 210 | 0x806e70 | (stack, 0xffffffffffffffb1, 4) = phi((stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4) | inferred |
| 211 | 0x806e70 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 212 | 0x806e74 | (ram, 0x31e4c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31e4c0, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x806e74 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x92, 4) | inferred |
| 214 | 0x806e74 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x92, 4) | inferred |
| 215 | 0x806e74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x92, 4) | inferred |
| 216 | 0x806e74 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x92, 4) | inferred |
| 217 | 0x806e74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x92, 4) | inferred |
| 218 | 0x806e74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x92, 4) | inferred |
| 219 | 0x806e74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x92, 4) | inferred |
| 220 | 0x806e74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x92, 4) | inferred |
| 221 | 0x806e74 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0x92, 4) | inferred |
| 222 | 0x806e74 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0x92, 4) | inferred |
| 223 | 0x806e74 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0x92, 4) | inferred |
| 224 | 0x806e74 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x92, 4) | inferred |
| 225 | 0x806e78 | (unique, 0x10000175, 8) = (unique, 0x10000063, 8) + (const, 0x28, 8) | (unique, 0x10000175, 8) | (unique, 0x10000063, 8), (const, 0x28, 8) | exact |
| 226 | 0x806e78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x806e78 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 228 | 0x806e78 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 229 | 0x806e78 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (register, 0x5060, 4), (register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5060, 4), (register, 0... | inferred |
| 230 | 0x806e78 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (register, 0x5080, 4), (register, 0x5080, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x5080, 4), (register, 0... | inferred |
| 231 | 0x806e78 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x50a0, 4), (register, 0... | inferred |
| 232 | 0x806e78 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4), (register, 0... | inferred |
| 233 | 0x806e78 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4), (register, 0x5020, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5020, 4), (register, 0... | inferred |
| 234 | 0x806e78 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4), (register, 0x5040, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5040, 4), (register, 0... | inferred |
| 235 | 0x806e78 | (stack, 0xffffffffffffffa8, 5) = phi((stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (stack, 0xffffffffffffffa8, 5), (st... | inferred |
| 236 | 0x806e78 | (stack, 0xffffffffffffffad, 4) = phi((stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (stack, 0xffffffffffffffad, 4), (st... | inferred |
| 237 | 0x806e78 | (stack, 0xffffffffffffffb1, 4) = phi((stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (stack, 0xffffffffffffffb1, 4), (st... | inferred |
| 238 | 0x806e78 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 239 | 0x806e78 | (unique, 0xc200, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8) | inferred |
| 240 | 0x806e80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 241 | 0x806e84 | if ((register, 0x108, 1)) goto (ram, 0x806eb8, 1) |  | (ram, 0x806eb8, 1), (register, 0x108, 1) | inferred |
| 242 | 0x806e98 | return  |  | (const, 0x0, 8) | inferred |
| 243 | 0x806e9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 244 | 0x806ea0 | if ((register, 0x108, 1)) goto (ram, 0x806e78, 1) |  | (ram, 0x806e78, 1), (register, 0x108, 1) | inferred |
| 245 | 0x806ea4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x806ea4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 247 | 0x806ea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x806ea8 | if ((unique, 0x31600, 1)) goto (ram, 0x806e78, 1) |  | (ram, 0x806e78, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x806eac | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 250 | 0x806eac | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xfc, 4) | inferred |
| 251 | 0x806eac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xfc, 4) | inferred |
| 252 | 0x806eac | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0xfc, 4) | inferred |
| 253 | 0x806eac | (stack, 0xffffffffffffff8c, 4) = indirect((register, 0x5080, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5080, 4), (const, 0xfc, 4) | inferred |
| 254 | 0x806eac | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x50a0, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x50a0, 4), (const, 0xfc, 4) | inferred |
| 255 | 0x806eac | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0xfc, 4) | inferred |
| 256 | 0x806eac | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0xfc, 4) | inferred |
| 257 | 0x806eac | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5040, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5040, 4), (const, 0xfc, 4) | inferred |
| 258 | 0x806eac | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0xfc, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0xfc, 4) | inferred |
| 259 | 0x806eac | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0xfc, 4) | inferred |
| 260 | 0x806eac | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0xfc, 4) | inferred |
| 261 | 0x806eac | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xfc, 4) | inferred |
| 262 | 0x806eb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 263 | 0x806eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 264 | 0x806eb4 | branch((ram, 0x806e78, 1)) |  | (ram, 0x806e78, 1) | inferred |
| 265 | 0x806eb8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 266 | 0x806eb8 | return  |  | (const, 0x1, 4) | inferred |
| 267 | 0x806eb8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xbe, 4) | inferred |
| 268 | 0x806eb8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xbe, 4) | inferred |
| 269 | 0x806eb8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbe, 4) | inferred |
| 270 | 0x806eb8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xbe, 4) | inferred |
| 271 | 0x806eb8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xbe, 4) | inferred |
| 272 | 0x806eb8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xbe, 4) | inferred |
| 273 | 0x806eb8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xbe, 4) | inferred |
| 274 | 0x806eb8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xbe, 4) | inferred |
| 275 | 0x806eb8 | (stack, 0xffffffffffffffa8, 5) = indirect((stack, 0xffffffffffffffa8, 5), (const, 0xbe, 4)) | (stack, 0xffffffffffffffa8, 5) | (stack, 0xffffffffffffffa8, 5), (const, 0xbe, 4) | inferred |
| 276 | 0x806eb8 | (stack, 0xffffffffffffffad, 4) = indirect((stack, 0xffffffffffffffad, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffad, 4) | (stack, 0xffffffffffffffad, 4), (const, 0xbe, 4) | inferred |
| 277 | 0x806eb8 | (stack, 0xffffffffffffffb1, 4) = indirect((stack, 0xffffffffffffffb1, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb1, 4) | (stack, 0xffffffffffffffb1, 4), (const, 0xbe, 4) | inferred |
| 278 | 0x806eb8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -83 | local_53 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x806d5c\n0x806d98"]
    BB1["Block 1\n0x806db8\n0x806dbc"]
    BB2["Block 2\n0x806d9c\n0x806da0"]
    BB3["Block 3\n0x806dd0\n0x806ddc"]
    BB4["Block 4\n0x806da4\n0x806da8"]
    BB5["Block 5\n0x806e9c\n0x806ea0"]
    BB6["Block 6\n0x806ea4\n0x806ea8"]
    BB7["Block 7\n0x806eac\n0x806eb4"]
    BB8["Block 8\n0x806dac\n0x806db4"]
    BB9["Block 9\n0x806dc0\n0x806dcc"]
    BB10["Block 10\n0x806de0\n0x806e08"]
    BB11["Block 11\n0x806e1c\n0x806e44"]
    BB12["Block 12\n0x806e48\n0x806e5c"]
    BB13["Block 13\n0x806e0c\n0x806e18"]
    BB14["Block 14\n0x806e60\n0x806e6c"]
    BB15["Block 15\n0x806e70\n0x806e74"]
    BB16["Block 16\n0x806e78\n0x806e84"]
    BB17["Block 17\n0x806eb8\n0x806eb8"]
    BB18["Block 18\n0x806e88\n0x806e98"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806d5c | 0x806d98 | 0 | 2 |
| 1 | 0x806db8 | 0x806dbc | 1 | 1 |
| 2 | 0x806d9c | 0x806da0 | 1 | 2 |
| 3 | 0x806dd0 | 0x806ddc | 1 | 1 |
| 4 | 0x806da4 | 0x806da8 | 1 | 2 |
| 5 | 0x806e9c | 0x806ea0 | 1 | 2 |
| 6 | 0x806ea4 | 0x806ea8 | 1 | 2 |
| 7 | 0x806eac | 0x806eb4 | 1 | 1 |
| 8 | 0x806dac | 0x806db4 | 1 | 1 |
| 9 | 0x806dc0 | 0x806dcc | 2 | 1 |
| 10 | 0x806de0 | 0x806e08 | 2 | 2 |
| 11 | 0x806e1c | 0x806e44 | 1 | 2 |
| 12 | 0x806e48 | 0x806e5c | 1 | 1 |
| 13 | 0x806e0c | 0x806e18 | 1 | 1 |
| 14 | 0x806e60 | 0x806e6c | 2 | 1 |
| 15 | 0x806e70 | 0x806e74 | 2 | 1 |
| 16 | 0x806e78 | 0x806e84 | 4 | 2 |
| 17 | 0x806eb8 | 0x806eb8 | 1 | 0 |
| 18 | 0x806e88 | 0x806e98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x806d5c\n0x806d9b"]
    BB1["Block 1\n0x806d9c\n0x806da3"]
    BB2["Block 2\n0x806da4\n0x806dab"]
    BB3["Block 3\n0x806dac\n0x806db7"]
    BB4["Block 4\n0x806db8\n0x806dbf"]
    BB5["Block 5\n0x806dc0\n0x806dcf"]
    BB6["Block 6\n0x806dd0\n0x806ddf"]
    BB7["Block 7\n0x806de0\n0x806e0b"]
    BB8["Block 8\n0x806e0c\n0x806e1b"]
    BB9["Block 9\n0x806e1c\n0x806e47"]
    BB10["Block 10\n0x806e48\n0x806e5f"]
    BB11["Block 11\n0x806e60\n0x806e6f"]
    BB12["Block 12\n0x806e70\n0x806e77"]
    BB13["Block 13\n0x806e78\n0x806e87"]
    BB14["Block 14\n0x806e88\n0x806e9b"]
    BB15["Block 15\n0x806e9c\n0x806ea3"]
    BB16["Block 16\n0x806ea4\n0x806eab"]
    BB17["Block 17\n0x806eac\n0x806eb7"]
    BB18["Block 18\n0x806eb8\n0x806ebb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x806d5c | 0x806d9b | 16 |
| 1 | 0x806d9c | 0x806da3 | 2 |
| 2 | 0x806da4 | 0x806dab | 2 |
| 3 | 0x806dac | 0x806db7 | 3 |
| 4 | 0x806db8 | 0x806dbf | 2 |
| 5 | 0x806dc0 | 0x806dcf | 4 |
| 6 | 0x806dd0 | 0x806ddf | 4 |
| 7 | 0x806de0 | 0x806e0b | 11 |
| 8 | 0x806e0c | 0x806e1b | 4 |
| 9 | 0x806e1c | 0x806e47 | 11 |
| 10 | 0x806e48 | 0x806e5f | 6 |
| 11 | 0x806e60 | 0x806e6f | 4 |
| 12 | 0x806e70 | 0x806e77 | 2 |
| 13 | 0x806e78 | 0x806e87 | 4 |
| 14 | 0x806e88 | 0x806e9b | 5 |
| 15 | 0x806e9c | 0x806ea3 | 2 |
| 16 | 0x806ea4 | 0x806eab | 2 |
| 17 | 0x806eac | 0x806eb7 | 3 |
| 18 | 0x806eb8 | 0x806ebb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 10 | 14 |
| 10 | 15 |
| 0 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeapon * |
| parameter | shotVector | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | shotOrigin | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32f880, 8) |
| call_arg | callee: (ram, 0x32d9a0, 8) |
| call_arg | callee: (ram, 0x31b450, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| call_arg | callee: (ram, 0x31a020, 8) |
| call_arg | callee: (ram, 0x32b990, 8) |
| call_arg | callee: (ram, 0x31e4c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    DoWeaponEffect["DoWeaponEffect"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> DoWeaponEffect
    None_callee[""]
    DoWeaponEffect -->|"call"| None_callee
    RwMatrixCreate_callee["RwMatrixCreate"]
    DoWeaponEffect -->|"call"| RwMatrixCreate_callee
    CreateMatFromVec_callee["CreateMatFromVec"]
    DoWeaponEffect -->|"call"| CreateMatFromVec_callee
    SetMatrix_callee["SetMatrix"]
    DoWeaponEffect -->|"call"| SetMatrix_callee
    CreateFxSystem_callee["CreateFxSystem"]
    DoWeaponEffect -->|"call"| CreateFxSystem_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    DoWeaponEffect -->|"call"| CopyParentMatrix_callee
    Play_callee["Play"]
    DoWeaponEffect -->|"call"| Play_callee
    SetMustCreatePrts_callee["SetMustCreatePrts"]
    DoWeaponEffect -->|"call"| SetMustCreatePrts_callee
    SetConstTime_callee["SetConstTime"]
    DoWeaponEffect -->|"call"| SetConstTime_callee
    RwMatrixDestroy_callee["RwMatrixDestroy"]
    DoWeaponEffect -->|"call"| RwMatrixDestroy_callee
    Kill_callee["Kill"]
    DoWeaponEffect -->|"call"| Kill_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    DoWeaponEffect -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x806d70` | No | No |  |
| `RwMatrixCreate` | `—` | `0x32f880` | `0x806de8` | No | Yes | RwMatrixCreate |
| `CreateMatFromVec` | `Fx_c` | `0x32d9a0` | `0x806e04` | No | Yes | CreateMatFromVec |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x806e14` | No | Yes | SetMatrix |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x806e3c` | No | Yes | CreateFxSystem |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x806e48` | No | Yes | CopyParentMatrix |
| `Play` | `FxSystem_c` | `0x31b460` | `0x806e50` | No | Yes | Play |
| `SetMustCreatePrts` | `FxSystem_c` | `0x31a020` | `0x806e5c` | No | Yes | SetMustCreatePrts |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x806e6c` | No | Yes | SetConstTime |
| `RwMatrixDestroy` | `—` | `0x31e4c0` | `0x806e74` | No | Yes | RwMatrixDestroy |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x806eac` | No | Yes | Kill |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x806eb8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887b68` | — | — | INDIRECTION | No | Yes |
| `0x9103a8` | — | — | DATA | No | Yes |
| `0x803b74` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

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

