# Function: `GetAvailableComboSet`

> **Qualified Name:** `CTaskSimpleFight::GetAvailableComboSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6da664` |
| **Signature** | `int8 GetAvailableComboSet(CTaskSimpleFight * this, CPed * pPed, int8 nNextCommand)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x6da664` .. `0x6da887` |

## Function Metadata

**Comment:**

TaskAttack.cpp:786
DWARF DIE: ea15ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int8 GetAvailableComboSet(CTaskSimpleFight * this, CPed * pPed, int8 nNextCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6da664
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: int8 GetAvailableComboSet(CTaskSimpleFight * this, CPed * pPed, int8 nNextCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: CPed * | CPed
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: AssocGroupId * | AssocGroupId
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: int | int
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:786
   DWARF DIE: ea15ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int8 GetAvailableComboSet(CTaskSimpleFight * this, CPed * pPed, int8
   nNextCommand) */

int8 __thiscall
CTaskSimpleFight::GetAvailableComboSet(CTaskSimpleFight *this,CPed *pPed,int8 nNextCommand)

{
  AssocGroupId AVar1;
  int index;
  CWeaponInfo *pCVar2;
  char *pcVar3;
  CAnimBlock *pCVar4;
  uint8 uVar5;
  AssocGroupId *pAVar6;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: int8 nComboSet@[???] */
  if (nNextCommand < '\0') {
    AVar1 = this->m_nRequiredAnimGroup;
    if ((AVar1 == ANIM_MELEE_UNARMED_1) || (this->m_bAnimsReferenced != false)) {
      return '\0';
    }
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    pCVar4 = CAnimManager::ms_aAnimAssocGroups[AVar1].m_pAnimBlock;
    if (pCVar4 == (CAnimBlock *)0x0) {
      pcVar3 = CAnimManager::GetAnimBlockName(AVar1);
      pCVar4 = CAnimManager::GetAnimationBlock(pcVar3);
    }
    if (pCVar4->m_loaded == false) {
      return '\0';
    }
    CAnimManager::AddAnimBlockRef((int32)((ulong)(pCVar4 + -0x65391) >> 5));
    uVar5 = '\0';
    goto LAB_006da83c;
  }
  if (((byte)(nNextCommand | 2U) != 2) && (3 < (byte)(nNextCommand - 0xbU))) {
    return '\0';
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar2 = CWeaponInfo::GetWeaponInfo
                     (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  if (nNextCommand == '\f') {
    uVar5 = pPed->m_nExtraMeleeCombo;
  }
  else {
    uVar5 = pCVar2->m_defaultCombo;
    if (uVar5 == '\x04') {
      if ((byte)(nNextCommand | 2U) != 2) {
        uVar5 = '\x04';
        goto LAB_006da784;
      }
      uVar5 = pPed->m_nExtraMeleeCombo;
    }
    if ((nNextCommand == '\0') &&
       ((*(byte *)((long)CCover::m_aPoints + (long)(char)uVar5 * 0x88 + 0xe3d) >> 2 & 1) == 0)) {
      return '\x04';
    }
  }
LAB_006da784:
  pAVar6 = (AssocGroupId *)((long)CCover::m_aPoints + (long)(char)uVar5 * 0x88 + 0xdb8);
  AVar1 = *pAVar6;
  if (AVar1 == ANIM_MELEE_UNARMED_1) {
    return uVar5;
  }
  if (AVar1 == this->m_nRequiredAnimGroup) {
    if (this->m_bAnimsReferenced != false) {
      return uVar5;
    }
  }
  else {
    if (this->m_bAnimsReferenced != false) {
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
      CAnimManager::RemoveAnimBlockRef
                ((int32)((ulong)(CAnimManager::ms_aAnimAssocGroups[this->m_nRequiredAnimGroup].
                                 m_pAnimBlock + -0x65391) >> 5));
      this->m_bAnimsReferenced = false;
      AVar1 = *pAVar6;
    }
    this->m_nRequiredAnimGroup = AVar1;
  }
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
  pCVar4 = CAnimManager::ms_aAnimAssocGroups[AVar1].m_pAnimBlock;
  if (pCVar4 == (CAnimBlock *)0x0) {
    pcVar3 = CAnimManager::GetAnimBlockName(AVar1);
    pCVar4 = CAnimManager::GetAnimationBlock(pcVar3);
  }
  index = (int)((ulong)(pCVar4 + -0x65391) >> 5);
  if (pCVar4->m_loaded == false) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(index + 0x63e7,8);
    if ((byte)this->m_nNextCommand - 0xb < 4) {
      this->m_nNextCommand = '\v';
    }
    return '\x04';
  }
  CAnimManager::AddAnimBlockRef(index);
LAB_006da83c:
  this->m_bAnimsReferenced = true;
  return uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6da684` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1 | `0x6da684` | **CBRANCH** | `` | `(ram, 0x6da6c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6da688` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4010, 1), (const, 0x2, 1)` | Bitwise OR |
| 3 | `0x6da690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001e8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6da690` | **CAST** | `(unique, 0x100001e8, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 5 | `0x6da694` | **CBRANCH** | `` | `(ram, 0x6da768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6da698` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x6da698` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6da698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6da6a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 10 | `0x6da6a4` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6da6a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6da6a4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6da6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 14 | `0x6da6a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6da6b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 16 | `0x6da6b4` | **CBRANCH** | `` | `(ram, 0x6da71c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6da6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6da6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6da6bc` | **BRANCH** | `` | `(ram, 0x6da784, 1)` | Unconditional jump to target address |
| 20 | `0x6da6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6da6c0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x6da6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6da6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 24 | `0x6da6c8` | **CBRANCH** | `` | `(ram, 0x6da778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6da6cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6da6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6da6d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x6da6d0` | **CBRANCH** | `` | `(ram, 0x6da778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6da6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 30 | `0x6da6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6da6e4` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6da6e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6da6e8` | **CBRANCH** | `` | `(ram, 0x6da6f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6da6ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 35 | `0x6da6ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6da6f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x6da6f0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6da6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x6da6f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6da6f8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6da6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6da6fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x6da6fc` | **CBRANCH** | `` | `(ram, 0x6da778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6da708` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6da70c` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100001e0, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 46 | `0x6da70c` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x6da710` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 48 | `0x6da710` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x6da710` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6da714` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x6da718` | **BRANCH** | `` | `(ram, 0x6da83c, 1)` | Unconditional jump to target address |
| 52 | `0x6da71c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6da71c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6e, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6da720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 55 | `0x6da724` | **CBRANCH** | `` | `(ram, 0x6da73c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6da728` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4010, 1), (const, 0x2, 1)` | Bitwise OR |
| 57 | `0x6da730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001ea, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 58 | `0x6da730` | **CAST** | `(unique, 0x100001ea, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 59 | `0x6da734` | **CBRANCH** | `` | `(ram, 0x6da780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6da738` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x6da738` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8fd, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6da73c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6da740` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x6da740` | **CBRANCH** | `` | `(ram, 0x6da784, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6da74c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001eb, 1)` | Sign-extend integer to a larger bit-width |
| 66 | `0x6da74c` | **CAST** | `(unique, 0x100001eb, 1)` | `(register, 0x40a0, 1)` | Type cast without changing bit representation |
| 67 | `0x6da754` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 68 | `0x6da758` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (unique, 0x10000146, 8)` | Integer addition |
| 69 | `0x6da758` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6da758` | **INT_ADD** | `(unique, 0x10000146, 8)` | `(unique, 0x51700, 8), (const, 0xe3d, 8)` | Integer addition |
| 71 | `0x6da758` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 72 | `0x6da758` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 73 | `0x6da75c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 74 | `0x6da760` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000aa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x6da760` | **CBRANCH** | `` | `(ram, 0x6da784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6da760` | **INT_RIGHT** | `(unique, 0x100000a9, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x6da760` | **INT_AND** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x6da76c` | **INT_SUB** | `(unique, 0x24300, 1)` | `(register, 0x4010, 1), (const, 0xb, 1)` | Integer subtraction |
| 79 | `0x6da774` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 1), (unique, 0x100001e9, 1)` | Unsigned integer less-than (<) |
| 80 | `0x6da774` | **CBRANCH** | `` | `(ram, 0x6da698, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6da774` | **CAST** | `(unique, 0x100001e9, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 82 | `0x6da780` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 83 | `0x6da784` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x4a100, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6da78c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001fc, 1)` | Sign-extend integer to a larger bit-width |
| 85 | `0x6da78c` | **CAST** | `(unique, 0x100001fc, 1)` | `(register, 0x40a0, 1)` | Type cast without changing bit representation |
| 86 | `0x6da794` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 87 | `0x6da798` | **INT_ADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (unique, 0x1000014e, 8)` | Integer addition |
| 88 | `0x6da798` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6da798` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 90 | `0x6da798` | **CAST** | `(unique, 0x100001fd, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 91 | `0x6da798` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 92 | `0x6da79c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 93 | `0x6da7a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 94 | `0x6da7a4` | **CBRANCH** | `` | `(ram, 0x6da874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6da7a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x6da7a8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x6da7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6da7ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x6da7ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6da7b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 101 | `0x6da7b4` | **CBRANCH** | `` | `(ram, 0x6da7c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6da7b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 103 | `0x6da7b8` | **CBRANCH** | `` | `(ram, 0x6da874, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6da7c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x6da7c0` | **CBRANCH** | `` | `(ram, 0x6da7f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6da7d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 107 | `0x6da7d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6da7d4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6da7e0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6da7e4` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x1000020d, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 111 | `0x6da7e4` | **CAST** | `(unique, 0x1000020d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 112 | `0x6da7e8` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 113 | `0x6da7e8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x6da7e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6da7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x6da7ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6da7ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6da7f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 119 | `0x6da7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 120 | `0x6da7f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6da7f4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6da7f4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6da7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6da7f8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6da7f8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6da800` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x6da80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 128 | `0x6da80c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6da80c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6da810` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x6da810` | **CBRANCH** | `` | `(ram, 0x6da820, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6da814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (register, 0x4000, 4)` | Direct function call |
| 133 | `0x6da814` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6da818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 135 | `0x6da818` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6da820` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6da820` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6da824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x6da824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6da82c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6da830` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000215, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 142 | `0x6da830` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 143 | `0x6da834` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x6da834` | **CBRANCH** | `` | `(ram, 0x6da848, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x6da834` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x6da838` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 147 | `0x6da838` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6da83c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6da83c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6da840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 151 | `0x6da840` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6da840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6da84c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 154 | `0x6da854` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 155 | `0x6da854` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6da858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x6da858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6da85c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Integer subtraction |
| 159 | `0x6da85c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000021d, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x6da85c` | **CAST** | `(unique, 0x1000021d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 161 | `0x6da864` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 162 | `0x6da864` | **CBRANCH** | `` | `(ram, 0x6da870, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6da86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 164 | `0x6da86c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6da86c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6da870` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6da874` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 168 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 169 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 171 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 172 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 173 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 175 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 176 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 177 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 178 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 179 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 180 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 181 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 182 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 183 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 184 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 185 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 186 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 187 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 188 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x6da884` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 190 | `0x6da884` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 191 | `0x6da884` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 1171 | 1184 | 13 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 84 | 1140 | 1056 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 252 | 1143 | 891 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 283 | 1143 | 860 |
| uVar5 | (register, 0x40a0, 1) | ? | — | 1136 | 1205 | 69 |
| uVar5 | (register, 0x40a0, 1) | ? | — | 1136 | 1254 | 118 |
| uVar5 | (register, 0x40a0, 1) | ? | — | 1135 | 1136 | 1 |
| uVar5 | (register, 0x40a0, 1) | ? | — | 1140 | 1251 | 111 |
| uVar5 | (register, 0x40a0, 1) | ? | — | 1139 | 1140 | 1 |
| nNextCommand | (register, 0x4010, 1) | ? | — | 33 | 1120 | 1087 |
| pAVar6 | (register, 0x40a8, 8) | ? | — | 97 | 1256 | 1159 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 361 | 363 | 2 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 145 | 147 | 2 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 363 | 881 | 518 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 147 | 875 | 728 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 881 | 1182 | 301 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 357 | 881 | 524 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 875 | 1196 | 321 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 141 | 875 | 734 |
| index | (register, 0x4000, 4) | ? | — | 160 | 997 | 837 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 68 | 1183 | 1115 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 329 | 361 | 32 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 97 | 990 | 893 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 247 | 989 | 742 |
| AVar1 | (register, 0x4000, 4) | ? | — | 133 | 990 | 857 |
| AVar1 | (register, 0x4000, 4) | ? | — | 250 | 990 | 740 |
| this | (register, 0x4000, 8) | ? | — | 1177 | 1199 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| nNextCommand | typedef int8 char | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40a0, 1) | 0x6da83c | COPY@0x6da884 |
| uVar5 | (register, 0x40a0, 1) | 0x6da784 | CAST@0x6da78c, COPY@0x6da884, COPY@0x6da884, MULTIEQUAL@0x6da83c |
| uVar5 | (register, 0x40a0, 1) | 0x6da73c | CAST@0x6da74c, MULTIEQUAL@0x6da784, MULTIEQUAL@0x6da784 |
| pCVar4 | (register, 0x4040, 8) | 0x6da6f8 | PTRSUB@0x6da6f8, PTRADD@0x6da708 |
| pCVar4 | (register, 0x4040, 8) | 0x6da820 | PTRSUB@0x6da824, PTRADD@0x6da82c |
| AVar1 | (register, 0x4000, 4) | 0x6da7f8 | INT_ZEXT@0x6da800, CALL@0x6da814 |
| AVar1 | (register, 0x4000, 4) | 0x6da7f4 | STORE@0x6da7f4, MULTIEQUAL@0x6da7f8 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 86

## Decompiler AST

Nodes: 422 | Edges: 421

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6da664 | — |
| block_1 | BlockNode | B1 | 0x6da6c0 | — |
| block_2 | BlockNode | B2 | 0x6da6cc | — |
| block_3 | BlockNode | B3 | 0x6da778 | — |
| block_4 | BlockNode | B4 | 0x6da6d4 | — |
| block_5 | BlockNode | B5 | 0x6da6ec | — |
| block_6 | BlockNode | B6 | 0x6da6f8 | — |
| block_7 | BlockNode | B7 | 0x6da778 | — |
| block_8 | BlockNode | B8 | 0x6da700 | — |
| block_9 | BlockNode | B9 | 0x6da688 | — |
| block_10 | BlockNode | B10 | 0x6da768 | — |
| block_11 | BlockNode | B11 | 0x6da778 | — |
| block_12 | BlockNode | B12 | 0x6da698 | — |
| block_13 | BlockNode | B13 | 0x6da71c | — |
| block_14 | BlockNode | B14 | 0x6da728 | — |
| block_15 | BlockNode | B15 | 0x6da780 | — |
| block_16 | BlockNode | B16 | 0x6da738 | — |
| block_17 | BlockNode | B17 | 0x6da73c | — |
| block_18 | BlockNode | B18 | 0x6da744 | — |
| block_19 | BlockNode | B19 | 0x6da870 | — |
| block_20 | BlockNode | B20 | 0x6da6b8 | — |
| block_21 | BlockNode | B21 | 0x6da784 | — |
| block_22 | BlockNode | B22 | 0x6da874 | — |
| block_23 | BlockNode | B23 | 0x6da7a8 | — |
| block_24 | BlockNode | B24 | 0x6da7c0 | — |
| block_25 | BlockNode | B25 | 0x6da7c4 | — |
| block_26 | BlockNode | B26 | 0x6da7f4 | — |
| block_27 | BlockNode | B27 | 0x6da7b8 | — |
| block_28 | BlockNode | B28 | 0x6da874 | — |
| block_29 | BlockNode | B29 | 0x6da7f8 | — |
| block_30 | BlockNode | B30 | 0x6da814 | — |
| block_31 | BlockNode | B31 | 0x6da820 | — |
| block_32 | BlockNode | B32 | 0x6da838 | — |
| block_33 | BlockNode | B33 | 0x6da83c | — |
| block_34 | BlockNode | B34 | 0x6da848 | — |
| block_35 | BlockNode | B35 | 0x6da868 | — |
| block_36 | BlockNode | B36 | 0x6da870 | — |
| stmt_0 | StmtNode | assignment | 0x6da684 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6da684 | 1 |
| expr_3 | ExprNode | None (ram, 0x6da6c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6da688 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 1) (register, 0x4010, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6da690 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x100001e8, 1), (const, 0x2, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6da690 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e8, 1) (unique, 0x59b00, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x6da694 | 5 |
| expr_11 | ExprNode | None (ram, 0x6da768, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6da698 | 6 |
| expr_13 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6da698 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6da698 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6da6a4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6da6a4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6da6a4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6da6a4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6da6a8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6da6a8 | 14 |
| expr_29 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6da6b0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0xc, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6da6b4 | 16 |
| expr_33 | ExprNode | None (ram, 0x6da71c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6da6b8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6da6b8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fd, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6da6bc | 19 |
| expr_39 | ExprNode | None (ram, 0x6da784, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6da6c0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6da6c0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6da6c0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6da6c4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6da6c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x6da778, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6da6cc | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6da6cc | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6da6d0 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6da6d0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6da778, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6da6e4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6da6e4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6da6e4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6da6e8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6da6e8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6da6f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6da6ec | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6da6ec | 35 |
| expr_71 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x169, 4) | — | — |
| stmt_72 | StmtNode | call | 0x6da6f0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6da6f0 | 37 |
| expr_75 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x16b, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6da6f8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6da6f8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6da6f8 | 40 |
| expr_81 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6da6f8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6da6fc | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6da6fc | 43 |
| expr_87 | ExprNode | None (ram, 0x6da778, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6da708 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_90 | StmtNode | assignment | 0x6da70c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e0, 8), (const, 0x5, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6da70c | 46 |
| expr_93 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6da710 | 47 |
| expr_95 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6da710 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6da710 | 49 |
| expr_99 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x178, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6da714 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6da718 | 51 |
| expr_103 | ExprNode | None (ram, 0x6da83c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6da71c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6da71c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6da720 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6da724 | 55 |
| expr_111 | ExprNode | None (ram, 0x6da73c, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6da728 | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 1) (register, 0x4010, 1), (const, 0x2, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6da730 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x100001ea, 1), (const, 0x2, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6da730 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ea, 1) (unique, 0x59b00, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x6da734 | 59 |
| expr_119 | ExprNode | None (ram, 0x6da780, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6da738 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6da738 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8fd, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6da73c | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6da740 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6da740 | 64 |
| expr_129 | ExprNode | None (ram, 0x6da784, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6da74c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x100001eb, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6da74c | 66 |
| expr_133 | ExprNode | (unique, 0x100001eb, 1) (register, 0x40a0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6da754 | 67 |
| expr_135 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6da758 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (unique, 0x10000146, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6da758 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6da758 | 70 |
| expr_141 | ExprNode | (unique, 0x10000146, 8) (unique, 0x51700, 8), (const, 0xe3d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6da758 | 71 |
| expr_143 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6da758 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6da75c | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6da760 | 74 |
| expr_149 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000aa, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6da760 | 75 |
| expr_151 | ExprNode | None (ram, 0x6da784, 1), (unique, 0x30c00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6da760 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6da760 | 77 |
| expr_155 | ExprNode | (unique, 0x100000aa, 1) (unique, 0x100000a9, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6da76c | 78 |
| expr_157 | ExprNode | (unique, 0x24300, 1) (register, 0x4010, 1), (const, 0xb, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6da774 | 79 |
| expr_159 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 1), (unique, 0x100001e9, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6da774 | 80 |
| expr_161 | ExprNode | None (ram, 0x6da698, 1), (unique, 0x2000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6da774 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e9, 1) (unique, 0x24300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6da780 | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 1) (const, 0x4, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6da784 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 1) (unique, 0x4a100, 1), (register, 0x40a0, 1), (register,... | — | — |
| stmt_168 | StmtNode | assignment | 0x6da78c | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fc, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6da78c | 85 |
| expr_171 | ExprNode | (unique, 0x100001fc, 1) (register, 0x40a0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6da794 | 86 |
| expr_173 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6da798 | 87 |
| expr_175 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6da798 | 88 |
| expr_177 | ExprNode | (unique, 0x100000b6, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6da798 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x51700, 8), (const, 0xdb8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6da798 | 90 |
| expr_181 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6da798 | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000205, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6da79c | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6da7a0 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x6da7a4 | 94 |
| expr_189 | ExprNode | None (ram, 0x6da874, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x6da7a8 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6da7a8 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6da7a8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6da7ac | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6da7ac | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6da7b0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x6da7b4 | 101 |
| expr_203 | ExprNode | None (ram, 0x6da7c0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6da7b8 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x6da7b8 | 103 |
| expr_207 | ExprNode | None (ram, 0x6da874, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6da7c0 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x6da7c0 | 105 |
| expr_211 | ExprNode | None (ram, 0x6da7f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | load | 0x6da7d4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6da7d4 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6da7d4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6da7e0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_220 | StmtNode | assignment | 0x6da7e4 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020d, 8), (const, 0x5, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6da7e4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6da7e8 | 112 |
| expr_225 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6da7e8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6da7e8 | 114 |
| expr_229 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf1, 4) | — | — |
| stmt_230 | StmtNode | store | 0x6da7ec | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6da7ec | 116 |
| expr_233 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6da7ec | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6da7f0 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x6da7f4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6da7f4 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6da7f4 | 121 |
| expr_243 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xfa, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6da7f4 | 122 |
| expr_245 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6da7f4 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6da7f8 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6da7f8 | 125 |
| expr_251 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6da800 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_254 | StmtNode | load | 0x6da80c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6da80c | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6da80c | 129 |
| expr_259 | ExprNode | (unique, 0x1000018e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6da810 | 130 |
| expr_261 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6da810 | 131 |
| expr_263 | ExprNode | None (ram, 0x6da820, 1), (unique, 0x31400, 1) | — | — |
| stmt_264 | StmtNode | call | 0x6da814 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6da814 | 133 |
| expr_267 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x91, 4) | — | — |
| stmt_268 | StmtNode | call | 0x6da818 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6da818 | 135 |
| expr_271 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x93, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6da820 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6da820 | 137 |
| expr_275 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_276 | StmtNode | load | 0x6da824 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6da824 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6da82c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_282 | StmtNode | assignment | 0x6da830 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x10000215, 8), (const, 0x5, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6da830 | 142 |
| expr_285 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6da834 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x6da834 | 144 |
| expr_289 | ExprNode | None (ram, 0x6da848, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x6da834 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x6da838 | 146 |
| expr_293 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6da838 | 147 |
| expr_295 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xa0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6da83c | 148 |
| expr_297 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6da83c | 149 |
| expr_299 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6da840 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6da840 | 151 |
| expr_303 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xa4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6da840 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6da84c | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_308 | StmtNode | call | 0x6da854 | 154 |
| expr_309 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6da854 | 155 |
| expr_311 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xc6, 4) | — | — |
| stmt_312 | StmtNode | load | 0x6da858 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6da858 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6da85c | 158 |
| expr_317 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6da85c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (unique, 0x1000021d, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6da85c | 160 |
| expr_321 | ExprNode | (unique, 0x1000021d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6da864 | 161 |
| expr_323 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6da864 | 162 |
| expr_325 | ExprNode | None (ram, 0x6da870, 1), (unique, 0x1d00, 1) | — | — |
| stmt_326 | StmtNode | store | 0x6da86c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6da86c | 164 |
| expr_329 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xdc, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6da86c | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6da870 | 166 |
| expr_333 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6da874 | 167 |
| expr_335 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_336 | StmtNode | return | 0x6da884 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6da884 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6da884 | 170 |
| expr_341 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6da884 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6da884 | 172 |
| expr_345 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_346 | StmtNode | return | 0x6da884 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6da884 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6da884 | 175 |
| expr_351 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_352 | StmtNode | return | 0x6da884 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6da884 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6da884 | 178 |
| expr_357 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_358 | StmtNode | return | 0x6da884 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6da884 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x4, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6da884 | 181 |
| expr_363 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_364 | StmtNode | return | 0x6da884 | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6da884 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6da884 | 184 |
| expr_369 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_370 | StmtNode | return | 0x6da884 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6da884 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x6da884 | 187 |
| expr_375 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_376 | StmtNode | return | 0x6da884 | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6da884 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (const, 0x4, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6da884 | 190 |
| expr_381 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_382 | StmtNode | return | 0x6da884 | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6da684 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6da684 | if ((unique, 0x30c00, 1)) goto (ram, 0x6da6c0, 1) |  | (ram, 0x6da6c0, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x6da688 | (unique, 0x59b00, 1) = int_or((register, 0x4010, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (register, 0x4010, 1), (const, 0x2, 1) | inferred |
| 3 | 0x6da690 | (register, 0x108, 1) = int_notequal((unique, 0x100001e8, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x100001e8, 1), (const, 0x2, 1) | inferred |
| 4 | 0x6da690 | (unique, 0x100001e8, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x100001e8, 1) | (unique, 0x59b00, 1) | inferred |
| 5 | 0x6da694 | if ((register, 0x108, 1)) goto (ram, 0x6da768, 1) |  | (ram, 0x6da768, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6da698 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x6da698 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 8 | 0x6da698 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 9 | 0x6da6a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 10 | 0x6da6a4 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 11 | 0x6da6a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x6da6a4 | (unique, 0x100001ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6da6a8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 14 | 0x6da6a8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x44, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x44, 4) | inferred |
| 15 | 0x6da6b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0xc, 1) | inferred |
| 16 | 0x6da6b4 | if ((register, 0x108, 1)) goto (ram, 0x6da71c, 1) |  | (ram, 0x6da71c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6da6b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6da6b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fd, 8) | inferred |
| 19 | 0x6da6bc | branch((ram, 0x6da784, 1)) |  | (ram, 0x6da784, 1) | inferred |
| 20 | 0x6da6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6da6c0 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x6da6c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x6da6c4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 24 | 0x6da6c8 | if ((register, 0x108, 1)) goto (ram, 0x6da778, 1) |  | (ram, 0x6da778, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6da6cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6da6cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 27 | 0x6da6d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6da6d0 | if ((unique, 0x31300, 1)) goto (ram, 0x6da778, 1) |  | (ram, 0x6da778, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x6da6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 30 | 0x6da6e4 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6da6e4 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6da6e8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6da6e8 | if ((unique, 0x31400, 1)) goto (ram, 0x6da6f8, 1) |  | (ram, 0x6da6f8, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x6da6ec | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 35 | 0x6da6ec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x169, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x169, 4) | inferred |
| 36 | 0x6da6f0 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6da6f0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x16b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x16b, 4) | inferred |
| 38 | 0x6da6f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x6da6f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6da6f8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 41 | 0x6da6f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6da6fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6da6fc | if ((unique, 0x31500, 1)) goto (ram, 0x6da778, 1) |  | (ram, 0x6da778, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6da708 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 45 | 0x6da70c | (register, 0x4000, 8) = int_right((unique, 0x100001e0, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100001e0, 8), (const, 0x5, 8) | inferred |
| 46 | 0x6da70c | (unique, 0x100001e0, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e0, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x6da710 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x6da710 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 49 | 0x6da710 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x178, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x178, 4) | inferred |
| 50 | 0x6da714 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x6da718 | branch((ram, 0x6da83c, 1)) |  | (ram, 0x6da83c, 1) | inferred |
| 52 | 0x6da71c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6da71c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6e, 8) | inferred |
| 54 | 0x6da720 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 55 | 0x6da724 | if ((register, 0x108, 1)) goto (ram, 0x6da73c, 1) |  | (ram, 0x6da73c, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6da728 | (unique, 0x59b00, 1) = int_or((register, 0x4010, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (register, 0x4010, 1), (const, 0x2, 1) | inferred |
| 57 | 0x6da730 | (register, 0x108, 1) = int_notequal((unique, 0x100001ea, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x100001ea, 1), (const, 0x2, 1) | inferred |
| 58 | 0x6da730 | (unique, 0x100001ea, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x100001ea, 1) | (unique, 0x59b00, 1) | inferred |
| 59 | 0x6da734 | if ((register, 0x108, 1)) goto (ram, 0x6da780, 1) |  | (ram, 0x6da780, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6da738 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x6da738 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8fd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8fd, 8) | inferred |
| 62 | 0x6da73c | (register, 0x40a0, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x40a0, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 63 | 0x6da740 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 64 | 0x6da740 | if ((unique, 0x31300, 1)) goto (ram, 0x6da784, 1) |  | (ram, 0x6da784, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x6da74c | (register, 0x4040, 8) = int_sext((unique, 0x100001eb, 1)) | (register, 0x4040, 8) | (unique, 0x100001eb, 1) | inferred |
| 66 | 0x6da74c | (unique, 0x100001eb, 1) = cast((register, 0x40a0, 1)) | (unique, 0x100001eb, 1) | (register, 0x40a0, 1) | inferred |
| 67 | 0x6da754 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 68 | 0x6da758 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (unique, 0x10000146, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (unique, 0x10000146, 8) | exact |
| 69 | 0x6da758 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 70 | 0x6da758 | (unique, 0x10000146, 8) = (unique, 0x51700, 8) + (const, 0xe3d, 8) | (unique, 0x10000146, 8) | (unique, 0x51700, 8), (const, 0xe3d, 8) | exact |
| 71 | 0x6da758 | (unique, 0x100001ec, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000c6, 8) | inferred |
| 72 | 0x6da758 | (register, 0x4040, 8) = cast((unique, 0x100001f4, 8)) | (register, 0x4040, 8) | (unique, 0x100001f4, 8) | inferred |
| 73 | 0x6da75c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 74 | 0x6da760 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000aa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000aa, 1), (const, 0x0, 1) | inferred |
| 75 | 0x6da760 | if ((unique, 0x30c00, 1)) goto (ram, 0x6da784, 1) |  | (ram, 0x6da784, 1), (unique, 0x30c00, 1) | inferred |
| 76 | 0x6da760 | (unique, 0x100000a9, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000a9, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 77 | 0x6da760 | (unique, 0x100000aa, 1) = int_and((unique, 0x100000a9, 1), (const, 0x1, 1)) | (unique, 0x100000aa, 1) | (unique, 0x100000a9, 1), (const, 0x1, 1) | inferred |
| 78 | 0x6da76c | (unique, 0x24300, 1) = (register, 0x4010, 1) - (const, 0xb, 1) | (unique, 0x24300, 1) | (register, 0x4010, 1), (const, 0xb, 1) | exact |
| 79 | 0x6da774 | (unique, 0x2000, 1) = int_less((const, 0x3, 1), (unique, 0x100001e9, 1)) | (unique, 0x2000, 1) | (const, 0x3, 1), (unique, 0x100001e9, 1) | inferred |
| 80 | 0x6da774 | if ((unique, 0x2000, 1)) goto (ram, 0x6da698, 1) |  | (ram, 0x6da698, 1), (unique, 0x2000, 1) | inferred |
| 81 | 0x6da774 | (unique, 0x100001e9, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100001e9, 1) | (unique, 0x24300, 1) | inferred |
| 82 | 0x6da780 | (register, 0x40a0, 1) = copy((const, 0x4, 1)) | (register, 0x40a0, 1) | (const, 0x4, 1) | inferred |
| 83 | 0x6da784 | (register, 0x40a0, 1) = phi((unique, 0x4a100, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (unique, 0x4a100, 1), (register, 0x40a0, 1), (register, 0x40a0, 1),... | inferred |
| 84 | 0x6da78c | (register, 0x4040, 8) = int_sext((unique, 0x100001fc, 1)) | (register, 0x4040, 8) | (unique, 0x100001fc, 1) | inferred |
| 85 | 0x6da78c | (unique, 0x100001fc, 1) = cast((register, 0x40a0, 1)) | (unique, 0x100001fc, 1) | (register, 0x40a0, 1) | inferred |
| 86 | 0x6da794 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 87 | 0x6da798 | (unique, 0x10000205, 8) = (unique, 0x100001fd, 8) + (unique, 0x1000014e, 8) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (unique, 0x1000014e, 8) | exact |
| 88 | 0x6da798 | (unique, 0x100000b6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100000b6, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 89 | 0x6da798 | (unique, 0x1000014e, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x1000014e, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 90 | 0x6da798 | (unique, 0x100001fd, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100000b6, 8) | inferred |
| 91 | 0x6da798 | (register, 0x40a8, 8) = cast((unique, 0x10000205, 8)) | (register, 0x40a8, 8) | (unique, 0x10000205, 8) | inferred |
| 92 | 0x6da79c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 93 | 0x6da7a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 94 | 0x6da7a4 | if ((register, 0x108, 1)) goto (ram, 0x6da874, 1) |  | (ram, 0x6da874, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6da7a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x6da7a8 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 97 | 0x6da7a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 98 | 0x6da7ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x6da7ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 100 | 0x6da7b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 101 | 0x6da7b4 | if ((register, 0x108, 1)) goto (ram, 0x6da7c0, 1) |  | (ram, 0x6da7c0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6da7b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x6da7b8 | if ((unique, 0x31300, 1)) goto (ram, 0x6da874, 1) |  | (ram, 0x6da874, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x6da7c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 105 | 0x6da7c0 | if ((unique, 0x31500, 1)) goto (ram, 0x6da7f4, 1) |  | (ram, 0x6da7f4, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x6da7d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 107 | 0x6da7d4 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6da7d4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6da7e0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 110 | 0x6da7e4 | (register, 0x4000, 8) = int_right((unique, 0x1000020d, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x1000020d, 8), (const, 0x5, 8) | inferred |
| 111 | 0x6da7e4 | (unique, 0x1000020d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000020d, 8) | (register, 0x4040, 8) | inferred |
| 112 | 0x6da7e8 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x6da7e8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x6da7e8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf1, 4) | inferred |
| 115 | 0x6da7ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 116 | 0x6da7ec | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf5, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf5, 4) | inferred |
| 117 | 0x6da7ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 118 | 0x6da7f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 119 | 0x6da7f4 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 120 | 0x6da7f4 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x6da7f4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xfa, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xfa, 4) | inferred |
| 122 | 0x6da7f4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 123 | 0x6da7f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 124 | 0x6da7f8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 125 | 0x6da7f8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 126 | 0x6da800 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 127 | 0x6da80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 128 | 0x6da80c | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 129 | 0x6da80c | (unique, 0x1000018e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6da810 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6da810 | if ((unique, 0x31400, 1)) goto (ram, 0x6da820, 1) |  | (ram, 0x6da820, 1), (unique, 0x31400, 1) | inferred |
| 132 | 0x6da814 | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x6da814 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x91, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x91, 4) | inferred |
| 134 | 0x6da818 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x6da818 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x93, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x93, 4) | inferred |
| 136 | 0x6da820 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x6da820 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 138 | 0x6da824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x6da824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6da82c | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 141 | 0x6da830 | (register, 0x4000, 8) = int_right((unique, 0x10000215, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000215, 8), (const, 0x5, 8) | inferred |
| 142 | 0x6da830 | (unique, 0x10000215, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x6da834 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x6da834 | if ((unique, 0x31500, 1)) goto (ram, 0x6da848, 1) |  | (ram, 0x6da848, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x6da834 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x6da838 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 147 | 0x6da838 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xa0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xa0, 4) | inferred |
| 148 | 0x6da83c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 149 | 0x6da83c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 150 | 0x6da840 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 151 | 0x6da840 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xa4, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xa4, 4) | inferred |
| 152 | 0x6da840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 153 | 0x6da84c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 154 | 0x6da854 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 155 | 0x6da854 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xc6, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xc6, 4) | inferred |
| 156 | 0x6da858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x6da858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 158 | 0x6da85c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xb, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xb, 4) | exact |
| 159 | 0x6da85c | (register, 0x4040, 4) = int_zext((unique, 0x1000021d, 1)) | (register, 0x4040, 4) | (unique, 0x1000021d, 1) | inferred |
| 160 | 0x6da85c | (unique, 0x1000021d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000021d, 1) | (unique, 0x4a100, 1) | inferred |
| 161 | 0x6da864 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 162 | 0x6da864 | if ((unique, 0x1d00, 1)) goto (ram, 0x6da870, 1) |  | (ram, 0x6da870, 1), (unique, 0x1d00, 1) | inferred |
| 163 | 0x6da86c | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 164 | 0x6da86c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xdc, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xdc, 4) | inferred |
| 165 | 0x6da86c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 166 | 0x6da870 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 167 | 0x6da874 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 168 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 169 | 0x6da884 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 171 | 0x6da884 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 172 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 173 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x6da884 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 175 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 176 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 177 | 0x6da884 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 178 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 179 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 180 | 0x6da884 | (register, 0x4000, 1) = copy((const, 0x4, 1)) | (register, 0x4000, 1) | (const, 0x4, 1) | inferred |
| 181 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 182 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 183 | 0x6da884 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 184 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 185 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 186 | 0x6da884 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 187 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 188 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x6da884 | (register, 0x4000, 1) = copy((const, 0x4, 1)) | (register, 0x4000, 1) | (const, 0x4, 1) | inferred |
| 190 | 0x6da884 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 191 | 0x6da884 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6da664\n0x6da684"]
    BB1["Block 1\n0x6da6c0\n0x6da6c8"]
    BB2["Block 2\n0x6da6cc\n0x6da6d0"]
    BB3["Block 3\n0x6da778\n0x6da884"]
    BB4["Block 4\n0x6da6d4\n0x6da6e8"]
    BB5["Block 5\n0x6da6ec\n0x6da6f4"]
    BB6["Block 6\n0x6da6f8\n0x6da6fc"]
    BB7["Block 7\n0x6da778\n0x6da884"]
    BB8["Block 8\n0x6da700\n0x6da718"]
    BB9["Block 9\n0x6da688\n0x6da694"]
    BB10["Block 10\n0x6da768\n0x6da774"]
    BB11["Block 11\n0x6da778\n0x6da884"]
    BB12["Block 12\n0x6da698\n0x6da6b4"]
    BB13["Block 13\n0x6da71c\n0x6da724"]
    BB14["Block 14\n0x6da728\n0x6da734"]
    BB15["Block 15\n0x6da780\n0x6da780"]
    BB16["Block 16\n0x6da738\n0x6da738"]
    BB17["Block 17\n0x6da73c\n0x6da740"]
    BB18["Block 18\n0x6da744\n0x6da760"]
    BB19["Block 19\n0x6da870\n0x6da884"]
    BB20["Block 20\n0x6da6b8\n0x6da6bc"]
    BB21["Block 21\n0x6da784\n0x6da7a4"]
    BB22["Block 22\n0x6da874\n0x6da884"]
    BB23["Block 23\n0x6da7a8\n0x6da7b4"]
    BB24["Block 24\n0x6da7c0\n0x6da7c0"]
    BB25["Block 25\n0x6da7c4\n0x6da7f0"]
    BB26["Block 26\n0x6da7f4\n0x6da7f4"]
    BB27["Block 27\n0x6da7b8\n0x6da7b8"]
    BB28["Block 28\n0x6da874\n0x6da884"]
    BB29["Block 29\n0x6da7f8\n0x6da810"]
    BB30["Block 30\n0x6da814\n0x6da81c"]
    BB31["Block 31\n0x6da820\n0x6da834"]
    BB32["Block 32\n0x6da838\n0x6da838"]
    BB33["Block 33\n0x6da83c\n0x6da884"]
    BB34["Block 34\n0x6da848\n0x6da864"]
    BB35["Block 35\n0x6da868\n0x6da86c"]
    BB36["Block 36\n0x6da870\n0x6da884"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB33
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB36
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"fallthrough"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6da664 | 0x6da684 | 0 | 2 |
| 1 | 0x6da6c0 | 0x6da6c8 | 1 | 2 |
| 2 | 0x6da6cc | 0x6da6d0 | 1 | 2 |
| 3 | 0x6da778 | 0x6da884 | 2 | 0 |
| 4 | 0x6da6d4 | 0x6da6e8 | 1 | 2 |
| 5 | 0x6da6ec | 0x6da6f4 | 1 | 1 |
| 6 | 0x6da6f8 | 0x6da6fc | 2 | 2 |
| 7 | 0x6da778 | 0x6da884 | 1 | 0 |
| 8 | 0x6da700 | 0x6da718 | 1 | 1 |
| 9 | 0x6da688 | 0x6da694 | 1 | 2 |
| 10 | 0x6da768 | 0x6da774 | 1 | 2 |
| 11 | 0x6da778 | 0x6da884 | 1 | 0 |
| 12 | 0x6da698 | 0x6da6b4 | 2 | 2 |
| 13 | 0x6da71c | 0x6da724 | 1 | 2 |
| 14 | 0x6da728 | 0x6da734 | 1 | 2 |
| 15 | 0x6da780 | 0x6da780 | 1 | 1 |
| 16 | 0x6da738 | 0x6da738 | 1 | 1 |
| 17 | 0x6da73c | 0x6da740 | 2 | 2 |
| 18 | 0x6da744 | 0x6da760 | 1 | 2 |
| 19 | 0x6da870 | 0x6da884 | 1 | 0 |
| 20 | 0x6da6b8 | 0x6da6bc | 1 | 1 |
| 21 | 0x6da784 | 0x6da7a4 | 4 | 2 |
| 22 | 0x6da874 | 0x6da884 | 1 | 0 |
| 23 | 0x6da7a8 | 0x6da7b4 | 1 | 2 |
| 24 | 0x6da7c0 | 0x6da7c0 | 1 | 2 |
| 25 | 0x6da7c4 | 0x6da7f0 | 1 | 1 |
| 26 | 0x6da7f4 | 0x6da7f4 | 2 | 1 |
| 27 | 0x6da7b8 | 0x6da7b8 | 1 | 2 |
| 28 | 0x6da874 | 0x6da884 | 1 | 0 |
| 29 | 0x6da7f8 | 0x6da810 | 2 | 2 |
| 30 | 0x6da814 | 0x6da81c | 1 | 1 |
| 31 | 0x6da820 | 0x6da834 | 2 | 2 |
| 32 | 0x6da838 | 0x6da838 | 1 | 1 |
| 33 | 0x6da83c | 0x6da884 | 2 | 0 |
| 34 | 0x6da848 | 0x6da864 | 1 | 2 |
| 35 | 0x6da868 | 0x6da86c | 1 | 1 |
| 36 | 0x6da870 | 0x6da884 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x6da664\n0x6da687"]
    BB1["Block 1\n0x6da688\n0x6da697"]
    BB2["Block 2\n0x6da698\n0x6da6b7"]
    BB3["Block 3\n0x6da6b8\n0x6da6bf"]
    BB4["Block 4\n0x6da6c0\n0x6da6cb"]
    BB5["Block 5\n0x6da6cc\n0x6da6d3"]
    BB6["Block 6\n0x6da6d4\n0x6da6eb"]
    BB7["Block 7\n0x6da6ec\n0x6da6f7"]
    BB8["Block 8\n0x6da6f8\n0x6da6ff"]
    BB9["Block 9\n0x6da700\n0x6da71b"]
    BB10["Block 10\n0x6da71c\n0x6da727"]
    BB11["Block 11\n0x6da728\n0x6da737"]
    BB12["Block 12\n0x6da738\n0x6da73b"]
    BB13["Block 13\n0x6da73c\n0x6da743"]
    BB14["Block 14\n0x6da744\n0x6da763"]
    BB15["Block 15\n0x6da764\n0x6da767"]
    BB16["Block 16\n0x6da768\n0x6da777"]
    BB17["Block 17\n0x6da778\n0x6da77f"]
    BB18["Block 18\n0x6da780\n0x6da783"]
    BB19["Block 19\n0x6da784\n0x6da7a7"]
    BB20["Block 20\n0x6da7a8\n0x6da7b7"]
    BB21["Block 21\n0x6da7b8\n0x6da7bb"]
    BB22["Block 22\n0x6da7bc\n0x6da7bf"]
    BB23["Block 23\n0x6da7c0\n0x6da7c3"]
    BB24["Block 24\n0x6da7c4\n0x6da7f3"]
    BB25["Block 25\n0x6da7f4\n0x6da7f7"]
    BB26["Block 26\n0x6da7f8\n0x6da813"]
    BB27["Block 27\n0x6da814\n0x6da81f"]
    BB28["Block 28\n0x6da820\n0x6da837"]
    BB29["Block 29\n0x6da838\n0x6da83b"]
    BB30["Block 30\n0x6da83c\n0x6da847"]
    BB31["Block 31\n0x6da848\n0x6da867"]
    BB32["Block 32\n0x6da868\n0x6da86f"]
    BB33["Block 33\n0x6da870\n0x6da873"]
    BB34["Block 34\n0x6da874\n0x6da887"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB19
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB30
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB33
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6da664 | 0x6da687 | 9 |
| 1 | 0x6da688 | 0x6da697 | 4 |
| 2 | 0x6da698 | 0x6da6b7 | 8 |
| 3 | 0x6da6b8 | 0x6da6bf | 2 |
| 4 | 0x6da6c0 | 0x6da6cb | 3 |
| 5 | 0x6da6cc | 0x6da6d3 | 2 |
| 6 | 0x6da6d4 | 0x6da6eb | 6 |
| 7 | 0x6da6ec | 0x6da6f7 | 3 |
| 8 | 0x6da6f8 | 0x6da6ff | 2 |
| 9 | 0x6da700 | 0x6da71b | 7 |
| 10 | 0x6da71c | 0x6da727 | 3 |
| 11 | 0x6da728 | 0x6da737 | 4 |
| 12 | 0x6da738 | 0x6da73b | 1 |
| 13 | 0x6da73c | 0x6da743 | 2 |
| 14 | 0x6da744 | 0x6da763 | 8 |
| 15 | 0x6da764 | 0x6da767 | 1 |
| 16 | 0x6da768 | 0x6da777 | 4 |
| 17 | 0x6da778 | 0x6da77f | 2 |
| 18 | 0x6da780 | 0x6da783 | 1 |
| 19 | 0x6da784 | 0x6da7a7 | 9 |
| 20 | 0x6da7a8 | 0x6da7b7 | 4 |
| 21 | 0x6da7b8 | 0x6da7bb | 1 |
| 22 | 0x6da7bc | 0x6da7bf | 1 |
| 23 | 0x6da7c0 | 0x6da7c3 | 1 |
| 24 | 0x6da7c4 | 0x6da7f3 | 12 |
| 25 | 0x6da7f4 | 0x6da7f7 | 1 |
| 26 | 0x6da7f8 | 0x6da813 | 7 |
| 27 | 0x6da814 | 0x6da81f | 3 |
| 28 | 0x6da820 | 0x6da837 | 6 |
| 29 | 0x6da838 | 0x6da83b | 1 |
| 30 | 0x6da83c | 0x6da847 | 3 |
| 31 | 0x6da848 | 0x6da867 | 8 |
| 32 | 0x6da868 | 0x6da86f | 2 |
| 33 | 0x6da870 | 0x6da873 | 1 |
| 34 | 0x6da874 | 0x6da887 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 0 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 12 | 20 |
| 12 | 21 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 23 | 27 |
| 21 | 28 |
| 23 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 0 | 33 |
| 31 | 34 |
| 34 | 35 |
| 12 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | nNextCommand | typedef int8 char |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAvailableComboSet["GetAvailableComboSet"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetAvailableComboSet
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetAvailableComboSet
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetAvailableComboSet -->|"call"| GetWeaponInfo_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    GetAvailableComboSet -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    GetAvailableComboSet -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    GetAvailableComboSet -->|"call"| AddAnimBlockRef_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    GetAvailableComboSet -->|"call"| RemoveAnimBlockRef_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    GetAvailableComboSet -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    GetAvailableComboSet -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    GetAvailableComboSet -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    GetAvailableComboSet -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6da6a8` | No | Yes | GetWeaponInfo |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x6da6ec` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6da6f0` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6da710` | No | Yes | AddAnimBlockRef |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x6da7e8` | No | Yes | RemoveAnimBlockRef |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x6da814` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6da818` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6da838` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6da854` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec58` | — | — | INDIRECTION | No | Yes |
| `0x8eaa50` | — | — | DATA | No | Yes |
| `0x6da0fc` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da48c` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da5bc` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dabf8` | CTaskSimpleFight::StartAnim | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleFight::GetAvailableComboSet | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
