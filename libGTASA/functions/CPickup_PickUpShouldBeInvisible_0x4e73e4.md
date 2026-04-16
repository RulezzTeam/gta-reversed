# Function: `PickUpShouldBeInvisible`

> **Qualified Name:** `CPickup::PickUpShouldBeInvisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e73e4` |
| **Signature** | `bool PickUpShouldBeInvisible(CPickup * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickup` |
| **Class** | `CPickup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x4e73e4` .. `0x4e75f3` |

## Function Metadata

**Comment:**

pickups.cpp:2083
DWARF DIE: 5c2ea5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool PickUpShouldBeInvisible(CPickup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e73e4
 * Qualified namespace: CPickup
 * Class / struct (namespace): CPickup
 * Signature: bool PickUpShouldBeInvisible(CPickup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FrenzyOnGoing @ 0x31efe0 | CDarkel
 * CALLEE: KillFrenzy @ 0x319d80 | CLocalisation
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GermanGame @ 0x32ab80 | CLocalisation
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: CanBeUsedFor2Player @ 0x32f4e0 | CWeapon
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ushort | ushort
 * TYPE: CPickup * | CPickup
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:2083
   DWARF DIE: 5c2ea5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool PickUpShouldBeInvisible(CPickup * this) */

bool __thiscall CPickup::PickUpShouldBeInvisible(CPickup *this)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  Bool8 BVar4;
  bool bVar5;
  bool8 bVar6;
  uint uVar7;
  CPlayerPed *pCVar8;
  CBaseModelInfo *pCVar9;
  float fVar10;
  float fVar11;
  
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if (CCutsceneMgr::ms_running) {
    return true;
  }
  if (this->MI == MI_PICKUP_KILLFRENZY) {
    BVar4 = CTheScripts::IsPlayerOnAMission();
    if (BVar4 != '\0') {
      return true;
    }
    bVar5 = CDarkel::FrenzyOnGoing();
    if (bVar5) {
      return true;
    }
    bVar6 = CLocalisation::KillFrenzy();
    if (bVar6 == '\0') {
      return true;
    }
  }
  if ((this->Type == '\x15') && (pCVar8 = FindPlayerPed(1), pCVar8 != (CPlayerPed *)0x0)) {
    return true;
  }
  if ((this->MI == MI_PICKUP_2P_KILLFRENZY) && (bVar6 = CLocalisation::GermanGame(), bVar6 != '\0'))
  {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar3 = (float)(int)this->CoorsX * 0.125;
    fVar10 = (float)(int)this->CoorsY * 0.125;
    fVar2 = fVar3 + -1479.0;
    fVar11 = fVar10 + 1658.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(fVar11 * fVar11 + fVar2 * fVar2) < 10.0) {
      return true;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar10 = fVar10 + -1208.0;
    fVar3 = fVar3 + -2511.0;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(fVar10 * fVar10 + fVar3 * fVar3) < 10.0) {
      return true;
    }
  }
  if (((TheCamera.m_WideScreenOn != false) && (this->Type != '\x10')) && (this->MI != 0x16e)) {
    return true;
  }
  bVar5 = CGameLogic::IsCoopGameGoingOn();
  if (!bVar5) {
    return false;
  }
                    /* Begin: lexical_block_6
                       Unresolved local var: eWeaponType weaponType@[???]
                       Begin: inline eWeaponType WeaponForModel(Int32 MI)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
  uVar1 = this->MI;
  if (MI_PICKUP_BODYARMOUR == uVar1) {
LAB_004e7558:
    bVar5 = CWeapon::CanBeUsedFor2Player(WEAPONTYPE_ARMOUR);
    if (bVar5) {
      return false;
    }
  }
  else {
    if (MI_PICKUP_HEALTH != uVar1) {
      if (MI_PICKUP_ADRENALINE == uVar1) goto LAB_004e7558;
      if (uVar1 != 0x172) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        pCVar9 = CModelInfo::ms_modelInfoPtrs[uVar1];
        uVar7 = (*pCVar9->_vptr_CBaseModelInfo[5])(pCVar9);
        if ((uVar7 & 0xff) != 4) {
          bVar5 = CWeapon::CanBeUsedFor2Player(WEAPONTYPE_UNARMED);
          if (!bVar5) {
            return true;
          }
          return false;
        }
        bVar5 = CWeapon::CanBeUsedFor2Player(pCVar9[1].m_hashKey);
        if (bVar5) {
          return false;
        }
        return true;
      }
    }
    bVar5 = CWeapon::CanBeUsedFor2Player(WEAPONTYPE_LAST_WEAPONTYPE);
    if (bVar5) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7400` | **CBRANCH** | `` | `(ram, 0x4e7418, 1), (ram, 0xca8925, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e7404` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4e7408` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 9 | `0x4e7408` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 10 | `0x4e7408` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 11 | `0x4e7408` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 12 | `0x4e7408` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 13 | `0x4e7408` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 14 | `0x4e7408` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 15 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 18 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 19 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 20 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 21 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 22 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 23 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 24 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 26 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 27 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 28 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 29 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 30 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 31 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 32 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 35 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 36 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 37 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 38 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 39 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 40 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 41 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 44 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 45 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 46 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 47 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 48 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 49 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 50 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 53 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 54 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 55 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 56 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 57 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 58 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 59 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 62 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 63 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 64 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 65 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 66 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 67 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 68 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 70 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 71 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 72 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 73 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 74 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 75 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 76 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 77 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 80 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 81 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 82 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 83 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 84 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 85 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 86 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 88 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 89 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 90 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 91 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 92 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 93 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 94 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 95 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 98 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 99 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 100 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 101 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 102 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 103 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 104 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 105 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 106 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 107 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 108 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 109 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 110 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 111 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 112 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 113 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 116 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 117 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 118 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 119 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 120 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 121 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 122 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 125 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 126 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 127 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 128 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 129 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 130 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 131 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 132 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 134 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 135 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 136 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 137 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 138 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 139 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 140 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 141 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 143 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 144 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 145 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 146 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 147 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 148 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 149 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x4e7414` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x4e7414` | **COPY** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2)` | Direct copy/assignment of a value |
| 152 | `0x4e7414` | **COPY** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2)` | Direct copy/assignment of a value |
| 153 | `0x4e7414` | **COPY** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2)` | Direct copy/assignment of a value |
| 154 | `0x4e7414` | **COPY** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2)` | Direct copy/assignment of a value |
| 155 | `0x4e7414` | **COPY** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2)` | Direct copy/assignment of a value |
| 156 | `0x4e7414` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 157 | `0x4e7414` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 158 | `0x4e7414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 159 | `0x4e741c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 160 | `0x4e741c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4e7428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0x986230, 2)` | Integer equality comparison (==) |
| 162 | `0x4e742c` | **CBRANCH** | `` | `(ram, 0x4e7450, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4e7430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 164 | `0x4e7430` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e7430` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4e7430` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e7430` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e7430` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e7430` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e7430` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e7438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x4e7438` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4e743c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31efe0, 8)` | Direct function call |
| 174 | `0x4e743c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4e743c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4e743c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4e743c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4e743c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4e743c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4e743c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e7440` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4e7444` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319d80, 8)` | Direct function call |
| 183 | `0x4e7444` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e7444` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4e7444` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4e7444` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4e7444` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4e7444` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e7444` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4e744c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 191 | `0x4e744c` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x4e7450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4e7450` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4e7450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4e7454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 202 | `0x4e7458` | **CBRANCH** | `` | `(ram, 0x4e746c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4e7464` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x1, 4)` | Direct function call |
| 204 | `0x4e7464` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4e7464` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4e7464` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4e7464` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4e7464` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4e7464` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4e7464` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4e7468` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x4e7468` | **CBRANCH** | `` | `(ram, 0x4e7408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4e746c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4e7470` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x4e7470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4e747c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0x986240, 2)` | Integer equality comparison (==) |
| 223 | `0x4e7480` | **CBRANCH** | `` | `(ram, 0x4e7510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4e7484` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ab80, 8)` | Direct function call |
| 225 | `0x4e7484` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4e7484` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4e7484` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4e7484` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4e7484` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4e7484` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4e7484` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4e748c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 233 | `0x4e748c` | **CBRANCH** | `` | `(ram, 0x4e7510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x4e7490` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 235 | `0x4e7490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4e7494` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 237 | `0x4e7494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4e74b4` | **INT2FLOAT** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000063, 4)` | P-code operation |
| 239 | `0x4e74b4` | **INT_SEXT** | `(unique, 0x10000063, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x4e74b8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x100000bd, 4)` | P-code operation |
| 241 | `0x4e74b8` | **INT_SEXT** | `(unique, 0x100000bd, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x4e74bc` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000a7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 243 | `0x4e74c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 244 | `0x4e74c4` | **FLOAT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000f5, 4), (const, 0xc4b8e000, 4)` | Floating-point addition |
| 245 | `0x4e74c8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x44cf4000, 4)` | Floating-point addition |
| 246 | `0x4e74cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 247 | `0x4e74d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| 248 | `0x4e74d0` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x4e74d4` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(unique, 0x100000af, 4)` | Floating-point square root |
| 250 | `0x4e74dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 251 | `0x4e74e0` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4e74f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc4970000, 4)` | Floating-point addition |
| 253 | `0x4e74f8` | **FLOAT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4), (const, 0xc51cf000, 4)` | Floating-point addition |
| 254 | `0x4e74fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 255 | `0x4e7500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000f9, 4)` | Floating-point multiplication |
| 256 | `0x4e7500` | **FLOAT_ADD** | `(unique, 0x100000fd, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 257 | `0x4e7504` | **FLOAT_SQRT** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4)` | Floating-point square root |
| 258 | `0x4e7508` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000101, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 259 | `0x4e750c` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 260 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4e7510` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4e751c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x4e751c` | **CBRANCH** | `` | `(ram, 0x4e7538, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4e7520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x4e7520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4e7524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 272 | `0x4e7528` | **CBRANCH** | `` | `(ram, 0x4e7538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x4e752c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x4e752c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e7530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x16e, 2)` | Integer inequality comparison (!=) |
| 276 | `0x4e7534` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x4e7538` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 278 | `0x4e7538` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e7538` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e7538` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e7538` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4e7538` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4e7538` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4e7538` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4e753c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 286 | `0x4e753c` | **CBRANCH** | `` | `(ram, 0x4e7588, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4e7544` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 288 | `0x4e7544` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x4e7544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4e7550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986226, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 291 | `0x4e7554` | **CBRANCH** | `` | `(ram, 0x4e7568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4e755c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f4e0, 8), (const, 0x30, 4)` | Direct function call |
| 293 | `0x4e755c` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4e755c` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e755c` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4e755c` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e755c` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e755c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e755c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e7560` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 301 | `0x4e7574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x98622a, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 302 | `0x4e7578` | **CBRANCH** | `` | `(ram, 0x4e7590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 303 | `0x4e7580` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f4e0, 8), (const, 0x2f, 4)` | Direct function call |
| 304 | `0x4e7580` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4e7580` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4e7580` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4e7580` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4e7580` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4e7580` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4e7580` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4e7584` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 312 | `0x4e759c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x986224, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 313 | `0x4e75a0` | **CBRANCH** | `` | `(ram, 0x4e7558, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4e75a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x172, 2)` | Integer inequality comparison (!=) |
| 315 | `0x4e75a8` | **CBRANCH** | `` | `(ram, 0x4e757c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x4e75b4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 317 | `0x4e75b4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4e75b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x4e75b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 320 | `0x4e75b8` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4e75c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x4e75c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x4e75c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 324 | `0x4e75c4` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e75c4` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e75c4` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4e75c4` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4e75c4` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4e75c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4e75c4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4e75c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 332 | `0x4e75cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 333 | `0x4e75d0` | **CBRANCH** | `` | `(ram, 0x4e75e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x4e75d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x4e75d4` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4e75d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4e75d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f4e0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 338 | `0x4e75d8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4e75d8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4e75d8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4e75d8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4e75d8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4e75d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4e75d8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4e75dc` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 346 | `0x4e75e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f4e0, 8), (const, 0x0, 4)` | Direct function call |
| 347 | `0x4e75e8` | **INDIRECT** | `(ram, 0x986224, 2)` | `(ram, 0x986224, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4e75e8` | **INDIRECT** | `(ram, 0x986226, 2)` | `(ram, 0x986226, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4e75e8` | **INDIRECT** | `(ram, 0x98622a, 2)` | `(ram, 0x98622a, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4e75e8` | **INDIRECT** | `(ram, 0x986230, 2)` | `(ram, 0x986230, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4e75e8` | **INDIRECT** | `(ram, 0x986240, 2)` | `(ram, 0x986240, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4e75e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4e75e8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4e75ec` | **CBRANCH** | `` | `(ram, 0x4e7404, 1), (unique, 0x100001dd, 1)` | Conditional branch based on boolean condition |
| 355 | `0x4e75ec` | **BOOL_NEGATE** | `(unique, 0x100001dd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (unique, 0x100000f5, 4) | ? | — | 186 | 256 | 70 |
| fVar3 | (unique, 0x100000f9, 4) | ? | — | 256 | 266 | 10 |
| BVar4 | (register, 0x4000, 1) | ? | — | 66 | 69 | 3 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 333 | 411 | 78 |
| fVar2 | (unique, 0x100000ab, 4) | ? | — | 196 | 211 | 15 |
| this | (register, 0x4000, 8) | ? | — | 1856 | 1863 | 7 |
| fVar11 | (register, 0x5060, 4) | ? | — | 201 | 206 | 5 |
| pCVar9 | (register, 0x4098, 8) | ? | — | 424 | 1867 | 1443 |
| fVar10 | (register, 0x5040, 4) | ? | — | 251 | 261 | 10 |
| fVar10 | (register, 0x5040, 4) | ? | — | 191 | 251 | 60 |
| uVar7 | (register, 0x4000, 4) | ? | — | 432 | 433 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 102 | 103 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 72 | 77 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 325 | 328 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 461 | 2190 | 1729 |
| bVar5 | (register, 0x4000, 1) | ? | — | 451 | 456 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 384 | 389 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 355 | 360 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 79 | 82 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPickup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar6 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 20 | Edges: 58

## Decompiler AST

Nodes: 753 | Edges: 752

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e73e4 | — |
| block_1 | BlockNode | B1 | 0x4e7404 | — |
| block_2 | BlockNode | B2 | 0x4e7418 | — |
| block_3 | BlockNode | B3 | 0x4e7430 | — |
| block_4 | BlockNode | B4 | 0x4e7404 | — |
| block_5 | BlockNode | B5 | 0x4e743c | — |
| block_6 | BlockNode | B6 | 0x4e7404 | — |
| block_7 | BlockNode | B7 | 0x4e7444 | — |
| block_8 | BlockNode | B8 | 0x4e7404 | — |
| block_9 | BlockNode | B9 | 0x4e7450 | — |
| block_10 | BlockNode | B10 | 0x4e745c | — |
| block_11 | BlockNode | B11 | 0x4e7408 | — |
| block_12 | BlockNode | B12 | 0x4e746c | — |
| block_13 | BlockNode | B13 | 0x4e7484 | — |
| block_14 | BlockNode | B14 | 0x4e7490 | — |
| block_15 | BlockNode | B15 | 0x4e7404 | — |
| block_16 | BlockNode | B16 | 0x4e74e4 | — |
| block_17 | BlockNode | B17 | 0x4e7404 | — |
| block_18 | BlockNode | B18 | 0x4e7510 | — |
| block_19 | BlockNode | B19 | 0x4e7520 | — |
| block_20 | BlockNode | B20 | 0x4e752c | — |
| block_21 | BlockNode | B21 | 0x4e7404 | — |
| block_22 | BlockNode | B22 | 0x4e7538 | — |
| block_23 | BlockNode | B23 | 0x4e7408 | — |
| block_24 | BlockNode | B24 | 0x4e7540 | — |
| block_25 | BlockNode | B25 | 0x4e7568 | — |
| block_26 | BlockNode | B26 | 0x4e7590 | — |
| block_27 | BlockNode | B27 | 0x4e75a4 | — |
| block_28 | BlockNode | B28 | 0x4e75ac | — |
| block_29 | BlockNode | B29 | 0x4e75e4 | — |
| block_30 | BlockNode | B30 | 0x4e7408 | — |
| block_31 | BlockNode | B31 | 0x4e7404 | — |
| block_32 | BlockNode | B32 | 0x4e75d4 | — |
| block_33 | BlockNode | B33 | 0x4e7404 | — |
| block_34 | BlockNode | B34 | 0x4e7408 | — |
| block_35 | BlockNode | B35 | 0x4e757c | — |
| block_36 | BlockNode | B36 | 0x4e7408 | — |
| block_37 | BlockNode | B37 | 0x4e7558 | — |
| block_38 | BlockNode | B38 | 0x4e7408 | — |
| block_39 | BlockNode | B39 | 0x4e7404 | — |
| stmt_0 | StmtNode | branch | 0x4e7400 | 0 |
| expr_1 | ExprNode | None (ram, 0x4e7418, 1), (ram, 0xca8925, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e7404 | 1 |
| expr_3 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e7404 | 2 |
| expr_5 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e7404 | 3 |
| expr_7 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e7404 | 4 |
| expr_9 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (ram, 0x986230, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e7404 | 5 |
| expr_11 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (ram, 0x986240, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e7404 | 6 |
| expr_13 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e7404 | 7 |
| expr_15 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e7408 | 8 |
| expr_17 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e7408 | 9 |
| expr_19 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e7408 | 10 |
| expr_21 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e7408 | 11 |
| expr_23 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e7408 | 12 |
| expr_25 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e7408 | 13 |
| expr_27 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e7408 | 14 |
| expr_29 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_30 | StmtNode | return | 0x4e7414 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e7414 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e7414 | 17 |
| expr_35 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e7414 | 18 |
| expr_37 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e7414 | 19 |
| expr_39 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e7414 | 20 |
| expr_41 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e7414 | 21 |
| expr_43 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e7414 | 22 |
| expr_45 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e7414 | 23 |
| expr_47 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e7414 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e7414 | 25 |
| expr_51 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e7414 | 26 |
| expr_53 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e7414 | 27 |
| expr_55 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e7414 | 28 |
| expr_57 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e7414 | 29 |
| expr_59 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e7414 | 30 |
| expr_61 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e7414 | 31 |
| expr_63 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_64 | StmtNode | return | 0x4e7414 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e7414 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e7414 | 34 |
| expr_69 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e7414 | 35 |
| expr_71 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e7414 | 36 |
| expr_73 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e7414 | 37 |
| expr_75 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e7414 | 38 |
| expr_77 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e7414 | 39 |
| expr_79 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e7414 | 40 |
| expr_81 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_82 | StmtNode | return | 0x4e7414 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e7414 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e7414 | 43 |
| expr_87 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e7414 | 44 |
| expr_89 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e7414 | 45 |
| expr_91 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e7414 | 46 |
| expr_93 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e7414 | 47 |
| expr_95 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e7414 | 48 |
| expr_97 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e7414 | 49 |
| expr_99 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_100 | StmtNode | return | 0x4e7414 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e7414 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e7414 | 52 |
| expr_105 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e7414 | 53 |
| expr_107 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e7414 | 54 |
| expr_109 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e7414 | 55 |
| expr_111 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e7414 | 56 |
| expr_113 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e7414 | 57 |
| expr_115 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e7414 | 58 |
| expr_117 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_118 | StmtNode | return | 0x4e7414 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e7414 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e7414 | 61 |
| expr_123 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e7414 | 62 |
| expr_125 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e7414 | 63 |
| expr_127 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e7414 | 64 |
| expr_129 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e7414 | 65 |
| expr_131 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e7414 | 66 |
| expr_133 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e7414 | 67 |
| expr_135 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_136 | StmtNode | return | 0x4e7414 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e7414 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e7414 | 70 |
| expr_141 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e7414 | 71 |
| expr_143 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e7414 | 72 |
| expr_145 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e7414 | 73 |
| expr_147 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e7414 | 74 |
| expr_149 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e7414 | 75 |
| expr_151 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e7414 | 76 |
| expr_153 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_154 | StmtNode | return | 0x4e7414 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e7414 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e7414 | 79 |
| expr_159 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e7414 | 80 |
| expr_161 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e7414 | 81 |
| expr_163 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e7414 | 82 |
| expr_165 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e7414 | 83 |
| expr_167 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e7414 | 84 |
| expr_169 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e7414 | 85 |
| expr_171 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_172 | StmtNode | return | 0x4e7414 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e7414 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e7414 | 88 |
| expr_177 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e7414 | 89 |
| expr_179 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e7414 | 90 |
| expr_181 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e7414 | 91 |
| expr_183 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e7414 | 92 |
| expr_185 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e7414 | 93 |
| expr_187 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e7414 | 94 |
| expr_189 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_190 | StmtNode | return | 0x4e7414 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e7414 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e7414 | 97 |
| expr_195 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e7414 | 98 |
| expr_197 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e7414 | 99 |
| expr_199 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e7414 | 100 |
| expr_201 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e7414 | 101 |
| expr_203 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e7414 | 102 |
| expr_205 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e7414 | 103 |
| expr_207 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_208 | StmtNode | return | 0x4e7414 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e7414 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e7414 | 106 |
| expr_213 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e7414 | 107 |
| expr_215 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e7414 | 108 |
| expr_217 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e7414 | 109 |
| expr_219 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e7414 | 110 |
| expr_221 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e7414 | 111 |
| expr_223 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e7414 | 112 |
| expr_225 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_226 | StmtNode | return | 0x4e7414 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e7414 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e7414 | 115 |
| expr_231 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e7414 | 116 |
| expr_233 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e7414 | 117 |
| expr_235 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e7414 | 118 |
| expr_237 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e7414 | 119 |
| expr_239 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e7414 | 120 |
| expr_241 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e7414 | 121 |
| expr_243 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_244 | StmtNode | return | 0x4e7414 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e7414 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e7414 | 124 |
| expr_249 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e7414 | 125 |
| expr_251 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e7414 | 126 |
| expr_253 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e7414 | 127 |
| expr_255 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e7414 | 128 |
| expr_257 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e7414 | 129 |
| expr_259 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e7414 | 130 |
| expr_261 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_262 | StmtNode | return | 0x4e7414 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e7414 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e7414 | 133 |
| expr_267 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e7414 | 134 |
| expr_269 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e7414 | 135 |
| expr_271 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e7414 | 136 |
| expr_273 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e7414 | 137 |
| expr_275 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e7414 | 138 |
| expr_277 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e7414 | 139 |
| expr_279 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_280 | StmtNode | return | 0x4e7414 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e7414 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e7414 | 142 |
| expr_285 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e7414 | 143 |
| expr_287 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e7414 | 144 |
| expr_289 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e7414 | 145 |
| expr_291 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e7414 | 146 |
| expr_293 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e7414 | 147 |
| expr_295 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e7414 | 148 |
| expr_297 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_298 | StmtNode | return | 0x4e7414 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e7414 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e7414 | 151 |
| expr_303 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e7414 | 152 |
| expr_305 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e7414 | 153 |
| expr_307 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e7414 | 154 |
| expr_309 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e7414 | 155 |
| expr_311 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e7414 | 156 |
| expr_313 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e7414 | 157 |
| expr_315 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_316 | StmtNode | return | 0x4e7414 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | load | 0x4e741c | 159 |
| expr_319 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e741c | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e7428 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0x986230, 2) | — | — |
| stmt_324 | StmtNode | branch | 0x4e742c | 162 |
| expr_325 | ExprNode | None (ram, 0x4e7450, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | call | 0x4e7430 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e7430 | 164 |
| expr_329 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x42, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e7430 | 165 |
| expr_331 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x42, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e7430 | 166 |
| expr_333 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x42, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e7430 | 167 |
| expr_335 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x42, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e7430 | 168 |
| expr_337 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (const, 0x42, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e7430 | 169 |
| expr_339 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x42, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e7430 | 170 |
| expr_341 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x42, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e7438 | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x4e7438 | 172 |
| expr_345 | ExprNode | None (ram, 0x4e7404, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | call | 0x4e743c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 1) (ram, 0x31efe0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e743c | 174 |
| expr_349 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x48, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e743c | 175 |
| expr_351 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x48, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e743c | 176 |
| expr_353 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x48, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e743c | 177 |
| expr_355 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x48, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e743c | 178 |
| expr_357 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (const, 0x48, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e743c | 179 |
| expr_359 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x48, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e743c | 180 |
| expr_361 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x48, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x4e7440 | 181 |
| expr_363 | ExprNode | None (ram, 0x4e7404, 1), (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | call | 0x4e7444 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x319d80, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e7444 | 183 |
| expr_367 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x4f, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e7444 | 184 |
| expr_369 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x4f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e7444 | 185 |
| expr_371 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x4f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e7444 | 186 |
| expr_373 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x4f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e7444 | 187 |
| expr_375 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (const, 0x4f, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e7444 | 188 |
| expr_377 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e7444 | 189 |
| expr_379 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x4f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e744c | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x4e744c | 191 |
| expr_383 | ExprNode | None (ram, 0x4e7404, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | load | 0x4e7450 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e7450 | 193 |
| expr_387 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e7450 | 194 |
| expr_389 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e7450 | 195 |
| expr_391 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e7450 | 196 |
| expr_393 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (ram, 0x986230, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e7450 | 197 |
| expr_395 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (ram, 0x986240, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e7450 | 198 |
| expr_397 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e7450 | 199 |
| expr_399 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e7450 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e7454 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x15, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x4e7458 | 202 |
| expr_405 | ExprNode | None (ram, 0x4e746c, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | call | 0x4e7464 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e7464 | 204 |
| expr_409 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x66, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e7464 | 205 |
| expr_411 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x66, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e7464 | 206 |
| expr_413 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x66, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e7464 | 207 |
| expr_415 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x66, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e7464 | 208 |
| expr_417 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (const, 0x66, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e7464 | 209 |
| expr_419 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x66, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e7464 | 210 |
| expr_421 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x66, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e7468 | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x4e7468 | 212 |
| expr_425 | ExprNode | None (ram, 0x4e7408, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e746c | 213 |
| expr_427 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (ram, 0x986224, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e746c | 214 |
| expr_429 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (ram, 0x986226, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e746c | 215 |
| expr_431 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (ram, 0x98622a, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e746c | 216 |
| expr_433 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (ram, 0x986230, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e746c | 217 |
| expr_435 | ExprNode | (ram, 0x986240, 2) (ram, 0x986240, 2), (ram, 0x986240, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e746c | 218 |
| expr_437 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e746c | 219 |
| expr_439 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_440 | StmtNode | load | 0x4e7470 | 220 |
| expr_441 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e7470 | 221 |
| expr_443 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e747c | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0x986240, 2) | — | — |
| stmt_446 | StmtNode | branch | 0x4e7480 | 223 |
| expr_447 | ExprNode | None (ram, 0x4e7510, 1), (register, 0x108, 1) | — | — |
| stmt_448 | StmtNode | call | 0x4e7484 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 1) (ram, 0x32ab80, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e7484 | 225 |
| expr_451 | ExprNode | (ram, 0x986224, 2) (ram, 0x986224, 2), (const, 0x7e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e7484 | 226 |
| expr_453 | ExprNode | (ram, 0x986226, 2) (ram, 0x986226, 2), (const, 0x7e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e7484 | 227 |
| expr_455 | ExprNode | (ram, 0x98622a, 2) (ram, 0x98622a, 2), (const, 0x7e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e7484 | 228 |
| expr_457 | ExprNode | (ram, 0x986230, 2) (ram, 0x986230, 2), (const, 0x7e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e7484 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e7400 | if ((ram, 0xca8925, 1)) goto (ram, 0x4e7418, 1) |  | (ram, 0x4e7418, 1), (ram, 0xca8925, 1) | inferred |
| 1 | 0x4e7404 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 2 | 0x4e7404 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 3 | 0x4e7404 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 4 | 0x4e7404 | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 5 | 0x4e7404 | (ram, 0x986240, 2) = phi((ram, 0x986240, 2), (ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (ram, 0x986240, 2) | inferred |
| 6 | 0x4e7404 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 7 | 0x4e7404 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 8 | 0x4e7408 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 9 | 0x4e7408 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 10 | 0x4e7408 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 11 | 0x4e7408 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 12 | 0x4e7408 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 13 | 0x4e7408 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 14 | 0x4e7408 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 15 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 18 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 19 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 20 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 21 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 22 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 23 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 24 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 26 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 27 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 28 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 29 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 30 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 31 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 32 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 35 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 36 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 37 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 38 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 39 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 40 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 41 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 44 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 45 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 46 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 47 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 48 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 49 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 50 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 53 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 54 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 55 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 56 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 57 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 58 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 59 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 62 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 63 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 64 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 65 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 66 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 67 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 68 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 70 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 71 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 72 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 73 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 74 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 75 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 76 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 77 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 80 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 81 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 82 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 83 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 84 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 85 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 86 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 88 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 89 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 90 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 91 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 92 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 93 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 94 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 95 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 98 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 99 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 100 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 101 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 102 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 103 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 104 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 105 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 106 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 107 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 108 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 109 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 110 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 111 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 112 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 113 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 116 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 117 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 118 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 119 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 120 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 121 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 122 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 125 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 126 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 127 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 128 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 129 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 130 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 131 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 132 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 134 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 135 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 136 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 137 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 138 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 139 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 140 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 141 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 143 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 144 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 145 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 146 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 147 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 148 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 149 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 150 | 0x4e7414 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x4e7414 | (ram, 0x986224, 2) = copy((ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2) | inferred |
| 152 | 0x4e7414 | (ram, 0x986226, 2) = copy((ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2) | inferred |
| 153 | 0x4e7414 | (ram, 0x98622a, 2) = copy((ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2) | inferred |
| 154 | 0x4e7414 | (ram, 0x986230, 2) = copy((ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2) | inferred |
| 155 | 0x4e7414 | (ram, 0x986240, 2) = copy((ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2) | inferred |
| 156 | 0x4e7414 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 157 | 0x4e7414 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 158 | 0x4e7414 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 159 | 0x4e741c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 160 | 0x4e741c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 161 | 0x4e7428 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0x986230, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0x986230, 2) | inferred |
| 162 | 0x4e742c | if ((register, 0x108, 1)) goto (ram, 0x4e7450, 1) |  | (ram, 0x4e7450, 1), (register, 0x108, 1) | inferred |
| 163 | 0x4e7430 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 164 | 0x4e7430 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x42, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x42, 4) | inferred |
| 165 | 0x4e7430 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x42, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x42, 4) | inferred |
| 166 | 0x4e7430 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x42, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x42, 4) | inferred |
| 167 | 0x4e7430 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x42, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x42, 4) | inferred |
| 168 | 0x4e7430 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x42, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x42, 4) | inferred |
| 169 | 0x4e7430 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x42, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x42, 4) | inferred |
| 170 | 0x4e7430 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x42, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x42, 4) | inferred |
| 171 | 0x4e7438 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 172 | 0x4e7438 | if ((unique, 0x31300, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x4e743c | (register, 0x4000, 1) = (ram, 0x31efe0, 8)() | (register, 0x4000, 1) | (ram, 0x31efe0, 8) | inferred |
| 174 | 0x4e743c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x48, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x48, 4) | inferred |
| 175 | 0x4e743c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x48, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x48, 4) | inferred |
| 176 | 0x4e743c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x48, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x48, 4) | inferred |
| 177 | 0x4e743c | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x48, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x48, 4) | inferred |
| 178 | 0x4e743c | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x48, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x48, 4) | inferred |
| 179 | 0x4e743c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x48, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x48, 4) | inferred |
| 180 | 0x4e743c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x48, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x48, 4) | inferred |
| 181 | 0x4e7440 | if ((register, 0x4000, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x4000, 1) | inferred |
| 182 | 0x4e7444 | (register, 0x4000, 1) = (ram, 0x319d80, 8)() | (register, 0x4000, 1) | (ram, 0x319d80, 8) | inferred |
| 183 | 0x4e7444 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x4f, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x4f, 4) | inferred |
| 184 | 0x4e7444 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x4f, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x4f, 4) | inferred |
| 185 | 0x4e7444 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x4f, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x4f, 4) | inferred |
| 186 | 0x4e7444 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x4f, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x4f, 4) | inferred |
| 187 | 0x4e7444 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x4f, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x4f, 4) | inferred |
| 188 | 0x4e7444 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4f, 4) | inferred |
| 189 | 0x4e7444 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x4f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x4f, 4) | inferred |
| 190 | 0x4e744c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 191 | 0x4e744c | if ((unique, 0x31500, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x4e7450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x4e7450 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 194 | 0x4e7450 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 195 | 0x4e7450 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 196 | 0x4e7450 | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 197 | 0x4e7450 | (ram, 0x986240, 2) = phi((ram, 0x986240, 2), (ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (ram, 0x986240, 2) | inferred |
| 198 | 0x4e7450 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 199 | 0x4e7450 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 200 | 0x4e7450 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x4e7454 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x15, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x15, 1) | inferred |
| 202 | 0x4e7458 | if ((register, 0x108, 1)) goto (ram, 0x4e746c, 1) |  | (ram, 0x4e746c, 1), (register, 0x108, 1) | inferred |
| 203 | 0x4e7464 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x1, 4) | inferred |
| 204 | 0x4e7464 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x66, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x66, 4) | inferred |
| 205 | 0x4e7464 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x66, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x66, 4) | inferred |
| 206 | 0x4e7464 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x66, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x66, 4) | inferred |
| 207 | 0x4e7464 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x66, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x66, 4) | inferred |
| 208 | 0x4e7464 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x66, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x66, 4) | inferred |
| 209 | 0x4e7464 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x66, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x66, 4) | inferred |
| 210 | 0x4e7464 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x66, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x66, 4) | inferred |
| 211 | 0x4e7468 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4e7468 | if ((unique, 0x31400, 1)) goto (ram, 0x4e7408, 1) |  | (ram, 0x4e7408, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x4e746c | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 214 | 0x4e746c | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 215 | 0x4e746c | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 216 | 0x4e746c | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 217 | 0x4e746c | (ram, 0x986240, 2) = phi((ram, 0x986240, 2), (ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (ram, 0x986240, 2) | inferred |
| 218 | 0x4e746c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 219 | 0x4e746c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 220 | 0x4e7470 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x4e7470 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 222 | 0x4e747c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0x986240, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0x986240, 2) | inferred |
| 223 | 0x4e7480 | if ((register, 0x108, 1)) goto (ram, 0x4e7510, 1) |  | (ram, 0x4e7510, 1), (register, 0x108, 1) | inferred |
| 224 | 0x4e7484 | (register, 0x4000, 1) = (ram, 0x32ab80, 8)() | (register, 0x4000, 1) | (ram, 0x32ab80, 8) | inferred |
| 225 | 0x4e7484 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x7e, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x7e, 4) | inferred |
| 226 | 0x4e7484 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x7e, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x7e, 4) | inferred |
| 227 | 0x4e7484 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x7e, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x7e, 4) | inferred |
| 228 | 0x4e7484 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x7e, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x7e, 4) | inferred |
| 229 | 0x4e7484 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x7e, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x7e, 4) | inferred |
| 230 | 0x4e7484 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x7e, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x7e, 4) | inferred |
| 231 | 0x4e7484 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x7e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x7e, 4) | inferred |
| 232 | 0x4e748c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 233 | 0x4e748c | if ((unique, 0x31500, 1)) goto (ram, 0x4e7510, 1) |  | (ram, 0x4e7510, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x4e7490 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 235 | 0x4e7490 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 236 | 0x4e7494 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 237 | 0x4e7494 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 238 | 0x4e74b4 | (unique, 0x100000a7, 4) = int2float((unique, 0x10000063, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000063, 4) | inferred |
| 239 | 0x4e74b4 | (unique, 0x10000063, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000063, 4) | (register, 0x5000, 2) | inferred |
| 240 | 0x4e74b8 | (register, 0x50a0, 4) = int2float((unique, 0x100000bd, 4)) | (register, 0x50a0, 4) | (unique, 0x100000bd, 4) | inferred |
| 241 | 0x4e74b8 | (unique, 0x100000bd, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000bd, 4) | (register, 0x5020, 2) | inferred |
| 242 | 0x4e74bc | (unique, 0x100000f5, 4) = float_mult((unique, 0x100000a7, 4), (const, 0x3e000000, 4)) | (unique, 0x100000f5, 4) | (unique, 0x100000a7, 4), (const, 0x3e000000, 4) | inferred |
| 243 | 0x4e74c0 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 244 | 0x4e74c4 | (unique, 0x100000ab, 4) = float_add((unique, 0x100000f5, 4), (const, 0xc4b8e000, 4)) | (unique, 0x100000ab, 4) | (unique, 0x100000f5, 4), (const, 0xc4b8e000, 4) | inferred |
| 245 | 0x4e74c8 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x44cf4000, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x44cf4000, 4) | inferred |
| 246 | 0x4e74cc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 247 | 0x4e74d0 | (unique, 0x176400, 4) = float_mult((unique, 0x100000ab, 4), (unique, 0x100000ab, 4)) | (unique, 0x176400, 4) | (unique, 0x100000ab, 4), (unique, 0x100000ab, 4) | inferred |
| 248 | 0x4e74d0 | (unique, 0x100000af, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (unique, 0x100000af, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x4e74d4 | (register, 0x5060, 4) = float_sqrt((unique, 0x100000af, 4)) | (register, 0x5060, 4) | (unique, 0x100000af, 4) | inferred |
| 250 | 0x4e74dc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x41200000, 4) | inferred |
| 251 | 0x4e74e0 | if ((register, 0x100, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x100, 1) | inferred |
| 252 | 0x4e74f4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc4970000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc4970000, 4) | inferred |
| 253 | 0x4e74f8 | (unique, 0x100000f9, 4) = float_add((unique, 0x100000f5, 4), (const, 0xc51cf000, 4)) | (unique, 0x100000f9, 4) | (unique, 0x100000f5, 4), (const, 0xc51cf000, 4) | inferred |
| 254 | 0x4e74fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 255 | 0x4e7500 | (unique, 0x176400, 4) = float_mult((unique, 0x100000f9, 4), (unique, 0x100000f9, 4)) | (unique, 0x176400, 4) | (unique, 0x100000f9, 4), (unique, 0x100000f9, 4) | inferred |
| 256 | 0x4e7500 | (unique, 0x100000fd, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (unique, 0x100000fd, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 257 | 0x4e7504 | (unique, 0x10000101, 4) = float_sqrt((unique, 0x100000fd, 4)) | (unique, 0x10000101, 4) | (unique, 0x100000fd, 4) | inferred |
| 258 | 0x4e7508 | (register, 0x100, 1) = float_less((unique, 0x10000101, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (unique, 0x10000101, 4), (const, 0x41200000, 4) | inferred |
| 259 | 0x4e750c | if ((register, 0x100, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x100, 1) | inferred |
| 260 | 0x4e7510 | (ram, 0x986224, 2) = phi((ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (ram, 0x986224, 2), (ram, 0x986224, 2) | inferred |
| 261 | 0x4e7510 | (ram, 0x986226, 2) = phi((ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (ram, 0x986226, 2), (ram, 0x986226, 2) | inferred |
| 262 | 0x4e7510 | (ram, 0x98622a, 2) = phi((ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (ram, 0x98622a, 2), (ram, 0x98622a, 2) | inferred |
| 263 | 0x4e7510 | (ram, 0x986230, 2) = phi((ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (ram, 0x986230, 2), (ram, 0x986230, 2) | inferred |
| 264 | 0x4e7510 | (ram, 0x986240, 2) = phi((ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (ram, 0x986240, 2), (ram, 0x986240, 2) | inferred |
| 265 | 0x4e7510 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 266 | 0x4e7510 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 267 | 0x4e751c | (unique, 0x31500, 1) = int_notequal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 268 | 0x4e751c | if ((unique, 0x31500, 1)) goto (ram, 0x4e7538, 1) |  | (ram, 0x4e7538, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x4e7520 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x4e7520 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 271 | 0x4e7524 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 272 | 0x4e7528 | if ((register, 0x108, 1)) goto (ram, 0x4e7538, 1) |  | (ram, 0x4e7538, 1), (register, 0x108, 1) | inferred |
| 273 | 0x4e752c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x4e752c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 275 | 0x4e7530 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x16e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x16e, 2) | inferred |
| 276 | 0x4e7534 | if ((register, 0x108, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x108, 1) | inferred |
| 277 | 0x4e7538 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 278 | 0x4e7538 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x145, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x145, 4) | inferred |
| 279 | 0x4e7538 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x145, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x145, 4) | inferred |
| 280 | 0x4e7538 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x145, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x145, 4) | inferred |
| 281 | 0x4e7538 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x145, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x145, 4) | inferred |
| 282 | 0x4e7538 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x145, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x145, 4) | inferred |
| 283 | 0x4e7538 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x145, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x145, 4) | inferred |
| 284 | 0x4e7538 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x145, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x145, 4) | inferred |
| 285 | 0x4e753c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 286 | 0x4e753c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e7588, 1) |  | (ram, 0x4e7588, 1), (unique, 0x30c00, 1) | inferred |
| 287 | 0x4e7544 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 288 | 0x4e7544 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 289 | 0x4e7544 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 290 | 0x4e7550 | (register, 0x108, 1) = int_equal((ram, 0x986226, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (ram, 0x986226, 2), (unique, 0x4a500, 2) | inferred |
| 291 | 0x4e7554 | if ((register, 0x108, 1)) goto (ram, 0x4e7568, 1) |  | (ram, 0x4e7568, 1), (register, 0x108, 1) | inferred |
| 292 | 0x4e755c | (register, 0x4000, 1) = (ram, 0x32f4e0, 8)((const, 0x30, 4)) | (register, 0x4000, 1) | (ram, 0x32f4e0, 8), (const, 0x30, 4) | inferred |
| 293 | 0x4e755c | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x163, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x163, 4) | inferred |
| 294 | 0x4e755c | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x163, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x163, 4) | inferred |
| 295 | 0x4e755c | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x163, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x163, 4) | inferred |
| 296 | 0x4e755c | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x163, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x163, 4) | inferred |
| 297 | 0x4e755c | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x163, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x163, 4) | inferred |
| 298 | 0x4e755c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x163, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x163, 4) | inferred |
| 299 | 0x4e755c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x163, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x163, 4) | inferred |
| 300 | 0x4e7560 | if ((register, 0x4000, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x4000, 1) | inferred |
| 301 | 0x4e7574 | (register, 0x108, 1) = int_notequal((ram, 0x98622a, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (ram, 0x98622a, 2), (unique, 0x4a500, 2) | inferred |
| 302 | 0x4e7578 | if ((register, 0x108, 1)) goto (ram, 0x4e7590, 1) |  | (ram, 0x4e7590, 1), (register, 0x108, 1) | inferred |
| 303 | 0x4e7580 | (register, 0x4000, 1) = (ram, 0x32f4e0, 8)((const, 0x2f, 4)) | (register, 0x4000, 1) | (ram, 0x32f4e0, 8), (const, 0x2f, 4) | inferred |
| 304 | 0x4e7580 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x180, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x180, 4) | inferred |
| 305 | 0x4e7580 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x180, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x180, 4) | inferred |
| 306 | 0x4e7580 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x180, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x180, 4) | inferred |
| 307 | 0x4e7580 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x180, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x180, 4) | inferred |
| 308 | 0x4e7580 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x180, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x180, 4) | inferred |
| 309 | 0x4e7580 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x180, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x180, 4) | inferred |
| 310 | 0x4e7580 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x180, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x180, 4) | inferred |
| 311 | 0x4e7584 | if ((register, 0x4000, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x4000, 1) | inferred |
| 312 | 0x4e759c | (register, 0x108, 1) = int_equal((ram, 0x986224, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (ram, 0x986224, 2), (unique, 0x4a500, 2) | inferred |
| 313 | 0x4e75a0 | if ((register, 0x108, 1)) goto (ram, 0x4e7558, 1) |  | (ram, 0x4e7558, 1), (register, 0x108, 1) | inferred |
| 314 | 0x4e75a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x172, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x172, 2) | inferred |
| 315 | 0x4e75a8 | if ((register, 0x108, 1)) goto (ram, 0x4e757c, 1) |  | (ram, 0x4e757c, 1), (register, 0x108, 1) | inferred |
| 316 | 0x4e75b4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 317 | 0x4e75b4 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 318 | 0x4e75b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 319 | 0x4e75b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 320 | 0x4e75b8 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 321 | 0x4e75c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x4e75c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 323 | 0x4e75c4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 324 | 0x4e75c4 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1b0, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1b0, 4) | inferred |
| 325 | 0x4e75c4 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1b0, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1b0, 4) | inferred |
| 326 | 0x4e75c4 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1b0, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1b0, 4) | inferred |
| 327 | 0x4e75c4 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1b0, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1b0, 4) | inferred |
| 328 | 0x4e75c4 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x1b0, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x1b0, 4) | inferred |
| 329 | 0x4e75c4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1b0, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1b0, 4) | inferred |
| 330 | 0x4e75c4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1b0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1b0, 4) | inferred |
| 331 | 0x4e75c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 332 | 0x4e75cc | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x4, 4) | inferred |
| 333 | 0x4e75d0 | if ((register, 0x108, 1)) goto (ram, 0x4e75e4, 1) |  | (ram, 0x4e75e4, 1), (register, 0x108, 1) | inferred |
| 334 | 0x4e75d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x4e75d4 | (unique, 0x100001b6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001b6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 336 | 0x4e75d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 337 | 0x4e75d8 | (register, 0x4000, 1) = (ram, 0x32f4e0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x32f4e0, 8), (unique, 0x48f00, 4) | inferred |
| 338 | 0x4e75d8 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1c3, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1c3, 4) | inferred |
| 339 | 0x4e75d8 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1c3, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1c3, 4) | inferred |
| 340 | 0x4e75d8 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1c3, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1c3, 4) | inferred |
| 341 | 0x4e75d8 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1c3, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1c3, 4) | inferred |
| 342 | 0x4e75d8 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x1c3, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x1c3, 4) | inferred |
| 343 | 0x4e75d8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1c3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1c3, 4) | inferred |
| 344 | 0x4e75d8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c3, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c3, 4) | inferred |
| 345 | 0x4e75dc | if ((register, 0x4000, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (register, 0x4000, 1) | inferred |
| 346 | 0x4e75e8 | (register, 0x4000, 1) = (ram, 0x32f4e0, 8)((const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x32f4e0, 8), (const, 0x0, 4) | inferred |
| 347 | 0x4e75e8 | (ram, 0x986224, 2) = indirect((ram, 0x986224, 2), (const, 0x1cd, 4)) | (ram, 0x986224, 2) | (ram, 0x986224, 2), (const, 0x1cd, 4) | inferred |
| 348 | 0x4e75e8 | (ram, 0x986226, 2) = indirect((ram, 0x986226, 2), (const, 0x1cd, 4)) | (ram, 0x986226, 2) | (ram, 0x986226, 2), (const, 0x1cd, 4) | inferred |
| 349 | 0x4e75e8 | (ram, 0x98622a, 2) = indirect((ram, 0x98622a, 2), (const, 0x1cd, 4)) | (ram, 0x98622a, 2) | (ram, 0x98622a, 2), (const, 0x1cd, 4) | inferred |
| 350 | 0x4e75e8 | (ram, 0x986230, 2) = indirect((ram, 0x986230, 2), (const, 0x1cd, 4)) | (ram, 0x986230, 2) | (ram, 0x986230, 2), (const, 0x1cd, 4) | inferred |
| 351 | 0x4e75e8 | (ram, 0x986240, 2) = indirect((ram, 0x986240, 2), (const, 0x1cd, 4)) | (ram, 0x986240, 2) | (ram, 0x986240, 2), (const, 0x1cd, 4) | inferred |
| 352 | 0x4e75e8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1cd, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1cd, 4) | inferred |
| 353 | 0x4e75e8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1cd, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1cd, 4) | inferred |
| 354 | 0x4e75ec | if ((unique, 0x100001dd, 1)) goto (ram, 0x4e7404, 1) |  | (ram, 0x4e7404, 1), (unique, 0x100001dd, 1) | inferred |
| 355 | 0x4e75ec | (unique, 0x100001dd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001dd, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4e73e4\n0x4e7400"]
    BB1["Block 1\n0x4e7404\n0x4e7414"]
    BB2["Block 2\n0x4e7418\n0x4e742c"]
    BB3["Block 3\n0x4e7430\n0x4e7438"]
    BB4["Block 4\n0x4e7404\n0x4e7414"]
    BB5["Block 5\n0x4e743c\n0x4e7440"]
    BB6["Block 6\n0x4e7404\n0x4e7414"]
    BB7["Block 7\n0x4e7444\n0x4e744c"]
    BB8["Block 8\n0x4e7404\n0x4e7414"]
    BB9["Block 9\n0x4e7450\n0x4e7458"]
    BB10["Block 10\n0x4e745c\n0x4e7468"]
    BB11["Block 11\n0x4e7408\n0x4e7414"]
    BB12["Block 12\n0x4e746c\n0x4e7480"]
    BB13["Block 13\n0x4e7484\n0x4e748c"]
    BB14["Block 14\n0x4e7490\n0x4e74e0"]
    BB15["Block 15\n0x4e7404\n0x4e7414"]
    BB16["Block 16\n0x4e74e4\n0x4e750c"]
    BB17["Block 17\n0x4e7404\n0x4e7414"]
    BB18["Block 18\n0x4e7510\n0x4e751c"]
    BB19["Block 19\n0x4e7520\n0x4e7528"]
    BB20["Block 20\n0x4e752c\n0x4e7534"]
    BB21["Block 21\n0x4e7404\n0x4e7414"]
    BB22["Block 22\n0x4e7538\n0x4e753c"]
    BB23["Block 23\n0x4e7408\n0x4e758c"]
    BB24["Block 24\n0x4e7540\n0x4e7554"]
    BB25["Block 25\n0x4e7568\n0x4e7578"]
    BB26["Block 26\n0x4e7590\n0x4e75a0"]
    BB27["Block 27\n0x4e75a4\n0x4e75a8"]
    BB28["Block 28\n0x4e75ac\n0x4e75d0"]
    BB29["Block 29\n0x4e75e4\n0x4e75ec"]
    BB30["Block 30\n0x4e7408\n0x4e758c"]
    BB31["Block 31\n0x4e7404\n0x4e7414"]
    BB32["Block 32\n0x4e75d4\n0x4e75dc"]
    BB33["Block 33\n0x4e7404\n0x4e7414"]
    BB34["Block 34\n0x4e7408\n0x4e758c"]
    BB35["Block 35\n0x4e757c\n0x4e7584"]
    BB36["Block 36\n0x4e7408\n0x4e758c"]
    BB37["Block 37\n0x4e7558\n0x4e7560"]
    BB38["Block 38\n0x4e7408\n0x4e758c"]
    BB39["Block 39\n0x4e7404\n0x4e7414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB39
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB39
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB39
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB39
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB38
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB39
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB39
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB37
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e73e4 | 0x4e7400 | 0 | 2 |
| 1 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 2 | 0x4e7418 | 0x4e742c | 1 | 2 |
| 3 | 0x4e7430 | 0x4e7438 | 1 | 2 |
| 4 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 5 | 0x4e743c | 0x4e7440 | 1 | 2 |
| 6 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 7 | 0x4e7444 | 0x4e744c | 1 | 2 |
| 8 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 9 | 0x4e7450 | 0x4e7458 | 2 | 2 |
| 10 | 0x4e745c | 0x4e7468 | 1 | 2 |
| 11 | 0x4e7408 | 0x4e7414 | 1 | 0 |
| 12 | 0x4e746c | 0x4e7480 | 2 | 2 |
| 13 | 0x4e7484 | 0x4e748c | 1 | 2 |
| 14 | 0x4e7490 | 0x4e74e0 | 1 | 2 |
| 15 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 16 | 0x4e74e4 | 0x4e750c | 1 | 2 |
| 17 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 18 | 0x4e7510 | 0x4e751c | 3 | 2 |
| 19 | 0x4e7520 | 0x4e7528 | 1 | 2 |
| 20 | 0x4e752c | 0x4e7534 | 1 | 2 |
| 21 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 22 | 0x4e7538 | 0x4e753c | 3 | 2 |
| 23 | 0x4e7408 | 0x4e758c | 1 | 0 |
| 24 | 0x4e7540 | 0x4e7554 | 1 | 2 |
| 25 | 0x4e7568 | 0x4e7578 | 1 | 2 |
| 26 | 0x4e7590 | 0x4e75a0 | 1 | 2 |
| 27 | 0x4e75a4 | 0x4e75a8 | 1 | 2 |
| 28 | 0x4e75ac | 0x4e75d0 | 1 | 2 |
| 29 | 0x4e75e4 | 0x4e75ec | 1 | 2 |
| 30 | 0x4e7408 | 0x4e758c | 1 | 0 |
| 31 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 32 | 0x4e75d4 | 0x4e75dc | 1 | 2 |
| 33 | 0x4e7404 | 0x4e7414 | 1 | 0 |
| 34 | 0x4e7408 | 0x4e758c | 1 | 0 |
| 35 | 0x4e757c | 0x4e7584 | 2 | 2 |
| 36 | 0x4e7408 | 0x4e758c | 1 | 0 |
| 37 | 0x4e7558 | 0x4e7560 | 2 | 2 |
| 38 | 0x4e7408 | 0x4e758c | 1 | 0 |
| 39 | 0x4e7404 | 0x4e7414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x4e73e4\n0x4e7403"]
    BB1["Block 1\n0x4e7404\n0x4e7407"]
    BB2["Block 2\n0x4e7408\n0x4e7417"]
    BB3["Block 3\n0x4e7418\n0x4e742f"]
    BB4["Block 4\n0x4e7430\n0x4e743b"]
    BB5["Block 5\n0x4e743c\n0x4e7443"]
    BB6["Block 6\n0x4e7444\n0x4e744f"]
    BB7["Block 7\n0x4e7450\n0x4e745b"]
    BB8["Block 8\n0x4e745c\n0x4e746b"]
    BB9["Block 9\n0x4e746c\n0x4e7483"]
    BB10["Block 10\n0x4e7484\n0x4e748f"]
    BB11["Block 11\n0x4e7490\n0x4e74e3"]
    BB12["Block 12\n0x4e74e4\n0x4e750f"]
    BB13["Block 13\n0x4e7510\n0x4e751f"]
    BB14["Block 14\n0x4e7520\n0x4e752b"]
    BB15["Block 15\n0x4e752c\n0x4e7537"]
    BB16["Block 16\n0x4e7538\n0x4e753f"]
    BB17["Block 17\n0x4e7540\n0x4e7557"]
    BB18["Block 18\n0x4e7558\n0x4e7563"]
    BB19["Block 19\n0x4e7564\n0x4e7567"]
    BB20["Block 20\n0x4e7568\n0x4e757b"]
    BB21["Block 21\n0x4e757c\n0x4e7587"]
    BB22["Block 22\n0x4e7588\n0x4e758f"]
    BB23["Block 23\n0x4e7590\n0x4e75a3"]
    BB24["Block 24\n0x4e75a4\n0x4e75ab"]
    BB25["Block 25\n0x4e75ac\n0x4e75d3"]
    BB26["Block 26\n0x4e75d4\n0x4e75df"]
    BB27["Block 27\n0x4e75e0\n0x4e75e3"]
    BB28["Block 28\n0x4e75e4\n0x4e75ef"]
    BB29["Block 29\n0x4e75f0\n0x4e75f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB2
    BB23 -->|"CONDITIONAL JUMP"| BB18
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB22
    BB28 -->|"CONDITIONAL JUMP"| BB1
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e73e4 | 0x4e7403 | 8 |
| 1 | 0x4e7404 | 0x4e7407 | 1 |
| 2 | 0x4e7408 | 0x4e7417 | 4 |
| 3 | 0x4e7418 | 0x4e742f | 6 |
| 4 | 0x4e7430 | 0x4e743b | 3 |
| 5 | 0x4e743c | 0x4e7443 | 2 |
| 6 | 0x4e7444 | 0x4e744f | 3 |
| 7 | 0x4e7450 | 0x4e745b | 3 |
| 8 | 0x4e745c | 0x4e746b | 4 |
| 9 | 0x4e746c | 0x4e7483 | 6 |
| 10 | 0x4e7484 | 0x4e748f | 3 |
| 11 | 0x4e7490 | 0x4e74e3 | 21 |
| 12 | 0x4e74e4 | 0x4e750f | 11 |
| 13 | 0x4e7510 | 0x4e751f | 4 |
| 14 | 0x4e7520 | 0x4e752b | 3 |
| 15 | 0x4e752c | 0x4e7537 | 3 |
| 16 | 0x4e7538 | 0x4e753f | 2 |
| 17 | 0x4e7540 | 0x4e7557 | 6 |
| 18 | 0x4e7558 | 0x4e7563 | 3 |
| 19 | 0x4e7564 | 0x4e7567 | 1 |
| 20 | 0x4e7568 | 0x4e757b | 5 |
| 21 | 0x4e757c | 0x4e7587 | 3 |
| 22 | 0x4e7588 | 0x4e758f | 2 |
| 23 | 0x4e7590 | 0x4e75a3 | 5 |
| 24 | 0x4e75a4 | 0x4e75ab | 2 |
| 25 | 0x4e75ac | 0x4e75d3 | 10 |
| 26 | 0x4e75d4 | 0x4e75df | 3 |
| 27 | 0x4e75e0 | 0x4e75e3 | 1 |
| 28 | 0x4e75e4 | 0x4e75ef | 3 |
| 29 | 0x4e75f0 | 0x4e75f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 2 | 9 |
| 9 | 10 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 16 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 22 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 32 |
| 25 | 35 |
| 24 | 37 |
| 9 | 38 |
| 0 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPickup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x31efe0, 8) |
| call_arg | callee: (ram, 0x319d80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ab80, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x32f4e0, 8) |
| call_arg | callee: (ram, 0x32f4e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f4e0, 8) |
| call_arg | callee: (ram, 0x32f4e0, 8) |

## Call Graph

```mermaid
flowchart LR
    PickUpShouldBeInvisible["PickUpShouldBeInvisible"]
    DoPickUpEffects_caller["DoPickUpEffects"]
    DoPickUpEffects_caller --> PickUpShouldBeInvisible
    GiveUsAPickUpObject_caller["GiveUsAPickUpObject"]
    GiveUsAPickUpObject_caller --> PickUpShouldBeInvisible
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    PickUpShouldBeInvisible -->|"call"| IsPlayerOnAMission_callee
    FrenzyOnGoing_callee["FrenzyOnGoing"]
    PickUpShouldBeInvisible -->|"call"| FrenzyOnGoing_callee
    KillFrenzy_callee["KillFrenzy"]
    PickUpShouldBeInvisible -->|"call"| KillFrenzy_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PickUpShouldBeInvisible -->|"call"| FindPlayerPed_callee
    GermanGame_callee["GermanGame"]
    PickUpShouldBeInvisible -->|"call"| GermanGame_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    PickUpShouldBeInvisible -->|"call"| IsCoopGameGoingOn_callee
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    PickUpShouldBeInvisible -->|"call"| CanBeUsedFor2Player_callee
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    PickUpShouldBeInvisible -->|"call"| CanBeUsedFor2Player_callee
    None_callee[""]
    PickUpShouldBeInvisible --->|"indirect"| None_callee
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    PickUpShouldBeInvisible -->|"call"| CanBeUsedFor2Player_callee
    CanBeUsedFor2Player_callee["CanBeUsedFor2Player"]
    PickUpShouldBeInvisible -->|"call"| CanBeUsedFor2Player_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoPickUpEffects` | `CPickups` | `0x4e75f4` |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x4e7430` | No | Yes | IsPlayerOnAMission |
| `FrenzyOnGoing` | `CDarkel` | `0x31efe0` | `0x4e743c` | No | Yes | FrenzyOnGoing |
| `KillFrenzy` | `CLocalisation` | `0x319d80` | `0x4e7444` | No | Yes | KillFrenzy |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4e7464` | No | Yes | FindPlayerPed |
| `GermanGame` | `CLocalisation` | `0x32ab80` | `0x4e7484` | No | Yes | GermanGame |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x4e7538` | No | Yes | IsCoopGameGoingOn |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32f4e0` | `0x4e755c` | No | Yes | CanBeUsedFor2Player |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32f4e0` | `0x4e7580` | No | Yes | CanBeUsedFor2Player |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e75c4` | Yes | No |  |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32f4e0` | `0x4e75d8` | No | Yes | CanBeUsedFor2Player |
| `CanBeUsedFor2Player` | `CWeapon` | `0x32f4e0` | `0x4e75e8` | No | Yes | CanBeUsedFor2Player |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872608` | — | — | INDIRECTION | No | Yes |
| `0x8b7908` | — | — | DATA | No | Yes |
| `0x4e4928` | CPickup::GiveUsAPickUpObject | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e76ac` | CPickups::DoPickUpEffects | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickup::PickUpShouldBeInvisible | CPickup | WRITE | Yes | Yes |

## Class Context: `CPickup`

```mermaid
classDiagram
    class CPickup {
        float CurrentValue
        CObject * pObject
        Int32 MonetaryValue
        UInt32 RegenerationTime
        Int16 CoorsX
        Remove()
        IsPickUpCloseEnoughForObjects()
        GiveUsAPickUpObject()
        GetRidOfObjects()
        Update()
    }
    note "No inheritance relations found"
```

