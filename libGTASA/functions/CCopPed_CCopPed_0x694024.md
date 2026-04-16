# Function: `CCopPed`

> **Qualified Name:** `CCopPed::CCopPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694024` |
| **Signature** | `void CCopPed(CCopPed * this, eCopType CopType)` |
| **Return Type** | `void` |
| **Namespace** | `CCopPed` |
| **Class** | `CCopPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x694024` .. `0x6941e7` |

## Function Metadata

**Comment:**

CopPed.cpp:87
DWARF DIE: d22521
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CCopPed(CCopPed * this, eCopType CopType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x694024
 * Qualified namespace: CCopPed
 * Class / struct (namespace): CCopPed
 * Signature: void CCopPed(CCopPed * this, eCopType CopType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CPed @ 0x327fd0 | CPed
 * CALLEE: SetModelIndex @ 0x32c850 | CPed
 * CALLEE: GiveDelayedWeapon @ 0x324140 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: GetDefaultCopModel @ 0x32f550 | CStreaming
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetWeaponLockOnTarget @ 0x321e30 | CPed
 * CALLEE: Initialise @ 0x3247a0 | CAEPedSpeechAudioEntity
 * TYPE: float | float
 * TYPE: eCopType | eCopType
 * TYPE: CCopPed * | CCopPed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CopPed.cpp:87
   DWARF DIE: d22521
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CCopPed(CCopPed * this, eCopType CopType) */

void __thiscall CCopPed::CCopPed(CCopPed *this,eCopType CopType)

{
  uint8 uVar1;
  CPedIntelligence *pCVar2;
  uint8 uVar3;
  float fVar4;
  
  CPed::CPed(&this->super_CPed,6);
  this->m_CopType = CopType;
  (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CCopPed_00931c90;
  switch(CopType) {
  case COPTYPE_NORMAL:
    CopType = CStreaming::GetDefaultCopModel();
    break;
  case COPTYPE_MOTORCYCLE:
    CopType = 0x11c;
    break;
  case COPTYPE_SWAT:
  case COPTYPE_HELI_SWAT:
    CPed::SetModelIndex(&this->super_CPed,0x11d);
    CPed::GiveDelayedWeapon(&this->super_CPed,WEAPONTYPE_MICRO_UZI,1000);
    CPed::SetCurrentWeapon(&this->super_CPed,WEAPONTYPE_MICRO_UZI);
    fVar4 = 50.0;
    uVar1 = 'D';
    uVar3 = 'F';
    goto LAB_0069414c;
  case COPTYPE_FBI:
    CPed::SetModelIndex(&this->super_CPed,0x11e);
    CPed::GiveDelayedWeapon(&this->super_CPed,WEAPONTYPE_MP5,1000);
    CPed::SetCurrentWeapon(&this->super_CPed,WEAPONTYPE_MP5);
    fVar4 = 100.0;
    uVar1 = 'L';
    uVar3 = '<';
    goto LAB_0069414c;
  case COPTYPE_ARMY:
    CPed::SetModelIndex(&this->super_CPed,0x11f);
    CPed::GiveDelayedWeapon(&this->super_CPed,WEAPONTYPE_M4,1000);
    CPed::SetCurrentWeapon(&this->super_CPed,WEAPONTYPE_M4);
    fVar4 = 100.0;
    uVar1 = 'T';
    uVar3 = 'P';
    goto LAB_0069414c;
  default:
    break;
  case COPTYPE_RURAL:
    CopType = 0x11b;
  }
  CPed::SetModelIndex(&this->super_CPed,CopType);
  CPed::GiveWeapon(&this->super_CPed,WEAPONTYPE_NIGHTSTICK,1000,true);
  CPed::GiveDelayedWeapon(&this->super_CPed,WEAPONTYPE_PISTOL,1000);
  uVar1 = '<';
  uVar3 = '\x1e';
  fVar4 = 0.0;
  (this->super_CPed).m_nCurrentWeapon = '\0';
LAB_0069414c:
  (this->super_CPed).m_nArmour = fVar4;
  (this->super_CPed).m_nShootRate = uVar3;
  (this->super_CPed).m_nShootingAccuracy = uVar1;
  *(undefined2 *)&(this->super_CPed).field_0x984 = 0;
  (this->super_CPed).m_nAttackTimer = 0;
  this->m_nStuckCounter = 0;
  CPed::SetWeaponLockOnTarget(&this->super_CPed,(CEntity *)0x0);
  CAEPedSpeechAudioEntity::Initialise(&(this->super_CPed).m_PedSpeechAudioEntity,(CEntity *)this);
  pCVar2 = (this->super_CPed).m_pPedIntelligence;
                    /* Begin: inline void SetInformRespectedFriends(CPedIntelligence * this, float
                       f, int N) */
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
  pCVar2->m_iMaxNumFriendsToInform = 8;
  pCVar2->m_fMaxInformFriendDistance = 60.0;
  this->m_bIAmDriver = false;
  this->m_aCriminalsImAfter[4] = (CPed *)0x0;
  this->m_aCriminalsImAfter[3] = (CPed *)0x0;
  this->m_aCriminalsImAfter[2] = (CPed *)0x0;
  this->m_aCriminalsImAfter[1] = (CPed *)0x0;
  this->m_aCriminalsImAfter[0] = (CPed *)0x0;
  this->m_pPartner = (CCopPed *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69403c` | **CALL** | `` | `(ram, 0x327fd0, 8), (unique, 0x10000248, 8), (const, 0x6, 4)` | Direct function call |
| 1 | `0x69403c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x69404c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x69404c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x694054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x10000250, 8)` | Store value to memory address |
| 5 | `0x694054` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x931c90, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x694054` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x694054` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x694054` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x694054` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x694054` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x694054` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 12 | `0x694070` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x69407c` | **CALL** | `` | `(ram, 0x32c850, 8), (unique, 0x10000288, 8), (const, 0x11d, 4)` | Direct function call |
| 14 | `0x69407c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x69408c` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000290, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 16 | `0x69408c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x694098` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000298, 8), (const, 0x1c, 4)` | Direct function call |
| 18 | `0x694098` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x6940a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 20 | `0x6940a4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x44, 1)` | Direct copy/assignment of a value |
| 21 | `0x6940a8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x46, 1)` | Direct copy/assignment of a value |
| 22 | `0x6940ac` | **BRANCH** | `` | `(ram, 0x69414c, 1)` | Unconditional jump to target address |
| 23 | `0x6940b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f550, 8)` | Direct function call |
| 24 | `0x6940b8` | **BRANCH** | `` | `(ram, 0x694110, 1)` | Unconditional jump to target address |
| 25 | `0x6940bc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x11c, 4)` | Direct copy/assignment of a value |
| 26 | `0x6940c0` | **BRANCH** | `` | `(ram, 0x694110, 1)` | Unconditional jump to target address |
| 27 | `0x6940cc` | **CALL** | `` | `(ram, 0x32c850, 8), (unique, 0x10000258, 8), (const, 0x11f, 4)` | Direct function call |
| 28 | `0x6940cc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x6940dc` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000260, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 30 | `0x6940dc` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x6940e8` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000268, 8), (const, 0x1f, 4)` | Direct function call |
| 32 | `0x6940e8` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6940f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 34 | `0x6940f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x54, 1)` | Direct copy/assignment of a value |
| 35 | `0x6940f8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x50, 1)` | Direct copy/assignment of a value |
| 36 | `0x6940fc` | **BRANCH** | `` | `(ram, 0x69414c, 1)` | Unconditional jump to target address |
| 37 | `0x694108` | **BRANCH** | `` | `(ram, 0x694114, 1)` | Unconditional jump to target address |
| 38 | `0x69410c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x11b, 4)` | Direct copy/assignment of a value |
| 39 | `0x694114` | **CALL** | `` | `(ram, 0x32c850, 8), (unique, 0x100002a0, 8), (register, 0x4008, 4)` | Direct function call |
| 40 | `0x694114` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x694114` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x694128` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x100002a8, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 43 | `0x694128` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x694138` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x100002b0, 8), (const, 0x16, 4), (const...` | Direct function call |
| 45 | `0x694138` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x69413c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3c, 1)` | Direct copy/assignment of a value |
| 47 | `0x694140` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1e, 1)` | Direct copy/assignment of a value |
| 48 | `0x694144` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x694148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x694148` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x694148` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x69414c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x69414c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x59b00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x69414c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x694154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x694154` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x694154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x694158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1)` | Store value to memory address |
| 59 | `0x694158` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x694158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f0, 8), (const, 0x8dd, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69415c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 62 | `0x69415c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x69415c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x694160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 2)` | Store value to memory address |
| 65 | `0x694160` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x694160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000110, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x694160` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 68 | `0x694164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x694164` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x694164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x928, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x694168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x694168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98c, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69416c` | **CALL** | `` | `(ram, 0x321e30, 8), (unique, 0x100002c0, 8), (const, 0x0, 8)` | Direct function call |
| 74 | `0x69416c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x694170` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x694170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000138, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x694178` | **CALL** | `` | `(ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x100002c8, 8)` | Direct function call |
| 78 | `0x694178` | **CAST** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 79 | `0x69417c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x69417c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69417c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69418c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x8, 4)` | Store value to memory address |
| 83 | `0x69418c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4040, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x69418c` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4040, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x69418c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x42700000, 4)` | Store value to memory address |
| 86 | `0x694190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x694190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x694194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x694194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x694194` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x694194` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x694194` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x694194` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x694198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x694198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x694198` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x694198` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x694198` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x694198` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x69419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 101 | `0x69419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 102 | `0x69419c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x69419c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6941a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x6941b4` | **CALL** | `` | `(ram, 0x32c850, 8), (unique, 0x10000270, 8), (const, 0x11e, 4)` | Direct function call |
| 106 | `0x6941b4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x6941c4` | **CALL** | `` | `(ram, 0x324140, 8), (unique, 0x10000278, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 108 | `0x6941c4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x6941d0` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x10000280, 8), (const, 0x1d, 4)` | Direct function call |
| 110 | `0x6941d0` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x6941d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| 112 | `0x6941dc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4c, 1)` | Direct copy/assignment of a value |
| 113 | `0x6941e0` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3c, 1)` | Direct copy/assignment of a value |
| 114 | `0x6941e4` | **BRANCH** | `` | `(ram, 0x69414c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 114 | 777 | 663 |
| fVar4 | (register, 0x5000, 4) | ? | — | 683 | 777 | 94 |
| fVar4 | (register, 0x5000, 4) | ? | — | 201 | 777 | 576 |
| fVar4 | (register, 0x5000, 4) | ? | — | 224 | 777 | 553 |
| fVar4 | (register, 0x5000, 4) | ? | — | 253 | 777 | 524 |
| CopType | (register, 0x4000, 4) | ? | — | 264 | 788 | 524 |
| CopType | (register, 0x4008, 4) | ? | — | 81 | 788 | 707 |
| CopType | (register, 0x4008, 4) | ? | — | 40 | 788 | 748 |
| CopType | (register, 0x4008, 4) | ? | — | 788 | 806 | 18 |
| CopType | (register, 0x4008, 4) | ? | — | 788 | 805 | 17 |
| this | (register, 0x4000, 8) | ? | — | 895 | 961 | 66 |
| uVar1 | (register, 0x4040, 1) | ? | — | 120 | 893 | 773 |
| uVar1 | (register, 0x4040, 1) | ? | — | 889 | 893 | 4 |
| uVar1 | (register, 0x4040, 1) | ? | — | 890 | 893 | 3 |
| uVar1 | (register, 0x4040, 1) | ? | — | 891 | 893 | 2 |
| uVar1 | (register, 0x4040, 1) | ? | — | 892 | 893 | 1 |
| uVar3 | (unique, 0x59b00, 1) | ? | — | 886 | 888 | 2 |
| uVar3 | (register, 0x4048, 1) | ? | — | 117 | 888 | 771 |
| uVar3 | (register, 0x4048, 1) | ? | — | 884 | 888 | 4 |
| uVar3 | (register, 0x4048, 1) | ? | — | 885 | 888 | 3 |
| uVar3 | (register, 0x4048, 1) | ? | — | 887 | 888 | 1 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 144 | 943 | 799 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CopType | eCopType | 5 |
| this | CCopPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x69414c | STORE@0x694154 |
| CopType | (register, 0x4008, 4) | 0x694114 | CALL@0x694114 |
| uVar1 | (register, 0x4040, 1) | 0x69414c | STORE@0x69415c |
| uVar3 | (register, 0x4048, 1) | 0x69414c | STORE@0x694158 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 77

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x694024 | — |
| block_1 | BlockNode | B1 | 0x69410c | — |
| block_2 | BlockNode | B2 | 0x694100 | — |
| block_3 | BlockNode | B3 | 0x6940c4 | — |
| block_4 | BlockNode | B4 | 0x6941ac | — |
| block_5 | BlockNode | B5 | 0x694074 | — |
| block_6 | BlockNode | B6 | 0x6940bc | — |
| block_7 | BlockNode | B7 | 0x6940b0 | — |
| block_8 | BlockNode | B8 | 0x694114 | — |
| block_9 | BlockNode | B9 | 0x69414c | — |
| stmt_0 | StmtNode | call | 0x69403c | 0 |
| expr_1 | ExprNode | None (ram, 0x327fd0, 8), (unique, 0x10000248, 8), (const, 0x6, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x69403c | 1 |
| expr_3 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x69404c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69404c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x988, 8) | — | — |
| stmt_8 | StmtNode | store | 0x694054 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x10000250, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x694054 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x931c90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x694054 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x694054 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x694054 | 8 |
| expr_17 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x694054 | 9 |
| expr_19 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x694054 | 10 |
| expr_21 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x694054 | 11 |
| expr_23 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x694070 | 12 |
| expr_25 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | call | 0x69407c | 13 |
| expr_27 | ExprNode | None (ram, 0x32c850, 8), (unique, 0x10000288, 8), (const, 0x11d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69407c | 14 |
| expr_29 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x69408c | 15 |
| expr_31 | ExprNode | None (ram, 0x324140, 8), (unique, 0x10000290, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x69408c | 16 |
| expr_33 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | call | 0x694098 | 17 |
| expr_35 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x10000298, 8), (const, 0x1c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x694098 | 18 |
| expr_37 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6940a0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x42480000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6940a4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 1) (const, 0x44, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6940a8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 1) (const, 0x46, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6940ac | 22 |
| expr_45 | ExprNode | None (ram, 0x69414c, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6940b0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x32f550, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6940b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x694110, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6940bc | 25 |
| expr_51 | ExprNode | (register, 0x4008, 4) (const, 0x11c, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x6940c0 | 26 |
| expr_53 | ExprNode | None (ram, 0x694110, 1) | — | — |
| stmt_54 | StmtNode | call | 0x6940cc | 27 |
| expr_55 | ExprNode | None (ram, 0x32c850, 8), (unique, 0x10000258, 8), (const, 0x11f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6940cc | 28 |
| expr_57 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x6940dc | 29 |
| expr_59 | ExprNode | None (ram, 0x324140, 8), (unique, 0x10000260, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x6940dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | call | 0x6940e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x10000268, 8), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6940e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6940f0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x42c80000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6940f4 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 1) (const, 0x54, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6940f8 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 1) (const, 0x50, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x6940fc | 36 |
| expr_73 | ExprNode | None (ram, 0x69414c, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x694108 | 37 |
| expr_75 | ExprNode | None (ram, 0x694114, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x69410c | 38 |
| expr_77 | ExprNode | (register, 0x4008, 4) (const, 0x11b, 4) | — | — |
| stmt_78 | StmtNode | call | 0x694114 | 39 |
| expr_79 | ExprNode | None (ram, 0x32c850, 8), (unique, 0x100002a0, 8), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x694114 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_82 | StmtNode | assignment | 0x694114 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x694128 | 42 |
| expr_85 | ExprNode | None (ram, 0x324800, 8), (unique, 0x100002a8, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x694128 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x694138 | 44 |
| expr_89 | ExprNode | None (ram, 0x324140, 8), (unique, 0x100002b0, 8), (const, 0x16, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x694138 | 45 |
| expr_91 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69413c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 1) (const, 0x3c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x694140 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 1) (const, 0x1e, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x694144 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | store | 0x694148 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x694148 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x694148 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d0, 8), (const, 0x8dc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69414c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x69414c | 53 |
| expr_107 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1), (unique, ... | — | — |
| stmt_108 | StmtNode | assignment | 0x69414c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_110 | StmtNode | store | 0x694154 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x694154 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x694154 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x6b4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x694158 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x694158 | 59 |
| expr_119 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x694158 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f0, 8), (const, 0x8dd, 8) | — | — |
| stmt_122 | StmtNode | store | 0x69415c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x69415c | 62 |
| expr_125 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69415c | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x8de, 8) | — | — |
| stmt_128 | StmtNode | store | 0x694160 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x694160 | 65 |
| expr_131 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x694160 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000110, 8), (const, 0x984, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x694160 | 67 |
| expr_135 | ExprNode | (unique, 0x100002b8, 8) (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | store | 0x694164 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x694164 | 69 |
| expr_139 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x694164 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x928, 8) | — | — |
| stmt_142 | StmtNode | store | 0x694168 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x694168 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98c, 8) | — | — |
| stmt_146 | StmtNode | call | 0x69416c | 73 |
| expr_147 | ExprNode | None (ram, 0x321e30, 8), (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x69416c | 74 |
| expr_149 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x694170 | 75 |
| expr_151 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x694170 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000138, 8), (const, 0x340, 8) | — | — |
| stmt_154 | StmtNode | call | 0x694178 | 77 |
| expr_155 | ExprNode | None (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x100002c8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x694178 | 78 |
| expr_157 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | load | 0x69417c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69417c | 80 |
| expr_161 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69417c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x538, 8) | — | — |
| stmt_164 | StmtNode | store | 0x69418c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x69418c | 83 |
| expr_167 | ExprNode | (unique, 0x10000238, 8) (register, 0x4040, 8), (const, 0x170, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x69418c | 84 |
| expr_169 | ExprNode | (unique, 0x10000240, 8) (register, 0x4040, 8), (const, 0x174, 8) | — | — |
| stmt_170 | StmtNode | store | 0x69418c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x42700000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x694190 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x694190 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x9c0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x694194 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x694194 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x694194 | 90 |
| expr_181 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x694194 | 91 |
| expr_183 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x694194 | 92 |
| expr_185 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x694194 | 93 |
| expr_187 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_188 | StmtNode | store | 0x694198 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | store | 0x694198 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x694198 | 96 |
| expr_193 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x694198 | 97 |
| expr_195 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x694198 | 98 |
| expr_197 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x694198 | 99 |
| expr_199 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_200 | StmtNode | store | 0x69419c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x69419c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69419c | 102 |
| expr_205 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x990, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69419c | 103 |
| expr_207 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x998, 8) | — | — |
| stmt_208 | StmtNode | return | 0x6941a8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6941b4 | 105 |
| expr_211 | ExprNode | None (ram, 0x32c850, 8), (unique, 0x10000270, 8), (const, 0x11e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6941b4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | call | 0x6941c4 | 107 |
| expr_215 | ExprNode | None (ram, 0x324140, 8), (unique, 0x10000278, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x6941c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6941d0 | 109 |
| expr_219 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x10000280, 8), (const, 0x1d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6941d0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6941d8 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (const, 0x42c80000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6941dc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 1) (const, 0x4c, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6941e0 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 1) (const, 0x3c, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x6941e4 | 114 |
| expr_229 | ExprNode | None (ram, 0x69414c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69403c | (ram, 0x327fd0, 8)((unique, 0x10000248, 8), (const, 0x6, 4)) |  | (ram, 0x327fd0, 8), (unique, 0x10000248, 8), (const, 0x6, 4) | inferred |
| 1 | 0x69403c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x69404c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x69404c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x988, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x988, 8) | inferred |
| 4 | 0x694054 | *((unique, 0x10000230, 8)) = (unique, 0x10000250, 8) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (unique, 0x10000250, 8) | exact |
| 5 | 0x694054 | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x931c90, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x931c90, 8) | inferred |
| 6 | 0x694054 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x694054 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x694054 | (unique, 0x10000220, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x694054 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 10 | 0x694054 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 11 | 0x694054 | (unique, 0x10000250, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x10000250, 8) | (unique, 0x100000b8, 8) | inferred |
| 12 | 0x694070 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 13 | 0x69407c | (ram, 0x32c850, 8)((unique, 0x10000288, 8), (const, 0x11d, 4)) |  | (ram, 0x32c850, 8), (unique, 0x10000288, 8), (const, 0x11d, 4) | inferred |
| 14 | 0x69407c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x69408c | (ram, 0x324140, 8)((unique, 0x10000290, 8), (const, 0x1c, 4), (const, 0x3e8, 4)) |  | (ram, 0x324140, 8), (unique, 0x10000290, 8), (const, 0x1c, 4), (con... | inferred |
| 16 | 0x69408c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x694098 | (ram, 0x320d90, 8)((unique, 0x10000298, 8), (const, 0x1c, 4)) |  | (ram, 0x320d90, 8), (unique, 0x10000298, 8), (const, 0x1c, 4) | inferred |
| 18 | 0x694098 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x6940a0 | (register, 0x5000, 4) = copy((const, 0x42480000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4) | inferred |
| 20 | 0x6940a4 | (register, 0x4040, 1) = copy((const, 0x44, 1)) | (register, 0x4040, 1) | (const, 0x44, 1) | inferred |
| 21 | 0x6940a8 | (register, 0x4048, 1) = copy((const, 0x46, 1)) | (register, 0x4048, 1) | (const, 0x46, 1) | inferred |
| 22 | 0x6940ac | branch((ram, 0x69414c, 1)) |  | (ram, 0x69414c, 1) | inferred |
| 23 | 0x6940b0 | (register, 0x4000, 4) = (ram, 0x32f550, 8)() | (register, 0x4000, 4) | (ram, 0x32f550, 8) | inferred |
| 24 | 0x6940b8 | branch((ram, 0x694110, 1)) |  | (ram, 0x694110, 1) | inferred |
| 25 | 0x6940bc | (register, 0x4008, 4) = copy((const, 0x11c, 4)) | (register, 0x4008, 4) | (const, 0x11c, 4) | inferred |
| 26 | 0x6940c0 | branch((ram, 0x694110, 1)) |  | (ram, 0x694110, 1) | inferred |
| 27 | 0x6940cc | (ram, 0x32c850, 8)((unique, 0x10000258, 8), (const, 0x11f, 4)) |  | (ram, 0x32c850, 8), (unique, 0x10000258, 8), (const, 0x11f, 4) | inferred |
| 28 | 0x6940cc | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x6940dc | (ram, 0x324140, 8)((unique, 0x10000260, 8), (const, 0x1f, 4), (const, 0x3e8, 4)) |  | (ram, 0x324140, 8), (unique, 0x10000260, 8), (const, 0x1f, 4), (con... | inferred |
| 30 | 0x6940dc | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x6940e8 | (ram, 0x320d90, 8)((unique, 0x10000268, 8), (const, 0x1f, 4)) |  | (ram, 0x320d90, 8), (unique, 0x10000268, 8), (const, 0x1f, 4) | inferred |
| 32 | 0x6940e8 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x6940f0 | (register, 0x5000, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4) | inferred |
| 34 | 0x6940f4 | (register, 0x4040, 1) = copy((const, 0x54, 1)) | (register, 0x4040, 1) | (const, 0x54, 1) | inferred |
| 35 | 0x6940f8 | (register, 0x4048, 1) = copy((const, 0x50, 1)) | (register, 0x4048, 1) | (const, 0x50, 1) | inferred |
| 36 | 0x6940fc | branch((ram, 0x69414c, 1)) |  | (ram, 0x69414c, 1) | inferred |
| 37 | 0x694108 | branch((ram, 0x694114, 1)) |  | (ram, 0x694114, 1) | inferred |
| 38 | 0x69410c | (register, 0x4008, 4) = copy((const, 0x11b, 4)) | (register, 0x4008, 4) | (const, 0x11b, 4) | inferred |
| 39 | 0x694114 | (ram, 0x32c850, 8)((unique, 0x100002a0, 8), (register, 0x4008, 4)) |  | (ram, 0x32c850, 8), (unique, 0x100002a0, 8), (register, 0x4008, 4) | inferred |
| 40 | 0x694114 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4000, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 41 | 0x694114 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x694128 | (ram, 0x324800, 8)((unique, 0x100002a8, 8), (const, 0x3, 4), (const, 0x3e8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x100002a8, 8), (const, 0x3, 4), (cons... | inferred |
| 43 | 0x694128 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x694138 | (ram, 0x324140, 8)((unique, 0x100002b0, 8), (const, 0x16, 4), (const, 0x3e8, 4)) |  | (ram, 0x324140, 8), (unique, 0x100002b0, 8), (const, 0x16, 4), (con... | inferred |
| 45 | 0x694138 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x69413c | (register, 0x4040, 1) = copy((const, 0x3c, 1)) | (register, 0x4040, 1) | (const, 0x3c, 1) | inferred |
| 47 | 0x694140 | (register, 0x4048, 1) = copy((const, 0x1e, 1)) | (register, 0x4048, 1) | (const, 0x1e, 1) | inferred |
| 48 | 0x694144 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x694148 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 50 | 0x694148 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x694148 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d0, 8), (const, 0x8dc, 8) | inferred |
| 52 | 0x69414c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 53 | 0x69414c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x59b00, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1), (unique, 0x59b00, 1),... | inferred |
| 54 | 0x69414c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 55 | 0x694154 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x694154 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x694154 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x6b4, 8) | inferred |
| 58 | 0x694158 | *((unique, 0xbc00, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4048, 1) | exact |
| 59 | 0x694158 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x694158 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8dd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f0, 8), (const, 0x8dd, 8) | inferred |
| 61 | 0x69415c | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 62 | 0x69415c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x69415c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x8de, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x8de, 8) | inferred |
| 64 | 0x694160 | *((unique, 0x100002b8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b8, 8), (const, 0x0, 2) | exact |
| 65 | 0x694160 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x694160 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x984, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000110, 8), (const, 0x984, 8) | inferred |
| 67 | 0x694160 | (unique, 0x100002b8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002b8, 8) | (unique, 0xbe00, 8) | inferred |
| 68 | 0x694164 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 69 | 0x694164 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x694164 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x928, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x928, 8) | inferred |
| 71 | 0x694168 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 72 | 0x694168 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98c, 8) | inferred |
| 73 | 0x69416c | (ram, 0x321e30, 8)((unique, 0x100002c0, 8), (const, 0x0, 8)) |  | (ram, 0x321e30, 8), (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x69416c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x694170 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x694170 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (unique, 0x10000138, 8), (const, 0x340, 8) | inferred |
| 77 | 0x694178 | (ram, 0x3247a0, 8)((unique, 0x23700, 8), (unique, 0x100002c8, 8)) |  | (ram, 0x3247a0, 8), (unique, 0x23700, 8), (unique, 0x100002c8, 8) | inferred |
| 78 | 0x694178 | (unique, 0x100002c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x69417c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x69417c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x69417c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x538, 8) | inferred |
| 82 | 0x69418c | *((unique, 0x10000238, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x8, 4) | exact |
| 83 | 0x69418c | (unique, 0x10000238, 8) = ptrsub((register, 0x4040, 8), (const, 0x170, 8)) | (unique, 0x10000238, 8) | (register, 0x4040, 8), (const, 0x170, 8) | inferred |
| 84 | 0x69418c | (unique, 0x10000240, 8) = ptrsub((register, 0x4040, 8), (const, 0x174, 8)) | (unique, 0x10000240, 8) | (register, 0x4040, 8), (const, 0x174, 8) | inferred |
| 85 | 0x69418c | *((unique, 0x10000240, 8)) = (const, 0x42700000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000240, 8), (const, 0x42700000, 4) | exact |
| 86 | 0x694190 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 87 | 0x694190 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 88 | 0x694194 | *((unique, 0x10000090, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 8) | exact |
| 89 | 0x694194 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 90 | 0x694194 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 91 | 0x694194 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 92 | 0x694194 | (unique, 0xc400, 8) = ptradd((unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000168, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 93 | 0x694194 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000178, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 94 | 0x694198 | *((unique, 0x10000098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (const, 0x0, 8) | exact |
| 95 | 0x694198 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 96 | 0x694198 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 97 | 0x694198 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 98 | 0x694198 | (unique, 0xc400, 8) = ptradd((unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000188, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x694198 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000198, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 100 | 0x69419c | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 101 | 0x69419c | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 102 | 0x69419c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 103 | 0x69419c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 104 | 0x6941a8 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x6941b4 | (ram, 0x32c850, 8)((unique, 0x10000270, 8), (const, 0x11e, 4)) |  | (ram, 0x32c850, 8), (unique, 0x10000270, 8), (const, 0x11e, 4) | inferred |
| 106 | 0x6941b4 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x6941c4 | (ram, 0x324140, 8)((unique, 0x10000278, 8), (const, 0x1d, 4), (const, 0x3e8, 4)) |  | (ram, 0x324140, 8), (unique, 0x10000278, 8), (const, 0x1d, 4), (con... | inferred |
| 108 | 0x6941c4 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 109 | 0x6941d0 | (ram, 0x320d90, 8)((unique, 0x10000280, 8), (const, 0x1d, 4)) |  | (ram, 0x320d90, 8), (unique, 0x10000280, 8), (const, 0x1d, 4) | inferred |
| 110 | 0x6941d0 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 111 | 0x6941d8 | (register, 0x5000, 4) = copy((const, 0x42c80000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4) | inferred |
| 112 | 0x6941dc | (register, 0x4040, 1) = copy((const, 0x4c, 1)) | (register, 0x4040, 1) | (const, 0x4c, 1) | inferred |
| 113 | 0x6941e0 | (unique, 0x59b00, 1) = copy((const, 0x3c, 1)) | (unique, 0x59b00, 1) | (const, 0x3c, 1) | inferred |
| 114 | 0x6941e4 | branch((ram, 0x69414c, 1)) |  | (ram, 0x69414c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x694024\n0x694070"]
    BB1["Block 1\n0x69410c\n0x69410c"]
    BB2["Block 2\n0x694100\n0x694108"]
    BB3["Block 3\n0x6940c4\n0x6940fc"]
    BB4["Block 4\n0x6941ac\n0x6941e4"]
    BB5["Block 5\n0x694074\n0x6940ac"]
    BB6["Block 6\n0x6940bc\n0x6940c0"]
    BB7["Block 7\n0x6940b0\n0x6940b8"]
    BB8["Block 8\n0x694114\n0x694148"]
    BB9["Block 9\n0x69414c\n0x6941a8"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694024 | 0x694070 | 0 | 7 |
| 1 | 0x69410c | 0x69410c | 1 | 1 |
| 2 | 0x694100 | 0x694108 | 1 | 1 |
| 3 | 0x6940c4 | 0x6940fc | 1 | 1 |
| 4 | 0x6941ac | 0x6941e4 | 1 | 1 |
| 5 | 0x694074 | 0x6940ac | 1 | 1 |
| 6 | 0x6940bc | 0x6940c0 | 1 | 1 |
| 7 | 0x6940b0 | 0x6940b8 | 1 | 1 |
| 8 | 0x694114 | 0x694148 | 4 | 1 |
| 9 | 0x69414c | 0x6941a8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x694024\n0x69405b"]
    BB1["Block 1\n0x69405c\n0x69406f"]
    BB2["Block 2\n0x694070\n0x694073"]
    BB3["Block 3\n0x694074\n0x6940af"]
    BB4["Block 4\n0x6940b0\n0x6940bb"]
    BB5["Block 5\n0x6940bc\n0x6940c3"]
    BB6["Block 6\n0x6940c4\n0x6940ff"]
    BB7["Block 7\n0x694100\n0x69410b"]
    BB8["Block 8\n0x69410c\n0x69410f"]
    BB9["Block 9\n0x694110\n0x694113"]
    BB10["Block 10\n0x694114\n0x69414b"]
    BB11["Block 11\n0x69414c\n0x6941ab"]
    BB12["Block 12\n0x6941ac\n0x6941e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x694024 | 0x69405b | 14 |
| 1 | 0x69405c | 0x69406f | 5 |
| 2 | 0x694070 | 0x694073 | 1 |
| 3 | 0x694074 | 0x6940af | 15 |
| 4 | 0x6940b0 | 0x6940bb | 3 |
| 5 | 0x6940bc | 0x6940c3 | 2 |
| 6 | 0x6940c4 | 0x6940ff | 15 |
| 7 | 0x694100 | 0x69410b | 3 |
| 8 | 0x69410c | 0x69410f | 1 |
| 9 | 0x694110 | 0x694113 | 1 |
| 10 | 0x694114 | 0x69414b | 14 |
| 11 | 0x69414c | 0x6941ab | 24 |
| 12 | 0x6941ac | 0x6941e7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 7, 6, 5, 4, 3, 2, 1 | out_edges=7 |
| indirect_branch | 0 | 0x694070 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CopType | eCopType |
| parameter | this | CCopPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fd0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| call_arg | callee: (ram, 0x32c850, 8) |
| call_arg | callee: (ram, 0x324140, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x32f550, 8) |
| call_arg | callee: (ram, 0x32c850, 8) |
| call_arg | callee: (ram, 0x324140, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x32c850, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x324140, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321e30, 8) |
| call_arg | callee: (ram, 0x3247a0, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| global_write | addr: (unique, 0x10000240, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |

## Call Graph

```mermaid
flowchart LR
    CCopPed["CCopPed"]
    CCopPed_caller["CCopPed"]
    CCopPed_caller --> CCopPed
    CPed_callee["CPed"]
    CCopPed -->|"call"| CPed_callee
    SetModelIndex_callee["SetModelIndex"]
    CCopPed -->|"call"| SetModelIndex_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CCopPed -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CCopPed -->|"call"| SetCurrentWeapon_callee
    GetDefaultCopModel_callee["GetDefaultCopModel"]
    CCopPed -->|"call"| GetDefaultCopModel_callee
    SetModelIndex_callee["SetModelIndex"]
    CCopPed -->|"call"| SetModelIndex_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CCopPed -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CCopPed -->|"call"| SetCurrentWeapon_callee
    SetModelIndex_callee["SetModelIndex"]
    CCopPed -->|"call"| SetModelIndex_callee
    GiveWeapon_callee["GiveWeapon"]
    CCopPed -->|"call"| GiveWeapon_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CCopPed -->|"call"| GiveDelayedWeapon_callee
    SetWeaponLockOnTarget_callee["SetWeaponLockOnTarget"]
    CCopPed -->|"call"| SetWeaponLockOnTarget_callee
    Initialise_callee["Initialise"]
    CCopPed -->|"call"| Initialise_callee
    SetModelIndex_callee["SetModelIndex"]
    CCopPed -->|"call"| SetModelIndex_callee
    GiveDelayedWeapon_callee["GiveDelayedWeapon"]
    CCopPed -->|"call"| GiveDelayedWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CCopPed -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CCopPed` | `CCopPed` | `0x327000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CPed` | `CPed` | `0x327fd0` | `0x69403c` | No | Yes | CPed |
| `SetModelIndex` | `CPed` | `0x32c850` | `0x69407c` | No | Yes | SetModelIndex |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x69408c` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x694098` | No | Yes | SetCurrentWeapon |
| `GetDefaultCopModel` | `CStreaming` | `0x32f550` | `0x6940b0` | No | Yes | GetDefaultCopModel |
| `SetModelIndex` | `CPed` | `0x32c850` | `0x6940cc` | No | Yes | SetModelIndex |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x6940dc` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6940e8` | No | Yes | SetCurrentWeapon |
| `SetModelIndex` | `CPed` | `0x32c850` | `0x694114` | No | Yes | SetModelIndex |
| `GiveWeapon` | `CPed` | `0x324800` | `0x694128` | No | Yes | GiveWeapon |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x694138` | No | Yes | GiveDelayedWeapon |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x69416c` | No | Yes | SetWeaponLockOnTarget |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x3247a0` | `0x694178` | No | Yes | Initialise |
| `SetModelIndex` | `CPed` | `0x32c850` | `0x6941b4` | No | Yes | SetModelIndex |
| `GiveDelayedWeapon` | `CPed` | `0x324140` | `0x6941c4` | No | Yes | GiveDelayedWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6941d0` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9448b0` | — | — | DATA | No | Yes |
| `0x32700c` | CCopPed::CCopPed | CCopPed | COMPUTED_CALL | Yes | Yes |
| `0x87c9c8` | — | — | INDIRECTION | No | Yes |
| `0x8e1c08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCopPed::CCopPed | CCopPed | WRITE | Yes | Yes |

## Class Context: `CCopPed`

```mermaid
classDiagram
    class CCopPed {
        CPed super_CPed
        bool m_bRoadBlockCop
        bool m_bRemoveIfNonVisible
        undefined ?
        undefined ?
        AddCriminalToKill()
        CCopPed()
        SetPartner()
        CCopPed()
        virtual ~CCopPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931c80`
