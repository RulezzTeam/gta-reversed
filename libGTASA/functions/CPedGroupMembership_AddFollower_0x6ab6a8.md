# Function: `AddFollower`

> **Qualified Name:** `CPedGroupMembership::AddFollower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab6a8` |
| **Signature** | `void AddFollower(CPedGroupMembership * this, CPed * pFollower)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x6ab6a8` .. `0x6ab85f` |

## Function Metadata

**Comment:**

PedGroup.cpp:181
DWARF DIE: daf50d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddFollower(CPedGroupMembership * this, CPed * pFollower)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab6a8
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void AddFollower(CPedGroupMembership * this, CPed * pFollower)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GiveObjectToPedToHold @ 0x31ffb0 | CPed
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:181
   DWARF DIE: daf50d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddFollower(CPedGroupMembership * this, CPed * pFollower) */

void __thiscall CPedGroupMembership::AddFollower(CPedGroupMembership *this,CPed *pFollower)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  UInt16 *pUVar6;
  ulong uVar7;
  ulong uVar8;
  CPed **ppAddress;
  
  puVar1 = &(pFollower->m_nPedFlags).field_0x8;
  uVar8 = *(ulong *)puVar1;
  uVar7 = *(ulong *)&pFollower->m_nPedFlags;
  *(ulong *)puVar1 = uVar8 & 0xfffffffffdffffff;
  if ((this->m_pMembers[7] != (CPed *)0x0) &&
     (this->m_pMembers[7]->m_pPlayerData != (CPlayerPedData *)0x0)) {
    *(ulong *)&pFollower->m_nPedFlags = uVar7 & 0xffefffffffffffff;
    *(ulong *)&(pFollower->m_nPedFlags).field_0x8 = uVar8 & 0xfffffffffdffffff;
  }
                    /* Begin: inline bool IsMember(CPedGroupMembership * this, CPed * pMember)
                       Begin: inline bool IsFollower(CPedGroupMembership * this, CPed * pFollower)
                        */
  if (((((this->m_pMembers[0] != pFollower) && (this->m_pMembers[1] != pFollower)) &&
       (this->m_pMembers[2] != pFollower)) &&
      ((this->m_pMembers[3] != pFollower && (this->m_pMembers[4] != pFollower)))) &&
     ((this->m_pMembers[5] != pFollower &&
      ((this->m_pMembers[6] != pFollower && (this->m_pMembers[7] != pFollower)))))) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int iSlot@[???]
                       Unresolved local var: int i@[???] */
    lVar5 = 0;
    if (this->m_pMembers[0] != (CPed *)0x0) {
      if (this->m_pMembers[1] == (CPed *)0x0) {
        lVar5 = 1;
      }
      else if (this->m_pMembers[2] == (CPed *)0x0) {
        lVar5 = 2;
      }
      else if (this->m_pMembers[3] == (CPed *)0x0) {
        lVar5 = 3;
      }
      else if (this->m_pMembers[4] == (CPed *)0x0) {
        lVar5 = 4;
      }
      else if (this->m_pMembers[5] == (CPed *)0x0) {
        lVar5 = 5;
      }
      else {
        if (this->m_pMembers[6] != (CPed *)0x0) {
          return;
        }
        lVar5 = 6;
      }
    }
                    /* Begin: inline void AddMember(CPedGroupMembership * this, CPed * pPed, int
                       iSlot) */
    ppAddress = this->m_pMembers + lVar5;
    *ppAddress = pFollower;
    CEntity::RegisterReference((CEntity *)pFollower,(CEntity **)ppAddress);
    bVar2 = CPed::IsPlayer(*ppAddress);
    if (!bVar2) {
      CPedIntelligence::SetPedDecisionMakerType((*ppAddress)->m_pPedIntelligence,0);
    }
                    /* Begin: lexical_block_3_2 - Disjoint
                       Unresolved local var: CWeapon * currWeapon@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if ((this->m_pPedGroup->m_iGroupCreatedBy == '\0') &&
       (pFollower->m_WeaponSlots[pFollower->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_UNARMED))
    {
                    /* Begin: lexical_block_3_2_2
                       Unresolved local var: int32 modelIndex@[???]
                       Begin: inline int32 GetObjectForPedToHold(void)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar3 = rand();
      iVar4 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0);
      if (iVar4 < 0x21) {
        pUVar6 = &MI_GANG_SMOKE;
      }
      else {
        if (0x41 < iVar4) {
          return;
        }
        pUVar6 = &MI_GANG_DRINK;
      }
      CPed::GiveObjectToPedToHold(pFollower,(uint)*pUVar6,'\x01');
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab6bc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ab6bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ab6c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 3 | `0x6ab6c0` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x6ab6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ab6cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 6 | `0x6ab6cc` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6ab6d0` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffdffffff, 8)` | Bitwise AND |
| 8 | `0x6ab6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x4060, 8)` | Store value to memory address |
| 9 | `0x6ab6d4` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x6ab6d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6ab6d8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6ab6d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6ab6dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6ab6dc` | **CBRANCH** | `` | `(ram, 0x6ab6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6ab6e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6ab6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ab6e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6ab6e4` | **CBRANCH** | `` | `(ram, 0x6ab6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6ab6e8` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffdffffff, 8)` | Bitwise AND |
| 20 | `0x6ab6ec` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffefffffffffffff, 8)` | Bitwise AND |
| 21 | `0x6ab6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (register, 0x4048, 8)` | Store value to memory address |
| 22 | `0x6ab6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (register, 0x4050, 8)` | Store value to memory address |
| 23 | `0x6ab6f0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ab6f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ab6f0` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x6ab6f0` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 27 | `0x6ab6f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6ab6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ab6f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6ab6fc` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ab700` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ab700` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ab700` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ab704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6ab708` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ab70c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6ab70c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ab70c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ab710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 40 | `0x6ab714` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6ab718` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6ab718` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ab718` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ab71c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 45 | `0x6ab720` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ab724` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6ab724` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ab724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6ab728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6ab72c` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ab730` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x6ab730` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ab730` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6ab734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 55 | `0x6ab738` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6ab73c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6ab73c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ab73c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6ab740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 60 | `0x6ab744` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6ab748` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6ab748` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ab748` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6ab74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6ab750` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6ab754` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x6ab754` | **CBRANCH** | `` | `(ram, 0x6ab79c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6ab754` | **COPY** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x6ab758` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x6ab758` | **CBRANCH** | `` | `(ram, 0x6ab778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6ab75c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x6ab75c` | **CBRANCH** | `` | `(ram, 0x6ab780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x6ab760` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 74 | `0x6ab760` | **CBRANCH** | `` | `(ram, 0x6ab788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ab764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x6ab764` | **CBRANCH** | `` | `(ram, 0x6ab790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6ab768` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x6ab768` | **CBRANCH** | `` | `(ram, 0x6ab798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6ab76c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x6ab76c` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6ab770` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 82 | `0x6ab774` | **BRANCH** | `` | `(ram, 0x6ab79c, 1)` | Unconditional jump to target address |
| 83 | `0x6ab778` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 84 | `0x6ab77c` | **BRANCH** | `` | `(ram, 0x6ab79c, 1)` | Unconditional jump to target address |
| 85 | `0x6ab780` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 86 | `0x6ab784` | **BRANCH** | `` | `(ram, 0x6ab79c, 1)` | Unconditional jump to target address |
| 87 | `0x6ab788` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 88 | `0x6ab78c` | **BRANCH** | `` | `(ram, 0x6ab79c, 1)` | Unconditional jump to target address |
| 89 | `0x6ab790` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 90 | `0x6ab794` | **BRANCH** | `` | `(ram, 0x6ab79c, 1)` | Unconditional jump to target address |
| 91 | `0x6ab798` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 92 | `0x6ab79c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6ab7a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8)` | Store value to memory address |
| 94 | `0x6ab7a0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ab7a0` | **PTRADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6ab7ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000242, 8), (unique, 0x1000024a, 8)` | Direct function call |
| 97 | `0x6ab7ac` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x6ab7ac` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 99 | `0x6ab7b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 100 | `0x6ab7b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x6ab7b8` | **CBRANCH** | `` | `(ram, 0x6ab7cc, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6ab7b8` | **BOOL_NEGATE** | `(unique, 0x10000080, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 103 | `0x6ab7bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 104 | `0x6ab7c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6ab7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ab7c8` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 107 | `0x6ab7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 108 | `0x6ab7cc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6ab7d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x6ab7d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6ab7d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x6ab7d4` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6ab7d8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x6ab7d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 115 | `0x6ab7d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ab7e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 117 | `0x6ab7e0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6ab7e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6ab7e0` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6ab7e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x6ab7e4` | **CBRANCH** | `` | `(ram, 0x6ab7f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6ab7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x6ab7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x6ab7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 125 | `0x6ab7f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 126 | `0x6ab80c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 127 | `0x6ab810` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 128 | `0x6ab814` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 129 | `0x6ab818` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 130 | `0x6ab81c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 131 | `0x6ab824` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Signed integer less-than (<) |
| 132 | `0x6ab824` | **CBRANCH** | `` | `(ram, 0x6ab834, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6ab82c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ee, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6ab830` | **BRANCH** | `` | `(ram, 0x6ab844, 1)` | Unconditional jump to target address |
| 135 | `0x6ab838` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x41, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 136 | `0x6ab838` | **CBRANCH** | `` | `(ram, 0x6ab7e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6ab840` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9862ec, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ab844` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 139 | `0x6ab844` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6ab85c` | **CALL** | `` | `(ram, 0x31ffb0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 141 | `0x6ab85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x6ab85c` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFollower | (register, 0x4008, 8) | ? | — | 67 | 816 | 749 |
| bVar2 | (register, 0x4000, 1) | ? | — | 193 | 756 | 563 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 796 | 813 | 17 |
| this | (register, 0x4000, 8) | ? | — | 764 | 790 | 26 |
| uVar8 | (register, 0x4050, 8) | ? | — | 31 | 53 | 22 |
| uVar7 | (register, 0x4048, 8) | ? | — | 41 | 54 | 13 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 185 | 817 | 632 |
| iVar4 | (register, 0x4040, 4) | ? | — | 280 | 332 | 52 |
| uVar3 | (register, 0x4000, 4) | ? | — | 248 | 263 | 15 |
| pUVar6 | (register, 0x4040, 8) | ? | — | 299 | 530 | 231 |
| pUVar6 | (register, 0x4040, 8) | ? | — | 296 | 530 | 234 |
| pUVar6 | (register, 0x4040, 8) | ? | — | 336 | 530 | 194 |
| lVar5 | (unique, 0x10000082, 8) | ? | — | 529 | 758 | 229 |
| lVar5 | (register, 0x4040, 8) | ? | — | 529 | 806 | 277 |
| lVar5 | (register, 0x4040, 8) | ? | — | 173 | 529 | 356 |
| lVar5 | (register, 0x4040, 8) | ? | — | 337 | 529 | 192 |
| lVar5 | (register, 0x4040, 8) | ? | — | 338 | 529 | 191 |
| lVar5 | (register, 0x4040, 8) | ? | — | 342 | 529 | 187 |
| lVar5 | (register, 0x4040, 8) | ? | — | 344 | 529 | 185 |
| lVar5 | (register, 0x4040, 8) | ? | — | 346 | 529 | 183 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFollower | CPed * | 1 |
| this | CPedGroupMembership * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar6 | (register, 0x4040, 8) | 0x6ab844 | LOAD@0x6ab844 |
| lVar5 | (register, 0x4040, 8) | 0x6ab79c | PTRADD@0x6ab7a0 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 69

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab6a8 | — |
| block_1 | BlockNode | B1 | 0x6ab6e0 | — |
| block_2 | BlockNode | B2 | 0x6ab6e8 | — |
| block_3 | BlockNode | B3 | 0x6ab6f4 | — |
| block_4 | BlockNode | B4 | 0x6ab700 | — |
| block_5 | BlockNode | B5 | 0x6ab70c | — |
| block_6 | BlockNode | B6 | 0x6ab718 | — |
| block_7 | BlockNode | B7 | 0x6ab724 | — |
| block_8 | BlockNode | B8 | 0x6ab730 | — |
| block_9 | BlockNode | B9 | 0x6ab73c | — |
| block_10 | BlockNode | B10 | 0x6ab748 | — |
| block_11 | BlockNode | B11 | 0x6ab754 | — |
| block_12 | BlockNode | B12 | 0x6ab758 | — |
| block_13 | BlockNode | B13 | 0x6ab778 | — |
| block_14 | BlockNode | B14 | 0x6ab75c | — |
| block_15 | BlockNode | B15 | 0x6ab780 | — |
| block_16 | BlockNode | B16 | 0x6ab760 | — |
| block_17 | BlockNode | B17 | 0x6ab788 | — |
| block_18 | BlockNode | B18 | 0x6ab764 | — |
| block_19 | BlockNode | B19 | 0x6ab790 | — |
| block_20 | BlockNode | B20 | 0x6ab768 | — |
| block_21 | BlockNode | B21 | 0x6ab798 | — |
| block_22 | BlockNode | B22 | 0x6ab76c | — |
| block_23 | BlockNode | B23 | 0x6ab7e8 | — |
| block_24 | BlockNode | B24 | 0x6ab770 | — |
| block_25 | BlockNode | B25 | 0x6ab79c | — |
| block_26 | BlockNode | B26 | 0x6ab7bc | — |
| block_27 | BlockNode | B27 | 0x6ab7cc | — |
| block_28 | BlockNode | B28 | 0x6ab7d8 | — |
| block_29 | BlockNode | B29 | 0x6ab7f8 | — |
| block_30 | BlockNode | B30 | 0x6ab834 | — |
| block_31 | BlockNode | B31 | 0x6ab7e8 | — |
| block_32 | BlockNode | B32 | 0x6ab83c | — |
| block_33 | BlockNode | B33 | 0x6ab828 | — |
| block_34 | BlockNode | B34 | 0x6ab844 | — |
| block_35 | BlockNode | B35 | 0x6ab7e8 | — |
| stmt_0 | StmtNode | assignment | 0x6ab6bc | 0 |
| expr_1 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ab6bc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6ab6c0 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ab6c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ab6c4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ab6cc | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ab6cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000222, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ab6d0 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0xfffffffffdffffff, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6ab6d4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x4060, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ab6d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6ab6d8 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ab6d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ab6d8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ab6dc | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6ab6dc | 14 |
| expr_29 | ExprNode | None (ram, 0x6ab6f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6ab6e0 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ab6e0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x540, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ab6e4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6ab6e4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6ab6f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ab6e8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffdffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ab6ec | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffefffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6ab6f0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6ab6f0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ab6f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ab6f0 | 24 |
| expr_49 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000ba, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ab6f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000232, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ab6f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x74100, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6ab6f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ab6f4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ab6f8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ab6fc | 30 |
| expr_61 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ab700 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ab700 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ab700 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ab704 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6ab708 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6ab70c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ab70c | 37 |
| expr_75 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ab70c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ab710 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ab714 | 40 |
| expr_81 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6ab718 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ab718 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ab718 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ab71c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6ab720 | 45 |
| expr_91 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x6ab724 | 46 |
| expr_93 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ab724 | 47 |
| expr_95 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ab724 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ab728 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ab72c | 50 |
| expr_101 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6ab730 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ab730 | 52 |
| expr_105 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ab730 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ab734 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x6ab738 | 55 |
| expr_111 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | load | 0x6ab73c | 56 |
| expr_113 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ab73c | 57 |
| expr_115 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ab73c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ab740 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6ab744 | 60 |
| expr_121 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6ab748 | 61 |
| expr_123 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ab748 | 62 |
| expr_125 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ab748 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ab74c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (register, 0x4008, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6ab750 | 65 |
| expr_131 | ExprNode | None (ram, 0x6ab7e8, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ab754 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x6ab754 | 67 |
| expr_135 | ExprNode | None (ram, 0x6ab79c, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ab754 | 68 |
| expr_137 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ab758 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6ab758 | 70 |
| expr_141 | ExprNode | None (ram, 0x6ab778, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ab75c | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x6ab75c | 72 |
| expr_145 | ExprNode | None (ram, 0x6ab780, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ab760 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6ab760 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ab788, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ab764 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6ab764 | 76 |
| expr_153 | ExprNode | None (ram, 0x6ab790, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ab768 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x6ab768 | 78 |
| expr_157 | ExprNode | None (ram, 0x6ab798, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ab76c | 79 |
| expr_159 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6ab76c | 80 |
| expr_161 | ExprNode | None (ram, 0x6ab7e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ab770 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6ab774 | 82 |
| expr_165 | ExprNode | None (ram, 0x6ab79c, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ab778 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6ab77c | 84 |
| expr_169 | ExprNode | None (ram, 0x6ab79c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ab780 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x6ab784 | 86 |
| expr_173 | ExprNode | None (ram, 0x6ab79c, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ab788 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6ab78c | 88 |
| expr_177 | ExprNode | None (ram, 0x6ab79c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ab790 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x6ab794 | 90 |
| expr_181 | ExprNode | None (ram, 0x6ab79c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ab798 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ab79c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x10000082, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_186 | StmtNode | store | 0x6ab7a0 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ab7a0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ab7a0 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000152, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_192 | StmtNode | call | 0x6ab7ac | 96 |
| expr_193 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000242, 8), (unique, 0x1000024a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ab7ac | 97 |
| expr_195 | ExprNode | (unique, 0x10000242, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ab7ac | 98 |
| expr_197 | ExprNode | (unique, 0x1000024a, 8) (register, 0x40a8, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6ab7b0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6ab7b4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6ab7b8 | 101 |
| expr_203 | ExprNode | None (ram, 0x6ab7cc, 1), (unique, 0x10000080, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ab7b8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000080, 1) (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6ab7bc | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6ab7c4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ab7c4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6ab7c8 | 106 |
| expr_213 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x6ab7cc | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ab7cc | 108 |
| expr_217 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6ab7d0 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ab7d0 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x498, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ab7d4 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6ab7d4 | 112 |
| expr_225 | ExprNode | None (ram, 0x6ab7e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6ab7d8 | 113 |
| expr_227 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ab7d8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ab7d8 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6ab7e0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ab7e0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000192, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6ab7e0 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x6ab7e0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ab7e4 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6ab7e4 | 121 |
| expr_243 | ExprNode | None (ram, 0x6ab7f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | return | 0x6ab7f4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | return | 0x6ab7f4 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | return | 0x6ab7f4 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x6ab7f8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ab80c | 126 |
| expr_253 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ab810 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ab814 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ab818 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ab81c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ab824 | 131 |
| expr_263 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6ab824 | 132 |
| expr_265 | ExprNode | None (ram, 0x6ab834, 1), (unique, 0x2200, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ab82c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862ee, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x6ab830 | 134 |
| expr_269 | ExprNode | None (ram, 0x6ab844, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ab838 | 135 |
| expr_271 | ExprNode | (unique, 0x2800, 1) (const, 0x41, 4), (register, 0x4040, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6ab838 | 136 |
| expr_273 | ExprNode | None (ram, 0x6ab7e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ab840 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9862ec, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6ab844 | 138 |
| expr_277 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ab844 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | call | 0x6ab85c | 140 |
| expr_281 | ExprNode | None (ram, 0x31ffb0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_282 | StmtNode | return | 0x6ab85c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ab85c | 142 |
| expr_285 | ExprNode | (register, 0x4008, 4) (unique, 0x4a500, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab6bc | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6ab6bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6ab6c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 3 | 0x6ab6c0 | (unique, 0x1000021a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000021a, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x6ab6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 5 | 0x6ab6cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 6 | 0x6ab6cc | (unique, 0x10000222, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000222, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6ab6d0 | (register, 0x4060, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffdffffff, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0xfffffffffdffffff, 8) | inferred |
| 8 | 0x6ab6d4 | *((unique, 0x1000022a, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (register, 0x4060, 8) | exact |
| 9 | 0x6ab6d4 | (unique, 0x1000022a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000022a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x6ab6d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6ab6d8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6ab6d8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6ab6dc | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ab6dc | if ((unique, 0x31600, 1)) goto (ram, 0x6ab6f4, 1) |  | (ram, 0x6ab6f4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6ab6e0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6ab6e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x540, 8) | inferred |
| 17 | 0x6ab6e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6ab6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab6f4, 1) |  | (ram, 0x6ab6f4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x6ab6e8 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffdffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffdffffff, 8) | inferred |
| 20 | 0x6ab6ec | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffefffffffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffefffffffffffff, 8) | inferred |
| 21 | 0x6ab6f0 | *((unique, 0x10000232, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (register, 0x4048, 8) | exact |
| 22 | 0x6ab6f0 | *((unique, 0x1000023a, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (register, 0x4050, 8) | exact |
| 23 | 0x6ab6f0 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 24 | 0x6ab6f0 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000ba, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6ab6f0 | (unique, 0x10000232, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000232, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6ab6f0 | (unique, 0x1000023a, 8) = cast((unique, 0x74100, 8)) | (unique, 0x1000023a, 8) | (unique, 0x74100, 8) | inferred |
| 27 | 0x6ab6f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6ab6f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6ab6f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x6ab6fc | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ab700 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ab700 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x6ab700 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d2, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6ab704 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6ab708 | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 36 | 0x6ab70c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6ab70c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6ab70c | (unique, 0xc200, 8) = ptradd((unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ab710 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6ab714 | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6ab718 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6ab718 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ab718 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6ab71c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 45 | 0x6ab720 | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6ab724 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6ab724 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6ab724 | (unique, 0xc200, 8) = ptradd((unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6ab728 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 50 | 0x6ab72c | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6ab730 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x6ab730 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6ab730 | (unique, 0xc200, 8) = ptradd((unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6ab734 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x6ab738 | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6ab73c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6ab73c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6ab73c | (unique, 0xc200, 8) = ptradd((unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ab740 | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x6ab744 | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6ab748 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6ab748 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6ab748 | (unique, 0xc200, 8) = ptradd((unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6ab74c | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4008, 8) | inferred |
| 65 | 0x6ab750 | if ((register, 0x108, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6ab754 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ab754 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab79c, 1) |  | (ram, 0x6ab79c, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x6ab754 | (unique, 0x10000082, 8) = copy((const, 0x0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x6ab758 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ab758 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab778, 1) |  | (ram, 0x6ab778, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x6ab75c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6ab75c | if ((unique, 0x31600, 1)) goto (ram, 0x6ab780, 1) |  | (ram, 0x6ab780, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x6ab760 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ab760 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab788, 1) |  | (ram, 0x6ab788, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x6ab764 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ab764 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab790, 1) |  | (ram, 0x6ab790, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x6ab768 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ab768 | if ((unique, 0x31600, 1)) goto (ram, 0x6ab798, 1) |  | (ram, 0x6ab798, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x6ab76c | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ab76c | if ((unique, 0x31400, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (unique, 0x31400, 1) | inferred |
| 81 | 0x6ab770 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 82 | 0x6ab774 | branch((ram, 0x6ab79c, 1)) |  | (ram, 0x6ab79c, 1) | inferred |
| 83 | 0x6ab778 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 84 | 0x6ab77c | branch((ram, 0x6ab79c, 1)) |  | (ram, 0x6ab79c, 1) | inferred |
| 85 | 0x6ab780 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 86 | 0x6ab784 | branch((ram, 0x6ab79c, 1)) |  | (ram, 0x6ab79c, 1) | inferred |
| 87 | 0x6ab788 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 88 | 0x6ab78c | branch((ram, 0x6ab79c, 1)) |  | (ram, 0x6ab79c, 1) | inferred |
| 89 | 0x6ab790 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 90 | 0x6ab794 | branch((ram, 0x6ab79c, 1)) |  | (ram, 0x6ab79c, 1) | inferred |
| 91 | 0x6ab798 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 92 | 0x6ab79c | (register, 0x4040, 8) = phi((unique, 0x10000082, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8), (register, 0x4040, ... | inferred |
| 93 | 0x6ab7a0 | *((register, 0x40a8, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4008, 8) | exact |
| 94 | 0x6ab7a0 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6ab7a0 | (register, 0x40a8, 8) = ptradd((unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000152, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6ab7ac | (ram, 0x325aa0, 8)((unique, 0x10000242, 8), (unique, 0x1000024a, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000242, 8), (unique, 0x1000024a, 8) | inferred |
| 97 | 0x6ab7ac | (unique, 0x10000242, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000242, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x6ab7ac | (unique, 0x1000024a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000024a, 8) | (register, 0x40a8, 8) | inferred |
| 99 | 0x6ab7b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 100 | 0x6ab7b4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x6ab7b8 | if ((unique, 0x10000080, 1)) goto (ram, 0x6ab7cc, 1) |  | (ram, 0x6ab7cc, 1), (unique, 0x10000080, 1) | inferred |
| 102 | 0x6ab7b8 | (unique, 0x10000080, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000080, 1) | (register, 0x4000, 1) | inferred |
| 103 | 0x6ab7bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 104 | 0x6ab7c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6ab7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 106 | 0x6ab7c8 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 107 | 0x6ab7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 108 | 0x6ab7cc | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6ab7d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x6ab7d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x498, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x498, 8) | inferred |
| 111 | 0x6ab7d4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 112 | 0x6ab7d4 | if ((unique, 0x31300, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x6ab7d8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x6ab7d8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 115 | 0x6ab7d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 116 | 0x6ab7e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 117 | 0x6ab7e0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000192, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 118 | 0x6ab7e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 119 | 0x6ab7e0 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6ab7e4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 121 | 0x6ab7e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6ab7f8, 1) |  | (ram, 0x6ab7f8, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x6ab7f4 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x6ab7f4 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x6ab7f4 | return  |  | (const, 0x0, 8) | inferred |
| 125 | 0x6ab7f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 126 | 0x6ab80c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 127 | 0x6ab810 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 128 | 0x6ab814 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 129 | 0x6ab818 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 130 | 0x6ab81c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 131 | 0x6ab824 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 132 | 0x6ab824 | if ((unique, 0x2200, 1)) goto (ram, 0x6ab834, 1) |  | (ram, 0x6ab834, 1), (unique, 0x2200, 1) | inferred |
| 133 | 0x6ab82c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862ee, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862ee, 8) | inferred |
| 134 | 0x6ab830 | branch((ram, 0x6ab844, 1)) |  | (ram, 0x6ab844, 1) | inferred |
| 135 | 0x6ab838 | (unique, 0x2800, 1) = int_sless((const, 0x41, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x41, 4), (register, 0x4040, 4) | inferred |
| 136 | 0x6ab838 | if ((unique, 0x2800, 1)) goto (ram, 0x6ab7e8, 1) |  | (ram, 0x6ab7e8, 1), (unique, 0x2800, 1) | inferred |
| 137 | 0x6ab840 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9862ec, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9862ec, 8) | inferred |
| 138 | 0x6ab844 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 139 | 0x6ab844 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 140 | 0x6ab85c | (ram, 0x31ffb0, 8)((register, 0x4008, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x31ffb0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (... | inferred |
| 141 | 0x6ab85c | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x6ab85c | (register, 0x4008, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4008, 4) | (unique, 0x4a500, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab6a8\n0x6ab6dc"]
    BB1["Block 1\n0x6ab6e0\n0x6ab6e4"]
    BB2["Block 2\n0x6ab6e8\n0x6ab6f0"]
    BB3["Block 3\n0x6ab6f4\n0x6ab6fc"]
    BB4["Block 4\n0x6ab700\n0x6ab708"]
    BB5["Block 5\n0x6ab70c\n0x6ab714"]
    BB6["Block 6\n0x6ab718\n0x6ab720"]
    BB7["Block 7\n0x6ab724\n0x6ab72c"]
    BB8["Block 8\n0x6ab730\n0x6ab738"]
    BB9["Block 9\n0x6ab73c\n0x6ab744"]
    BB10["Block 10\n0x6ab748\n0x6ab750"]
    BB11["Block 11\n0x6ab754\n0x6ab754"]
    BB12["Block 12\n0x6ab758\n0x6ab758"]
    BB13["Block 13\n0x6ab778\n0x6ab77c"]
    BB14["Block 14\n0x6ab75c\n0x6ab75c"]
    BB15["Block 15\n0x6ab780\n0x6ab784"]
    BB16["Block 16\n0x6ab760\n0x6ab760"]
    BB17["Block 17\n0x6ab788\n0x6ab78c"]
    BB18["Block 18\n0x6ab764\n0x6ab764"]
    BB19["Block 19\n0x6ab790\n0x6ab794"]
    BB20["Block 20\n0x6ab768\n0x6ab768"]
    BB21["Block 21\n0x6ab798\n0x6ab798"]
    BB22["Block 22\n0x6ab76c\n0x6ab76c"]
    BB23["Block 23\n0x6ab7e8\n0x6ab7f4"]
    BB24["Block 24\n0x6ab770\n0x6ab774"]
    BB25["Block 25\n0x6ab79c\n0x6ab7b8"]
    BB26["Block 26\n0x6ab7bc\n0x6ab7c8"]
    BB27["Block 27\n0x6ab7cc\n0x6ab7d4"]
    BB28["Block 28\n0x6ab7d8\n0x6ab7e4"]
    BB29["Block 29\n0x6ab7f8\n0x6ab824"]
    BB30["Block 30\n0x6ab834\n0x6ab838"]
    BB31["Block 31\n0x6ab7e8\n0x6ab7f4"]
    BB32["Block 32\n0x6ab83c\n0x6ab840"]
    BB33["Block 33\n0x6ab828\n0x6ab830"]
    BB34["Block 34\n0x6ab844\n0x6ab85c"]
    BB35["Block 35\n0x6ab7e8\n0x6ab7f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB35
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB35
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB35
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB35
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB35
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB35
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB35
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab6a8 | 0x6ab6dc | 0 | 2 |
| 1 | 0x6ab6e0 | 0x6ab6e4 | 1 | 2 |
| 2 | 0x6ab6e8 | 0x6ab6f0 | 1 | 1 |
| 3 | 0x6ab6f4 | 0x6ab6fc | 3 | 2 |
| 4 | 0x6ab700 | 0x6ab708 | 1 | 2 |
| 5 | 0x6ab70c | 0x6ab714 | 1 | 2 |
| 6 | 0x6ab718 | 0x6ab720 | 1 | 2 |
| 7 | 0x6ab724 | 0x6ab72c | 1 | 2 |
| 8 | 0x6ab730 | 0x6ab738 | 1 | 2 |
| 9 | 0x6ab73c | 0x6ab744 | 1 | 2 |
| 10 | 0x6ab748 | 0x6ab750 | 1 | 2 |
| 11 | 0x6ab754 | 0x6ab754 | 1 | 2 |
| 12 | 0x6ab758 | 0x6ab758 | 1 | 2 |
| 13 | 0x6ab778 | 0x6ab77c | 1 | 1 |
| 14 | 0x6ab75c | 0x6ab75c | 1 | 2 |
| 15 | 0x6ab780 | 0x6ab784 | 1 | 1 |
| 16 | 0x6ab760 | 0x6ab760 | 1 | 2 |
| 17 | 0x6ab788 | 0x6ab78c | 1 | 1 |
| 18 | 0x6ab764 | 0x6ab764 | 1 | 2 |
| 19 | 0x6ab790 | 0x6ab794 | 1 | 1 |
| 20 | 0x6ab768 | 0x6ab768 | 1 | 2 |
| 21 | 0x6ab798 | 0x6ab798 | 1 | 1 |
| 22 | 0x6ab76c | 0x6ab76c | 1 | 2 |
| 23 | 0x6ab7e8 | 0x6ab7f4 | 1 | 0 |
| 24 | 0x6ab770 | 0x6ab774 | 1 | 1 |
| 25 | 0x6ab79c | 0x6ab7b8 | 7 | 2 |
| 26 | 0x6ab7bc | 0x6ab7c8 | 1 | 1 |
| 27 | 0x6ab7cc | 0x6ab7d4 | 2 | 2 |
| 28 | 0x6ab7d8 | 0x6ab7e4 | 1 | 2 |
| 29 | 0x6ab7f8 | 0x6ab824 | 1 | 2 |
| 30 | 0x6ab834 | 0x6ab838 | 1 | 2 |
| 31 | 0x6ab7e8 | 0x6ab7f4 | 1 | 0 |
| 32 | 0x6ab83c | 0x6ab840 | 1 | 1 |
| 33 | 0x6ab828 | 0x6ab830 | 1 | 1 |
| 34 | 0x6ab844 | 0x6ab85c | 2 | 0 |
| 35 | 0x6ab7e8 | 0x6ab7f4 | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab6a8\n0x6ab6df"]
    BB1["Block 1\n0x6ab6e0\n0x6ab6e7"]
    BB2["Block 2\n0x6ab6e8\n0x6ab6f3"]
    BB3["Block 3\n0x6ab6f4\n0x6ab6ff"]
    BB4["Block 4\n0x6ab700\n0x6ab70b"]
    BB5["Block 5\n0x6ab70c\n0x6ab717"]
    BB6["Block 6\n0x6ab718\n0x6ab723"]
    BB7["Block 7\n0x6ab724\n0x6ab72f"]
    BB8["Block 8\n0x6ab730\n0x6ab73b"]
    BB9["Block 9\n0x6ab73c\n0x6ab747"]
    BB10["Block 10\n0x6ab748\n0x6ab753"]
    BB11["Block 11\n0x6ab754\n0x6ab757"]
    BB12["Block 12\n0x6ab758\n0x6ab75b"]
    BB13["Block 13\n0x6ab75c\n0x6ab75f"]
    BB14["Block 14\n0x6ab760\n0x6ab763"]
    BB15["Block 15\n0x6ab764\n0x6ab767"]
    BB16["Block 16\n0x6ab768\n0x6ab76b"]
    BB17["Block 17\n0x6ab76c\n0x6ab76f"]
    BB18["Block 18\n0x6ab770\n0x6ab777"]
    BB19["Block 19\n0x6ab778\n0x6ab77f"]
    BB20["Block 20\n0x6ab780\n0x6ab787"]
    BB21["Block 21\n0x6ab788\n0x6ab78f"]
    BB22["Block 22\n0x6ab790\n0x6ab797"]
    BB23["Block 23\n0x6ab798\n0x6ab79b"]
    BB24["Block 24\n0x6ab79c\n0x6ab7bb"]
    BB25["Block 25\n0x6ab7bc\n0x6ab7cb"]
    BB26["Block 26\n0x6ab7cc\n0x6ab7d7"]
    BB27["Block 27\n0x6ab7d8\n0x6ab7e7"]
    BB28["Block 28\n0x6ab7e8\n0x6ab7f7"]
    BB29["Block 29\n0x6ab7f8\n0x6ab827"]
    BB30["Block 30\n0x6ab828\n0x6ab833"]
    BB31["Block 31\n0x6ab834\n0x6ab83b"]
    BB32["Block 32\n0x6ab83c\n0x6ab843"]
    BB33["Block 33\n0x6ab844\n0x6ab85f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB28
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB24
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"CONDITIONAL JUMP"| BB28
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab6a8 | 0x6ab6df | 14 |
| 1 | 0x6ab6e0 | 0x6ab6e7 | 2 |
| 2 | 0x6ab6e8 | 0x6ab6f3 | 3 |
| 3 | 0x6ab6f4 | 0x6ab6ff | 3 |
| 4 | 0x6ab700 | 0x6ab70b | 3 |
| 5 | 0x6ab70c | 0x6ab717 | 3 |
| 6 | 0x6ab718 | 0x6ab723 | 3 |
| 7 | 0x6ab724 | 0x6ab72f | 3 |
| 8 | 0x6ab730 | 0x6ab73b | 3 |
| 9 | 0x6ab73c | 0x6ab747 | 3 |
| 10 | 0x6ab748 | 0x6ab753 | 3 |
| 11 | 0x6ab754 | 0x6ab757 | 1 |
| 12 | 0x6ab758 | 0x6ab75b | 1 |
| 13 | 0x6ab75c | 0x6ab75f | 1 |
| 14 | 0x6ab760 | 0x6ab763 | 1 |
| 15 | 0x6ab764 | 0x6ab767 | 1 |
| 16 | 0x6ab768 | 0x6ab76b | 1 |
| 17 | 0x6ab76c | 0x6ab76f | 1 |
| 18 | 0x6ab770 | 0x6ab777 | 2 |
| 19 | 0x6ab778 | 0x6ab77f | 2 |
| 20 | 0x6ab780 | 0x6ab787 | 2 |
| 21 | 0x6ab788 | 0x6ab78f | 2 |
| 22 | 0x6ab790 | 0x6ab797 | 2 |
| 23 | 0x6ab798 | 0x6ab79b | 1 |
| 24 | 0x6ab79c | 0x6ab7bb | 8 |
| 25 | 0x6ab7bc | 0x6ab7cb | 4 |
| 26 | 0x6ab7cc | 0x6ab7d7 | 3 |
| 27 | 0x6ab7d8 | 0x6ab7e7 | 4 |
| 28 | 0x6ab7e8 | 0x6ab7f7 | 4 |
| 29 | 0x6ab7f8 | 0x6ab827 | 12 |
| 30 | 0x6ab828 | 0x6ab833 | 3 |
| 31 | 0x6ab834 | 0x6ab83b | 2 |
| 32 | 0x6ab83c | 0x6ab843 | 2 |
| 33 | 0x6ab844 | 0x6ab85f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 24 |
| 11 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 32 |
| 29 | 33 |
| 29 | 34 |
| 3 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFollower | CPed * |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ffb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddFollower["AddFollower"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> AddFollower
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> AddFollower
    AddFollower_caller["AddFollower"]
    AddFollower_caller --> AddFollower
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> AddFollower
    RegisterReference_callee["RegisterReference"]
    AddFollower -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    AddFollower -->|"call"| IsPlayer_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    AddFollower -->|"call"| SetPedDecisionMakerType_callee
    rand_callee["rand"]
    AddFollower -->|"call"| rand_callee
    GiveObjectToPedToHold_callee["GiveObjectToPedToHold"]
    AddFollower -->|"call"| GiveObjectToPedToHold_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `AddFollower` | `CPedGroupMembership` | `0x330a80` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ab7ac` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ab7b4` | No | Yes | IsPlayer |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x6ab7c8` | No | Yes | SetPedDecisionMakerType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ab7f8` | No | Yes | rand |
| `GiveObjectToPedToHold` | `CPed` | `0x31ffb0` | `0x6ab85c` | No | Yes | GiveObjectToPedToHold |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495f0` | — | — | DATA | No | Yes |
| `0x330a8c` | CPedGroupMembership::AddFollower | CPedGroupMembership | COMPUTED_CALL | Yes | Yes |
| `0x87d428` | — | — | INDIRECTION | No | Yes |
| `0x8e4638` | — | — | DATA | No | Yes |
| `0x6b3230` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b393c` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4004` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedGroupMembership::AddFollower | CPedGroupMembership | WRITE | Yes | Yes |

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

