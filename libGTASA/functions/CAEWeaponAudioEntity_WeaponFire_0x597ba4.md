# Function: `WeaponFire`

> **Qualified Name:** `CAEWeaponAudioEntity::WeaponFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597ba4` |
| **Signature** | `void WeaponFire(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeaponAudioEntity` |
| **Class** | `CAEWeaponAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x597ba4` .. `0x597e97` |

## Function Metadata

**Comment:**

AEWeaponAudioEntity.cpp:383
DWARF DIE: 92c0b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void WeaponFire(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x597ba4
 * Qualified namespace: CAEWeaponAudioEntity
 * Class / struct (namespace): CAEWeaponAudioEntity
 * Signature: void WeaponFire(CAEWeaponAudioEntity * this, eWeaponType WeaponType, CPhysical * pParentPhysical, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayGoggleSound @ 0x598bf0 | CAEWeaponAudioEntity
 * CALLEE: PlayFlameThrowerSounds @ 0x5985b0 | CAEWeaponAudioEntity
 * CALLEE: PlayMiniGunFireSounds @ 0x598a2c | CAEWeaponAudioEntity
 * CALLEE: PlayGunSounds @ 0x597e98 | CAEWeaponAudioEntity
 * CALLEE: PlayWeaponLoopSound @ 0x5987c8 | CAEWeaponAudioEntity
 * CALLEE: PlayCameraSound @ 0x598908 | CAEWeaponAudioEntity
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEWeaponAudioEntity * | CAEWeaponAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEWeaponAudioEntity.cpp:383
   DWARF DIE: 92c0b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void WeaponFire(CAEWeaponAudioEntity * this, eWeaponType WeaponType,
   CPhysical * pParentPhysical, tAudioEvent AudioEvent) */

void __thiscall
CAEWeaponAudioEntity::WeaponFire
          (CAEWeaponAudioEntity *this,eWeaponType WeaponType,CPhysical *pParentPhysical,
          tAudioEvent AudioEvent)

{
  Int16 DryFireID;
  Int16 SubID;
  Int16 MainLeftID;
  Int16 MainRightID;
  Int16 TailID;
  float fVolumeOffsetdB;
  float fPrimaryFrequencyScalingFactor;
  float fTailFrequencyScalingFactor;
  
  if (pParentPhysical == (CPhysical *)0x0) {
    return;
  }
  switch(WeaponType) {
  case WEAPONTYPE_PISTOL:
    fPrimaryFrequencyScalingFactor = 1.41421;
    goto LAB_00597c60;
  case WEAPONTYPE_PISTOL_SILENCED:
    fVolumeOffsetdB = -7.0;
    DryFireID = 0x4c;
    SubID = 0x4d;
    MainLeftID = 0x18;
    MainRightID = 0x18;
    goto LAB_00597dd8;
  case WEAPONTYPE_DESERT_EAGLE:
    fPrimaryFrequencyScalingFactor = 0.94387;
LAB_00597c60:
    fTailFrequencyScalingFactor = 1.0;
    DryFireID = 0x34;
    SubID = 0x35;
    MainLeftID = 6;
    MainRightID = 7;
    TailID = 8;
LAB_00597d44:
    fVolumeOffsetdB = 0.0;
    goto LAB_00597dec;
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
    DryFireID = 0x49;
    SubID = 0x4a;
    MainLeftID = 0x15;
    MainRightID = 0x16;
    goto LAB_00597d60;
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
    fPrimaryFrequencyScalingFactor = 0.7937;
    fTailFrequencyScalingFactor = 0.93;
    DryFireID = 0x49;
    SubID = 0x4a;
    MainLeftID = 0x15;
    MainRightID = 0x16;
    goto LAB_00597d34;
  case WEAPONTYPE_MICRO_UZI:
    DryFireID = 0x1d;
    SubID = 0x1e;
    MainRightID = 1;
    TailID = 2;
    fVolumeOffsetdB = 0.0;
    MainLeftID = 0;
    break;
  case WEAPONTYPE_MP5:
    DryFireID = 0x1d;
    SubID = 0x1e;
    MainLeftID = 0x11;
    MainRightID = 0x12;
    TailID = 2;
    fVolumeOffsetdB = 0.0;
    break;
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
    DryFireID = 0x21;
    SubID = 0x35;
    MainLeftID = 3;
    MainRightID = 4;
    TailID = 5;
    fVolumeOffsetdB = 0.0;
    break;
  case WEAPONTYPE_TEC9:
    fPrimaryFrequencyScalingFactor = 1.25992;
    fTailFrequencyScalingFactor = 1.0;
    DryFireID = 0x1d;
    SubID = 0x1e;
    MainRightID = 1;
    TailID = 2;
    MainLeftID = 0;
    goto LAB_00597d44;
  case WEAPONTYPE_COUNTRYRIFLE:
    fPrimaryFrequencyScalingFactor = 0.89;
    fTailFrequencyScalingFactor = 1.0;
    DryFireID = 0x34;
    SubID = 0x35;
    MainLeftID = 0x1a;
    MainRightID = 0x1b;
LAB_00597d34:
    TailID = 0x17;
    goto LAB_00597d44;
  case WEAPONTYPE_SNIPERRIFLE:
    DryFireID = 0x34;
    SubID = 0x35;
    MainLeftID = 0x1a;
    MainRightID = 0x1b;
LAB_00597d60:
    TailID = 0x17;
    fVolumeOffsetdB = 0.0;
    break;
  default:
    return;
  case WEAPONTYPE_FLAMETHROWER:
    if (this->m_nLastFlameThrowerFireTimeMs == 0) {
      PlayFlameThrowerSounds(this,pParentPhysical,0x53,0x1a,AudioEvent,-14.0,1.0);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_nLastFlameThrowerFireTimeMs = CTimer::m_snTimeInMilliseconds;
    return;
  case WEAPONTYPE_MINIGUN:
    PlayMiniGunFireSounds(this,pParentPhysical,AudioEvent);
    return;
  case WEAPONTYPE_DETONATOR:
    fVolumeOffsetdB = -14.0;
    DryFireID = 0x31;
    SubID = -1;
    MainLeftID = -1;
    MainRightID = -1;
LAB_00597dd8:
    TailID = -1;
    break;
  case WEAPONTYPE_SPRAYCAN:
    if (this->m_nLastSprayCanFireTimeMs == 0) {
      PlayWeaponLoopSound(this,pParentPhysical,0x1c,AudioEvent,-20.0,1.0,3);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_nLastSprayCanFireTimeMs = CTimer::m_snTimeInMilliseconds;
    return;
  case WEAPONTYPE_EXTINGUISHER:
    if (this->m_nLastFireExtFireTimeMs == 0) {
      PlayWeaponLoopSound(this,pParentPhysical,9,AudioEvent,-20.0,0.7937,4);
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_nLastFireExtFireTimeMs = CTimer::m_snTimeInMilliseconds;
    return;
  case WEAPONTYPE_CAMERA:
    PlayCameraSound(this,pParentPhysical,AudioEvent,-14.0);
    return;
  case WEAPONTYPE_NIGHTVISION:
  case WEAPONTYPE_INFRARED:
    PlayGoggleSound(this,0x40,AudioEvent);
    return;
  }
  fPrimaryFrequencyScalingFactor = 1.0;
  fTailFrequencyScalingFactor = fPrimaryFrequencyScalingFactor;
LAB_00597dec:
  PlayGunSounds(this,pParentPhysical,DryFireID,SubID,MainLeftID,MainRightID,TailID,AudioEvent,
                fVolumeOffsetdB,fPrimaryFrequencyScalingFactor,fTailFrequencyScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x597bbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x597bbc` | **CBRANCH** | `` | `(ram, 0x597e70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x597bdc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x597be4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x49, 2)` | Direct copy/assignment of a value |
| 4 | `0x597be8` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x4a, 2)` | Direct copy/assignment of a value |
| 5 | `0x597bec` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 6 | `0x597bf0` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x16, 2)` | Direct copy/assignment of a value |
| 7 | `0x597bf4` | **BRANCH** | `` | `(ram, 0x597d60, 1)` | Unconditional jump to target address |
| 8 | `0x597bfc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x21, 2)` | Direct copy/assignment of a value |
| 9 | `0x597c00` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| 10 | `0x597c04` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 11 | `0x597c08` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 12 | `0x597c0c` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 13 | `0x597c10` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x597c14` | **BRANCH** | `` | `(ram, 0x597ddc, 1)` | Unconditional jump to target address |
| 15 | `0x597c2c` | **CALL** | `` | `(ram, 0x598bf0, 8), (register, 0x4000, 8), (const, 0x40, 2), (registe...` | Direct function call |
| 16 | `0x597c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x597c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x597c2c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 19 | `0x597c34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fb504d5, 4)` | Direct copy/assignment of a value |
| 20 | `0x597c38` | **BRANCH** | `` | `(ram, 0x597c60, 1)` | Unconditional jump to target address |
| 21 | `0x597c3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0e00000, 4)` | Direct copy/assignment of a value |
| 22 | `0x597c44` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x4c, 2)` | Direct copy/assignment of a value |
| 23 | `0x597c48` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x4d, 2)` | Direct copy/assignment of a value |
| 24 | `0x597c4c` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 25 | `0x597c50` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 26 | `0x597c54` | **BRANCH** | `` | `(ram, 0x597dd8, 1)` | Unconditional jump to target address |
| 27 | `0x597c5c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f71a177, 4)` | Direct copy/assignment of a value |
| 28 | `0x597c60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x597c60` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 30 | `0x597c64` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x34, 2)` | Direct copy/assignment of a value |
| 31 | `0x597c68` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| 32 | `0x597c6c` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 33 | `0x597c70` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 34 | `0x597c74` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 35 | `0x597c78` | **BRANCH** | `` | `(ram, 0x597d38, 1)` | Unconditional jump to target address |
| 36 | `0x597c84` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f4b2fec, 4)` | Direct copy/assignment of a value |
| 37 | `0x597c88` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f6e147b, 4)` | Direct copy/assignment of a value |
| 38 | `0x597c8c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x49, 2)` | Direct copy/assignment of a value |
| 39 | `0x597c90` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x4a, 2)` | Direct copy/assignment of a value |
| 40 | `0x597c94` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x15, 2)` | Direct copy/assignment of a value |
| 41 | `0x597c98` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x16, 2)` | Direct copy/assignment of a value |
| 42 | `0x597c9c` | **BRANCH** | `` | `(ram, 0x597d34, 1)` | Unconditional jump to target address |
| 43 | `0x597ca4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 44 | `0x597ca8` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 45 | `0x597cac` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 46 | `0x597cb0` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 47 | `0x597cb4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x597cc0` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 49 | `0x597cc4` | **BRANCH** | `` | `(ram, 0x597de4, 1)` | Unconditional jump to target address |
| 50 | `0x597ccc` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 51 | `0x597cd0` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 52 | `0x597cd4` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x11, 2)` | Direct copy/assignment of a value |
| 53 | `0x597cd8` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 54 | `0x597cdc` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 55 | `0x597ce0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x597ce4` | **BRANCH** | `` | `(ram, 0x597ddc, 1)` | Unconditional jump to target address |
| 57 | `0x597cec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fa1450f, 4)` | Direct copy/assignment of a value |
| 58 | `0x597cf0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 59 | `0x597cf4` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1d, 2)` | Direct copy/assignment of a value |
| 60 | `0x597cf8` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x1e, 2)` | Direct copy/assignment of a value |
| 61 | `0x597cfc` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 62 | `0x597d00` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 63 | `0x597d10` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 64 | `0x597d14` | **BRANCH** | `` | `(ram, 0x597d44, 1)` | Unconditional jump to target address |
| 65 | `0x597d1c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f63d70a, 4)` | Direct copy/assignment of a value |
| 66 | `0x597d20` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 67 | `0x597d24` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x34, 2)` | Direct copy/assignment of a value |
| 68 | `0x597d28` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| 69 | `0x597d2c` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x1a, 2)` | Direct copy/assignment of a value |
| 70 | `0x597d30` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x1b, 2)` | Direct copy/assignment of a value |
| 71 | `0x597d34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x597d34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x597d34` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x597d34` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x597d34` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x597d34` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x597d34` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x17, 2)` | Direct copy/assignment of a value |
| 78 | `0x597d44` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 79 | `0x597d44` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x597d44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x597d44` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x597d44` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x597d44` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x597d44` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x597d44` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x597d48` | **BRANCH** | `` | `(ram, 0x597dec, 1)` | Unconditional jump to target address |
| 87 | `0x597d50` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x34, 2)` | Direct copy/assignment of a value |
| 88 | `0x597d54` | **COPY** | `(register, 0x4018, 2)` | `(const, 0x35, 2)` | Direct copy/assignment of a value |
| 89 | `0x597d58` | **COPY** | `(register, 0x4020, 2)` | `(const, 0x1a, 2)` | Direct copy/assignment of a value |
| 90 | `0x597d5c` | **COPY** | `(register, 0x4028, 2)` | `(const, 0x1b, 2)` | Direct copy/assignment of a value |
| 91 | `0x597d60` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x597d60` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x597d60` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x597d60` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x597d60` | **COPY** | `(register, 0x4030, 2)` | `(const, 0x17, 2)` | Direct copy/assignment of a value |
| 96 | `0x597d64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x597d68` | **BRANCH** | `` | `(ram, 0x597ddc, 1)` | Unconditional jump to target address |
| 98 | `0x597d6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x597d6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x597d70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x597d70` | **CBRANCH** | `` | `(ram, 0x597d94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x597d90` | **CALL** | `` | `(ram, 0x5985b0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 103 | `0x597d90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x597d94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x597da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 106 | `0x597da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x597da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x597dbc` | **CALL** | `` | `(ram, 0x598a2c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 109 | `0x597dbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x597dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x597dbc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 112 | `0x597dc0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc1600000, 4)` | Direct copy/assignment of a value |
| 113 | `0x597dc8` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x31, 2)` | Direct copy/assignment of a value |
| 114 | `0x597dcc` | **COPY** | `(register, 0x4018, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 115 | `0x597dd0` | **COPY** | `(register, 0x4020, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 116 | `0x597dd4` | **COPY** | `(register, 0x4028, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 117 | `0x597dd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x597dd8` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x597dd8` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x597dd8` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x597dd8` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x597dd8` | **COPY** | `(register, 0x4030, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 123 | `0x597de4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x597de4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 125 | `0x597de4` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x597de4` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x597de4` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x597de4` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x597de4` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x597de8` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 131 | `0x597dec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x597dec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x597dec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000082, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x597dec` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x597dec` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(register, 0x4018, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x597dec` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x597dec` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x597dec` | **MULTIEQUAL** | `(register, 0x4030, 2)` | `(register, 0x4030, 2), (register, 0x4030, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x597df4` | **CALL** | `` | `(ram, 0x597e98, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 140 | `0x597df4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x597df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x597df4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 143 | `0x597df8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x597df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x597dfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 146 | `0x597dfc` | **CBRANCH** | `` | `(ram, 0x597e20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 147 | `0x597e1c` | **CALL** | `` | `(ram, 0x5987c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 148 | `0x597e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x597e20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x597e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 151 | `0x597e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x597e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x597e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x597e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x597e38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x597e38` | **CBRANCH** | `` | `(ram, 0x597e60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 157 | `0x597e5c` | **CALL** | `` | `(ram, 0x5987c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co...` | Direct function call |
| 158 | `0x597e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x597e60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x597e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 161 | `0x597e6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x597e6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x597e70` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 164 | `0x597e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 165 | `0x597e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 166 | `0x597e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 167 | `0x597e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 168 | `0x597e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 169 | `0x597e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 170 | `0x597e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 171 | `0x597e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 172 | `0x597e78` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 173 | `0x597e78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x597e94` | **CALL** | `` | `(ram, 0x598908, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 175 | `0x597e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x597e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x597e94` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 208 | 950 | 742 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 949 | 1386 | 437 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 950 | 954 | 4 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 301 | 954 | 653 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 952 | 954 | 2 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 274 | 952 | 678 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 401 | 952 | 551 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 954 | 955 | 1 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 419 | 955 | 536 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | ? | — | 460 | 955 | 495 |
| fTailFrequencyScalingFactor | (unique, 0x10000082, 4) | ? | — | 1158 | 1386 | 228 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 208 | 1158 | 950 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 1157 | 1158 | 1 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 1049 | 1157 | 108 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 1157 | 1185 | 28 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 1045 | 1157 | 112 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 1051 | 1185 | 134 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | ? | — | 407 | 1185 | 778 |
| TailID | (register, 0x4030, 2) | ? | — | 208 | 1337 | 1129 |
| TailID | (register, 0x4030, 2) | ? | — | 1337 | 1338 | 1 |
| TailID | (register, 0x4030, 2) | ? | — | 1336 | 1337 | 1 |
| TailID | (register, 0x4030, 2) | ? | — | 1336 | 1345 | 9 |
| TailID | (register, 0x4030, 2) | ? | — | 1336 | 1348 | 12 |
| TailID | (register, 0x4030, 2) | ? | — | 1336 | 1347 | 11 |
| TailID | (register, 0x4030, 2) | ? | — | 1338 | 1339 | 1 |
| TailID | (register, 0x4030, 2) | ? | — | 1338 | 1344 | 6 |
| TailID | (register, 0x4030, 2) | ? | — | 1338 | 1343 | 5 |
| TailID | (register, 0x4030, 2) | ? | — | 1338 | 1342 | 4 |
| TailID | (register, 0x4030, 2) | ? | — | 1338 | 1341 | 3 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 208 | 869 | 661 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 868 | 869 | 1 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 378 | 868 | 490 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 866 | 868 | 2 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 170 | 866 | 696 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 439 | 866 | 427 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 266 | 868 | 602 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 341 | 868 | 527 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 360 | 868 | 508 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 869 | 870 | 1 |
| this | (register, 0x4000, 8) | ? | — | 82 | 1373 | 1291 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 208 | 1299 | 1091 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1299 | 1300 | 1 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1298 | 1299 | 1 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1298 | 1311 | 13 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1298 | 1314 | 16 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1298 | 1313 | 15 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1300 | 1301 | 1 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1300 | 1308 | 8 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1300 | 1305 | 5 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1300 | 1304 | 4 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1300 | 1303 | 3 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1305 | 1307 | 2 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1305 | 1306 | 1 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1308 | 1310 | 2 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1308 | 1309 | 1 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1314 | 1316 | 2 |
| MainLeftID | (register, 0x4020, 2) | ? | — | 1314 | 1315 | 1 |
| pParentPhysical | (register, 0x4010, 8) | ? | — | 19 | 245 | 226 |
| MainRightID | (register, 0x4028, 2) | ? | — | 208 | 1318 | 1110 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1318 | 1319 | 1 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1317 | 1318 | 1 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1317 | 1330 | 13 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1317 | 1333 | 16 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1317 | 1332 | 15 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1319 | 1320 | 1 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1319 | 1327 | 8 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1319 | 1324 | 5 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1319 | 1323 | 4 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1319 | 1322 | 3 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1324 | 1326 | 2 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1324 | 1325 | 1 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1327 | 1329 | 2 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1327 | 1328 | 1 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1333 | 1335 | 2 |
| MainRightID | (register, 0x4028, 2) | ? | — | 1333 | 1334 | 1 |
| WeaponType | (register, 0x4008, 4) | ? | — | 58 | 58 | 0 |
| DryFireID | (register, 0x4010, 2) | ? | — | 208 | 1213 | 1005 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1213 | 1214 | 1 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1212 | 1213 | 1 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1212 | 1225 | 13 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1212 | 1228 | 16 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1212 | 1227 | 15 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1214 | 1215 | 1 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1214 | 1222 | 8 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1214 | 1219 | 5 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1214 | 1218 | 4 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1214 | 1217 | 3 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1219 | 1221 | 2 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1219 | 1220 | 1 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1222 | 1224 | 2 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1222 | 1223 | 1 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1228 | 1230 | 2 |
| DryFireID | (register, 0x4010, 2) | ? | — | 1228 | 1229 | 1 |
| AudioEvent | (register, 0x4018, 4) | ? | — | 82 | 245 | 163 |
| SubID | (register, 0x4018, 2) | ? | — | 208 | 1280 | 1072 |
| SubID | (register, 0x4018, 2) | ? | — | 1280 | 1281 | 1 |
| SubID | (register, 0x4018, 2) | ? | — | 1279 | 1280 | 1 |
| SubID | (register, 0x4018, 2) | ? | — | 1279 | 1292 | 13 |
| SubID | (register, 0x4018, 2) | ? | — | 1279 | 1295 | 16 |
| SubID | (register, 0x4018, 2) | ? | — | 1279 | 1294 | 15 |
| SubID | (register, 0x4018, 2) | ? | — | 1281 | 1282 | 1 |
| SubID | (register, 0x4018, 2) | ? | — | 1281 | 1289 | 8 |
| SubID | (register, 0x4018, 2) | ? | — | 1281 | 1286 | 5 |
| SubID | (register, 0x4018, 2) | ? | — | 1281 | 1285 | 4 |
| SubID | (register, 0x4018, 2) | ? | — | 1281 | 1284 | 3 |
| SubID | (register, 0x4018, 2) | ? | — | 1286 | 1288 | 2 |
| SubID | (register, 0x4018, 2) | ? | — | 1286 | 1287 | 1 |
| SubID | (register, 0x4018, 2) | ? | — | 1289 | 1291 | 2 |
| SubID | (register, 0x4018, 2) | ? | — | 1289 | 1290 | 1 |
| SubID | (register, 0x4018, 2) | ? | — | 1295 | 1297 | 2 |
| SubID | (register, 0x4018, 2) | ? | — | 1295 | 1296 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWeaponAudioEntity * | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | 0x597dec | CALL@0x597df4 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | 0x597d44 | MULTIEQUAL@0x597dec |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | 0x597d34 | MULTIEQUAL@0x597d44 |
| fPrimaryFrequencyScalingFactor | (register, 0x5020, 4) | 0x597c60 | MULTIEQUAL@0x597d44 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | 0x597dec | CALL@0x597df4 |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | 0x597d44 | MULTIEQUAL@0x597dec |
| fTailFrequencyScalingFactor | (register, 0x5040, 4) | 0x597d34 | MULTIEQUAL@0x597d44 |
| TailID | (register, 0x4030, 2) | 0x597dec | CALL@0x597df4 |
| TailID | (register, 0x4030, 2) | 0x597de4 | MULTIEQUAL@0x597dec |
| TailID | (register, 0x4030, 2) | 0x597d44 | MULTIEQUAL@0x597dec |
| fVolumeOffsetdB | (register, 0x5000, 4) | 0x597dec | CALL@0x597df4 |
| fVolumeOffsetdB | (register, 0x5000, 4) | 0x597de4 | MULTIEQUAL@0x597dec |
| fVolumeOffsetdB | (register, 0x5000, 4) | 0x597dd8 | MULTIEQUAL@0x597de4 |
| MainLeftID | (register, 0x4020, 2) | 0x597dec | CALL@0x597df4 |
| MainLeftID | (register, 0x4020, 2) | 0x597de4 | MULTIEQUAL@0x597dec |
| MainLeftID | (register, 0x4020, 2) | 0x597d44 | MULTIEQUAL@0x597dec |
| MainLeftID | (register, 0x4020, 2) | 0x597d34 | MULTIEQUAL@0x597d44 |
| MainLeftID | (register, 0x4020, 2) | 0x597dd8 | MULTIEQUAL@0x597de4 |
| MainLeftID | (register, 0x4020, 2) | 0x597d60 | MULTIEQUAL@0x597de4 |
| MainRightID | (register, 0x4028, 2) | 0x597dec | CALL@0x597df4 |
| MainRightID | (register, 0x4028, 2) | 0x597de4 | MULTIEQUAL@0x597dec |
| MainRightID | (register, 0x4028, 2) | 0x597d44 | MULTIEQUAL@0x597dec |
| MainRightID | (register, 0x4028, 2) | 0x597d34 | MULTIEQUAL@0x597d44 |
| MainRightID | (register, 0x4028, 2) | 0x597dd8 | MULTIEQUAL@0x597de4 |
| MainRightID | (register, 0x4028, 2) | 0x597d60 | MULTIEQUAL@0x597de4 |
| DryFireID | (register, 0x4010, 2) | 0x597dec | CALL@0x597df4 |
| DryFireID | (register, 0x4010, 2) | 0x597de4 | MULTIEQUAL@0x597dec |
| DryFireID | (register, 0x4010, 2) | 0x597d44 | MULTIEQUAL@0x597dec |
| DryFireID | (register, 0x4010, 2) | 0x597d34 | MULTIEQUAL@0x597d44 |
| DryFireID | (register, 0x4010, 2) | 0x597dd8 | MULTIEQUAL@0x597de4 |
| DryFireID | (register, 0x4010, 2) | 0x597d60 | MULTIEQUAL@0x597de4 |
| SubID | (register, 0x4018, 2) | 0x597dec | CALL@0x597df4 |
| SubID | (register, 0x4018, 2) | 0x597de4 | MULTIEQUAL@0x597dec |
| SubID | (register, 0x4018, 2) | 0x597d44 | MULTIEQUAL@0x597dec |
| SubID | (register, 0x4018, 2) | 0x597d34 | MULTIEQUAL@0x597d44 |
| SubID | (register, 0x4018, 2) | 0x597dd8 | MULTIEQUAL@0x597de4 |
| SubID | (register, 0x4018, 2) | 0x597d60 | MULTIEQUAL@0x597de4 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 243

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x597ba4 | — |
| block_1 | BlockNode | B1 | 0x597e70 | — |
| block_2 | BlockNode | B2 | 0x597bc0 | — |
| block_3 | BlockNode | B3 | 0x597c18 | — |
| block_4 | BlockNode | B4 | 0x597e7c | — |
| block_5 | BlockNode | B5 | 0x597e34 | — |
| block_6 | BlockNode | B6 | 0x597e3c | — |
| block_7 | BlockNode | B7 | 0x597e60 | — |
| block_8 | BlockNode | B8 | 0x597df8 | — |
| block_9 | BlockNode | B9 | 0x597e00 | — |
| block_10 | BlockNode | B10 | 0x597e20 | — |
| block_11 | BlockNode | B11 | 0x597dc0 | — |
| block_12 | BlockNode | B12 | 0x597da8 | — |
| block_13 | BlockNode | B13 | 0x597d6c | — |
| block_14 | BlockNode | B14 | 0x597d74 | — |
| block_15 | BlockNode | B15 | 0x597d94 | — |
| block_16 | BlockNode | B16 | 0x597e70 | — |
| block_17 | BlockNode | B17 | 0x597d4c | — |
| block_18 | BlockNode | B18 | 0x597d18 | — |
| block_19 | BlockNode | B19 | 0x597ce8 | — |
| block_20 | BlockNode | B20 | 0x597bf8 | — |
| block_21 | BlockNode | B21 | 0x597cc8 | — |
| block_22 | BlockNode | B22 | 0x597ca0 | — |
| block_23 | BlockNode | B23 | 0x597c7c | — |
| block_24 | BlockNode | B24 | 0x597d34 | — |
| block_25 | BlockNode | B25 | 0x597be0 | — |
| block_26 | BlockNode | B26 | 0x597d60 | — |
| block_27 | BlockNode | B27 | 0x597c58 | — |
| block_28 | BlockNode | B28 | 0x597c3c | — |
| block_29 | BlockNode | B29 | 0x597dd8 | — |
| block_30 | BlockNode | B30 | 0x597de4 | — |
| block_31 | BlockNode | B31 | 0x597c30 | — |
| block_32 | BlockNode | B32 | 0x597c60 | — |
| block_33 | BlockNode | B33 | 0x597d44 | — |
| block_34 | BlockNode | B34 | 0x597dec | — |
| stmt_0 | StmtNode | assignment | 0x597bbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x597bbc | 1 |
| expr_3 | ExprNode | None (ram, 0x597e70, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x597bdc | 2 |
| expr_5 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x597be4 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 2) (const, 0x49, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x597be8 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 2) (const, 0x4a, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x597bec | 5 |
| expr_11 | ExprNode | (register, 0x4020, 2) (const, 0x15, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x597bf0 | 6 |
| expr_13 | ExprNode | (register, 0x4028, 2) (const, 0x16, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x597bf4 | 7 |
| expr_15 | ExprNode | None (ram, 0x597d60, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x597bfc | 8 |
| expr_17 | ExprNode | (register, 0x4010, 2) (const, 0x21, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x597c00 | 9 |
| expr_19 | ExprNode | (register, 0x4018, 2) (const, 0x35, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x597c04 | 10 |
| expr_21 | ExprNode | (register, 0x4020, 2) (const, 0x3, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x597c08 | 11 |
| expr_23 | ExprNode | (register, 0x4028, 2) (const, 0x4, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x597c0c | 12 |
| expr_25 | ExprNode | (register, 0x4030, 2) (const, 0x5, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x597c10 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x597c14 | 14 |
| expr_29 | ExprNode | None (ram, 0x597ddc, 1) | — | — |
| stmt_30 | StmtNode | call | 0x597c2c | 15 |
| expr_31 | ExprNode | None (ram, 0x598bf0, 8), (register, 0x4000, 8), (const, 0x40, 2), (register, ... | — | — |
| stmt_32 | StmtNode | return | 0x597c2c | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x597c2c | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x597c2c | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x597c34 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x3fb504d5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x597c38 | 20 |
| expr_41 | ExprNode | None (ram, 0x597c60, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x597c3c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0xc0e00000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x597c44 | 22 |
| expr_45 | ExprNode | (register, 0x4010, 2) (const, 0x4c, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x597c48 | 23 |
| expr_47 | ExprNode | (register, 0x4018, 2) (const, 0x4d, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x597c4c | 24 |
| expr_49 | ExprNode | (register, 0x4020, 2) (const, 0x18, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x597c50 | 25 |
| expr_51 | ExprNode | (register, 0x4028, 2) (const, 0x18, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x597c54 | 26 |
| expr_53 | ExprNode | None (ram, 0x597dd8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x597c5c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x3f71a177, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x597c60 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x597c60 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x597c64 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 2) (const, 0x34, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x597c68 | 31 |
| expr_63 | ExprNode | (register, 0x4018, 2) (const, 0x35, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x597c6c | 32 |
| expr_65 | ExprNode | (register, 0x4020, 2) (const, 0x6, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x597c70 | 33 |
| expr_67 | ExprNode | (register, 0x4028, 2) (const, 0x7, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x597c74 | 34 |
| expr_69 | ExprNode | (register, 0x4030, 2) (const, 0x8, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x597c78 | 35 |
| expr_71 | ExprNode | None (ram, 0x597d38, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x597c84 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x3f4b2fec, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x597c88 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x3f6e147b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x597c8c | 38 |
| expr_77 | ExprNode | (register, 0x4010, 2) (const, 0x49, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x597c90 | 39 |
| expr_79 | ExprNode | (register, 0x4018, 2) (const, 0x4a, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x597c94 | 40 |
| expr_81 | ExprNode | (register, 0x4020, 2) (const, 0x15, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x597c98 | 41 |
| expr_83 | ExprNode | (register, 0x4028, 2) (const, 0x16, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x597c9c | 42 |
| expr_85 | ExprNode | None (ram, 0x597d34, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x597ca4 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 2) (const, 0x1d, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x597ca8 | 44 |
| expr_89 | ExprNode | (register, 0x4018, 2) (const, 0x1e, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x597cac | 45 |
| expr_91 | ExprNode | (register, 0x4028, 2) (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x597cb0 | 46 |
| expr_93 | ExprNode | (register, 0x4030, 2) (const, 0x2, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x597cb4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x597cc0 | 48 |
| expr_97 | ExprNode | (register, 0x4020, 2) (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | branch | 0x597cc4 | 49 |
| expr_99 | ExprNode | None (ram, 0x597de4, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x597ccc | 50 |
| expr_101 | ExprNode | (register, 0x4010, 2) (const, 0x1d, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x597cd0 | 51 |
| expr_103 | ExprNode | (register, 0x4018, 2) (const, 0x1e, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x597cd4 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 2) (const, 0x11, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x597cd8 | 53 |
| expr_107 | ExprNode | (register, 0x4028, 2) (const, 0x12, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x597cdc | 54 |
| expr_109 | ExprNode | (register, 0x4030, 2) (const, 0x2, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x597ce0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x597ce4 | 56 |
| expr_113 | ExprNode | None (ram, 0x597ddc, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x597cec | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x3fa1450f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x597cf0 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x597cf4 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 2) (const, 0x1d, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x597cf8 | 60 |
| expr_121 | ExprNode | (register, 0x4018, 2) (const, 0x1e, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x597cfc | 61 |
| expr_123 | ExprNode | (register, 0x4028, 2) (const, 0x1, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x597d00 | 62 |
| expr_125 | ExprNode | (register, 0x4030, 2) (const, 0x2, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x597d10 | 63 |
| expr_127 | ExprNode | (register, 0x4020, 2) (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x597d14 | 64 |
| expr_129 | ExprNode | None (ram, 0x597d44, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x597d1c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x3f63d70a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x597d20 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x597d24 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 2) (const, 0x34, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x597d28 | 68 |
| expr_137 | ExprNode | (register, 0x4018, 2) (const, 0x35, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x597d2c | 69 |
| expr_139 | ExprNode | (register, 0x4020, 2) (const, 0x1a, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x597d30 | 70 |
| expr_141 | ExprNode | (register, 0x4028, 2) (const, 0x1b, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x597d34 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x597d34 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x597d34 | 73 |
| expr_147 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x597d34 | 74 |
| expr_149 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x597d34 | 75 |
| expr_151 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x597d34 | 76 |
| expr_153 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x597d34 | 77 |
| expr_155 | ExprNode | (register, 0x4030, 2) (const, 0x17, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x597d44 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x597d44 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x597d44 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_162 | StmtNode | assignment | 0x597d44 | 81 |
| expr_163 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x597d44 | 82 |
| expr_165 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x597d44 | 83 |
| expr_167 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x597d44 | 84 |
| expr_169 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x597d44 | 85 |
| expr_171 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2), (register... | — | — |
| stmt_172 | StmtNode | branch | 0x597d48 | 86 |
| expr_173 | ExprNode | None (ram, 0x597dec, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x597d50 | 87 |
| expr_175 | ExprNode | (register, 0x4010, 2) (const, 0x34, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x597d54 | 88 |
| expr_177 | ExprNode | (register, 0x4018, 2) (const, 0x35, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x597d58 | 89 |
| expr_179 | ExprNode | (register, 0x4020, 2) (const, 0x1a, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x597d5c | 90 |
| expr_181 | ExprNode | (register, 0x4028, 2) (const, 0x1b, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x597d60 | 91 |
| expr_183 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x597d60 | 92 |
| expr_185 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x597d60 | 93 |
| expr_187 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x597d60 | 94 |
| expr_189 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x597d60 | 95 |
| expr_191 | ExprNode | (register, 0x4030, 2) (const, 0x17, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x597d64 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x597d68 | 97 |
| expr_195 | ExprNode | None (ram, 0x597ddc, 1) | — | — |
| stmt_196 | StmtNode | load | 0x597d6c | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x597d6c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x597d70 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x597d70 | 101 |
| expr_203 | ExprNode | None (ram, 0x597d94, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | call | 0x597d90 | 102 |
| expr_205 | ExprNode | None (ram, 0x5985b0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_206 | StmtNode | assignment | 0x597d90 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x597d94 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | store | 0x597da0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x597da0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x597da0 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_216 | StmtNode | call | 0x597dbc | 108 |
| expr_217 | ExprNode | None (ram, 0x598a2c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_218 | StmtNode | return | 0x597dbc | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x597dbc | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x597dbc | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x597dc0 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (const, 0xc1600000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x597dc8 | 113 |
| expr_227 | ExprNode | (register, 0x4010, 2) (const, 0x31, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x597dcc | 114 |
| expr_229 | ExprNode | (register, 0x4018, 2) (const, 0xffff, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x597dd0 | 115 |
| expr_231 | ExprNode | (register, 0x4020, 2) (const, 0xffff, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x597dd4 | 116 |
| expr_233 | ExprNode | (register, 0x4028, 2) (const, 0xffff, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x597dd8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x597dd8 | 118 |
| expr_237 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x597dd8 | 119 |
| expr_239 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x597dd8 | 120 |
| expr_241 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x597dd8 | 121 |
| expr_243 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x597dd8 | 122 |
| expr_245 | ExprNode | (register, 0x4030, 2) (const, 0xffff, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x597de4 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x597de4 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x597de4 | 125 |
| expr_251 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x597de4 | 126 |
| expr_253 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x597de4 | 127 |
| expr_255 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2), (register... | — | — |
| stmt_256 | StmtNode | assignment | 0x597de4 | 128 |
| expr_257 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x597de4 | 129 |
| expr_259 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2), (register... | — | — |
| stmt_260 | StmtNode | assignment | 0x597de8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000082, 4) (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x597dec | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x597dec | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x597dec | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (unique, 0x10000082, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x597dec | 134 |
| expr_269 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x597dec | 135 |
| expr_271 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 2), (register, 0x4018, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x597dec | 136 |
| expr_273 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x597dec | 137 |
| expr_275 | ExprNode | (register, 0x4028, 2) (register, 0x4028, 2), (register, 0x4028, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x597dec | 138 |
| expr_277 | ExprNode | (register, 0x4030, 2) (register, 0x4030, 2), (register, 0x4030, 2) | — | — |
| stmt_278 | StmtNode | call | 0x597df4 | 139 |
| expr_279 | ExprNode | None (ram, 0x597e98, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_280 | StmtNode | return | 0x597df4 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x597df4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x597df4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | load | 0x597df8 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x597df8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x597dfc | 145 |
| expr_291 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x597dfc | 146 |
| expr_293 | ExprNode | None (ram, 0x597e20, 1), (unique, 0x31300, 1) | — | — |
| stmt_294 | StmtNode | call | 0x597e1c | 147 |
| expr_295 | ExprNode | None (ram, 0x5987c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_296 | StmtNode | assignment | 0x597e1c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x597e20 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_300 | StmtNode | store | 0x597e2c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x597e2c | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x597e2c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_306 | StmtNode | load | 0x597e34 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x597e34 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x597e38 | 155 |
| expr_311 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x597e38 | 156 |
| expr_313 | ExprNode | None (ram, 0x597e60, 1), (unique, 0x31300, 1) | — | — |
| stmt_314 | StmtNode | call | 0x597e5c | 157 |
| expr_315 | ExprNode | None (ram, 0x5987c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (const... | — | — |
| stmt_316 | StmtNode | assignment | 0x597e5c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x597e60 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | store | 0x597e6c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x597e6c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x597e6c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x597e70 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_328 | StmtNode | return | 0x597e78 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x597e78 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x597e78 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_334 | StmtNode | return | 0x597e78 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x597e78 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | return | 0x597e78 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x597e78 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_342 | StmtNode | return | 0x597e78 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x597e78 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_346 | StmtNode | return | 0x597e78 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | call | 0x597e94 | 174 |
| expr_349 | ExprNode | None (ram, 0x598908, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_350 | StmtNode | return | 0x597e94 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x597e94 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x597e94 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x597bbc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x597bbc | if ((unique, 0x31600, 1)) goto (ram, 0x597e70, 1) |  | (ram, 0x597e70, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x597bdc | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 3 | 0x597be4 | (register, 0x4010, 2) = copy((const, 0x49, 2)) | (register, 0x4010, 2) | (const, 0x49, 2) | inferred |
| 4 | 0x597be8 | (register, 0x4018, 2) = copy((const, 0x4a, 2)) | (register, 0x4018, 2) | (const, 0x4a, 2) | inferred |
| 5 | 0x597bec | (register, 0x4020, 2) = copy((const, 0x15, 2)) | (register, 0x4020, 2) | (const, 0x15, 2) | inferred |
| 6 | 0x597bf0 | (register, 0x4028, 2) = copy((const, 0x16, 2)) | (register, 0x4028, 2) | (const, 0x16, 2) | inferred |
| 7 | 0x597bf4 | branch((ram, 0x597d60, 1)) |  | (ram, 0x597d60, 1) | inferred |
| 8 | 0x597bfc | (register, 0x4010, 2) = copy((const, 0x21, 2)) | (register, 0x4010, 2) | (const, 0x21, 2) | inferred |
| 9 | 0x597c00 | (register, 0x4018, 2) = copy((const, 0x35, 2)) | (register, 0x4018, 2) | (const, 0x35, 2) | inferred |
| 10 | 0x597c04 | (register, 0x4020, 2) = copy((const, 0x3, 2)) | (register, 0x4020, 2) | (const, 0x3, 2) | inferred |
| 11 | 0x597c08 | (register, 0x4028, 2) = copy((const, 0x4, 2)) | (register, 0x4028, 2) | (const, 0x4, 2) | inferred |
| 12 | 0x597c0c | (register, 0x4030, 2) = copy((const, 0x5, 2)) | (register, 0x4030, 2) | (const, 0x5, 2) | inferred |
| 13 | 0x597c10 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x597c14 | branch((ram, 0x597ddc, 1)) |  | (ram, 0x597ddc, 1) | inferred |
| 15 | 0x597c2c | (ram, 0x598bf0, 8)((register, 0x4000, 8), (const, 0x40, 2), (register, 0x4018, 4)) |  | (ram, 0x598bf0, 8), (register, 0x4000, 8), (const, 0x40, 2), (regis... | inferred |
| 16 | 0x597c2c | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x597c2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 18 | 0x597c2c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 19 | 0x597c34 | (register, 0x5020, 4) = copy((const, 0x3fb504d5, 4)) | (register, 0x5020, 4) | (const, 0x3fb504d5, 4) | inferred |
| 20 | 0x597c38 | branch((ram, 0x597c60, 1)) |  | (ram, 0x597c60, 1) | inferred |
| 21 | 0x597c3c | (register, 0x5000, 4) = copy((const, 0xc0e00000, 4)) | (register, 0x5000, 4) | (const, 0xc0e00000, 4) | inferred |
| 22 | 0x597c44 | (register, 0x4010, 2) = copy((const, 0x4c, 2)) | (register, 0x4010, 2) | (const, 0x4c, 2) | inferred |
| 23 | 0x597c48 | (register, 0x4018, 2) = copy((const, 0x4d, 2)) | (register, 0x4018, 2) | (const, 0x4d, 2) | inferred |
| 24 | 0x597c4c | (register, 0x4020, 2) = copy((const, 0x18, 2)) | (register, 0x4020, 2) | (const, 0x18, 2) | inferred |
| 25 | 0x597c50 | (register, 0x4028, 2) = copy((const, 0x18, 2)) | (register, 0x4028, 2) | (const, 0x18, 2) | inferred |
| 26 | 0x597c54 | branch((ram, 0x597dd8, 1)) |  | (ram, 0x597dd8, 1) | inferred |
| 27 | 0x597c5c | (register, 0x5020, 4) = copy((const, 0x3f71a177, 4)) | (register, 0x5020, 4) | (const, 0x3f71a177, 4) | inferred |
| 28 | 0x597c60 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x597c60 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 30 | 0x597c64 | (register, 0x4010, 2) = copy((const, 0x34, 2)) | (register, 0x4010, 2) | (const, 0x34, 2) | inferred |
| 31 | 0x597c68 | (register, 0x4018, 2) = copy((const, 0x35, 2)) | (register, 0x4018, 2) | (const, 0x35, 2) | inferred |
| 32 | 0x597c6c | (register, 0x4020, 2) = copy((const, 0x6, 2)) | (register, 0x4020, 2) | (const, 0x6, 2) | inferred |
| 33 | 0x597c70 | (register, 0x4028, 2) = copy((const, 0x7, 2)) | (register, 0x4028, 2) | (const, 0x7, 2) | inferred |
| 34 | 0x597c74 | (register, 0x4030, 2) = copy((const, 0x8, 2)) | (register, 0x4030, 2) | (const, 0x8, 2) | inferred |
| 35 | 0x597c78 | branch((ram, 0x597d38, 1)) |  | (ram, 0x597d38, 1) | inferred |
| 36 | 0x597c84 | (register, 0x5020, 4) = copy((const, 0x3f4b2fec, 4)) | (register, 0x5020, 4) | (const, 0x3f4b2fec, 4) | inferred |
| 37 | 0x597c88 | (register, 0x5040, 4) = copy((const, 0x3f6e147b, 4)) | (register, 0x5040, 4) | (const, 0x3f6e147b, 4) | inferred |
| 38 | 0x597c8c | (register, 0x4010, 2) = copy((const, 0x49, 2)) | (register, 0x4010, 2) | (const, 0x49, 2) | inferred |
| 39 | 0x597c90 | (register, 0x4018, 2) = copy((const, 0x4a, 2)) | (register, 0x4018, 2) | (const, 0x4a, 2) | inferred |
| 40 | 0x597c94 | (register, 0x4020, 2) = copy((const, 0x15, 2)) | (register, 0x4020, 2) | (const, 0x15, 2) | inferred |
| 41 | 0x597c98 | (register, 0x4028, 2) = copy((const, 0x16, 2)) | (register, 0x4028, 2) | (const, 0x16, 2) | inferred |
| 42 | 0x597c9c | branch((ram, 0x597d34, 1)) |  | (ram, 0x597d34, 1) | inferred |
| 43 | 0x597ca4 | (register, 0x4010, 2) = copy((const, 0x1d, 2)) | (register, 0x4010, 2) | (const, 0x1d, 2) | inferred |
| 44 | 0x597ca8 | (register, 0x4018, 2) = copy((const, 0x1e, 2)) | (register, 0x4018, 2) | (const, 0x1e, 2) | inferred |
| 45 | 0x597cac | (register, 0x4028, 2) = copy((const, 0x1, 2)) | (register, 0x4028, 2) | (const, 0x1, 2) | inferred |
| 46 | 0x597cb0 | (register, 0x4030, 2) = copy((const, 0x2, 2)) | (register, 0x4030, 2) | (const, 0x2, 2) | inferred |
| 47 | 0x597cb4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x597cc0 | (register, 0x4020, 2) = copy((const, 0x0, 2)) | (register, 0x4020, 2) | (const, 0x0, 2) | inferred |
| 49 | 0x597cc4 | branch((ram, 0x597de4, 1)) |  | (ram, 0x597de4, 1) | inferred |
| 50 | 0x597ccc | (register, 0x4010, 2) = copy((const, 0x1d, 2)) | (register, 0x4010, 2) | (const, 0x1d, 2) | inferred |
| 51 | 0x597cd0 | (register, 0x4018, 2) = copy((const, 0x1e, 2)) | (register, 0x4018, 2) | (const, 0x1e, 2) | inferred |
| 52 | 0x597cd4 | (register, 0x4020, 2) = copy((const, 0x11, 2)) | (register, 0x4020, 2) | (const, 0x11, 2) | inferred |
| 53 | 0x597cd8 | (register, 0x4028, 2) = copy((const, 0x12, 2)) | (register, 0x4028, 2) | (const, 0x12, 2) | inferred |
| 54 | 0x597cdc | (register, 0x4030, 2) = copy((const, 0x2, 2)) | (register, 0x4030, 2) | (const, 0x2, 2) | inferred |
| 55 | 0x597ce0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x597ce4 | branch((ram, 0x597ddc, 1)) |  | (ram, 0x597ddc, 1) | inferred |
| 57 | 0x597cec | (register, 0x5020, 4) = copy((const, 0x3fa1450f, 4)) | (register, 0x5020, 4) | (const, 0x3fa1450f, 4) | inferred |
| 58 | 0x597cf0 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 59 | 0x597cf4 | (register, 0x4010, 2) = copy((const, 0x1d, 2)) | (register, 0x4010, 2) | (const, 0x1d, 2) | inferred |
| 60 | 0x597cf8 | (register, 0x4018, 2) = copy((const, 0x1e, 2)) | (register, 0x4018, 2) | (const, 0x1e, 2) | inferred |
| 61 | 0x597cfc | (register, 0x4028, 2) = copy((const, 0x1, 2)) | (register, 0x4028, 2) | (const, 0x1, 2) | inferred |
| 62 | 0x597d00 | (register, 0x4030, 2) = copy((const, 0x2, 2)) | (register, 0x4030, 2) | (const, 0x2, 2) | inferred |
| 63 | 0x597d10 | (register, 0x4020, 2) = copy((const, 0x0, 2)) | (register, 0x4020, 2) | (const, 0x0, 2) | inferred |
| 64 | 0x597d14 | branch((ram, 0x597d44, 1)) |  | (ram, 0x597d44, 1) | inferred |
| 65 | 0x597d1c | (register, 0x5020, 4) = copy((const, 0x3f63d70a, 4)) | (register, 0x5020, 4) | (const, 0x3f63d70a, 4) | inferred |
| 66 | 0x597d20 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 67 | 0x597d24 | (register, 0x4010, 2) = copy((const, 0x34, 2)) | (register, 0x4010, 2) | (const, 0x34, 2) | inferred |
| 68 | 0x597d28 | (register, 0x4018, 2) = copy((const, 0x35, 2)) | (register, 0x4018, 2) | (const, 0x35, 2) | inferred |
| 69 | 0x597d2c | (register, 0x4020, 2) = copy((const, 0x1a, 2)) | (register, 0x4020, 2) | (const, 0x1a, 2) | inferred |
| 70 | 0x597d30 | (register, 0x4028, 2) = copy((const, 0x1b, 2)) | (register, 0x4028, 2) | (const, 0x1b, 2) | inferred |
| 71 | 0x597d34 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x597d34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x597d34 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 74 | 0x597d34 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 75 | 0x597d34 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 76 | 0x597d34 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 77 | 0x597d34 | (register, 0x4030, 2) = copy((const, 0x17, 2)) | (register, 0x4030, 2) | (const, 0x17, 2) | inferred |
| 78 | 0x597d44 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 79 | 0x597d44 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 80 | 0x597d44 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 81 | 0x597d44 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 82 | 0x597d44 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 83 | 0x597d44 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 84 | 0x597d44 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 85 | 0x597d44 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 86 | 0x597d48 | branch((ram, 0x597dec, 1)) |  | (ram, 0x597dec, 1) | inferred |
| 87 | 0x597d50 | (register, 0x4010, 2) = copy((const, 0x34, 2)) | (register, 0x4010, 2) | (const, 0x34, 2) | inferred |
| 88 | 0x597d54 | (register, 0x4018, 2) = copy((const, 0x35, 2)) | (register, 0x4018, 2) | (const, 0x35, 2) | inferred |
| 89 | 0x597d58 | (register, 0x4020, 2) = copy((const, 0x1a, 2)) | (register, 0x4020, 2) | (const, 0x1a, 2) | inferred |
| 90 | 0x597d5c | (register, 0x4028, 2) = copy((const, 0x1b, 2)) | (register, 0x4028, 2) | (const, 0x1b, 2) | inferred |
| 91 | 0x597d60 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 92 | 0x597d60 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 93 | 0x597d60 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 94 | 0x597d60 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 95 | 0x597d60 | (register, 0x4030, 2) = copy((const, 0x17, 2)) | (register, 0x4030, 2) | (const, 0x17, 2) | inferred |
| 96 | 0x597d64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x597d68 | branch((ram, 0x597ddc, 1)) |  | (ram, 0x597ddc, 1) | inferred |
| 98 | 0x597d6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x597d6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 100 | 0x597d70 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x597d70 | if ((unique, 0x31300, 1)) goto (ram, 0x597d94, 1) |  | (ram, 0x597d94, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x597d90 | (ram, 0x5985b0, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x53, 2), (const, 0x1a, 2), (register, 0x4018, 4), (const, 0xc1600000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x5985b0, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 103 | 0x597d90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 104 | 0x597d94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x597da0 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 106 | 0x597da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 107 | 0x597da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 108 | 0x597dbc | (ram, 0x598a2c, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x598a2c, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 109 | 0x597dbc | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x597dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 111 | 0x597dbc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 112 | 0x597dc0 | (register, 0x5000, 4) = copy((const, 0xc1600000, 4)) | (register, 0x5000, 4) | (const, 0xc1600000, 4) | inferred |
| 113 | 0x597dc8 | (register, 0x4010, 2) = copy((const, 0x31, 2)) | (register, 0x4010, 2) | (const, 0x31, 2) | inferred |
| 114 | 0x597dcc | (register, 0x4018, 2) = copy((const, 0xffff, 2)) | (register, 0x4018, 2) | (const, 0xffff, 2) | inferred |
| 115 | 0x597dd0 | (register, 0x4020, 2) = copy((const, 0xffff, 2)) | (register, 0x4020, 2) | (const, 0xffff, 2) | inferred |
| 116 | 0x597dd4 | (register, 0x4028, 2) = copy((const, 0xffff, 2)) | (register, 0x4028, 2) | (const, 0xffff, 2) | inferred |
| 117 | 0x597dd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 118 | 0x597dd8 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 119 | 0x597dd8 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 120 | 0x597dd8 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 121 | 0x597dd8 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 122 | 0x597dd8 | (register, 0x4030, 2) = copy((const, 0xffff, 2)) | (register, 0x4030, 2) | (const, 0xffff, 2) | inferred |
| 123 | 0x597de4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 124 | 0x597de4 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 125 | 0x597de4 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2), (register, 0x4010, 2)... | inferred |
| 126 | 0x597de4 | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2), (register, 0x4018, 2)... | inferred |
| 127 | 0x597de4 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)... | inferred |
| 128 | 0x597de4 | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2), (register, 0x4028, 2)... | inferred |
| 129 | 0x597de4 | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2), (register, 0x4030, 2)... | inferred |
| 130 | 0x597de8 | (unique, 0x10000082, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000082, 4) | (register, 0x5020, 4) | inferred |
| 131 | 0x597dec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x597dec | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x597dec | (register, 0x5040, 4) = phi((unique, 0x10000082, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000082, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x597dec | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 135 | 0x597dec | (register, 0x4018, 2) = phi((register, 0x4018, 2), (register, 0x4018, 2)) | (register, 0x4018, 2) | (register, 0x4018, 2), (register, 0x4018, 2) | inferred |
| 136 | 0x597dec | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 137 | 0x597dec | (register, 0x4028, 2) = phi((register, 0x4028, 2), (register, 0x4028, 2)) | (register, 0x4028, 2) | (register, 0x4028, 2), (register, 0x4028, 2) | inferred |
| 138 | 0x597dec | (register, 0x4030, 2) = phi((register, 0x4030, 2), (register, 0x4030, 2)) | (register, 0x4030, 2) | (register, 0x4030, 2), (register, 0x4030, 2) | inferred |
| 139 | 0x597df4 | (ram, 0x597e98, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x4018, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x597e98, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 140 | 0x597df4 | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x597df4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd0, 4) | inferred |
| 142 | 0x597df4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 143 | 0x597df8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x597df8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 145 | 0x597dfc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x597dfc | if ((unique, 0x31300, 1)) goto (ram, 0x597e20, 1) |  | (ram, 0x597e20, 1), (unique, 0x31300, 1) | inferred |
| 147 | 0x597e1c | (ram, 0x5987c8, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1c, 2), (register, 0x4018, 4), (const, 0xc1a00000, 4), (const, 0x3f800000, 4), (const, 0x3, 4)) |  | (ram, 0x5987c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 148 | 0x597e1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 149 | 0x597e20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 150 | 0x597e2c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 151 | 0x597e2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 152 | 0x597e2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 153 | 0x597e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x597e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 155 | 0x597e38 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x597e38 | if ((unique, 0x31300, 1)) goto (ram, 0x597e60, 1) |  | (ram, 0x597e60, 1), (unique, 0x31300, 1) | inferred |
| 157 | 0x597e5c | (ram, 0x5987c8, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x9, 2), (register, 0x4018, 4), (const, 0xc1a00000, 4), (const, 0x3f4b2fec, 4), (const, 0x4, 4)) |  | (ram, 0x5987c8, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 158 | 0x597e5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 159 | 0x597e60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 160 | 0x597e6c | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 161 | 0x597e6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 162 | 0x597e6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 163 | 0x597e70 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 164 | 0x597e78 | return  |  | (const, 0x0, 8) | inferred |
| 165 | 0x597e78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 166 | 0x597e78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 167 | 0x597e78 | return  |  | (const, 0x0, 8) | inferred |
| 168 | 0x597e78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 169 | 0x597e78 | return  |  | (const, 0x0, 8) | inferred |
| 170 | 0x597e78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 171 | 0x597e78 | return  |  | (const, 0x0, 8) | inferred |
| 172 | 0x597e78 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 173 | 0x597e78 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x597e94 | (ram, 0x598908, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 4), (const, 0xc1600000, 4)) |  | (ram, 0x598908, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 175 | 0x597e94 | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x597e94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 177 | 0x597e94 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x597ba4\n0x597bbc"]
    BB1["Block 1\n0x597e70\n0x597e78"]
    BB2["Block 2\n0x597bc0\n0x597bdc"]
    BB3["Block 3\n0x597c18\n0x597c2c"]
    BB4["Block 4\n0x597e7c\n0x597e94"]
    BB5["Block 5\n0x597e34\n0x597e38"]
    BB6["Block 6\n0x597e3c\n0x597e5c"]
    BB7["Block 7\n0x597e60\n0x597e78"]
    BB8["Block 8\n0x597df8\n0x597dfc"]
    BB9["Block 9\n0x597e00\n0x597e1c"]
    BB10["Block 10\n0x597e20\n0x597e78"]
    BB11["Block 11\n0x597dc0\n0x597dd4"]
    BB12["Block 12\n0x597da8\n0x597dbc"]
    BB13["Block 13\n0x597d6c\n0x597d70"]
    BB14["Block 14\n0x597d74\n0x597d90"]
    BB15["Block 15\n0x597d94\n0x597e78"]
    BB16["Block 16\n0x597e70\n0x597e78"]
    BB17["Block 17\n0x597d4c\n0x597d5c"]
    BB18["Block 18\n0x597d18\n0x597d30"]
    BB19["Block 19\n0x597ce8\n0x597d14"]
    BB20["Block 20\n0x597bf8\n0x597c14"]
    BB21["Block 21\n0x597cc8\n0x597ce4"]
    BB22["Block 22\n0x597ca0\n0x597cc4"]
    BB23["Block 23\n0x597c7c\n0x597c9c"]
    BB24["Block 24\n0x597d34\n0x597d34"]
    BB25["Block 25\n0x597be0\n0x597bf4"]
    BB26["Block 26\n0x597d60\n0x597d68"]
    BB27["Block 27\n0x597c58\n0x597c5c"]
    BB28["Block 28\n0x597c3c\n0x597c54"]
    BB29["Block 29\n0x597dd8\n0x597dd8"]
    BB30["Block 30\n0x597de4\n0x597de8"]
    BB31["Block 31\n0x597c30\n0x597c38"]
    BB32["Block 32\n0x597c60\n0x597c78"]
    BB33["Block 33\n0x597d44\n0x597d48"]
    BB34["Block 34\n0x597dec\n0x597df4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"switch case"| BB31
    BB2 -->|"switch case"| BB28
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB25
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB29
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB17 -->|"fallthrough"| BB26
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597ba4 | 0x597bbc | 0 | 2 |
| 1 | 0x597e70 | 0x597e78 | 1 | 0 |
| 2 | 0x597bc0 | 0x597bdc | 1 | 19 |
| 3 | 0x597c18 | 0x597c2c | 1 | 0 |
| 4 | 0x597e7c | 0x597e94 | 1 | 0 |
| 5 | 0x597e34 | 0x597e38 | 1 | 2 |
| 6 | 0x597e3c | 0x597e5c | 1 | 1 |
| 7 | 0x597e60 | 0x597e78 | 2 | 0 |
| 8 | 0x597df8 | 0x597dfc | 1 | 2 |
| 9 | 0x597e00 | 0x597e1c | 1 | 1 |
| 10 | 0x597e20 | 0x597e78 | 2 | 0 |
| 11 | 0x597dc0 | 0x597dd4 | 1 | 1 |
| 12 | 0x597da8 | 0x597dbc | 1 | 0 |
| 13 | 0x597d6c | 0x597d70 | 1 | 2 |
| 14 | 0x597d74 | 0x597d90 | 1 | 1 |
| 15 | 0x597d94 | 0x597e78 | 2 | 0 |
| 16 | 0x597e70 | 0x597e78 | 1 | 0 |
| 17 | 0x597d4c | 0x597d5c | 1 | 1 |
| 18 | 0x597d18 | 0x597d30 | 1 | 1 |
| 19 | 0x597ce8 | 0x597d14 | 1 | 1 |
| 20 | 0x597bf8 | 0x597c14 | 1 | 1 |
| 21 | 0x597cc8 | 0x597ce4 | 1 | 1 |
| 22 | 0x597ca0 | 0x597cc4 | 1 | 1 |
| 23 | 0x597c7c | 0x597c9c | 1 | 1 |
| 24 | 0x597d34 | 0x597d34 | 2 | 1 |
| 25 | 0x597be0 | 0x597bf4 | 1 | 1 |
| 26 | 0x597d60 | 0x597d68 | 2 | 1 |
| 27 | 0x597c58 | 0x597c5c | 1 | 1 |
| 28 | 0x597c3c | 0x597c54 | 1 | 1 |
| 29 | 0x597dd8 | 0x597dd8 | 2 | 1 |
| 30 | 0x597de4 | 0x597de8 | 5 | 1 |
| 31 | 0x597c30 | 0x597c38 | 1 | 1 |
| 32 | 0x597c60 | 0x597c78 | 2 | 1 |
| 33 | 0x597d44 | 0x597d48 | 3 | 1 |
| 34 | 0x597dec | 0x597df4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x597ba4\n0x597bbf"]
    BB1["Block 1\n0x597bc0\n0x597bcb"]
    BB2["Block 2\n0x597bcc\n0x597bdb"]
    BB3["Block 3\n0x597bdc\n0x597bdf"]
    BB4["Block 4\n0x597be0\n0x597bf7"]
    BB5["Block 5\n0x597bf8\n0x597c17"]
    BB6["Block 6\n0x597c18\n0x597c2f"]
    BB7["Block 7\n0x597c30\n0x597c3b"]
    BB8["Block 8\n0x597c3c\n0x597c57"]
    BB9["Block 9\n0x597c58\n0x597c5f"]
    BB10["Block 10\n0x597c60\n0x597c7b"]
    BB11["Block 11\n0x597c7c\n0x597c9f"]
    BB12["Block 12\n0x597ca0\n0x597cc7"]
    BB13["Block 13\n0x597cc8\n0x597ce7"]
    BB14["Block 14\n0x597ce8\n0x597d17"]
    BB15["Block 15\n0x597d18\n0x597d33"]
    BB16["Block 16\n0x597d34\n0x597d37"]
    BB17["Block 17\n0x597d38\n0x597d43"]
    BB18["Block 18\n0x597d44\n0x597d4b"]
    BB19["Block 19\n0x597d4c\n0x597d5f"]
    BB20["Block 20\n0x597d60\n0x597d6b"]
    BB21["Block 21\n0x597d6c\n0x597d73"]
    BB22["Block 22\n0x597d74\n0x597d93"]
    BB23["Block 23\n0x597d94\n0x597da7"]
    BB24["Block 24\n0x597da8\n0x597dbf"]
    BB25["Block 25\n0x597dc0\n0x597dd7"]
    BB26["Block 26\n0x597dd8\n0x597ddb"]
    BB27["Block 27\n0x597ddc\n0x597de3"]
    BB28["Block 28\n0x597de4\n0x597deb"]
    BB29["Block 29\n0x597dec\n0x597df7"]
    BB30["Block 30\n0x597df8\n0x597dff"]
    BB31["Block 31\n0x597e00\n0x597e1f"]
    BB32["Block 32\n0x597e20\n0x597e33"]
    BB33["Block 33\n0x597e34\n0x597e3b"]
    BB34["Block 34\n0x597e3c\n0x597e5f"]
    BB35["Block 35\n0x597e60\n0x597e6f"]
    BB36["Block 36\n0x597e70\n0x597e7b"]
    BB37["Block 37\n0x597e7c\n0x597e97"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB36
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB7
    BB3 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB12
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB14
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB36
    BB3 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"COMPUTED JUMP"| BB24
    BB3 -->|"COMPUTED JUMP"| BB25
    BB3 -->|"COMPUTED JUMP"| BB30
    BB3 -->|"COMPUTED JUMP"| BB33
    BB3 -->|"COMPUTED JUMP"| BB37
    BB3 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB20
    BB5 -->|"UNCONDITIONAL JUMP"| BB27
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"UNCONDITIONAL JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB28
    BB13 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x597ba4 | 0x597bbf | 7 |
| 1 | 0x597bc0 | 0x597bcb | 3 |
| 2 | 0x597bcc | 0x597bdb | 4 |
| 3 | 0x597bdc | 0x597bdf | 1 |
| 4 | 0x597be0 | 0x597bf7 | 6 |
| 5 | 0x597bf8 | 0x597c17 | 8 |
| 6 | 0x597c18 | 0x597c2f | 6 |
| 7 | 0x597c30 | 0x597c3b | 3 |
| 8 | 0x597c3c | 0x597c57 | 7 |
| 9 | 0x597c58 | 0x597c5f | 2 |
| 10 | 0x597c60 | 0x597c7b | 7 |
| 11 | 0x597c7c | 0x597c9f | 9 |
| 12 | 0x597ca0 | 0x597cc7 | 10 |
| 13 | 0x597cc8 | 0x597ce7 | 8 |
| 14 | 0x597ce8 | 0x597d17 | 12 |
| 15 | 0x597d18 | 0x597d33 | 7 |
| 16 | 0x597d34 | 0x597d37 | 1 |
| 17 | 0x597d38 | 0x597d43 | 3 |
| 18 | 0x597d44 | 0x597d4b | 2 |
| 19 | 0x597d4c | 0x597d5f | 5 |
| 20 | 0x597d60 | 0x597d6b | 3 |
| 21 | 0x597d6c | 0x597d73 | 2 |
| 22 | 0x597d74 | 0x597d93 | 8 |
| 23 | 0x597d94 | 0x597da7 | 5 |
| 24 | 0x597da8 | 0x597dbf | 6 |
| 25 | 0x597dc0 | 0x597dd7 | 6 |
| 26 | 0x597dd8 | 0x597ddb | 1 |
| 27 | 0x597ddc | 0x597de3 | 2 |
| 28 | 0x597de4 | 0x597deb | 2 |
| 29 | 0x597dec | 0x597df7 | 3 |
| 30 | 0x597df8 | 0x597dff | 2 |
| 31 | 0x597e00 | 0x597e1f | 8 |
| 32 | 0x597e20 | 0x597e33 | 5 |
| 33 | 0x597e34 | 0x597e3b | 2 |
| 34 | 0x597e3c | 0x597e5f | 9 |
| 35 | 0x597e60 | 0x597e6f | 4 |
| 36 | 0x597e70 | 0x597e7b | 3 |
| 37 | 0x597e7c | 0x597e97 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 11 |
| 2 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 0 | 16 |
| 2 | 17 |
| 2 | 18 |
| 2 | 19 |
| 2 | 20 |
| 2 | 21 |
| 2 | 22 |
| 2 | 23 |
| 2 | 24 |
| 2 | 25 |
| 2 | 26 |
| 2 | 27 |
| 2 | 28 |
| 2 | 29 |
| 2 | 30 |
| 2 | 31 |
| 2 | 32 |
| 2 | 33 |
| 2 | 34 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 19 | 0..18 | 31, 28, 27, 25, 23, 22, 21, 20, 19, 18, 17, 16, 13, 12, 11, 8, 5, 4, 3 | out_edges=19 |
| indirect_branch | 2 | 0x597bdc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWeaponAudioEntity * |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x598bf0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5985b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x598a2c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x597e98, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5987c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5987c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x598908, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WeaponFire["WeaponFire"]
    WeaponFire_caller["WeaponFire"]
    WeaponFire_caller --> WeaponFire
    PlayGoggleSound_callee["PlayGoggleSound"]
    WeaponFire -->|"call"| PlayGoggleSound_callee
    PlayFlameThrowerSounds_callee["PlayFlameThrowerSounds"]
    WeaponFire -->|"call"| PlayFlameThrowerSounds_callee
    PlayMiniGunFireSounds_callee["PlayMiniGunFireSounds"]
    WeaponFire -->|"call"| PlayMiniGunFireSounds_callee
    PlayGunSounds_callee["PlayGunSounds"]
    WeaponFire -->|"call"| PlayGunSounds_callee
    PlayWeaponLoopSound_callee["PlayWeaponLoopSound"]
    WeaponFire -->|"call"| PlayWeaponLoopSound_callee
    PlayWeaponLoopSound_callee["PlayWeaponLoopSound"]
    WeaponFire -->|"call"| PlayWeaponLoopSound_callee
    PlayCameraSound_callee["PlayCameraSound"]
    WeaponFire -->|"call"| PlayCameraSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeaponFire` | `CAEWeaponAudioEntity` | `0x31ac10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayGoggleSound` | `CAEWeaponAudioEntity` | `0x598bf0` | `0x597c2c` | No | No |  |
| `PlayFlameThrowerSounds` | `CAEWeaponAudioEntity` | `0x5985b0` | `0x597d90` | No | No |  |
| `PlayMiniGunFireSounds` | `CAEWeaponAudioEntity` | `0x598a2c` | `0x597dbc` | No | No |  |
| `PlayGunSounds` | `CAEWeaponAudioEntity` | `0x597e98` | `0x597df4` | No | No |  |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` | `0x597e1c` | No | No |  |
| `PlayWeaponLoopSound` | `CAEWeaponAudioEntity` | `0x5987c8` | `0x597e5c` | No | No |  |
| `PlayCameraSound` | `CAEWeaponAudioEntity` | `0x598908` | `0x597e94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6b8` | — | — | DATA | No | Yes |
| `0x31ac1c` | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877458` | — | — | INDIRECTION | No | Yes |
| `0x8caf68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEWeaponAudioEntity::WeaponFire | CAEWeaponAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEWeaponAudioEntity`

```mermaid
classDiagram
    class CAEWeaponAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bMiniGunSpinActive
        Bool8 m_bMiniGunFireActive
        Int8 m_nLastWeaponPlaneFrequencyIndex
        Int8 m_nMiniGunState
        Initialise()
        WeaponFire()
        Terminate()
        StopFlameThrowerIdleGasLoop()
        ReportChainsawEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8d8`
