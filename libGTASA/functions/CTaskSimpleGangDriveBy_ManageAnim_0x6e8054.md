# Function: `ManageAnim`

> **Qualified Name:** `CTaskSimpleGangDriveBy::ManageAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8054` |
| **Signature** | `bool ManageAnim(CTaskSimpleGangDriveBy * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 135 |
| **Body Range** | `0x6e8054` .. `0x6e826f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:8442
DWARF DIE: eb5894
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ManageAnim(CTaskSimpleGangDriveBy * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e8054
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: bool ManageAnim(CTaskSimpleGangDriveBy * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: AnimationId | AnimationId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:8442
   DWARF DIE: eb5894
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ManageAnim(CTaskSimpleGangDriveBy * this, CPed * pPed) */

bool __thiscall CTaskSimpleGangDriveBy::ManageAnim(CTaskSimpleGangDriveBy *this,CPed *pPed)

{
  int8 iVar1;
  short sVar2;
  bool bVar3;
  int index;
  uint uVar4;
  CAnimBlock *pCVar5;
  char *pName;
  CAnimBlendAssociation *pCVar6;
  AnimationId animId;
  
                    /* Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Unresolved local var: int32 blockIndex@[???] */
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
  pCVar5 = CAnimManager::ms_aAnimAssocGroups[this->m_nRequiredAnimGroup].m_pAnimBlock;
  if (pCVar5 == (CAnimBlock *)0x0) {
    pName = CAnimManager::GetAnimBlockName(this->m_nRequiredAnimGroup);
    pCVar5 = CAnimManager::GetAnimationBlock(pName);
  }
  index = (int)((ulong)(pCVar5 + -0x65391) >> 5);
  if (pCVar5->m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
    CStreaming::RequestModel(index + 0x63e7,8);
    return false;
  }
  if (this->m_bAnimsReferenced == false) {
    CAnimManager::AddAnimBlockRef(index);
    this->m_bAnimsReferenced = true;
  }
  animId = this->m_nRequiredAnim;
  pCVar6 = this->m_pAnim;
  if (animId == ANIM_STD_NUM) {
    if (pCVar6 == (CAnimBlendAssociation *)0x0) {
      return false;
    }
LAB_006e8104:
    if (((animId != (int)pCVar6->m_animId) && ((byte)this->m_nNextCommand - 1 < 3)) &&
       (this->m_nLastCommand < '\x04')) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: bool bStraightToStart@[???] */
      CAnimBlendAssociation::SetDeleteCallback
                (pCVar6,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      bVar3 = true;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
      animId = this->m_nRequiredAnim;
      goto LAB_006e8170;
    }
  }
  else {
    if (pCVar6 != (CAnimBlendAssociation *)0x0) goto LAB_006e8104;
    if (0 < this->m_nAttackTimer) {
      return false;
    }
    if (this->m_bInWeaponRange == false) {
      return false;
    }
    bVar3 = false;
LAB_006e8170:
    pCVar6 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        this->m_nRequiredAnimGroup,animId,4.0);
    this->m_pAnim = pCVar6;
    CAnimBlendAssociation::SetDeleteCallback(pCVar6,FinishAnimGangDriveByCB,this);
    if ((this->m_nNextCommand == '\x03') && (this->m_nBurstShots < '\x02')) {
      sVar2 = this->m_pWeaponInfo->m_nAmmo;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      this->m_nBurstShots =
           (char)(int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)(sVar2 + -2)) + '\x02';
    }
    if (bVar3) {
      CAnimBlendAssociation::SetCurrentTime(this->m_pAnim,ANIM_LOOP_START);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
      this->m_nNextCommand = '\0';
      this->m_nLastCommand = '\x01';
      bVar3 = CPed::IsPlayer(pPed);
      if (!bVar3) {
        this->m_nAttackTimer = 100;
        pCVar6 = this->m_pAnim;
        goto joined_r0x006e822c;
      }
    }
    else {
      iVar1 = this->m_nNextCommand;
      this->m_nNextCommand = '\0';
      this->m_nLastCommand = iVar1;
    }
  }
  pCVar6 = this->m_pAnim;
joined_r0x006e822c:
  if (((pCVar6 != (CAnimBlendAssociation *)0x0) && (0.9 < pCVar6->m_fBlendAmount)) &&
     (0.0 <= pCVar6->m_fBlendDelta)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e806c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6e806c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6e806c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e8080` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 4 | `0x6e8080` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x6e8080` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e8084` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x6e8084` | **CBRANCH** | `` | `(ram, 0x6e8094, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e808c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 9 | `0x6e808c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e808c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6e8090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6e8090` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e8090` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e8094` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6e8094` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6e8094` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6e8098` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6e8098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e80a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 20 | `0x6e80a4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6e80a8` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000240, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 22 | `0x6e80a8` | **CAST** | `(unique, 0x10000240, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 23 | `0x6e80ac` | **CBRANCH** | `` | `(ram, 0x6e80dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6e80ac` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x6e80b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6e80b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e80b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x6e80b4` | **CBRANCH** | `` | `(ram, 0x6e80c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e80b8` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 30 | `0x6e80b8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e80b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e80c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x6e80c0` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6e80c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6e80c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e80c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x6e80c4` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6e80c4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e80c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6e80c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6e80c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e80cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 43 | `0x6e80d0` | **CBRANCH** | `` | `(ram, 0x6e8100, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6e80d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x6e80d4` | **CBRANCH** | `` | `(ram, 0x6e8104, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6e80e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 47 | `0x6e80e8` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 48 | `0x6e80e8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6e80e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6e80f0` | **COPY** | `(ram, 0x98cd8c, 4)` | `(unique, 0x1000020a, 4)` | Direct copy/assignment of a value |
| 51 | `0x6e80f0` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x1000020e, 8)` | Direct copy/assignment of a value |
| 52 | `0x6e80fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x6e80fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x6e80fc` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 55 | `0x6e80fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 56 | `0x6e80fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x6e80fc` | **COPY** | `(ram, 0x98cd8c, 4)` | `(unique, 0x1000020a, 4)` | Direct copy/assignment of a value |
| 58 | `0x6e80fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(unique, 0x1000020e, 8)` | Direct copy/assignment of a value |
| 59 | `0x6e80fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x6e80fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 61 | `0x6e80fc` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 62 | `0x6e80fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 63 | `0x6e80fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6e80fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x6e80fc` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 66 | `0x6e80fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 67 | `0x6e80fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 68 | `0x6e80fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x6e80fc` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 70 | `0x6e80fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 71 | `0x6e80fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x6e80fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x6e80fc` | **COPY** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4)` | Direct copy/assignment of a value |
| 74 | `0x6e80fc` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 75 | `0x6e80fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 76 | `0x6e8100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6e8100` | **CBRANCH** | `` | `(ram, 0x6e8158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6e8104` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x6e8104` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e8108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 81 | `0x6e8108` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x6e810c` | **CBRANCH** | `` | `(ram, 0x6e8240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6e8110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6e8110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e8114` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x6e8114` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000248, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x6e8114` | **CAST** | `(unique, 0x10000248, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 88 | `0x6e811c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 89 | `0x6e811c` | **CBRANCH** | `` | `(ram, 0x6e8240, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6e8120` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x6e8120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e8128` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 93 | `0x6e8128` | **CBRANCH** | `` | `(ram, 0x6e8240, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6e8138` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b1, 8), (...` | Direct function call |
| 95 | `0x6e8138` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6e8138` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e8138` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e813c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6e813c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e8140` | **COPY** | `(unique, 0x100000a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x6e8144` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x6e8144` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e8148` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 104 | `0x6e814c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 105 | `0x6e814c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6e814c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6e814c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e8150` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6e8150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e8154` | **BRANCH** | `` | `(ram, 0x6e8170, 1)` | Unconditional jump to target address |
| 111 | `0x6e8158` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x6e8158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6e8160` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 114 | `0x6e8160` | **CBRANCH** | `` | `(ram, 0x6e80ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6e8164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x6e8164` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e8168` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x6e8168` | **CBRANCH** | `` | `(ram, 0x6e80ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6e816c` | **COPY** | `(unique, 0x100000a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 120 | `0x6e8170` | **LOAD** | `(unique, 0x10000249, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x6e8170` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6e8170` | **MULTIEQUAL** | `(unique, 0x1000009e, 1)` | `(unique, 0x100000a1, 1), (unique, 0x100000a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6e8170` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6e8170` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6e8170` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e8170` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e8170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e8170` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 129 | `0x6e8174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6e8174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e817c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 132 | `0x6e817c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6e817c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6e8180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 135 | `0x6e8180` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6e8180` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6e8180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6e8190` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8), (...` | Direct function call |
| 139 | `0x6e8190` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6e8190` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6e8190` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x6e9b68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e8194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x6e8194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e8198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 145 | `0x6e819c` | **CBRANCH** | `` | `(ram, 0x6e81e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6e81a0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x6e81a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e81a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 149 | `0x6e81a8` | **CBRANCH** | `` | `(ram, 0x6e81e4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 150 | `0x6e81ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x6e81ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e81b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 153 | `0x6e81b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e81b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 155 | `0x6e81b4` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6e81b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6e81c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 158 | `0x6e81c4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 159 | `0x6e81c4` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 160 | `0x6e81c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 161 | `0x6e81cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 162 | `0x6e81d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 163 | `0x6e81d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 164 | `0x6e81d8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 165 | `0x6e81dc` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x10000093, 1), (const, 0x2, 1)` | Integer addition |
| 166 | `0x6e81e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 167 | `0x6e81e0` | **SUBPIECE** | `(unique, 0x10000093, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x6e81e0` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6e81e0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6e81e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6e81e4` | **CBRANCH** | `` | `(ram, 0x6e8234, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6e81e4` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6e81e4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6e81ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x6e81ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6e81f8` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (ram, 0x98cd8c, 4)` | Direct function call |
| 177 | `0x6e81f8` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6e81f8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6e81fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x6e81fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6e8208` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 182 | `0x6e8208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e820c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 184 | `0x6e8210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 185 | `0x6e8210` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6e8210` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6e8210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e8214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x6e8214` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6e8214` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6e8214` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e8214` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e8214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x1, 1)` | Store value to memory address |
| 194 | `0x6e8218` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 195 | `0x6e8218` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6e8218` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6e821c` | **CBRANCH** | `` | `(ram, 0x6e8240, 1), (unique, 0x1000022f, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6e821c` | **BOOL_NEGATE** | `(unique, 0x1000022f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 199 | `0x6e8224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x64, 2)` | Store value to memory address |
| 200 | `0x6e8224` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6e8224` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6e8224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e8228` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x6e8228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e822c` | **INT_NOTEQUAL** | `(unique, 0x10000209, 1)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x6e822c` | **CBRANCH** | `` | `(ram, 0x6e8248, 1), (unique, 0x10000209, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6e822c` | **MULTIEQUAL** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6e822c` | **MULTIEQUAL** | `(unique, 0x1000020a, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6e822c` | **MULTIEQUAL** | `(unique, 0x1000020e, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6e8234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x6e8234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6e8238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 213 | `0x6e8238` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6e8238` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6e8238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6e823c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 217 | `0x6e823c` | **INDIRECT** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e823c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6e823c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e8240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x6e8240` | **MULTIEQUAL** | `(ram, 0x98cd8c, 4)` | `(ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6e8240` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6e8240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6e824c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x6e824c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6e8258` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 227 | `0x6e8258` | **CBRANCH** | `` | `(ram, 0x6e80ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6e825c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x6e825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000201, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6e8260` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 231 | `0x6e8264` | **CBRANCH** | `` | `(ram, 0x6e80ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 208 | 1573 | 1365 |
| iVar1 | (unique, 0x4a100, 1) | ? | — | 395 | 403 | 8 |
| pPed | (register, 0x4008, 8) | ? | — | 322 | 1503 | 1181 |
| uVar4 | (register, 0x4000, 4) | ? | — | 247 | 255 | 8 |
| index | (register, 0x4000, 4) | ? | — | 74 | 1224 | 1150 |
| bVar3 | (unique, 0x1000009e, 1) | ? | — | 292 | 1411 | 1119 |
| bVar3 | (unique, 0x100000a0, 1) | ? | — | 1411 | 1413 | 2 |
| bVar3 | (unique, 0x100000a1, 1) | ? | — | 1411 | 1414 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 322 | 1571 | 1249 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 244 | 1028 | 784 |
| animId | (unique, 0x48f00, 4) | ? | — | 186 | 1229 | 1043 |
| animId | (unique, 0x48f00, 4) | ? | — | 80 | 1229 | 1149 |
| animId | (register, 0x4010, 4) | ? | — | 200 | 1229 | 1029 |
| pCVar6 | (unique, 0x10000201, 8) | ? | — | 334 | 1525 | 1191 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 83 | 1494 | 1411 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 200 | 208 | 8 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 333 | 1525 | 1192 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 391 | 1525 | 1134 |
| pName | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 878 | 1489 | 611 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 40 | 878 | 838 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 47 | 878 | 831 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000009e, 1) | 0x6e8170 | CBRANCH@0x6e81e4 |
| animId | (register, 0x4010, 4) | 0x6e8170 | CALL@0x6e817c |
| pCVar6 | (unique, 0x10000201, 8) | 0x6e822c | INT_NOTEQUAL@0x6e822c, PTRSUB@0x6e824c, PTRSUB@0x6e825c |
| pCVar5 | (register, 0x4000, 8) | 0x6e8094 | PTRSUB@0x6e8098, PTRADD@0x6e80a4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 81

## Decompiler AST

Nodes: 497 | Edges: 496

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e8054 | — |
| block_1 | BlockNode | B1 | 0x6e8088 | — |
| block_2 | BlockNode | B2 | 0x6e8094 | — |
| block_3 | BlockNode | B3 | 0x6e80dc | — |
| block_4 | BlockNode | B4 | 0x6e80b0 | — |
| block_5 | BlockNode | B5 | 0x6e80b8 | — |
| block_6 | BlockNode | B6 | 0x6e80c4 | — |
| block_7 | BlockNode | B7 | 0x6e8100 | — |
| block_8 | BlockNode | B8 | 0x6e8158 | — |
| block_9 | BlockNode | B9 | 0x6e80ec | — |
| block_10 | BlockNode | B10 | 0x6e8164 | — |
| block_11 | BlockNode | B11 | 0x6e80ec | — |
| block_12 | BlockNode | B12 | 0x6e816c | — |
| block_13 | BlockNode | B13 | 0x6e80d4 | — |
| block_14 | BlockNode | B14 | 0x6e80d8 | — |
| block_15 | BlockNode | B15 | 0x6e8104 | — |
| block_16 | BlockNode | B16 | 0x6e8110 | — |
| block_17 | BlockNode | B17 | 0x6e8120 | — |
| block_18 | BlockNode | B18 | 0x6e812c | — |
| block_19 | BlockNode | B19 | 0x6e8170 | — |
| block_20 | BlockNode | B20 | 0x6e81a0 | — |
| block_21 | BlockNode | B21 | 0x6e81ac | — |
| block_22 | BlockNode | B22 | 0x6e81e4 | — |
| block_23 | BlockNode | B23 | 0x6e8234 | — |
| block_24 | BlockNode | B24 | 0x6e81e8 | — |
| block_25 | BlockNode | B25 | 0x6e8220 | — |
| block_26 | BlockNode | B26 | 0x6e8240 | — |
| block_27 | BlockNode | B27 | 0x6e822c | — |
| block_28 | BlockNode | B28 | 0x6e8248 | — |
| block_29 | BlockNode | B29 | 0x6e825c | — |
| block_30 | BlockNode | B30 | 0x6e80f0 | — |
| block_31 | BlockNode | B31 | 0x6e80ec | — |
| stmt_0 | StmtNode | load | 0x6e806c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e806c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e806c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6e8080 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6e8080 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e8080 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e8084 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x6e8084 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e8094, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x6e808c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e808c | 9 |
| expr_19 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x2d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e808c | 10 |
| expr_21 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2d, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6e8090 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e8090 | 12 |
| expr_25 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e8090 | 13 |
| expr_27 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e8094 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e8094 | 15 |
| expr_31 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e8094 | 16 |
| expr_33 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6e8098 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e8098 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e80a0 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e80a4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_42 | StmtNode | assignment | 0x6e80a8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000240, 8), (const, 0x5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e80a8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000240, 8) (register, 0x4048, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6e80ac | 23 |
| expr_47 | ExprNode | None (ram, 0x6e80dc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e80ac | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6e80b0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e80b0 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e80b4 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x6e80b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x6e80c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6e80b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e80b8 | 30 |
| expr_61 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e80b8 | 31 |
| expr_63 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6e80c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e80c0 | 33 |
| expr_67 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e80c0 | 34 |
| expr_69 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e80c0 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6e80c4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e80c4 | 37 |
| expr_75 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e80c4 | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e80c4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6e80c8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e80c8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e80cc | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x6e80d0 | 43 |
| expr_87 | ExprNode | None (ram, 0x6e8100, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e80d4 | 44 |
| expr_89 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x6e80d4 | 45 |
| expr_91 | ExprNode | None (ram, 0x6e8104, 1), (unique, 0x31400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e80e0 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_94 | StmtNode | call | 0x6e80e8 | 47 |
| expr_95 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e80e8 | 48 |
| expr_97 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x1b8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e80e8 | 49 |
| expr_99 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x1b8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e80f0 | 50 |
| expr_101 | ExprNode | (ram, 0x98cd8c, 4) (unique, 0x1000020a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e80f0 | 51 |
| expr_103 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_104 | StmtNode | return | 0x6e80fc | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e80fc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e80fc | 54 |
| expr_109 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e80fc | 55 |
| expr_111 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e80fc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e80fc | 57 |
| expr_115 | ExprNode | (ram, 0x98cd8c, 4) (unique, 0x1000020a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e80fc | 58 |
| expr_117 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_118 | StmtNode | return | 0x6e80fc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e80fc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e80fc | 61 |
| expr_123 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e80fc | 62 |
| expr_125 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_126 | StmtNode | return | 0x6e80fc | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e80fc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e80fc | 65 |
| expr_131 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6e80fc | 66 |
| expr_133 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_134 | StmtNode | return | 0x6e80fc | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e80fc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e80fc | 69 |
| expr_139 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e80fc | 70 |
| expr_141 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_142 | StmtNode | return | 0x6e80fc | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e80fc | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e80fc | 73 |
| expr_147 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e80fc | 74 |
| expr_149 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_150 | StmtNode | return | 0x6e80fc | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e8100 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6e8100 | 77 |
| expr_155 | ExprNode | None (ram, 0x6e8158, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6e8104 | 78 |
| expr_157 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e8104 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e8108 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e8108 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x6e810c | 82 |
| expr_165 | ExprNode | None (ram, 0x6e8240, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6e8110 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e8110 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e8114 | 85 |
| expr_171 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e8114 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x10000248, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e8114 | 87 |
| expr_175 | ExprNode | (unique, 0x10000248, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e811c | 88 |
| expr_177 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6e811c | 89 |
| expr_179 | ExprNode | None (ram, 0x6e8240, 1), (unique, 0x1d00, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6e8120 | 90 |
| expr_181 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e8120 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e8128 | 92 |
| expr_185 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x4, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x6e8128 | 93 |
| expr_187 | ExprNode | None (ram, 0x6e8240, 1), (unique, 0x2800, 1) | — | — |
| stmt_188 | StmtNode | call | 0x6e8138 | 94 |
| expr_189 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b1, 8), (con... | — | — |
| stmt_190 | StmtNode | assignment | 0x6e8138 | 95 |
| expr_191 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e8138 | 96 |
| expr_193 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e8138 | 97 |
| expr_195 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6e813c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e813c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e8140 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a1, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6e8144 | 101 |
| expr_203 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e8144 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e8148 | 103 |
| expr_207 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_208 | StmtNode | store | 0x6e814c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e814c | 105 |
| expr_211 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xb8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e814c | 106 |
| expr_213 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xb8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e814c | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6e8150 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e8150 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6e8154 | 110 |
| expr_221 | ExprNode | None (ram, 0x6e8170, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6e8158 | 111 |
| expr_223 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e8158 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e8160 | 113 |
| expr_227 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x6e8160 | 114 |
| expr_229 | ExprNode | None (ram, 0x6e80ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6e8164 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e8164 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e8168 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x6e8168 | 118 |
| expr_237 | ExprNode | None (ram, 0x6e80ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e816c | 119 |
| expr_239 | ExprNode | (unique, 0x100000a0, 1) (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | load | 0x6e8170 | 120 |
| expr_241 | ExprNode | (unique, 0x10000249, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e8170 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e8170 | 122 |
| expr_245 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x100000a1, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e8170 | 123 |
| expr_247 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e8170 | 124 |
| expr_249 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e8170 | 125 |
| expr_251 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e8170 | 126 |
| expr_253 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e8170 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e8170 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (unique, 0x10000249, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6e8174 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e8174 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | call | 0x6e817c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_264 | StmtNode | assignment | 0x6e817c | 132 |
| expr_265 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xc8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e817c | 133 |
| expr_267 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xc8, 4) | — | — |
| stmt_268 | StmtNode | store | 0x6e8180 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e8180 | 135 |
| expr_271 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xca, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e8180 | 136 |
| expr_273 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xca, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e8180 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6e8190 | 138 |
| expr_277 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8), (reg... | — | — |
| stmt_278 | StmtNode | assignment | 0x6e8190 | 139 |
| expr_279 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xd0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e8190 | 140 |
| expr_281 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xd0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e8190 | 141 |
| expr_283 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x6e9b68, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6e8194 | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e8194 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e8198 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x6e819c | 145 |
| expr_291 | ExprNode | None (ram, 0x6e81e4, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6e81a0 | 146 |
| expr_293 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e81a0 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e81a8 | 148 |
| expr_297 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x6e81a8 | 149 |
| expr_299 | ExprNode | None (ram, 0x6e81e4, 1), (unique, 0x2800, 1) | — | — |
| stmt_300 | StmtNode | load | 0x6e81ac | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e81ac | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6e81b0 | 152 |
| expr_305 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e81b0 | 153 |
| expr_307 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | call | 0x6e81b4 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e81b4 | 155 |
| expr_311 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0xf7, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e81b4 | 156 |
| expr_313 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf7, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e81c0 | 157 |
| expr_315 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e81c4 | 158 |
| expr_317 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e81c4 | 159 |
| expr_319 | ExprNode | (register, 0x40b0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e81c8 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e81cc | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e81d0 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (unique, 0x78c00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e81d4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e81d8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e81dc | 165 |
| expr_331 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000093, 1), (const, 0x2, 1) | — | — |
| stmt_332 | StmtNode | store | 0x6e81e0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e81e0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000093, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e81e0 | 168 |
| expr_337 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x122, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e81e0 | 169 |
| expr_339 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x122, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e81e0 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6e81e4 | 171 |
| expr_343 | ExprNode | None (ram, 0x6e8234, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e81e4 | 172 |
| expr_345 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e81e4 | 173 |
| expr_347 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x6e81ec | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e81ec | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6e81f8 | 176 |
| expr_353 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (ram, 0x98cd8c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e81f8 | 177 |
| expr_355 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x131, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e81f8 | 178 |
| expr_357 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x131, 4) | — | — |
| stmt_358 | StmtNode | load | 0x6e81fc | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e81fc | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6e8208 | 181 |
| expr_363 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e8208 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e820c | 183 |
| expr_367 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_368 | StmtNode | store | 0x6e8210 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e8210 | 185 |
| expr_371 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x13d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e8210 | 186 |
| expr_373 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x13d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e8210 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_376 | StmtNode | store | 0x6e8214 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e8214 | 189 |
| expr_379 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x140, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e8214 | 190 |
| expr_381 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x140, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e8214 | 191 |
| expr_383 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e8214 | 192 |
| expr_385 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | store | 0x6e8214 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x1, 1) | — | — |
| stmt_388 | StmtNode | call | 0x6e8218 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6e8218 | 195 |
| expr_391 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x142, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6e8218 | 196 |
| expr_393 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x142, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x6e821c | 197 |
| expr_395 | ExprNode | None (ram, 0x6e8240, 1), (unique, 0x1000022f, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e821c | 198 |
| expr_397 | ExprNode | (unique, 0x1000022f, 1) (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | store | 0x6e8224 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x64, 2) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e8224 | 200 |
| expr_401 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x14b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e8224 | 201 |
| expr_403 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x14b, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e8224 | 202 |
| expr_405 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_406 | StmtNode | load | 0x6e8228 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e8228 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e822c | 205 |
| expr_411 | ExprNode | (unique, 0x10000209, 1) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6e822c | 206 |
| expr_413 | ExprNode | None (ram, 0x6e8248, 1), (unique, 0x10000209, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e822c | 207 |
| expr_415 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e822c | 208 |
| expr_417 | ExprNode | (unique, 0x1000020a, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e822c | 209 |
| expr_419 | ExprNode | (unique, 0x1000020e, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6e8234 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e8234 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_424 | StmtNode | store | 0x6e8238 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e8238 | 213 |
| expr_427 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x190, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e8238 | 214 |
| expr_429 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x190, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e8238 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6e823c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6e823c | 217 |
| expr_435 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (const, 0x193, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e823c | 218 |
| expr_437 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x193, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e823c | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | load | 0x6e8240 | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e8240 | 221 |
| expr_443 | ExprNode | (ram, 0x98cd8c, 4) (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)... | — | — |
| stmt_444 | StmtNode | assignment | 0x6e8240 | 222 |
| expr_445 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_446 | StmtNode | assignment | 0x6e8240 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_448 | StmtNode | load | 0x6e824c | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6e824c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x30, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6e8258 | 226 |
| expr_453 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | branch | 0x6e8258 | 227 |
| expr_455 | ExprNode | None (ram, 0x6e80ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_456 | StmtNode | load | 0x6e825c | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6e825c | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000201, 8), (const, 0x34, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6e8260 | 230 |
| expr_461 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x6e8264 | 231 |
| expr_463 | ExprNode | None (ram, 0x6e80ec, 1), (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e806c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6e806c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x6e806c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x6e8080 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 4 | 0x6e8080 | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x6e8080 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e8084 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e8084 | if ((unique, 0x31400, 1)) goto (ram, 0x6e8094, 1) |  | (ram, 0x6e8094, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x6e808c | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 9 | 0x6e808c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x2d, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x2d, 4) | inferred |
| 10 | 0x6e808c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2d, 4) | inferred |
| 11 | 0x6e8090 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6e8090 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x2f, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x2f, 4) | inferred |
| 13 | 0x6e8090 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x6e8094 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x6e8094 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 16 | 0x6e8094 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 17 | 0x6e8098 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6e8098 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x6e80a0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 20 | 0x6e80a4 | (register, 0x4048, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 21 | 0x6e80a8 | (register, 0x4000, 8) = int_right((unique, 0x10000240, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000240, 8), (const, 0x5, 8) | inferred |
| 22 | 0x6e80a8 | (unique, 0x10000240, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000240, 8) | (register, 0x4048, 8) | inferred |
| 23 | 0x6e80ac | if ((register, 0x108, 1)) goto (ram, 0x6e80dc, 1) |  | (ram, 0x6e80dc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6e80ac | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6e80b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6e80b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 27 | 0x6e80b4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x6e80b4 | if ((unique, 0x31300, 1)) goto (ram, 0x6e80c4, 1) |  | (ram, 0x6e80c4, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x6e80b8 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x6e80b8 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x4a, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x6e80b8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4a, 4) | inferred |
| 32 | 0x6e80c0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x6e80c0 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x4e, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x6e80c0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x4e, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x4e, 4) | inferred |
| 35 | 0x6e80c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 36 | 0x6e80c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x6e80c4 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 38 | 0x6e80c4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 39 | 0x6e80c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x6e80c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6e80c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x6e80cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 43 | 0x6e80d0 | if ((register, 0x108, 1)) goto (ram, 0x6e8100, 1) |  | (ram, 0x6e8100, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6e80d4 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6e80d4 | if ((unique, 0x31400, 1)) goto (ram, 0x6e8104, 1) |  | (ram, 0x6e8104, 1), (unique, 0x31400, 1) | inferred |
| 46 | 0x6e80e0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 47 | 0x6e80e8 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 48 | 0x6e80e8 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x1b8, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x1b8, 4) | inferred |
| 49 | 0x6e80e8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x1b8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x1b8, 4) | inferred |
| 50 | 0x6e80f0 | (ram, 0x98cd8c, 4) = copy((unique, 0x1000020a, 4)) | (ram, 0x98cd8c, 4) | (unique, 0x1000020a, 4) | inferred |
| 51 | 0x6e80f0 | (ram, 0xca88a8, 8) = copy((unique, 0x1000020e, 8)) | (ram, 0xca88a8, 8) | (unique, 0x1000020e, 8) | inferred |
| 52 | 0x6e80fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x6e80fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x6e80fc | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 55 | 0x6e80fc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 56 | 0x6e80fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x6e80fc | (ram, 0x98cd8c, 4) = copy((unique, 0x1000020a, 4)) | (ram, 0x98cd8c, 4) | (unique, 0x1000020a, 4) | inferred |
| 58 | 0x6e80fc | (ram, 0xca88a8, 8) = copy((unique, 0x1000020e, 8)) | (ram, 0xca88a8, 8) | (unique, 0x1000020e, 8) | inferred |
| 59 | 0x6e80fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x6e80fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 61 | 0x6e80fc | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 62 | 0x6e80fc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 63 | 0x6e80fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6e80fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x6e80fc | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 66 | 0x6e80fc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 67 | 0x6e80fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 68 | 0x6e80fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x6e80fc | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 70 | 0x6e80fc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 71 | 0x6e80fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x6e80fc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x6e80fc | (ram, 0x98cd8c, 4) = copy((ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4) | inferred |
| 74 | 0x6e80fc | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 75 | 0x6e80fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 76 | 0x6e8100 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6e8100 | if ((unique, 0x31600, 1)) goto (ram, 0x6e8158, 1) |  | (ram, 0x6e8158, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6e8104 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x6e8104 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 80 | 0x6e8108 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 81 | 0x6e8108 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 82 | 0x6e810c | if ((register, 0x108, 1)) goto (ram, 0x6e8240, 1) |  | (ram, 0x6e8240, 1), (register, 0x108, 1) | inferred |
| 83 | 0x6e8110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6e8110 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 85 | 0x6e8114 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 86 | 0x6e8114 | (register, 0x4040, 4) = int_zext((unique, 0x10000248, 1)) | (register, 0x4040, 4) | (unique, 0x10000248, 1) | inferred |
| 87 | 0x6e8114 | (unique, 0x10000248, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000248, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x6e811c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 89 | 0x6e811c | if ((unique, 0x1d00, 1)) goto (ram, 0x6e8240, 1) |  | (ram, 0x6e8240, 1), (unique, 0x1d00, 1) | inferred |
| 90 | 0x6e8120 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x6e8120 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6e8128 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x4, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x4, 1) | inferred |
| 93 | 0x6e8128 | if ((unique, 0x2800, 1)) goto (ram, 0x6e8240, 1) |  | (ram, 0x6e8240, 1), (unique, 0x2800, 1) | inferred |
| 94 | 0x6e8138 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000b1, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b1, 8),... | inferred |
| 95 | 0x6e8138 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xad, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xad, 4) | inferred |
| 96 | 0x6e8138 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xad, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xad, 4) | inferred |
| 97 | 0x6e8138 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 98 | 0x6e813c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6e813c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 100 | 0x6e8140 | (unique, 0x100000a1, 1) = copy((const, 0x1, 1)) | (unique, 0x100000a1, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x6e8144 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x6e8144 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 103 | 0x6e8148 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 104 | 0x6e814c | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 105 | 0x6e814c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xb8, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xb8, 4) | inferred |
| 106 | 0x6e814c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xb8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xb8, 4) | inferred |
| 107 | 0x6e814c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 108 | 0x6e8150 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6e8150 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 110 | 0x6e8154 | branch((ram, 0x6e8170, 1)) |  | (ram, 0x6e8170, 1) | inferred |
| 111 | 0x6e8158 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x6e8158 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 113 | 0x6e8160 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 114 | 0x6e8160 | if ((unique, 0x2800, 1)) goto (ram, 0x6e80ec, 1) |  | (ram, 0x6e80ec, 1), (unique, 0x2800, 1) | inferred |
| 115 | 0x6e8164 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x6e8164 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 117 | 0x6e8168 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 118 | 0x6e8168 | if ((unique, 0x31500, 1)) goto (ram, 0x6e80ec, 1) |  | (ram, 0x6e80ec, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x6e816c | (unique, 0x100000a0, 1) = copy((const, 0x0, 1)) | (unique, 0x100000a0, 1) | (const, 0x0, 1) | inferred |
| 120 | 0x6e8170 | (unique, 0x10000249, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000249, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x6e8170 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 122 | 0x6e8170 | (unique, 0x1000009e, 1) = phi((unique, 0x100000a1, 1), (unique, 0x100000a0, 1)) | (unique, 0x1000009e, 1) | (unique, 0x100000a1, 1), (unique, 0x100000a0, 1) | inferred |
| 123 | 0x6e8170 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 124 | 0x6e8170 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 125 | 0x6e8170 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6e8170 | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e8170 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8), (const, 0x20, 8) | inferred |
| 128 | 0x6e8170 | (register, 0x4000, 8) = cast((unique, 0x10000249, 8)) | (register, 0x4000, 8) | (unique, 0x10000249, 8) | inferred |
| 129 | 0x6e8174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6e8174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 131 | 0x6e817c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 132 | 0x6e817c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xc8, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xc8, 4) | inferred |
| 133 | 0x6e817c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xc8, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xc8, 4) | inferred |
| 134 | 0x6e8180 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 135 | 0x6e8180 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xca, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xca, 4) | inferred |
| 136 | 0x6e8180 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xca, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xca, 4) | inferred |
| 137 | 0x6e8180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 138 | 0x6e8190 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100000b9, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100000b9, 8),... | inferred |
| 139 | 0x6e8190 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xd0, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xd0, 4) | inferred |
| 140 | 0x6e8190 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xd0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xd0, 4) | inferred |
| 141 | 0x6e8190 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x6e9b68, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x6e9b68, 8) | inferred |
| 142 | 0x6e8194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x6e8194 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 144 | 0x6e8198 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 145 | 0x6e819c | if ((register, 0x108, 1)) goto (ram, 0x6e81e4, 1) |  | (ram, 0x6e81e4, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6e81a0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x6e81a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 148 | 0x6e81a8 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x2, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 149 | 0x6e81a8 | if ((unique, 0x2800, 1)) goto (ram, 0x6e81e4, 1) |  | (ram, 0x6e81e4, 1), (unique, 0x2800, 1) | inferred |
| 150 | 0x6e81ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x6e81ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 152 | 0x6e81b0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 153 | 0x6e81b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 154 | 0x6e81b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 155 | 0x6e81b4 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0xf7, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0xf7, 4) | inferred |
| 156 | 0x6e81b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf7, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf7, 4) | inferred |
| 157 | 0x6e81c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 158 | 0x6e81c4 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xfffffffe, 4) | exact |
| 159 | 0x6e81c4 | (register, 0x40b0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b0, 4) | (unique, 0x4bb00, 2) | inferred |
| 160 | 0x6e81c8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 161 | 0x6e81cc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 162 | 0x6e81d0 | (register, 0x5020, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5020, 4) | (unique, 0x78c00, 4) | inferred |
| 163 | 0x6e81d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x6e81d8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 165 | 0x6e81dc | (unique, 0x74700, 1) = (unique, 0x10000093, 1) + (const, 0x2, 1) | (unique, 0x74700, 1) | (unique, 0x10000093, 1), (const, 0x2, 1) | exact |
| 166 | 0x6e81e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 167 | 0x6e81e0 | (unique, 0x10000093, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x10000093, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 168 | 0x6e81e0 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x122, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x122, 4) | inferred |
| 169 | 0x6e81e0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x122, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x122, 4) | inferred |
| 170 | 0x6e81e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 171 | 0x6e81e4 | if ((unique, 0x1000009e, 1)) goto (ram, 0x6e8234, 1) |  | (ram, 0x6e8234, 1), (unique, 0x1000009e, 1) | inferred |
| 172 | 0x6e81e4 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 173 | 0x6e81e4 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 174 | 0x6e81ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x6e81ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 176 | 0x6e81f8 | (ram, 0x321230, 8)((register, 0x4000, 8), (ram, 0x98cd8c, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (ram, 0x98cd8c, 4) | inferred |
| 177 | 0x6e81f8 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x131, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x131, 4) | inferred |
| 178 | 0x6e81f8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x131, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x131, 4) | inferred |
| 179 | 0x6e81fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x6e81fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 181 | 0x6e8208 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 182 | 0x6e8208 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 183 | 0x6e820c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 184 | 0x6e8210 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 185 | 0x6e8210 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x13d, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x13d, 4) | inferred |
| 186 | 0x6e8210 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x13d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x13d, 4) | inferred |
| 187 | 0x6e8210 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 188 | 0x6e8214 | *((unique, 0x10000230, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 1) | exact |
| 189 | 0x6e8214 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x140, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x140, 4) | inferred |
| 190 | 0x6e8214 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x140, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x140, 4) | inferred |
| 191 | 0x6e8214 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 192 | 0x6e8214 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x6e8214 | *((unique, 0x10000238, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000238, 8), (const, 0x1, 1) | exact |
| 194 | 0x6e8218 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 195 | 0x6e8218 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x142, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x142, 4) | inferred |
| 196 | 0x6e8218 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x142, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x142, 4) | inferred |
| 197 | 0x6e821c | if ((unique, 0x1000022f, 1)) goto (ram, 0x6e8240, 1) |  | (ram, 0x6e8240, 1), (unique, 0x1000022f, 1) | inferred |
| 198 | 0x6e821c | (unique, 0x1000022f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000022f, 1) | (register, 0x4000, 1) | inferred |
| 199 | 0x6e8224 | *((unique, 0xbe00, 8)) = (const, 0x64, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x64, 2) | exact |
| 200 | 0x6e8224 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x14b, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x14b, 4) | inferred |
| 201 | 0x6e8224 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x14b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x14b, 4) | inferred |
| 202 | 0x6e8224 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 203 | 0x6e8228 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x6e8228 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 205 | 0x6e822c | (unique, 0x10000209, 1) = int_notequal((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000209, 1) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6e822c | if ((unique, 0x10000209, 1)) goto (ram, 0x6e8248, 1) |  | (ram, 0x6e8248, 1), (unique, 0x10000209, 1) | inferred |
| 207 | 0x6e822c | (unique, 0x10000201, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 208 | 0x6e822c | (unique, 0x1000020a, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (unique, 0x1000020a, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4) | inferred |
| 209 | 0x6e822c | (unique, 0x1000020e, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (unique, 0x1000020e, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 210 | 0x6e8234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x6e8234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 212 | 0x6e8238 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 213 | 0x6e8238 | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x190, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x190, 4) | inferred |
| 214 | 0x6e8238 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x190, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x190, 4) | inferred |
| 215 | 0x6e8238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 216 | 0x6e823c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 217 | 0x6e823c | (ram, 0x98cd8c, 4) = indirect((ram, 0x98cd8c, 4), (const, 0x193, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (const, 0x193, 4) | inferred |
| 218 | 0x6e823c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x193, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x193, 4) | inferred |
| 219 | 0x6e823c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 220 | 0x6e8240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x6e8240 | (ram, 0x98cd8c, 4) = phi((ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4)) | (ram, 0x98cd8c, 4) | (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0x98cd8c, 4), (ram, 0... | inferred |
| 222 | 0x6e8240 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 223 | 0x6e8240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 224 | 0x6e824c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x6e824c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x30, 8) | inferred |
| 226 | 0x6e8258 | (unique, 0x2b00, 1) = float_less((const, 0x3f666666, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x6e8258 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e80ec, 1) |  | (ram, 0x6e80ec, 1), (unique, 0x2b00, 1) | inferred |
| 228 | 0x6e825c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x6e825c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000201, 8), (const, 0x34, 8) | inferred |
| 230 | 0x6e8260 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 231 | 0x6e8264 | if ((register, 0x100, 1)) goto (ram, 0x6e80ec, 1) |  | (ram, 0x6e80ec, 1), (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8054\n0x6e8084"]
    BB1["Block 1\n0x6e8088\n0x6e8090"]
    BB2["Block 2\n0x6e8094\n0x6e80ac"]
    BB3["Block 3\n0x6e80dc\n0x6e80fc"]
    BB4["Block 4\n0x6e80b0\n0x6e80b4"]
    BB5["Block 5\n0x6e80b8\n0x6e80c0"]
    BB6["Block 6\n0x6e80c4\n0x6e80d0"]
    BB7["Block 7\n0x6e8100\n0x6e8100"]
    BB8["Block 8\n0x6e8158\n0x6e8160"]
    BB9["Block 9\n0x6e80ec\n0x6e80fc"]
    BB10["Block 10\n0x6e8164\n0x6e8168"]
    BB11["Block 11\n0x6e80ec\n0x6e80fc"]
    BB12["Block 12\n0x6e816c\n0x6e816c"]
    BB13["Block 13\n0x6e80d4\n0x6e80d4"]
    BB14["Block 14\n0x6e80d8\n0x6e80fc"]
    BB15["Block 15\n0x6e8104\n0x6e810c"]
    BB16["Block 16\n0x6e8110\n0x6e811c"]
    BB17["Block 17\n0x6e8120\n0x6e8128"]
    BB18["Block 18\n0x6e812c\n0x6e8154"]
    BB19["Block 19\n0x6e8170\n0x6e819c"]
    BB20["Block 20\n0x6e81a0\n0x6e81a8"]
    BB21["Block 21\n0x6e81ac\n0x6e81e0"]
    BB22["Block 22\n0x6e81e4\n0x6e81e4"]
    BB23["Block 23\n0x6e8234\n0x6e823c"]
    BB24["Block 24\n0x6e81e8\n0x6e821c"]
    BB25["Block 25\n0x6e8220\n0x6e822c"]
    BB26["Block 26\n0x6e8240\n0x6e8244"]
    BB27["Block 27\n0x6e822c\n0x6e822c"]
    BB28["Block 28\n0x6e8248\n0x6e8258"]
    BB29["Block 29\n0x6e825c\n0x6e8264"]
    BB30["Block 30\n0x6e80f0\n0x6e826c"]
    BB31["Block 31\n0x6e80ec\n0x6e80fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB31
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8054 | 0x6e8084 | 0 | 2 |
| 1 | 0x6e8088 | 0x6e8090 | 1 | 1 |
| 2 | 0x6e8094 | 0x6e80ac | 2 | 2 |
| 3 | 0x6e80dc | 0x6e80fc | 1 | 0 |
| 4 | 0x6e80b0 | 0x6e80b4 | 1 | 2 |
| 5 | 0x6e80b8 | 0x6e80c0 | 1 | 1 |
| 6 | 0x6e80c4 | 0x6e80d0 | 2 | 2 |
| 7 | 0x6e8100 | 0x6e8100 | 1 | 2 |
| 8 | 0x6e8158 | 0x6e8160 | 1 | 2 |
| 9 | 0x6e80ec | 0x6e80fc | 1 | 0 |
| 10 | 0x6e8164 | 0x6e8168 | 1 | 2 |
| 11 | 0x6e80ec | 0x6e80fc | 1 | 0 |
| 12 | 0x6e816c | 0x6e816c | 1 | 1 |
| 13 | 0x6e80d4 | 0x6e80d4 | 1 | 2 |
| 14 | 0x6e80d8 | 0x6e80fc | 1 | 0 |
| 15 | 0x6e8104 | 0x6e810c | 2 | 2 |
| 16 | 0x6e8110 | 0x6e811c | 1 | 2 |
| 17 | 0x6e8120 | 0x6e8128 | 1 | 2 |
| 18 | 0x6e812c | 0x6e8154 | 1 | 1 |
| 19 | 0x6e8170 | 0x6e819c | 2 | 2 |
| 20 | 0x6e81a0 | 0x6e81a8 | 1 | 2 |
| 21 | 0x6e81ac | 0x6e81e0 | 1 | 1 |
| 22 | 0x6e81e4 | 0x6e81e4 | 3 | 2 |
| 23 | 0x6e8234 | 0x6e823c | 1 | 1 |
| 24 | 0x6e81e8 | 0x6e821c | 1 | 2 |
| 25 | 0x6e8220 | 0x6e822c | 1 | 1 |
| 26 | 0x6e8240 | 0x6e8244 | 5 | 1 |
| 27 | 0x6e822c | 0x6e822c | 2 | 2 |
| 28 | 0x6e8248 | 0x6e8258 | 1 | 2 |
| 29 | 0x6e825c | 0x6e8264 | 1 | 2 |
| 30 | 0x6e80f0 | 0x6e826c | 1 | 0 |
| 31 | 0x6e80ec | 0x6e80fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8054\n0x6e8087"]
    BB1["Block 1\n0x6e8088\n0x6e8093"]
    BB2["Block 2\n0x6e8094\n0x6e80af"]
    BB3["Block 3\n0x6e80b0\n0x6e80b7"]
    BB4["Block 4\n0x6e80b8\n0x6e80c3"]
    BB5["Block 5\n0x6e80c4\n0x6e80d3"]
    BB6["Block 6\n0x6e80d4\n0x6e80d7"]
    BB7["Block 7\n0x6e80d8\n0x6e80db"]
    BB8["Block 8\n0x6e80dc\n0x6e80eb"]
    BB9["Block 9\n0x6e80ec\n0x6e80ef"]
    BB10["Block 10\n0x6e80f0\n0x6e80ff"]
    BB11["Block 11\n0x6e8100\n0x6e8103"]
    BB12["Block 12\n0x6e8104\n0x6e810f"]
    BB13["Block 13\n0x6e8110\n0x6e811f"]
    BB14["Block 14\n0x6e8120\n0x6e812b"]
    BB15["Block 15\n0x6e812c\n0x6e8157"]
    BB16["Block 16\n0x6e8158\n0x6e8163"]
    BB17["Block 17\n0x6e8164\n0x6e816b"]
    BB18["Block 18\n0x6e816c\n0x6e816f"]
    BB19["Block 19\n0x6e8170\n0x6e819f"]
    BB20["Block 20\n0x6e81a0\n0x6e81ab"]
    BB21["Block 21\n0x6e81ac\n0x6e81e3"]
    BB22["Block 22\n0x6e81e4\n0x6e81e7"]
    BB23["Block 23\n0x6e81e8\n0x6e821f"]
    BB24["Block 24\n0x6e8220\n0x6e822f"]
    BB25["Block 25\n0x6e8230\n0x6e8233"]
    BB26["Block 26\n0x6e8234\n0x6e823f"]
    BB27["Block 27\n0x6e8240\n0x6e8247"]
    BB28["Block 28\n0x6e8248\n0x6e825b"]
    BB29["Block 29\n0x6e825c\n0x6e8267"]
    BB30["Block 30\n0x6e8268\n0x6e826f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB9
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB9
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB9
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB9
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e8054 | 0x6e8087 | 13 |
| 1 | 0x6e8088 | 0x6e8093 | 3 |
| 2 | 0x6e8094 | 0x6e80af | 7 |
| 3 | 0x6e80b0 | 0x6e80b7 | 2 |
| 4 | 0x6e80b8 | 0x6e80c3 | 3 |
| 5 | 0x6e80c4 | 0x6e80d3 | 4 |
| 6 | 0x6e80d4 | 0x6e80d7 | 1 |
| 7 | 0x6e80d8 | 0x6e80db | 1 |
| 8 | 0x6e80dc | 0x6e80eb | 4 |
| 9 | 0x6e80ec | 0x6e80ef | 1 |
| 10 | 0x6e80f0 | 0x6e80ff | 4 |
| 11 | 0x6e8100 | 0x6e8103 | 1 |
| 12 | 0x6e8104 | 0x6e810f | 3 |
| 13 | 0x6e8110 | 0x6e811f | 4 |
| 14 | 0x6e8120 | 0x6e812b | 3 |
| 15 | 0x6e812c | 0x6e8157 | 11 |
| 16 | 0x6e8158 | 0x6e8163 | 3 |
| 17 | 0x6e8164 | 0x6e816b | 2 |
| 18 | 0x6e816c | 0x6e816f | 1 |
| 19 | 0x6e8170 | 0x6e819f | 12 |
| 20 | 0x6e81a0 | 0x6e81ab | 3 |
| 21 | 0x6e81ac | 0x6e81e3 | 14 |
| 22 | 0x6e81e4 | 0x6e81e7 | 1 |
| 23 | 0x6e81e8 | 0x6e821f | 14 |
| 24 | 0x6e8220 | 0x6e822f | 4 |
| 25 | 0x6e8230 | 0x6e8233 | 1 |
| 26 | 0x6e8234 | 0x6e823f | 3 |
| 27 | 0x6e8240 | 0x6e8247 | 2 |
| 28 | 0x6e8248 | 0x6e825b | 5 |
| 29 | 0x6e825c | 0x6e8267 | 3 |
| 30 | 0x6e8268 | 0x6e826f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 6 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 6 | 26 |
| 6 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 6 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0x10000238, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ManageAnim["ManageAnim"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ManageAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ManageAnim
    GetAnimBlockName_callee["GetAnimBlockName"]
    ManageAnim -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    ManageAnim -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ManageAnim -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ManageAnim -->|"call"| RequestModel_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ManageAnim -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ManageAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ManageAnim -->|"call"| SetDeleteCallback_callee
    rand_callee["rand"]
    ManageAnim -->|"call"| rand_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ManageAnim -->|"call"| SetCurrentTime_callee
    IsPlayer_callee["IsPlayer"]
    ManageAnim -->|"call"| IsPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleGangDriveBy` | `0x6e7f00` |
| `ProcessPed` | `CTaskSimpleGangDriveBy` | `0x6e8270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x6e808c` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6e8090` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6e80b8` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x6e80e8` | No | Yes | RequestModel |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6e8138` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e817c` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6e8190` | No | Yes | SetDeleteCallback |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e81b4` | No | Yes | rand |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e81f8` | No | Yes | SetCurrentTime |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e8218` | No | Yes | IsPlayer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f088` | — | — | INDIRECTION | No | Yes |
| `0x8ebd48` | — | — | DATA | No | Yes |
| `0x6e7f68` | CTaskSimpleGangDriveBy::MakeAbortable | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e850c` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
