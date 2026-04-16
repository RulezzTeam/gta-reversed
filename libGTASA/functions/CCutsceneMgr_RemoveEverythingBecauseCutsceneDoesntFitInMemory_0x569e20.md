# Function: `RemoveEverythingBecauseCutsceneDoesntFitInMemory`

> **Qualified Name:** `CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569e20` |
| **Signature** | `void RemoveEverythingBecauseCutsceneDoesntFitInMemory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x569e20` .. `0x569f6f` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:153
DWARF DIE: 854457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569e20
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void RemoveEverythingBecauseCutsceneDoesntFitInMemory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrasticTidyUpMemory @ 0x32fb50 | CGame
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ClearExcitingStuffFromArea @ 0x31cf20 | CWorld
 * CALLEE: RemoveAllCollision @ 0x321e10 | CColStore
 * CALLEE: RemoveCurrentZonesModels @ 0x31b520 | CStreaming
 * CALLEE: RemoveLoadedVehicle @ 0x31d170 | CStreaming
 * CALLEE: RemoveRadarSections @ 0x32a8c0 | CRadar
 * CALLEE: SetModelIsDeletable @ 0x32bac0 | CStreaming
 * CALLEE: SetModelTxdIsDeletable @ 0x327ca0 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RemoveWeaponAnims @ 0x31cd90 | CPed
 * CALLEE: ClearWeapons @ 0x32a7e0 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: bool | bool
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
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr.cpp:153
   DWARF DIE: 854457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::RemoveEverythingBecauseCutsceneDoesntFitInMemory(void)

{
  int iVar1;
  bool bVar2;
  CPlayerPed *this;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  CVector CVar6;
  CVector local_30;
  
                    /* Unresolved local var: CPed * pPlayer@[???] */
  if (bEverythingRemoved == '\x01') {
    CGame::DrasticTidyUpMemory(true);
    return;
  }
  CVar6 = FindPlayerCoors(-1);
  local_30.super_RwV3d.z = CVar6.super_RwV3d.z;
  local_30.super_RwV3d.y = CVar6.super_RwV3d.y;
  local_30.super_RwV3d.x = CVar6.super_RwV3d.x;
  CWorld::ClearExcitingStuffFromArea(&local_30,120.0,'\x01');
  CColStore::RemoveAllCollision();
  CWorld::bProcessCutsceneOnly = '\x01';
  CStreaming::RemoveCurrentZonesModels();
  do {
    bVar2 = CStreaming::RemoveLoadedVehicle();
  } while (bVar2);
  CRadar::RemoveRadarSections();
  CStreaming::SetModelIsDeletable(7);
  CStreaming::SetModelTxdIsDeletable(7);
  CStreaming::SetModelIsDeletable(0x15a);
  CStreaming::SetModelTxdIsDeletable(0x15a);
  CStreaming::SetModelIsDeletable(0x14e);
  CStreaming::SetModelTxdIsDeletable(0x14e);
  CStreaming::SetModelIsDeletable(0x159);
  CStreaming::SetModelTxdIsDeletable(0x159);
  this = FindPlayerPed(-1);
  CPed::RemoveWeaponAnims(&this->super_CPed,0,-1000.0);
  lVar3 = 0;
  uVar4 = 0;
  gNumPlayerWeapons = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    iVar1 = *(int *)((long)&(this->super_CPed).m_WeaponSlots[0].m_eWeaponType + lVar3);
    if (iVar1 != 0) {
      uVar5 = -(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
      *(int *)((long)gPlayerWeapons + uVar5) = iVar1;
      gNumPlayerWeapons = (int)uVar4 + 1;
      uVar4 = (ulong)(uint)gNumPlayerWeapons;
      *(undefined4 *)((long)gPlayerAmmo + uVar5) =
           *(undefined4 *)((long)&(this->super_CPed).m_WeaponSlots[0].m_nAmmoTotal + lVar3);
    }
    lVar3 = lVar3 + 0x20;
  } while (lVar3 != 0x1a0);
  CPed::ClearWeapons(&this->super_CPed);
  bEverythingRemoved = 1;
  CGame::DrasticTidyUpMemory(true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569e20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x569e38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca95bc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2 | `0x569e3c` | **CBRANCH** | `` | `(ram, 0x569e54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x569e50` | **CALL** | `` | `(ram, 0x32fb50, 8), (const, 0x1, 1)` | Direct function call |
| 4 | `0x569e50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x569e50` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x569e50` | **COPY** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1)` | Direct copy/assignment of a value |
| 7 | `0x569e50` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x569e50` | **COPY** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4)` | Direct copy/assignment of a value |
| 9 | `0x569e50` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x569e50` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 11 | `0x569e58` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 12 | `0x569e58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x569e58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x569e58` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x569e58` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x569e58` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x569e58` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x569e78` | **CALL** | `` | `(ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x42f00000, 4), (cons...` | Direct function call |
| 19 | `0x569e78` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x569e78` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x569e78` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x569e78` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5020, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x569e78` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5040, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x569e78` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x569e7c` | **CALL** | `` | `(ram, 0x321e10, 8)` | Direct function call |
| 26 | `0x569e7c` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x569e7c` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x569e7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x569e7c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x569e7c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x569e7c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x569e88` | **COPY** | `(ram, 0xcdcaef, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x569e8c` | **CALL** | `` | `(ram, 0x31b520, 8)` | Direct function call |
| 34 | `0x569e8c` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x569e8c` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x569e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x569e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x569e8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x569e8c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x569e90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d170, 8)` | Direct function call |
| 41 | `0x569e90` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x569e90` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x569e90` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x569e90` | **MULTIEQUAL** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (ram, 0xca95c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x569e90` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x569e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x569e90` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x569e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x569e90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x569e90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x569e90` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x569e90` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x569e94` | **CBRANCH** | `` | `(ram, 0x569e90, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x569e98` | **CALL** | `` | `(ram, 0x32a8c0, 8)` | Direct function call |
| 55 | `0x569e98` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x569e98` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x569e98` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x569e98` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x569e98` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x569e98` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x569ea0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x7, 4)` | Direct function call |
| 62 | `0x569ea0` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x569ea0` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x569ea0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x569ea0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x569ea0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x569ea0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x569ea8` | **CALL** | `` | `(ram, 0x327ca0, 8), (const, 0x7, 4)` | Direct function call |
| 69 | `0x569ea8` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x569ea8` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x569ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x569ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x569ea8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x569ea8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x569eb0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x15a, 4)` | Direct function call |
| 76 | `0x569eb0` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x569eb0` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x569eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x569eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x569eb0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x569eb0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x569eb8` | **CALL** | `` | `(ram, 0x327ca0, 8), (const, 0x15a, 4)` | Direct function call |
| 83 | `0x569eb8` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x569eb8` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x569eb8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x569eb8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x569eb8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x569eb8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x569ec0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x14e, 4)` | Direct function call |
| 90 | `0x569ec0` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x569ec0` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x569ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x569ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x569ec0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x569ec0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x569ec8` | **CALL** | `` | `(ram, 0x327ca0, 8), (const, 0x14e, 4)` | Direct function call |
| 97 | `0x569ec8` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x569ec8` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x569ec8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x569ec8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x569ec8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x569ec8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x569ed0` | **CALL** | `` | `(ram, 0x32bac0, 8), (const, 0x159, 4)` | Direct function call |
| 104 | `0x569ed0` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x569ed0` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x569ed0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x569ed0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x569ed0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x569ed0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x569ed8` | **CALL** | `` | `(ram, 0x327ca0, 8), (const, 0x159, 4)` | Direct function call |
| 111 | `0x569ed8` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x569ed8` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x569ed8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x569ed8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x569ed8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x569ed8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x569ee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 118 | `0x569ee0` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x569ee0` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x569ee0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x569ee0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x569ee0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x569ee0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x569ef4` | **CALL** | `` | `(ram, 0x31cd90, 8), (unique, 0x10000181, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 125 | `0x569ef4` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x569ef4` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x569ef4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x569ef4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x569ef4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x569ef4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x569ef4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x569f00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x569f04` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 134 | `0x569f14` | **COPY** | `(ram, 0xca95c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x569f18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x569f18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x569f18` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x569f18` | **MULTIEQUAL** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (ram, 0xca95c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x569f18` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x569f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x569f1c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x569f1c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000109, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x569f1c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x569f1c` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x10000189, 8), (register, 0x4040, 8)` | Integer addition |
| 145 | `0x569f1c` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 146 | `0x569f1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 147 | `0x569f20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x569f20` | **CBRANCH** | `` | `(ram, 0x569f3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x569f24` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 150 | `0x569f24` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 151 | `0x569f24` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 152 | `0x569f24` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 153 | `0x569f24` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 154 | `0x569f28` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (register, 0x4078, 8)` | Integer addition |
| 155 | `0x569f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 156 | `0x569f28` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x569f28` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x569f28` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xca95c4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x569f28` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 160 | `0x569f28` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 161 | `0x569f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x569f2c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x569f2c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000119, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x569f2c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000149, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x569f2c` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8), (register, 0x4040, 8)` | Integer addition |
| 166 | `0x569f2c` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 167 | `0x569f2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 168 | `0x569f30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x569f30` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001b9, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x569f30` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x569f30` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 172 | `0x569f38` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (register, 0x4078, 8)` | Integer addition |
| 173 | `0x569f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 174 | `0x569f38` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x569f38` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(unique, 0x22f00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x569f38` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x569f38` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xca95f8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x569f38` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 179 | `0x569f38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 180 | `0x569f3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 181 | `0x569f3c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x569f3c` | **MULTIEQUAL** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (ram, 0xca95bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x569f3c` | **MULTIEQUAL** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (ram, 0xca95c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x569f3c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x569f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1a0, 8)` | Integer inequality comparison (!=) |
| 186 | `0x569f44` | **CBRANCH** | `` | `(ram, 0x569f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 187 | `0x569f4c` | **CALL** | `` | `(ram, 0x32a7e0, 8), (unique, 0x100001cd, 8)` | Direct function call |
| 188 | `0x569f4c` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x569f4c` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x569f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x569f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x569f4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x569f4c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x569f4c` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x569f58` | **COPY** | `(ram, 0xca95bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 196 | `0x569f5c` | **CALL** | `` | `(ram, 0x32fb50, 8), (const, 0x1, 1)` | Direct function call |
| 197 | `0x569f5c` | **INDIRECT** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x569f5c` | **INDIRECT** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x569f5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x569f5c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x569f5c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x569f5c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x569f6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x569f6c` | **COPY** | `(ram, 0xca95bc, 1)` | `(ram, 0xca95bc, 1)` | Direct copy/assignment of a value |
| 205 | `0x569f6c` | **COPY** | `(ram, 0xca95c0, 4)` | `(ram, 0xca95c0, 4)` | Direct copy/assignment of a value |
| 206 | `0x569f6c` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 128 | 1205 | 1077 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 218 | 638 | 420 |
| lVar3 | (register, 0x4040, 8) | ? | — | 218 | 1194 | 976 |
| lVar3 | (register, 0x4040, 8) | ? | — | 143 | 638 | 495 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 172 | 196 | 24 |
| bVar2 | (register, 0x4000, 1) | ? | — | 90 | 95 | 5 |
| CVar6 | (VARIABLE, 0x0, 12) | ? | — | 60 | 307 | 247 |
| uVar4 | (register, 0x4048, 8) | ? | — | 663 | 664 | 1 |
| uVar4 | (register, 0x4048, 8) | ? | — | 182 | 664 | 482 |
| uVar4 | (register, 0x4048, 8) | ? | — | 206 | 663 | 457 |
| uVar4 | (register, 0x4048, 8) | ? | — | 145 | 664 | 519 |
| uVar5 | (register, 0x4078, 8) | ? | — | 190 | 213 | 23 |
| local_30 | (register, 0x5000, 4) | ? | — | 307 | 1008 | 701 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1008 | 1009 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1009 | 1010 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1010 | 1026 | 16 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1011 | 1026 | 15 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1011 | 1026 | 15 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1012 | 1013 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1013 | 1014 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1014 | 1015 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1015 | 1016 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1016 | 1017 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1017 | 1018 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1018 | 1019 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1019 | 1020 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1020 | 1021 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1021 | 1022 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1022 | 1023 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1023 | 1024 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1024 | 1024 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x569f18 | INT_ADD@0x569f1c, INT_ADD@0x569f2c, INT_ADD@0x569f3c |
| uVar4 | (register, 0x4048, 8) | 0x569f3c | MULTIEQUAL@0x569f18 |
| uVar4 | (register, 0x4048, 8) | 0x569f18 | INT_LEFT@0x569f24, INT_RIGHT@0x569f24, SUBPIECE@0x569f30, MULTIEQUAL@0x569f3c |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x569e90 | INDIRECT@0x569e90 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 75

## Decompiler AST

Nodes: 424 | Edges: 423

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569e20 | — |
| block_1 | BlockNode | B1 | 0x569e54 | — |
| block_2 | BlockNode | B2 | 0x569e90 | — |
| block_3 | BlockNode | B3 | 0x569e98 | — |
| block_4 | BlockNode | B4 | 0x569f18 | — |
| block_5 | BlockNode | B5 | 0x569f24 | — |
| block_6 | BlockNode | B6 | 0x569f3c | — |
| block_7 | BlockNode | B7 | 0x569f48 | — |
| block_8 | BlockNode | B8 | 0x569e40 | — |
| stmt_0 | StmtNode | assignment | 0x569e20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x569e38 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xca95bc, 1), (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x569e3c | 2 |
| expr_5 | ExprNode | None (ram, 0x569e54, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | call | 0x569e50 | 3 |
| expr_7 | ExprNode | None (ram, 0x32fb50, 8), (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | return | 0x569e50 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x569e50 | 5 |
| expr_11 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x569e50 | 6 |
| expr_13 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x569e50 | 7 |
| expr_15 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x569e50 | 8 |
| expr_17 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x569e50 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x569e50 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1) | — | — |
| stmt_22 | StmtNode | call | 0x569e58 | 11 |
| expr_23 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x569e58 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x569e58 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x569e58 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x569e58 | 15 |
| expr_31 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x569e58 | 16 |
| expr_33 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x569e58 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | call | 0x569e78 | 18 |
| expr_37 | ExprNode | None (ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x42f00000, 4), (const, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x569e78 | 19 |
| expr_39 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x569e78 | 20 |
| expr_41 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x569e78 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x569e78 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5020, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x569e78 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5040, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x569e78 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | call | 0x569e7c | 25 |
| expr_51 | ExprNode | None (ram, 0x321e10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x569e7c | 26 |
| expr_53 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x569e7c | 27 |
| expr_55 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x569e7c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x569e7c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x569e7c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x569e7c | 31 |
| expr_63 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x569e88 | 32 |
| expr_65 | ExprNode | (ram, 0xcdcaef, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x569e8c | 33 |
| expr_67 | ExprNode | None (ram, 0x31b520, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x569e8c | 34 |
| expr_69 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x569e8c | 35 |
| expr_71 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x569e8c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x569e8c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x569e8c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x569e8c | 39 |
| expr_79 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | call | 0x569e90 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x31d170, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x569e90 | 41 |
| expr_83 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x569e90 | 42 |
| expr_85 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x569e90 | 43 |
| expr_87 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x5a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x569e90 | 44 |
| expr_89 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x569e90 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x569e90 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x569e90 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x569e90 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x569e90 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x569e90 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x569e90 | 51 |
| expr_103 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x569e90 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x569e94 | 53 |
| expr_107 | ExprNode | None (ram, 0x569e90, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | call | 0x569e98 | 54 |
| expr_109 | ExprNode | None (ram, 0x32a8c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x569e98 | 55 |
| expr_111 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x61, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x569e98 | 56 |
| expr_113 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x61, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x569e98 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x61, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x569e98 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x61, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x569e98 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x61, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x569e98 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x61, 4) | — | — |
| stmt_122 | StmtNode | call | 0x569ea0 | 61 |
| expr_123 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x569ea0 | 62 |
| expr_125 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x66, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x569ea0 | 63 |
| expr_127 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x569ea0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x569ea0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x569ea0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x569ea0 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | call | 0x569ea8 | 68 |
| expr_137 | ExprNode | None (ram, 0x327ca0, 8), (const, 0x7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x569ea8 | 69 |
| expr_139 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x6b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x569ea8 | 70 |
| expr_141 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x6b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x569ea8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x569ea8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x6b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x569ea8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x569ea8 | 74 |
| expr_149 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x6b, 4) | — | — |
| stmt_150 | StmtNode | call | 0x569eb0 | 75 |
| expr_151 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x15a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x569eb0 | 76 |
| expr_153 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x569eb0 | 77 |
| expr_155 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x569eb0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x569eb0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x569eb0 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x569eb0 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | call | 0x569eb8 | 82 |
| expr_165 | ExprNode | None (ram, 0x327ca0, 8), (const, 0x15a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x569eb8 | 83 |
| expr_167 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x71, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x569eb8 | 84 |
| expr_169 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x71, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x569eb8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x71, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x569eb8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x71, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x569eb8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x569eb8 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x71, 4) | — | — |
| stmt_178 | StmtNode | call | 0x569ec0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x14e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x569ec0 | 90 |
| expr_181 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x74, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x569ec0 | 91 |
| expr_183 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x74, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x569ec0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x74, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x569ec0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x74, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x569ec0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x569ec0 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x74, 4) | — | — |
| stmt_192 | StmtNode | call | 0x569ec8 | 96 |
| expr_193 | ExprNode | None (ram, 0x327ca0, 8), (const, 0x14e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x569ec8 | 97 |
| expr_195 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x77, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x569ec8 | 98 |
| expr_197 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x77, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x569ec8 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x77, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x569ec8 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x77, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x569ec8 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x77, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x569ec8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x77, 4) | — | — |
| stmt_206 | StmtNode | call | 0x569ed0 | 103 |
| expr_207 | ExprNode | None (ram, 0x32bac0, 8), (const, 0x159, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x569ed0 | 104 |
| expr_209 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x7a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x569ed0 | 105 |
| expr_211 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x7a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x569ed0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x569ed0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x569ed0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x569ed0 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x7a, 4) | — | — |
| stmt_220 | StmtNode | call | 0x569ed8 | 110 |
| expr_221 | ExprNode | None (ram, 0x327ca0, 8), (const, 0x159, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x569ed8 | 111 |
| expr_223 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x7d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x569ed8 | 112 |
| expr_225 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x7d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x569ed8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x569ed8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x569ed8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x569ed8 | 116 |
| expr_233 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x7d, 4) | — | — |
| stmt_234 | StmtNode | call | 0x569ee0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x569ee0 | 118 |
| expr_237 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x569ee0 | 119 |
| expr_239 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x569ee0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x80, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x569ee0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x569ee0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x569ee0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x80, 4) | — | — |
| stmt_248 | StmtNode | call | 0x569ef4 | 124 |
| expr_249 | ExprNode | None (ram, 0x31cd90, 8), (unique, 0x10000181, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x569ef4 | 125 |
| expr_251 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0x8c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x569ef4 | 126 |
| expr_253 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0x8c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x569ef4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x569ef4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x569ef4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x569ef4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x8c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x569ef4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x569f00 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x569f04 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x569f14 | 134 |
| expr_269 | ExprNode | (ram, 0xca95c0, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x569f18 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x569f18 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x569f18 | 137 |
| expr_275 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x569f18 | 138 |
| expr_277 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x569f18 | 139 |
| expr_279 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_280 | StmtNode | load | 0x569f1c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x569f1c | 141 |
| expr_283 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x569f1c | 142 |
| expr_285 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000109, 8), (const, 0x730, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x569f1c | 143 |
| expr_287 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x569f1c | 144 |
| expr_289 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000189, 8), (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x569f1c | 145 |
| expr_291 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000159, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x569f1c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x569f20 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x569f20 | 148 |
| expr_297 | ExprNode | None (ram, 0x569f3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x569f24 | 149 |
| expr_299 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x569f24 | 150 |
| expr_301 | ExprNode | (unique, 0x67600, 8) (register, 0x4048, 8), (const, 0x1f, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x569f24 | 151 |
| expr_303 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x569f24 | 152 |
| expr_305 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x569f24 | 153 |
| expr_307 | ExprNode | (register, 0x4078, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x569f28 | 154 |
| expr_309 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (register, 0x4078, 8) | — | — |
| stmt_310 | StmtNode | store | 0x569f28 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x569f28 | 156 |
| expr_313 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xc4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x569f28 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0xc4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x569f28 | 158 |
| expr_317 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xca95c4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x569f28 | 159 |
| expr_319 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x569f28 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_322 | StmtNode | load | 0x569f2c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x569f2c | 162 |
| expr_325 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x569f2c | 163 |
| expr_327 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000119, 8), (const, 0x730, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x569f2c | 164 |
| expr_329 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000149, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x569f2c | 165 |
| expr_331 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x569f2c | 166 |
| expr_333 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000171, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x569f2c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x569f30 | 168 |
| expr_337 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x569f30 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x569f30 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x569f30 | 171 |
| expr_343 | ExprNode | (unique, 0x100001b9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x569f38 | 172 |
| expr_345 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (register, 0x4078, 8) | — | — |
| stmt_346 | StmtNode | store | 0x569f38 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x569f38 | 174 |
| expr_349 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xd6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x569f38 | 175 |
| expr_351 | ExprNode | (ram, 0xca95c0, 4) (unique, 0x22f00, 4), (const, 0xd6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x569f38 | 176 |
| expr_353 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0xd6, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x569f38 | 177 |
| expr_355 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xca95f8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x569f38 | 178 |
| expr_357 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x569f38 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x569f3c | 180 |
| expr_361 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x569f3c | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x569f3c | 182 |
| expr_365 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x569f3c | 183 |
| expr_367 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x569f3c | 184 |
| expr_369 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x569f40 | 185 |
| expr_371 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x1a0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x569f44 | 186 |
| expr_373 | ExprNode | None (ram, 0x569f18, 1), (register, 0x108, 1) | — | — |
| stmt_374 | StmtNode | call | 0x569f4c | 187 |
| expr_375 | ExprNode | None (ram, 0x32a7e0, 8), (unique, 0x100001cd, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x569f4c | 188 |
| expr_377 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xec, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x569f4c | 189 |
| expr_379 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0xec, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x569f4c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xec, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x569f4c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xec, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x569f4c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xec, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x569f4c | 193 |
| expr_387 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0xec, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x569f4c | 194 |
| expr_389 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x569f58 | 195 |
| expr_391 | ExprNode | (ram, 0xca95bc, 1) (const, 0x1, 1) | — | — |
| stmt_392 | StmtNode | call | 0x569f5c | 196 |
| expr_393 | ExprNode | None (ram, 0x32fb50, 8), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x569f5c | 197 |
| expr_395 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1), (const, 0xf3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x569f5c | 198 |
| expr_397 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4), (const, 0xf3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x569f5c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xf3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x569f5c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xf3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x569f5c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x569f5c | 202 |
| expr_405 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0xf3, 4) | — | — |
| stmt_406 | StmtNode | return | 0x569f6c | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x569f6c | 204 |
| expr_409 | ExprNode | (ram, 0xca95bc, 1) (ram, 0xca95bc, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x569f6c | 205 |
| expr_411 | ExprNode | (ram, 0xca95c0, 4) (ram, 0xca95c0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x569f6c | 206 |
| expr_413 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569e20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x569e38 | (register, 0x108, 1) = int_equal((ram, 0xca95bc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xca95bc, 1), (const, 0x1, 1) | inferred |
| 2 | 0x569e3c | if ((register, 0x108, 1)) goto (ram, 0x569e54, 1) |  | (ram, 0x569e54, 1), (register, 0x108, 1) | inferred |
| 3 | 0x569e50 | (ram, 0x32fb50, 8)((const, 0x1, 1)) |  | (ram, 0x32fb50, 8), (const, 0x1, 1) | inferred |
| 4 | 0x569e50 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x569e50 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x38, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x38, 4) | inferred |
| 6 | 0x569e50 | (ram, 0xca95bc, 1) = copy((ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1) | inferred |
| 7 | 0x569e50 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x38, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x38, 4) | inferred |
| 8 | 0x569e50 | (ram, 0xca95c0, 4) = copy((ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4) | inferred |
| 9 | 0x569e50 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x38, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x38, 4) | inferred |
| 10 | 0x569e50 | (ram, 0xcdcaef, 1) = copy((ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1) | inferred |
| 11 | 0x569e58 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 12 | 0x569e58 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 13 | 0x569e58 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 14 | 0x569e58 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 15 | 0x569e58 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x3c, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x3c, 4) | inferred |
| 16 | 0x569e58 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x3c, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x569e58 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x3c, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x3c, 4) | inferred |
| 18 | 0x569e78 | (ram, 0x31cf20, 8)((register, 0x8, 8), (const, 0x42f00000, 4), (const, 0x1, 1)) |  | (ram, 0x31cf20, 8), (register, 0x8, 8), (const, 0x42f00000, 4), (co... | inferred |
| 19 | 0x569e78 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x4e, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x4e, 4) | inferred |
| 20 | 0x569e78 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x4e, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x569e78 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x569e78 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5020, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5020, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x569e78 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5040, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5040, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x569e78 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x4e, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x4e, 4) | inferred |
| 25 | 0x569e7c | (ram, 0x321e10, 8)() |  | (ram, 0x321e10, 8) | inferred |
| 26 | 0x569e7c | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x50, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x50, 4) | inferred |
| 27 | 0x569e7c | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x50, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x50, 4) | inferred |
| 28 | 0x569e7c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x50, 4) | inferred |
| 29 | 0x569e7c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | inferred |
| 30 | 0x569e7c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x50, 4) | inferred |
| 31 | 0x569e7c | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x50, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x50, 4) | inferred |
| 32 | 0x569e88 | (ram, 0xcdcaef, 1) = copy((const, 0x1, 1)) | (ram, 0xcdcaef, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x569e8c | (ram, 0x31b520, 8)() |  | (ram, 0x31b520, 8) | inferred |
| 34 | 0x569e8c | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x58, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x58, 4) | inferred |
| 35 | 0x569e8c | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x58, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x58, 4) | inferred |
| 36 | 0x569e8c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x58, 4) | inferred |
| 37 | 0x569e8c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x58, 4) | inferred |
| 38 | 0x569e8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x58, 4) | inferred |
| 39 | 0x569e8c | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x58, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x58, 4) | inferred |
| 40 | 0x569e90 | (register, 0x4000, 1) = (ram, 0x31d170, 8)() | (register, 0x4000, 1) | (ram, 0x31d170, 8) | inferred |
| 41 | 0x569e90 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x5a, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x5a, 4) | inferred |
| 42 | 0x569e90 | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 43 | 0x569e90 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x5a, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x5a, 4) | inferred |
| 44 | 0x569e90 | (ram, 0xca95c0, 4) = phi((ram, 0xca95c0, 4), (ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | inferred |
| 45 | 0x569e90 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x569e90 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 47 | 0x569e90 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x5a, 4) | inferred |
| 48 | 0x569e90 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 49 | 0x569e90 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x569e90 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 51 | 0x569e90 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x5a, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x5a, 4) | inferred |
| 52 | 0x569e90 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 53 | 0x569e94 | if ((register, 0x4000, 1)) goto (ram, 0x569e90, 1) |  | (ram, 0x569e90, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x569e98 | (ram, 0x32a8c0, 8)() |  | (ram, 0x32a8c0, 8) | inferred |
| 55 | 0x569e98 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x61, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x61, 4) | inferred |
| 56 | 0x569e98 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x61, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x61, 4) | inferred |
| 57 | 0x569e98 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x61, 4) | inferred |
| 58 | 0x569e98 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x61, 4) | inferred |
| 59 | 0x569e98 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x61, 4) | inferred |
| 60 | 0x569e98 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x61, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x61, 4) | inferred |
| 61 | 0x569ea0 | (ram, 0x32bac0, 8)((const, 0x7, 4)) |  | (ram, 0x32bac0, 8), (const, 0x7, 4) | inferred |
| 62 | 0x569ea0 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x66, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x66, 4) | inferred |
| 63 | 0x569ea0 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x66, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x66, 4) | inferred |
| 64 | 0x569ea0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x66, 4) | inferred |
| 65 | 0x569ea0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x66, 4) | inferred |
| 66 | 0x569ea0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x66, 4) | inferred |
| 67 | 0x569ea0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x66, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x66, 4) | inferred |
| 68 | 0x569ea8 | (ram, 0x327ca0, 8)((const, 0x7, 4)) |  | (ram, 0x327ca0, 8), (const, 0x7, 4) | inferred |
| 69 | 0x569ea8 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x6b, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x6b, 4) | inferred |
| 70 | 0x569ea8 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x6b, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x6b, 4) | inferred |
| 71 | 0x569ea8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x6b, 4) | inferred |
| 72 | 0x569ea8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x6b, 4) | inferred |
| 73 | 0x569ea8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6b, 4) | inferred |
| 74 | 0x569ea8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x6b, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x6b, 4) | inferred |
| 75 | 0x569eb0 | (ram, 0x32bac0, 8)((const, 0x15a, 4)) |  | (ram, 0x32bac0, 8), (const, 0x15a, 4) | inferred |
| 76 | 0x569eb0 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x6e, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x569eb0 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x6e, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x6e, 4) | inferred |
| 78 | 0x569eb0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x6e, 4) | inferred |
| 79 | 0x569eb0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x6e, 4) | inferred |
| 80 | 0x569eb0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4) | inferred |
| 81 | 0x569eb0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x6e, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x6e, 4) | inferred |
| 82 | 0x569eb8 | (ram, 0x327ca0, 8)((const, 0x15a, 4)) |  | (ram, 0x327ca0, 8), (const, 0x15a, 4) | inferred |
| 83 | 0x569eb8 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x71, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x71, 4) | inferred |
| 84 | 0x569eb8 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x71, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x71, 4) | inferred |
| 85 | 0x569eb8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x71, 4) | inferred |
| 86 | 0x569eb8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x71, 4) | inferred |
| 87 | 0x569eb8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x71, 4) | inferred |
| 88 | 0x569eb8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x71, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x71, 4) | inferred |
| 89 | 0x569ec0 | (ram, 0x32bac0, 8)((const, 0x14e, 4)) |  | (ram, 0x32bac0, 8), (const, 0x14e, 4) | inferred |
| 90 | 0x569ec0 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x74, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x74, 4) | inferred |
| 91 | 0x569ec0 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x74, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x74, 4) | inferred |
| 92 | 0x569ec0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x74, 4) | inferred |
| 93 | 0x569ec0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x74, 4) | inferred |
| 94 | 0x569ec0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x74, 4) | inferred |
| 95 | 0x569ec0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x74, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x74, 4) | inferred |
| 96 | 0x569ec8 | (ram, 0x327ca0, 8)((const, 0x14e, 4)) |  | (ram, 0x327ca0, 8), (const, 0x14e, 4) | inferred |
| 97 | 0x569ec8 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x77, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x77, 4) | inferred |
| 98 | 0x569ec8 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x77, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x77, 4) | inferred |
| 99 | 0x569ec8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x77, 4) | inferred |
| 100 | 0x569ec8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x77, 4) | inferred |
| 101 | 0x569ec8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x77, 4) | inferred |
| 102 | 0x569ec8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x77, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x77, 4) | inferred |
| 103 | 0x569ed0 | (ram, 0x32bac0, 8)((const, 0x159, 4)) |  | (ram, 0x32bac0, 8), (const, 0x159, 4) | inferred |
| 104 | 0x569ed0 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x7a, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x7a, 4) | inferred |
| 105 | 0x569ed0 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x7a, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x7a, 4) | inferred |
| 106 | 0x569ed0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x7a, 4) | inferred |
| 107 | 0x569ed0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x7a, 4) | inferred |
| 108 | 0x569ed0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7a, 4) | inferred |
| 109 | 0x569ed0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x7a, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x7a, 4) | inferred |
| 110 | 0x569ed8 | (ram, 0x327ca0, 8)((const, 0x159, 4)) |  | (ram, 0x327ca0, 8), (const, 0x159, 4) | inferred |
| 111 | 0x569ed8 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x7d, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x7d, 4) | inferred |
| 112 | 0x569ed8 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x7d, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x7d, 4) | inferred |
| 113 | 0x569ed8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x7d, 4) | inferred |
| 114 | 0x569ed8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x7d, 4) | inferred |
| 115 | 0x569ed8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7d, 4) | inferred |
| 116 | 0x569ed8 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x7d, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x7d, 4) | inferred |
| 117 | 0x569ee0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 118 | 0x569ee0 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x80, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x80, 4) | inferred |
| 119 | 0x569ee0 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x80, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x80, 4) | inferred |
| 120 | 0x569ee0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x80, 4) | inferred |
| 121 | 0x569ee0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x80, 4) | inferred |
| 122 | 0x569ee0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x80, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x80, 4) | inferred |
| 123 | 0x569ee0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x80, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x80, 4) | inferred |
| 124 | 0x569ef4 | (ram, 0x31cd90, 8)((unique, 0x10000181, 8), (const, 0x0, 4), (const, 0xc47a0000, 4)) |  | (ram, 0x31cd90, 8), (unique, 0x10000181, 8), (const, 0x0, 4), (cons... | inferred |
| 125 | 0x569ef4 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0x8c, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0x8c, 4) | inferred |
| 126 | 0x569ef4 | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0x8c, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0x8c, 4) | inferred |
| 127 | 0x569ef4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x8c, 4) | inferred |
| 128 | 0x569ef4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x8c, 4) | inferred |
| 129 | 0x569ef4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8c, 4) | inferred |
| 130 | 0x569ef4 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x8c, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x8c, 4) | inferred |
| 131 | 0x569ef4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x569f00 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x569f04 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 134 | 0x569f14 | (ram, 0xca95c0, 4) = copy((const, 0x0, 4)) | (ram, 0xca95c0, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x569f18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x569f18 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 137 | 0x569f18 | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 138 | 0x569f18 | (ram, 0xca95c0, 4) = phi((ram, 0xca95c0, 4), (ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | inferred |
| 139 | 0x569f18 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 140 | 0x569f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x569f1c | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x569f1c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x730, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000109, 8), (const, 0x730, 8) | inferred |
| 143 | 0x569f1c | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 144 | 0x569f1c | (unique, 0x10000191, 8) = (unique, 0x10000189, 8) + (register, 0x4040, 8) | (unique, 0x10000191, 8) | (unique, 0x10000189, 8), (register, 0x4040, 8) | exact |
| 145 | 0x569f1c | (unique, 0x10000189, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000159, 8) | inferred |
| 146 | 0x569f1c | (unique, 0xc000, 8) = cast((unique, 0x10000191, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8) | inferred |
| 147 | 0x569f20 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x569f20 | if ((unique, 0x31500, 1)) goto (ram, 0x569f3c, 1) |  | (ram, 0x569f3c, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x569f24 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 150 | 0x569f24 | (unique, 0x67600, 8) = int_right((register, 0x4048, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x4048, 8), (const, 0x1f, 8) | inferred |
| 151 | 0x569f24 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 152 | 0x569f24 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 153 | 0x569f24 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 154 | 0x569f28 | (unique, 0x100001a1, 8) = (unique, 0x10000199, 8) + (register, 0x4078, 8) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (register, 0x4078, 8) | exact |
| 155 | 0x569f28 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 156 | 0x569f28 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xc4, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xc4, 4) | inferred |
| 157 | 0x569f28 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xc4, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xc4, 4) | inferred |
| 158 | 0x569f28 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xca95c4, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xca95c4, 8) | inferred |
| 159 | 0x569f28 | (unique, 0x10000199, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000199, 8) | (unique, 0x100000e1, 8) | inferred |
| 160 | 0x569f28 | (unique, 0xe300, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a1, 8) | inferred |
| 161 | 0x569f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x569f2c | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 163 | 0x569f2c | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x730, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000119, 8), (const, 0x730, 8) | inferred |
| 164 | 0x569f2c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000149, 8), (const, 0xc, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000149, 8), (const, 0xc, 8) | inferred |
| 165 | 0x569f2c | (unique, 0x100001b1, 8) = (unique, 0x100001a9, 8) + (register, 0x4040, 8) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8), (register, 0x4040, 8) | exact |
| 166 | 0x569f2c | (unique, 0x100001a9, 8) = cast((unique, 0x10000171, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000171, 8) | inferred |
| 167 | 0x569f2c | (unique, 0xc000, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b1, 8) | inferred |
| 168 | 0x569f30 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 169 | 0x569f30 | (register, 0x4048, 8) = int_zext((unique, 0x100001b9, 4)) | (register, 0x4048, 8) | (unique, 0x100001b9, 4) | inferred |
| 170 | 0x569f30 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 171 | 0x569f30 | (unique, 0x100001b9, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100001b9, 4) | (unique, 0x22f00, 4) | inferred |
| 172 | 0x569f38 | (unique, 0x100001c5, 8) = (unique, 0x100001bd, 8) + (register, 0x4078, 8) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (register, 0x4078, 8) | exact |
| 173 | 0x569f38 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 174 | 0x569f38 | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xd6, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xd6, 4) | inferred |
| 175 | 0x569f38 | (ram, 0xca95c0, 4) = indirect((unique, 0x22f00, 4), (const, 0xd6, 4)) | (ram, 0xca95c0, 4) | (unique, 0x22f00, 4), (const, 0xd6, 4) | inferred |
| 176 | 0x569f38 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xd6, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xd6, 4) | inferred |
| 177 | 0x569f38 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xca95f8, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xca95f8, 8) | inferred |
| 178 | 0x569f38 | (unique, 0x100001bd, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000e9, 8) | inferred |
| 179 | 0x569f38 | (unique, 0xe300, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c5, 8) | inferred |
| 180 | 0x569f3c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 181 | 0x569f3c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 182 | 0x569f3c | (ram, 0xca95bc, 1) = phi((ram, 0xca95bc, 1), (ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (ram, 0xca95bc, 1) | inferred |
| 183 | 0x569f3c | (ram, 0xca95c0, 4) = phi((ram, 0xca95c0, 4), (ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (ram, 0xca95c0, 4) | inferred |
| 184 | 0x569f3c | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 185 | 0x569f40 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1a0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1a0, 8) | inferred |
| 186 | 0x569f44 | if ((register, 0x108, 1)) goto (ram, 0x569f18, 1) |  | (ram, 0x569f18, 1), (register, 0x108, 1) | inferred |
| 187 | 0x569f4c | (ram, 0x32a7e0, 8)((unique, 0x100001cd, 8)) |  | (ram, 0x32a7e0, 8), (unique, 0x100001cd, 8) | inferred |
| 188 | 0x569f4c | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xec, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xec, 4) | inferred |
| 189 | 0x569f4c | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0xec, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0xec, 4) | inferred |
| 190 | 0x569f4c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xec, 4) | inferred |
| 191 | 0x569f4c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xec, 4) | inferred |
| 192 | 0x569f4c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xec, 4) | inferred |
| 193 | 0x569f4c | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xec, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xec, 4) | inferred |
| 194 | 0x569f4c | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 195 | 0x569f58 | (ram, 0xca95bc, 1) = copy((const, 0x1, 1)) | (ram, 0xca95bc, 1) | (const, 0x1, 1) | inferred |
| 196 | 0x569f5c | (ram, 0x32fb50, 8)((const, 0x1, 1)) |  | (ram, 0x32fb50, 8), (const, 0x1, 1) | inferred |
| 197 | 0x569f5c | (ram, 0xca95bc, 1) = indirect((ram, 0xca95bc, 1), (const, 0xf3, 4)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1), (const, 0xf3, 4) | inferred |
| 198 | 0x569f5c | (ram, 0xca95c0, 4) = indirect((ram, 0xca95c0, 4), (const, 0xf3, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4), (const, 0xf3, 4) | inferred |
| 199 | 0x569f5c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xf3, 4) | inferred |
| 200 | 0x569f5c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xf3, 4) | inferred |
| 201 | 0x569f5c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf3, 4) | inferred |
| 202 | 0x569f5c | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xf3, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xf3, 4) | inferred |
| 203 | 0x569f6c | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x569f6c | (ram, 0xca95bc, 1) = copy((ram, 0xca95bc, 1)) | (ram, 0xca95bc, 1) | (ram, 0xca95bc, 1) | inferred |
| 205 | 0x569f6c | (ram, 0xca95c0, 4) = copy((ram, 0xca95c0, 4)) | (ram, 0xca95c0, 4) | (ram, 0xca95c0, 4) | inferred |
| 206 | 0x569f6c | (ram, 0xcdcaef, 1) = copy((ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x569e20\n0x569e3c"]
    BB1["Block 1\n0x569e54\n0x569e8c"]
    BB2["Block 2\n0x569e90\n0x569e94"]
    BB3["Block 3\n0x569e98\n0x569f14"]
    BB4["Block 4\n0x569f18\n0x569f20"]
    BB5["Block 5\n0x569f24\n0x569f38"]
    BB6["Block 6\n0x569f3c\n0x569f44"]
    BB7["Block 7\n0x569f48\n0x569f6c"]
    BB8["Block 8\n0x569e40\n0x569e50"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569e20 | 0x569e3c | 0 | 2 |
| 1 | 0x569e54 | 0x569e8c | 1 | 1 |
| 2 | 0x569e90 | 0x569e94 | 2 | 2 |
| 3 | 0x569e98 | 0x569f14 | 1 | 1 |
| 4 | 0x569f18 | 0x569f20 | 2 | 2 |
| 5 | 0x569f24 | 0x569f38 | 1 | 1 |
| 6 | 0x569f3c | 0x569f44 | 2 | 2 |
| 7 | 0x569f48 | 0x569f6c | 1 | 0 |
| 8 | 0x569e40 | 0x569e50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x569e20\n0x569e3f"]
    BB1["Block 1\n0x569e40\n0x569e53"]
    BB2["Block 2\n0x569e54\n0x569e8f"]
    BB3["Block 3\n0x569e90\n0x569e97"]
    BB4["Block 4\n0x569e98\n0x569f17"]
    BB5["Block 5\n0x569f18\n0x569f23"]
    BB6["Block 6\n0x569f24\n0x569f3b"]
    BB7["Block 7\n0x569f3c\n0x569f47"]
    BB8["Block 8\n0x569f48\n0x569f6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569e20 | 0x569e3f | 8 |
| 1 | 0x569e40 | 0x569e53 | 5 |
| 2 | 0x569e54 | 0x569e8f | 15 |
| 3 | 0x569e90 | 0x569e97 | 2 |
| 4 | 0x569e98 | 0x569f17 | 32 |
| 5 | 0x569f18 | 0x569f23 | 3 |
| 6 | 0x569f24 | 0x569f3b | 6 |
| 7 | 0x569f3c | 0x569f47 | 3 |
| 8 | 0x569f48 | 0x569f6f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fb50, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x31cf20, 8) |
| call_arg | callee: (ram, 0x321e10, 8) |
| call_arg | callee: (ram, 0x31b520, 8) |
| call_arg | callee: (ram, 0x31d170, 8) |
| call_arg | callee: (ram, 0x32a8c0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| call_arg | callee: (ram, 0x32bac0, 8) |
| call_arg | callee: (ram, 0x327ca0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31cd90, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a7e0, 8) |
| call_arg | callee: (ram, 0x32fb50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveEverythingBecauseCutsceneDoesntFitInMemory["RemoveEverythingBecauseCutsceneDoesntFitInMemory"]
    DrasticTidyUpMemory_callee["DrasticTidyUpMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| DrasticTidyUpMemory_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| FindPlayerCoors_callee
    ClearExcitingStuffFromArea_callee["ClearExcitingStuffFromArea"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| ClearExcitingStuffFromArea_callee
    RemoveAllCollision_callee["RemoveAllCollision"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| RemoveAllCollision_callee
    RemoveCurrentZonesModels_callee["RemoveCurrentZonesModels"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| RemoveCurrentZonesModels_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| RemoveLoadedVehicle_callee
    RemoveRadarSections_callee["RemoveRadarSections"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| RemoveRadarSections_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelTxdIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelTxdIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelTxdIsDeletable_callee
    SetModelIsDeletable_callee["SetModelIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelIsDeletable_callee
    SetModelTxdIsDeletable_callee["SetModelTxdIsDeletable"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| SetModelTxdIsDeletable_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| FindPlayerPed_callee
    RemoveWeaponAnims_callee["RemoveWeaponAnims"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| RemoveWeaponAnims_callee
    ClearWeapons_callee["ClearWeapons"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| ClearWeapons_callee
    DrasticTidyUpMemory_callee["DrasticTidyUpMemory"]
    RemoveEverythingBecauseCutsceneDoesntFitInMemory -->|"call"| DrasticTidyUpMemory_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrasticTidyUpMemory` | `CGame` | `0x32fb50` | `0x569e50` | No | Yes | DrasticTidyUpMemory |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x569e58` | No | Yes | FindPlayerCoors |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x31cf20` | `0x569e78` | No | Yes | ClearExcitingStuffFromArea |
| `RemoveAllCollision` | `CColStore` | `0x321e10` | `0x569e7c` | No | Yes | RemoveAllCollision |
| `RemoveCurrentZonesModels` | `CStreaming` | `0x31b520` | `0x569e8c` | No | Yes | RemoveCurrentZonesModels |
| `RemoveLoadedVehicle` | `CStreaming` | `0x31d170` | `0x569e90` | No | Yes | RemoveLoadedVehicle |
| `RemoveRadarSections` | `CRadar` | `0x32a8c0` | `0x569e98` | No | Yes | RemoveRadarSections |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x569ea0` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x569ea8` | No | Yes | SetModelTxdIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x569eb0` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x569eb8` | No | Yes | SetModelTxdIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x569ec0` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x569ec8` | No | Yes | SetModelTxdIsDeletable |
| `SetModelIsDeletable` | `CStreaming` | `0x32bac0` | `0x569ed0` | No | Yes | SetModelIsDeletable |
| `SetModelTxdIsDeletable` | `CStreaming` | `0x327ca0` | `0x569ed8` | No | Yes | SetModelTxdIsDeletable |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x569ee0` | No | Yes | FindPlayerPed |
| `RemoveWeaponAnims` | `CPed` | `0x31cd90` | `0x569ef4` | No | Yes | RemoveWeaponAnims |
| `ClearWeapons` | `CPed` | `0x32a7e0` | `0x569f4c` | No | Yes | ClearWeapons |
| `DrasticTidyUpMemory` | `CGame` | `0x32fb50` | `0x569f5c` | No | Yes | DrasticTidyUpMemory |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876048` | — | — | INDIRECTION | No | Yes |
| `0x8c5f40` | — | — | DATA | No | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

