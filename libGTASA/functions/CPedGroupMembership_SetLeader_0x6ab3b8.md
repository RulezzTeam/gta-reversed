# Function: `SetLeader`

> **Qualified Name:** `CPedGroupMembership::SetLeader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab3b8` |
| **Signature** | `void SetLeader(CPedGroupMembership * this, CPed * pLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x6ab3b8` .. `0x6ab597` |

## Function Metadata

**Comment:**

PedGroup.cpp:143
DWARF DIE: daf2c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetLeader(CPedGroupMembership * this, CPed * pLeader)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab3b8
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void SetLeader(CPedGroupMembership * this, CPed * pLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GiveObjectToPedToHold @ 0x31ffb0 | CPed
 * TYPE: CPed * * | CPed
 * TYPE: UInt16 * | UInt16
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:143
   DWARF DIE: daf2c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetLeader(CPedGroupMembership * this, CPed * pLeader) */

void __thiscall CPedGroupMembership::SetLeader(CPedGroupMembership *this,CPed *pLeader)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  UInt16 *pUVar4;
  CPed **ppAddress;
  
                    /* Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if (pLeader != (CPed *)0x0) {
    if (this->m_pMembers[0] == pLeader) {
      iVar3 = 0;
    }
    else {
      if (((((this->m_pMembers[1] != pLeader) && (this->m_pMembers[2] != pLeader)) &&
           (this->m_pMembers[3] != pLeader)) &&
          ((this->m_pMembers[4] != pLeader && (this->m_pMembers[5] != pLeader)))) &&
         (this->m_pMembers[6] != pLeader)) goto LAB_006ab4c0;
                    /* Begin: inline void RemoveMember(CPedGroupMembership * this, CPed * pMember)
                       Unresolved local var: int iSlot@[???] */
      if (this->m_pMembers[1] == pLeader) {
        iVar3 = 1;
      }
      else if (this->m_pMembers[2] == pLeader) {
        iVar3 = 2;
      }
      else if (this->m_pMembers[3] == pLeader) {
        iVar3 = 3;
      }
      else if (this->m_pMembers[4] == pLeader) {
        iVar3 = 4;
      }
      else if (this->m_pMembers[5] == pLeader) {
        iVar3 = 5;
      }
      else if (this->m_pMembers[6] == pLeader) {
        iVar3 = 6;
      }
      else {
        if (this->m_pMembers[7] != pLeader) goto LAB_006ab4c0;
        iVar3 = 7;
      }
    }
    RemoveMember(this,iVar3);
  }
LAB_006ab4c0:
  ppAddress = this->m_pMembers + 7;
  if (*ppAddress != (CPed *)0x0) {
    RemoveMember(this,7);
  }
                    /* Begin: inline void AddMember(CPedGroupMembership * this, CPed * pPed, int
                       iSlot) */
  *ppAddress = pLeader;
  CEntity::RegisterReference((CEntity *)pLeader,(CEntity **)ppAddress);
  bVar1 = CPed::IsPlayer(*ppAddress);
  if (!bVar1) {
    CPedIntelligence::SetPedDecisionMakerType((*ppAddress)->m_pPedIntelligence,0);
  }
                    /* Begin: inline int GetGroupCreatedBy(CPedGroup * this) */
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CWeapon * currWeapon@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((this->m_pPedGroup->m_iGroupCreatedBy == '\0') &&
     (pLeader->m_WeaponSlots[pLeader->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_UNARMED)) {
                    /* Begin: lexical_block_4_2
                       Unresolved local var: int32 modelIndex@[???]
                       Begin: inline int32 GetObjectForPedToHold(void)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    iVar3 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 100.0);
    if (iVar3 < 0x21) {
      pUVar4 = &MI_GANG_SMOKE;
    }
    else {
      if (0x41 < iVar3) {
        return;
      }
      pUVar4 = &MI_GANG_DRINK;
    }
    CPed::GiveObjectToPedToHold(pLeader,(uint)*pUVar4,'\x01');
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab3d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x6ab3d0` | **CBRANCH** | `` | `(ram, 0x6ab4c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ab3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6ab3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ab3d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 5 | `0x6ab3dc` | **CBRANCH** | `` | `(ram, 0x6ab484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ab3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ab3e0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ab3e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6ab3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6ab3e8` | **CBRANCH** | `` | `(ram, 0x6ab428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ab3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6ab3ec` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ab3ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ab3f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 15 | `0x6ab3f4` | **CBRANCH** | `` | `(ram, 0x6ab428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6ab3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6ab3f8` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6ab3f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6ab3fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6ab400` | **CBRANCH** | `` | `(ram, 0x6ab428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ab404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ab404` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ab404` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6ab408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6ab40c` | **CBRANCH** | `` | `(ram, 0x6ab428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6ab410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6ab410` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ab410` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6ab414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6ab418` | **CBRANCH** | `` | `(ram, 0x6ab428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ab41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ab41c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ab41c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ab420` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6ab424` | **CBRANCH** | `` | `(ram, 0x6ab4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ab428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6ab428` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ab428` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ab42c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6ab430` | **CBRANCH** | `` | `(ram, 0x6ab48c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ab434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6ab434` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ab434` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ab438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 45 | `0x6ab43c` | **CBRANCH** | `` | `(ram, 0x6ab494, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ab440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6ab440` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ab440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6ab444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 50 | `0x6ab448` | **CBRANCH** | `` | `(ram, 0x6ab49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ab44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6ab44c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ab44c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6ab450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 55 | `0x6ab454` | **CBRANCH** | `` | `(ram, 0x6ab4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6ab458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6ab458` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ab458` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ab45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 60 | `0x6ab460` | **CBRANCH** | `` | `(ram, 0x6ab4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6ab464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6ab464` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ab464` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000178, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6ab468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 65 | `0x6ab46c` | **CBRANCH** | `` | `(ram, 0x6ab4b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ab470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x6ab470` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ab470` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6ab474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 70 | `0x6ab478` | **CBRANCH** | `` | `(ram, 0x6ab4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6ab47c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 72 | `0x6ab480` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 73 | `0x6ab484` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x6ab488` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 75 | `0x6ab48c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x6ab490` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 77 | `0x6ab494` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 78 | `0x6ab498` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 79 | `0x6ab49c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 80 | `0x6ab4a0` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 81 | `0x6ab4a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 82 | `0x6ab4a8` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 83 | `0x6ab4ac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 84 | `0x6ab4b0` | **BRANCH** | `` | `(ram, 0x6ab4b8, 1)` | Unconditional jump to target address |
| 85 | `0x6ab4b4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 86 | `0x6ab4b8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6ab4bc` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 88 | `0x6ab4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 89 | `0x6ab4c4` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ab4c4` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000198, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6ab4c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6ab4c8` | **CBRANCH** | `` | `(ram, 0x6ab4d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6ab4d4` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 94 | `0x6ab4e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 95 | `0x6ab4e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000268, 8), (unique, 0x10000270, 8)` | Direct function call |
| 96 | `0x6ab4e4` | **CAST** | `(unique, 0x10000268, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 97 | `0x6ab4e4` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 98 | `0x6ab4e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 99 | `0x6ab4ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x6ab4f0` | **CBRANCH** | `` | `(ram, 0x6ab504, 1), (unique, 0x100000be, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6ab4f0` | **BOOL_NEGATE** | `(unique, 0x100000be, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 102 | `0x6ab4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 103 | `0x6ab4fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6ab4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ab500` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 106 | `0x6ab504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b0, 8)` | Load value from memory address |
| 107 | `0x6ab504` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6ab508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x6ab508` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ab50c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x6ab50c` | **CBRANCH** | `` | `(ram, 0x6ab520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6ab510` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x6ab510` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 114 | `0x6ab510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6ab518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 116 | `0x6ab518` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ab518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6ab518` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6ab51c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x6ab51c` | **CBRANCH** | `` | `(ram, 0x6ab530, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6ab52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x6ab52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x6ab530` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 124 | `0x6ab544` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 125 | `0x6ab548` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 126 | `0x6ab54c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 127 | `0x6ab550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 128 | `0x6ab554` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 129 | `0x6ab55c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 130 | `0x6ab55c` | **CBRANCH** | `` | `(ram, 0x6ab56c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6ab564` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ee, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ab568` | **BRANCH** | `` | `(ram, 0x6ab57c, 1)` | Unconditional jump to target address |
| 133 | `0x6ab570` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x41, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 134 | `0x6ab570` | **CBRANCH** | `` | `(ram, 0x6ab520, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6ab578` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ec, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6ab57c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 137 | `0x6ab57c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6ab594` | **CALL** | `` | `(ram, 0x31ffb0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 139 | `0x6ab594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x6ab594` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a8, 8) | ? | — | 205 | 959 | 754 |
| pLeader | (register, 0x4008, 8) | ? | — | 24 | 958 | 934 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 329 | 633 | 304 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 326 | 633 | 307 |
| pUVar4 | (register, 0x4040, 8) | ? | — | 366 | 633 | 267 |
| iVar3 | (register, 0x4008, 4) | ? | — | 202 | 822 | 620 |
| iVar3 | (register, 0x4008, 4) | ? | — | 821 | 822 | 1 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 829 | 7 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 828 | 6 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 827 | 5 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 826 | 4 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 825 | 3 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 824 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 822 | 823 | 1 |
| iVar3 | (register, 0x4040, 4) | ? | — | 310 | 362 | 52 |
| uVar2 | (register, 0x4000, 4) | ? | — | 278 | 293 | 15 |
| bVar1 | (register, 0x4000, 1) | ? | — | 223 | 902 | 679 |
| this | (register, 0x4000, 8) | ? | — | 202 | 935 | 733 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeader | CPed * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar4 | (register, 0x4040, 8) | 0x6ab57c | LOAD@0x6ab57c |
| iVar3 | (register, 0x4008, 4) | 0x6ab4b8 | CALL@0x6ab4bc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 75

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab3b8 | — |
| block_1 | BlockNode | B1 | 0x6ab3d4 | — |
| block_2 | BlockNode | B2 | 0x6ab484 | — |
| block_3 | BlockNode | B3 | 0x6ab3e0 | — |
| block_4 | BlockNode | B4 | 0x6ab3ec | — |
| block_5 | BlockNode | B5 | 0x6ab3f8 | — |
| block_6 | BlockNode | B6 | 0x6ab404 | — |
| block_7 | BlockNode | B7 | 0x6ab410 | — |
| block_8 | BlockNode | B8 | 0x6ab41c | — |
| block_9 | BlockNode | B9 | 0x6ab428 | — |
| block_10 | BlockNode | B10 | 0x6ab48c | — |
| block_11 | BlockNode | B11 | 0x6ab434 | — |
| block_12 | BlockNode | B12 | 0x6ab494 | — |
| block_13 | BlockNode | B13 | 0x6ab440 | — |
| block_14 | BlockNode | B14 | 0x6ab49c | — |
| block_15 | BlockNode | B15 | 0x6ab44c | — |
| block_16 | BlockNode | B16 | 0x6ab4a4 | — |
| block_17 | BlockNode | B17 | 0x6ab458 | — |
| block_18 | BlockNode | B18 | 0x6ab4ac | — |
| block_19 | BlockNode | B19 | 0x6ab464 | — |
| block_20 | BlockNode | B20 | 0x6ab4b4 | — |
| block_21 | BlockNode | B21 | 0x6ab470 | — |
| block_22 | BlockNode | B22 | 0x6ab47c | — |
| block_23 | BlockNode | B23 | 0x6ab4b8 | — |
| block_24 | BlockNode | B24 | 0x6ab4c0 | — |
| block_25 | BlockNode | B25 | 0x6ab4cc | — |
| block_26 | BlockNode | B26 | 0x6ab4d8 | — |
| block_27 | BlockNode | B27 | 0x6ab4f4 | — |
| block_28 | BlockNode | B28 | 0x6ab504 | — |
| block_29 | BlockNode | B29 | 0x6ab510 | — |
| block_30 | BlockNode | B30 | 0x6ab530 | — |
| block_31 | BlockNode | B31 | 0x6ab56c | — |
| block_32 | BlockNode | B32 | 0x6ab520 | — |
| block_33 | BlockNode | B33 | 0x6ab574 | — |
| block_34 | BlockNode | B34 | 0x6ab560 | — |
| block_35 | BlockNode | B35 | 0x6ab57c | — |
| block_36 | BlockNode | B36 | 0x6ab520 | — |
| stmt_0 | StmtNode | assignment | 0x6ab3d0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6ab3d0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6ab4c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6ab3d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab3d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab3d8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6ab3dc | 5 |
| expr_11 | ExprNode | None (ram, 0x6ab484, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ab3e0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab3e0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ab3e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab3e4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ab3e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ab428, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ab3ec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab3ec | 12 |
| expr_25 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab3ec | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ab3f0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6ab3f4 | 15 |
| expr_31 | ExprNode | None (ram, 0x6ab428, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6ab3f8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab3f8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ab3f8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab3fc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ab400 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ab428, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ab404 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ab404 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab404 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab408 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6ab40c | 25 |
| expr_51 | ExprNode | None (ram, 0x6ab428, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6ab410 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ab410 | 27 |
| expr_55 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab410 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ab414 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ab418 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ab428, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ab41c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab41c | 32 |
| expr_65 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab41c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab420 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6ab424 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ab4c0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6ab428 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab428 | 37 |
| expr_75 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab428 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ab42c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ab430 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ab48c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6ab434 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ab434 | 42 |
| expr_85 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ab434 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab438 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6ab43c | 45 |
| expr_91 | ExprNode | None (ram, 0x6ab494, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6ab440 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab440 | 47 |
| expr_95 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ab440 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab444 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ab448 | 50 |
| expr_101 | ExprNode | None (ram, 0x6ab49c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6ab44c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ab44c | 52 |
| expr_105 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab44c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ab450 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6ab454 | 55 |
| expr_111 | ExprNode | None (ram, 0x6ab4a4, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6ab458 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ab458 | 57 |
| expr_115 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ab458 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ab45c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ab460 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ab4ac, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6ab464 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ab464 | 62 |
| expr_125 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ab464 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000178, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ab468 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6ab46c | 65 |
| expr_131 | ExprNode | None (ram, 0x6ab4b4, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6ab470 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ab470 | 67 |
| expr_135 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ab470 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ab474 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6ab478 | 70 |
| expr_141 | ExprNode | None (ram, 0x6ab4c0, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ab47c | 71 |
| expr_143 | ExprNode | (register, 0x4008, 4) (const, 0x7, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x6ab480 | 72 |
| expr_145 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ab484 | 73 |
| expr_147 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x6ab488 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ab48c | 75 |
| expr_151 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x6ab490 | 76 |
| expr_153 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ab494 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6ab498 | 78 |
| expr_157 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ab49c | 79 |
| expr_159 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6ab4a0 | 80 |
| expr_161 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ab4a4 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6ab4a8 | 82 |
| expr_165 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ab4ac | 83 |
| expr_167 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x6ab4b0 | 84 |
| expr_169 | ExprNode | None (ram, 0x6ab4b8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ab4b4 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ab4b8 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_174 | StmtNode | call | 0x6ab4bc | 87 |
| expr_175 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_176 | StmtNode | load | 0x6ab4c4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ab4c4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ab4c4 | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000198, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ab4c8 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6ab4c8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6ab4d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6ab4d4 | 93 |
| expr_187 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_188 | StmtNode | store | 0x6ab4e0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | call | 0x6ab4e4 | 95 |
| expr_191 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000268, 8), (unique, 0x10000270, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ab4e4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000268, 8) (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ab4e4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000270, 8) (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6ab4e8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6ab4ec | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6ab4f0 | 100 |
| expr_201 | ExprNode | None (ram, 0x6ab504, 1), (unique, 0x100000be, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ab4f0 | 101 |
| expr_203 | ExprNode | (unique, 0x100000be, 1) (register, 0x4000, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6ab4f4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6ab4fc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ab4fc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_210 | StmtNode | call | 0x6ab500 | 105 |
| expr_211 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x6ab504 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ab504 | 107 |
| expr_215 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6ab508 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ab508 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x498, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ab50c | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x6ab50c | 111 |
| expr_223 | ExprNode | None (ram, 0x6ab520, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | load | 0x6ab510 | 112 |
| expr_225 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ab510 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ab510 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6ab518 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ab518 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ab518 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x6ab518 | 118 |
| expr_237 | ExprNode | (unique, 0x10000260, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ab51c | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x6ab51c | 120 |
| expr_241 | ExprNode | None (ram, 0x6ab530, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | return | 0x6ab52c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | return | 0x6ab52c | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6ab530 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ab544 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ab548 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ab54c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ab550 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ab554 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ab55c | 129 |
| expr_259 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6ab55c | 130 |
| expr_261 | ExprNode | None (ram, 0x6ab56c, 1), (unique, 0x2200, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ab564 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862ee, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6ab568 | 132 |
| expr_265 | ExprNode | None (ram, 0x6ab57c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ab570 | 133 |
| expr_267 | ExprNode | (unique, 0x2800, 1) (const, 0x41, 4), (register, 0x4040, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x6ab570 | 134 |
| expr_269 | ExprNode | None (ram, 0x6ab520, 1), (unique, 0x2800, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ab578 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862ec, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6ab57c | 136 |
| expr_273 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ab57c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6ab594 | 138 |
| expr_277 | ExprNode | None (ram, 0x31ffb0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_278 | StmtNode | return | 0x6ab594 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ab594 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab3d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6ab3d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab4c0, 1) |  | (ram, 0x6ab4c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6ab3d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6ab3d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ab3d8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6ab3dc | if ((register, 0x108, 1)) goto (ram, 0x6ab484, 1) |  | (ram, 0x6ab484, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ab3e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ab3e0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6ab3e0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6ab3e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ab3e8 | if ((register, 0x108, 1)) goto (ram, 0x6ab428, 1) |  | (ram, 0x6ab428, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6ab3ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6ab3ec | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6ab3ec | (unique, 0xc200, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6ab3f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x6ab3f4 | if ((register, 0x108, 1)) goto (ram, 0x6ab428, 1) |  | (ram, 0x6ab428, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6ab3f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6ab3f8 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6ab3f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6ab3fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6ab400 | if ((register, 0x108, 1)) goto (ram, 0x6ab428, 1) |  | (ram, 0x6ab428, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6ab404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ab404 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6ab404 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6ab408 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6ab40c | if ((register, 0x108, 1)) goto (ram, 0x6ab428, 1) |  | (ram, 0x6ab428, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6ab410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6ab410 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6ab410 | (unique, 0xc200, 8) = ptradd((unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ab414 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6ab418 | if ((register, 0x108, 1)) goto (ram, 0x6ab428, 1) |  | (ram, 0x6ab428, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ab41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ab41c | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ab41c | (unique, 0xc200, 8) = ptradd((unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000118, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ab420 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6ab424 | if ((register, 0x108, 1)) goto (ram, 0x6ab4c0, 1) |  | (ram, 0x6ab4c0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6ab428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6ab428 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6ab428 | (unique, 0xc200, 8) = ptradd((unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ab42c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ab430 | if ((register, 0x108, 1)) goto (ram, 0x6ab48c, 1) |  | (ram, 0x6ab48c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6ab434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6ab434 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ab434 | (unique, 0xc200, 8) = ptradd((unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6ab438 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x6ab43c | if ((register, 0x108, 1)) goto (ram, 0x6ab494, 1) |  | (ram, 0x6ab494, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6ab440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6ab440 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6ab440 | (unique, 0xc200, 8) = ptradd((unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6ab444 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x6ab448 | if ((register, 0x108, 1)) goto (ram, 0x6ab49c, 1) |  | (ram, 0x6ab49c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6ab44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6ab44c | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ab44c | (unique, 0xc200, 8) = ptradd((unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6ab450 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x6ab454 | if ((register, 0x108, 1)) goto (ram, 0x6ab4a4, 1) |  | (ram, 0x6ab4a4, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6ab458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6ab458 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6ab458 | (unique, 0xc200, 8) = ptradd((unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ab45c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x6ab460 | if ((register, 0x108, 1)) goto (ram, 0x6ab4ac, 1) |  | (ram, 0x6ab4ac, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6ab464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6ab464 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6ab464 | (unique, 0xc200, 8) = ptradd((unique, 0x10000178, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000178, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6ab468 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x6ab46c | if ((register, 0x108, 1)) goto (ram, 0x6ab4b4, 1) |  | (ram, 0x6ab4b4, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6ab470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x6ab470 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6ab470 | (unique, 0xc200, 8) = ptradd((unique, 0x10000188, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 69 | 0x6ab474 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x6ab478 | if ((register, 0x108, 1)) goto (ram, 0x6ab4c0, 1) |  | (ram, 0x6ab4c0, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6ab47c | (register, 0x4008, 4) = copy((const, 0x7, 4)) | (register, 0x4008, 4) | (const, 0x7, 4) | inferred |
| 72 | 0x6ab480 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 73 | 0x6ab484 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x6ab488 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 75 | 0x6ab48c | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x6ab490 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 77 | 0x6ab494 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 78 | 0x6ab498 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 79 | 0x6ab49c | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 80 | 0x6ab4a0 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 81 | 0x6ab4a4 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 82 | 0x6ab4a8 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 83 | 0x6ab4ac | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 84 | 0x6ab4b0 | branch((ram, 0x6ab4b8, 1)) |  | (ram, 0x6ab4b8, 1) | inferred |
| 85 | 0x6ab4b4 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 86 | 0x6ab4b8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 87 | 0x6ab4bc | (ram, 0x6aafac, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 88 | 0x6ab4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 89 | 0x6ab4c4 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6ab4c4 | (register, 0x40a8, 8) = ptradd((unique, 0x10000198, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000198, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6ab4c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ab4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab4d8, 1) |  | (ram, 0x6ab4d8, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x6ab4d4 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 94 | 0x6ab4e0 | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 95 | 0x6ab4e4 | (ram, 0x325aa0, 8)((unique, 0x10000268, 8), (unique, 0x10000270, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000268, 8), (unique, 0x10000270, 8) | inferred |
| 96 | 0x6ab4e4 | (unique, 0x10000268, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000268, 8) | (register, 0x4008, 8) | inferred |
| 97 | 0x6ab4e4 | (unique, 0x10000270, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000270, 8) | (register, 0x40a8, 8) | inferred |
| 98 | 0x6ab4e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 99 | 0x6ab4ec | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x6ab4f0 | if ((unique, 0x100000be, 1)) goto (ram, 0x6ab504, 1) |  | (ram, 0x6ab504, 1), (unique, 0x100000be, 1) | inferred |
| 101 | 0x6ab4f0 | (unique, 0x100000be, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000be, 1) | (register, 0x4000, 1) | inferred |
| 102 | 0x6ab4f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 103 | 0x6ab4fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6ab4fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 105 | 0x6ab500 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x6ab504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b0, 8) | exact |
| 107 | 0x6ab504 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6ab508 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x6ab508 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x498, 8) | inferred |
| 110 | 0x6ab50c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x6ab50c | if ((unique, 0x31300, 1)) goto (ram, 0x6ab520, 1) |  | (ram, 0x6ab520, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x6ab510 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x6ab510 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 114 | 0x6ab510 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 115 | 0x6ab518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 116 | 0x6ab518 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001d0, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 117 | 0x6ab518 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 118 | 0x6ab518 | (unique, 0x10000260, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6ab51c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x6ab51c | if ((unique, 0x31500, 1)) goto (ram, 0x6ab530, 1) |  | (ram, 0x6ab530, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x6ab52c | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x6ab52c | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x6ab530 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 124 | 0x6ab544 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 125 | 0x6ab548 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 126 | 0x6ab54c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 127 | 0x6ab550 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 128 | 0x6ab554 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 129 | 0x6ab55c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 130 | 0x6ab55c | if ((unique, 0x2200, 1)) goto (ram, 0x6ab56c, 1) |  | (ram, 0x6ab56c, 1), (unique, 0x2200, 1) | inferred |
| 131 | 0x6ab564 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862ee, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862ee, 8) | inferred |
| 132 | 0x6ab568 | branch((ram, 0x6ab57c, 1)) |  | (ram, 0x6ab57c, 1) | inferred |
| 133 | 0x6ab570 | (unique, 0x2800, 1) = int_sless((const, 0x41, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x41, 4), (register, 0x4040, 4) | inferred |
| 134 | 0x6ab570 | if ((unique, 0x2800, 1)) goto (ram, 0x6ab520, 1) |  | (ram, 0x6ab520, 1), (unique, 0x2800, 1) | inferred |
| 135 | 0x6ab578 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862ec, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862ec, 8) | inferred |
| 136 | 0x6ab57c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 137 | 0x6ab57c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 138 | 0x6ab594 | (ram, 0x31ffb0, 8)((register, 0x4008, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31ffb0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 139 | 0x6ab594 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x6ab594 | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab3b8\n0x6ab3d0"]
    BB1["Block 1\n0x6ab3d4\n0x6ab3dc"]
    BB2["Block 2\n0x6ab484\n0x6ab488"]
    BB3["Block 3\n0x6ab3e0\n0x6ab3e8"]
    BB4["Block 4\n0x6ab3ec\n0x6ab3f4"]
    BB5["Block 5\n0x6ab3f8\n0x6ab400"]
    BB6["Block 6\n0x6ab404\n0x6ab40c"]
    BB7["Block 7\n0x6ab410\n0x6ab418"]
    BB8["Block 8\n0x6ab41c\n0x6ab424"]
    BB9["Block 9\n0x6ab428\n0x6ab430"]
    BB10["Block 10\n0x6ab48c\n0x6ab490"]
    BB11["Block 11\n0x6ab434\n0x6ab43c"]
    BB12["Block 12\n0x6ab494\n0x6ab498"]
    BB13["Block 13\n0x6ab440\n0x6ab448"]
    BB14["Block 14\n0x6ab49c\n0x6ab4a0"]
    BB15["Block 15\n0x6ab44c\n0x6ab454"]
    BB16["Block 16\n0x6ab4a4\n0x6ab4a8"]
    BB17["Block 17\n0x6ab458\n0x6ab460"]
    BB18["Block 18\n0x6ab4ac\n0x6ab4b0"]
    BB19["Block 19\n0x6ab464\n0x6ab46c"]
    BB20["Block 20\n0x6ab4b4\n0x6ab4b4"]
    BB21["Block 21\n0x6ab470\n0x6ab478"]
    BB22["Block 22\n0x6ab47c\n0x6ab480"]
    BB23["Block 23\n0x6ab4b8\n0x6ab4bc"]
    BB24["Block 24\n0x6ab4c0\n0x6ab4c8"]
    BB25["Block 25\n0x6ab4cc\n0x6ab4d4"]
    BB26["Block 26\n0x6ab4d8\n0x6ab4f0"]
    BB27["Block 27\n0x6ab4f4\n0x6ab500"]
    BB28["Block 28\n0x6ab504\n0x6ab50c"]
    BB29["Block 29\n0x6ab510\n0x6ab51c"]
    BB30["Block 30\n0x6ab530\n0x6ab55c"]
    BB31["Block 31\n0x6ab56c\n0x6ab570"]
    BB32["Block 32\n0x6ab520\n0x6ab52c"]
    BB33["Block 33\n0x6ab574\n0x6ab578"]
    BB34["Block 34\n0x6ab560\n0x6ab568"]
    BB35["Block 35\n0x6ab57c\n0x6ab594"]
    BB36["Block 36\n0x6ab520\n0x6ab52c"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB23
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB23
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab3b8 | 0x6ab3d0 | 0 | 2 |
| 1 | 0x6ab3d4 | 0x6ab3dc | 1 | 2 |
| 2 | 0x6ab484 | 0x6ab488 | 1 | 1 |
| 3 | 0x6ab3e0 | 0x6ab3e8 | 1 | 2 |
| 4 | 0x6ab3ec | 0x6ab3f4 | 1 | 2 |
| 5 | 0x6ab3f8 | 0x6ab400 | 1 | 2 |
| 6 | 0x6ab404 | 0x6ab40c | 1 | 2 |
| 7 | 0x6ab410 | 0x6ab418 | 1 | 2 |
| 8 | 0x6ab41c | 0x6ab424 | 1 | 2 |
| 9 | 0x6ab428 | 0x6ab430 | 6 | 2 |
| 10 | 0x6ab48c | 0x6ab490 | 1 | 1 |
| 11 | 0x6ab434 | 0x6ab43c | 1 | 2 |
| 12 | 0x6ab494 | 0x6ab498 | 1 | 1 |
| 13 | 0x6ab440 | 0x6ab448 | 1 | 2 |
| 14 | 0x6ab49c | 0x6ab4a0 | 1 | 1 |
| 15 | 0x6ab44c | 0x6ab454 | 1 | 2 |
| 16 | 0x6ab4a4 | 0x6ab4a8 | 1 | 1 |
| 17 | 0x6ab458 | 0x6ab460 | 1 | 2 |
| 18 | 0x6ab4ac | 0x6ab4b0 | 1 | 1 |
| 19 | 0x6ab464 | 0x6ab46c | 1 | 2 |
| 20 | 0x6ab4b4 | 0x6ab4b4 | 1 | 1 |
| 21 | 0x6ab470 | 0x6ab478 | 1 | 2 |
| 22 | 0x6ab47c | 0x6ab480 | 1 | 1 |
| 23 | 0x6ab4b8 | 0x6ab4bc | 8 | 1 |
| 24 | 0x6ab4c0 | 0x6ab4c8 | 4 | 2 |
| 25 | 0x6ab4cc | 0x6ab4d4 | 1 | 1 |
| 26 | 0x6ab4d8 | 0x6ab4f0 | 2 | 2 |
| 27 | 0x6ab4f4 | 0x6ab500 | 1 | 1 |
| 28 | 0x6ab504 | 0x6ab50c | 2 | 2 |
| 29 | 0x6ab510 | 0x6ab51c | 1 | 2 |
| 30 | 0x6ab530 | 0x6ab55c | 1 | 2 |
| 31 | 0x6ab56c | 0x6ab570 | 1 | 2 |
| 32 | 0x6ab520 | 0x6ab52c | 1 | 0 |
| 33 | 0x6ab574 | 0x6ab578 | 1 | 1 |
| 34 | 0x6ab560 | 0x6ab568 | 1 | 1 |
| 35 | 0x6ab57c | 0x6ab594 | 2 | 0 |
| 36 | 0x6ab520 | 0x6ab52c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab3b8\n0x6ab3d3"]
    BB1["Block 1\n0x6ab3d4\n0x6ab3df"]
    BB2["Block 2\n0x6ab3e0\n0x6ab3eb"]
    BB3["Block 3\n0x6ab3ec\n0x6ab3f7"]
    BB4["Block 4\n0x6ab3f8\n0x6ab403"]
    BB5["Block 5\n0x6ab404\n0x6ab40f"]
    BB6["Block 6\n0x6ab410\n0x6ab41b"]
    BB7["Block 7\n0x6ab41c\n0x6ab427"]
    BB8["Block 8\n0x6ab428\n0x6ab433"]
    BB9["Block 9\n0x6ab434\n0x6ab43f"]
    BB10["Block 10\n0x6ab440\n0x6ab44b"]
    BB11["Block 11\n0x6ab44c\n0x6ab457"]
    BB12["Block 12\n0x6ab458\n0x6ab463"]
    BB13["Block 13\n0x6ab464\n0x6ab46f"]
    BB14["Block 14\n0x6ab470\n0x6ab47b"]
    BB15["Block 15\n0x6ab47c\n0x6ab483"]
    BB16["Block 16\n0x6ab484\n0x6ab48b"]
    BB17["Block 17\n0x6ab48c\n0x6ab493"]
    BB18["Block 18\n0x6ab494\n0x6ab49b"]
    BB19["Block 19\n0x6ab49c\n0x6ab4a3"]
    BB20["Block 20\n0x6ab4a4\n0x6ab4ab"]
    BB21["Block 21\n0x6ab4ac\n0x6ab4b3"]
    BB22["Block 22\n0x6ab4b4\n0x6ab4b7"]
    BB23["Block 23\n0x6ab4b8\n0x6ab4bf"]
    BB24["Block 24\n0x6ab4c0\n0x6ab4cb"]
    BB25["Block 25\n0x6ab4cc\n0x6ab4d7"]
    BB26["Block 26\n0x6ab4d8\n0x6ab4f3"]
    BB27["Block 27\n0x6ab4f4\n0x6ab503"]
    BB28["Block 28\n0x6ab504\n0x6ab50f"]
    BB29["Block 29\n0x6ab510\n0x6ab51f"]
    BB30["Block 30\n0x6ab520\n0x6ab52f"]
    BB31["Block 31\n0x6ab530\n0x6ab55f"]
    BB32["Block 32\n0x6ab560\n0x6ab56b"]
    BB33["Block 33\n0x6ab56c\n0x6ab573"]
    BB34["Block 34\n0x6ab574\n0x6ab57b"]
    BB35["Block 35\n0x6ab57c\n0x6ab597"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"UNCONDITIONAL JUMP"| BB23
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab3b8 | 0x6ab3d3 | 7 |
| 1 | 0x6ab3d4 | 0x6ab3df | 3 |
| 2 | 0x6ab3e0 | 0x6ab3eb | 3 |
| 3 | 0x6ab3ec | 0x6ab3f7 | 3 |
| 4 | 0x6ab3f8 | 0x6ab403 | 3 |
| 5 | 0x6ab404 | 0x6ab40f | 3 |
| 6 | 0x6ab410 | 0x6ab41b | 3 |
| 7 | 0x6ab41c | 0x6ab427 | 3 |
| 8 | 0x6ab428 | 0x6ab433 | 3 |
| 9 | 0x6ab434 | 0x6ab43f | 3 |
| 10 | 0x6ab440 | 0x6ab44b | 3 |
| 11 | 0x6ab44c | 0x6ab457 | 3 |
| 12 | 0x6ab458 | 0x6ab463 | 3 |
| 13 | 0x6ab464 | 0x6ab46f | 3 |
| 14 | 0x6ab470 | 0x6ab47b | 3 |
| 15 | 0x6ab47c | 0x6ab483 | 2 |
| 16 | 0x6ab484 | 0x6ab48b | 2 |
| 17 | 0x6ab48c | 0x6ab493 | 2 |
| 18 | 0x6ab494 | 0x6ab49b | 2 |
| 19 | 0x6ab49c | 0x6ab4a3 | 2 |
| 20 | 0x6ab4a4 | 0x6ab4ab | 2 |
| 21 | 0x6ab4ac | 0x6ab4b3 | 2 |
| 22 | 0x6ab4b4 | 0x6ab4b7 | 1 |
| 23 | 0x6ab4b8 | 0x6ab4bf | 2 |
| 24 | 0x6ab4c0 | 0x6ab4cb | 3 |
| 25 | 0x6ab4cc | 0x6ab4d7 | 3 |
| 26 | 0x6ab4d8 | 0x6ab4f3 | 7 |
| 27 | 0x6ab4f4 | 0x6ab503 | 4 |
| 28 | 0x6ab504 | 0x6ab50f | 3 |
| 29 | 0x6ab510 | 0x6ab51f | 4 |
| 30 | 0x6ab520 | 0x6ab52f | 4 |
| 31 | 0x6ab530 | 0x6ab55f | 12 |
| 32 | 0x6ab560 | 0x6ab56b | 3 |
| 33 | 0x6ab56c | 0x6ab573 | 2 |
| 34 | 0x6ab574 | 0x6ab57b | 2 |
| 35 | 0x6ab57c | 0x6ab597 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 1 | 23 |
| 0 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 33 |
| 30 | 34 |
| 30 | 35 |
| 28 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeader | CPed * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ffb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLeader["SetLeader"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> SetLeader
    SetLeader_caller["SetLeader"]
    SetLeader_caller --> SetLeader
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> SetLeader
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> SetLeader
    RemoveMember_callee["RemoveMember"]
    SetLeader -->|"call"| RemoveMember_callee
    RemoveMember_callee["RemoveMember"]
    SetLeader -->|"call"| RemoveMember_callee
    RegisterReference_callee["RegisterReference"]
    SetLeader -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    SetLeader -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetLeader -->|"call"| SetPedDecisionMakerType_callee
    rand_callee["rand"]
    SetLeader -->|"call"| rand_callee
    GiveObjectToPedToHold_callee["GiveObjectToPedToHold"]
    SetLeader -->|"call"| GiveObjectToPedToHold_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `SetLeader` | `CPedGroupMembership` | `0x31e1e0` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab4bc` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6ab4d4` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ab4e4` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ab4ec` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6ab500` | No | Yes | SetPedDecisionMakerType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ab530` | No | Yes | rand |
| `GiveObjectToPedToHold` | `CPed` | `0x31ffb0` | `0x6ab594` | No | Yes | GiveObjectToPedToHold |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9401a0` | — | — | DATA | No | Yes |
| `0x31e1ec` | CPedGroupMembership::SetLeader | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d410` | — | — | INDIRECTION | No | Yes |
| `0x8e45e8` | — | — | DATA | No | Yes |
| `0x6b31c4` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38d0` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b400c` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupMembership::SetLeader | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

