# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleBeHit::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e27e0` |
| **Signature** | `void StartAnim(CTaskSimpleBeHit * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x6e27e0` .. `0x6e292f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4775
DWARF DIE: eace26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleBeHit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e27e0
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: void StartAnim(CTaskSimpleBeHit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 * TYPE: int | int
 * TYPE: RpClump * | RpClump
 * TYPE: char | char
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4775
   DWARF DIE: eace26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleBeHit * this, CPed * pPed) */

void __thiscall CTaskSimpleBeHit::StartAnim(CTaskSimpleBeHit *this,CPed *pPed)

{
  int iVar1;
  char cVar2;
  RpClump *pClump;
  CAnimBlendAssociation *pCVar3;
  CTaskSimpleFight *pCVar4;
  AnimationId animId;
  
                    /* Unresolved local var: CTaskSimpleFight * pTaskFight@[???] */
  animId = this->m_nAnimId;
  if (animId == ANIM_STD_NUM) {
    if ((((this->m_nDirn == 0) && (this->m_pAttacker != (CPed *)0x0)) &&
        (pCVar4 = CPedIntelligence::GetTaskFighting(this->m_pAttacker->m_pPedIntelligence),
        pCVar4 != (CTaskSimpleFight *)0x0)) &&
       ((cVar2 = pCVar4->m_nComboSet, 3 < (long)cVar2 && (pCVar4->m_nCurrentMove < '\x03')))) {
                    /* Begin: lexical_block_3
                       Unresolved local var: tMeleeComboSet * MeleeData@[???] */
      animId = (int)pCVar4->m_nCurrentMove + ANIM_MELEE_HIT_1;
      this->m_nAnimId = animId;
      this->m_nAnimGroup = *(AssocGroupId *)((long)CCover::m_aPoints + (long)cVar2 * 0x88 + 0xdb8);
    }
    else {
      if (this->m_eHitZone == PED_SPHERE_CHEST) {
        animId = ANIM_STD_HIT_FRONT;
      }
      else {
        iVar1 = this->m_nDirn;
        if (iVar1 == 3) {
          animId = ANIM_STD_HIT_RIGHT;
        }
        else if (iVar1 == 2) {
          animId = ANIM_STD_HIT_BACK;
        }
        else if (iVar1 == 1) {
          animId = ANIM_STD_HIT_LEFT;
        }
        else {
          animId = ANIM_STD_HIT_WALK;
          if (this->m_nHitPower < 6) {
            animId = ANIM_STD_HIT_FRONT;
          }
        }
      }
      this->m_nAnimId = animId;
    }
  }
  pClump = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
  if (this->m_bAnimAdded == false) {
    pCVar3 = CAnimManager::BlendAnimation(pClump,this->m_nAnimGroup,animId,8.0);
    this->m_pAnim = pCVar3;
    CAnimBlendAssociation::SetCurrentTime(pCVar3,0.0);
    pCVar3 = this->m_pAnim;
    this->m_bAnimAdded = true;
  }
  else {
    pCVar3 = RpAnimBlendClumpGetAssociation(pClump,animId);
    this->m_pAnim = pCVar3;
    if (pCVar3 == (CAnimBlendAssociation *)0x0) {
      this->m_bIsFinished = true;
      return;
    }
  }
  CAnimBlendAssociation::SetFinishCallback(pCVar3,FinishAnimBeHitCB,this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e27f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6e27f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e27f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 3 | `0x6e27fc` | **CBRANCH** | `` | `(ram, 0x6e281c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e2800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6e2800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e2804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x6e2804` | **CBRANCH** | `` | `(ram, 0x6e28b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6e2808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x6e2808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e280c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 11 | `0x6e2810` | **CBRANCH** | `` | `(ram, 0x6e288c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e2814` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 13 | `0x6e2818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 14 | `0x6e2818` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6e2818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e281c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x6e281c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6e281c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e2820` | **LOAD** | `(unique, 0x1000014d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6e2820` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e2820` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e2820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e2820` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 24 | `0x6e2824` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x6e2824` | **CBRANCH** | `` | `(ram, 0x6e284c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e282c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4)` | Direct function call |
| 27 | `0x6e2830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 28 | `0x6e2830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6e2834` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x6e2834` | **CBRANCH** | `` | `(ram, 0x6e2874, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6e283c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 32 | `0x6e283c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e2848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x6e284c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x6e284c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e2858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 37 | `0x6e2860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 38 | `0x6e2860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6e2864` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 40 | `0x6e2868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6e2868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e2870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x6e2870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e2874` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6e2888` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8), (...` | Direct function call |
| 46 | `0x6e2888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x6e2888` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x6e27d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e288c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6e288c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e2890` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 51 | `0x6e2894` | **CBRANCH** | `` | `(ram, 0x6e2908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e2898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 53 | `0x6e289c` | **CBRANCH** | `` | `(ram, 0x6e2910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x6e28a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 55 | `0x6e28a4` | **CBRANCH** | `` | `(ram, 0x6e2918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6e28a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 57 | `0x6e28ac` | **BRANCH** | `` | `(ram, 0x6e2818, 1)` | Unconditional jump to target address |
| 58 | `0x6e28b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6e28b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e28b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x6e28b4` | **CBRANCH** | `` | `(ram, 0x6e2808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6e28b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6e28b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e28bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x6e28c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6e28c0` | **CBRANCH** | `` | `(ram, 0x6e2808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6e28c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x6e28c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 69 | `0x6e28c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6e28cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 71 | `0x6e28cc` | **CBRANCH** | `` | `(ram, 0x6e2808, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6e28d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6e28d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e28d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Signed integer less-than (<) |
| 75 | `0x6e28d8` | **CBRANCH** | `` | `(ram, 0x6e2808, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6e28e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xdb, 4)` | Integer addition |
| 77 | `0x6e28e8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x6e28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 79 | `0x6e28ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6e28f4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer multiplication |
| 81 | `0x6e28f8` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (unique, 0x1000010d, 8)` | Integer addition |
| 82 | `0x6e28f8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e28f8` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 84 | `0x6e28f8` | **CAST** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 85 | `0x6e28f8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 86 | `0x6e28fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 87 | `0x6e2900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x6e2900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6e2904` | **BRANCH** | `` | `(ram, 0x6e281c, 1)` | Unconditional jump to target address |
| 90 | `0x6e2908` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 91 | `0x6e290c` | **BRANCH** | `` | `(ram, 0x6e2818, 1)` | Unconditional jump to target address |
| 92 | `0x6e2910` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 93 | `0x6e2914` | **BRANCH** | `` | `(ram, 0x6e2818, 1)` | Unconditional jump to target address |
| 94 | `0x6e2918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x6e2918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e2928` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 97 | `0x6e2928` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6e2928` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x25, 4)` | Direct copy/assignment of a value |
| 99 | `0x6e2928` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 626 | 626 | 0 |
| this | (register, 0x4000, 8) | ? | — | 109 | 642 | 533 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 139 | 168 | 29 |
| pClump | (register, 0x4000, 8) | ? | — | 68 | 648 | 580 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 215 | 216 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 211 | 638 | 427 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 121 | 131 | 10 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 109 | 419 | 310 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 68 | 419 | 351 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 133 | 419 | 286 |
| animId | (unique, 0x22f00, 4) | ? | — | 253 | 552 | 299 |
| animId | (unique, 0x48f00, 4) | ? | — | 21 | 552 | 531 |
| animId | (register, 0x4040, 4) | ? | — | 68 | 552 | 484 |
| animId | (register, 0x4040, 4) | ? | — | 58 | 554 | 496 |
| animId | (register, 0x4040, 4) | ? | — | 554 | 559 | 5 |
| animId | (register, 0x4040, 4) | ? | — | 554 | 558 | 4 |
| animId | (register, 0x4040, 4) | ? | — | 554 | 556 | 2 |
| animId | (register, 0x4040, 4) | ? | — | 554 | 555 | 1 |
| animId | (register, 0x4040, 4) | ? | — | 463 | 554 | 91 |
| animId | (register, 0x4048, 4) | ? | — | 481 | 554 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleBeHit * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x6e2874 | CALL@0x6e2888 |
| animId | (register, 0x4040, 4) | 0x6e281c | CALL@0x6e2858, CALL@0x6e282c |
| animId | (register, 0x4040, 4) | 0x6e2818 | STORE@0x6e2818, MULTIEQUAL@0x6e281c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 66

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e27e0 | — |
| block_1 | BlockNode | B1 | 0x6e2800 | — |
| block_2 | BlockNode | B2 | 0x6e28b0 | — |
| block_3 | BlockNode | B3 | 0x6e28b8 | — |
| block_4 | BlockNode | B4 | 0x6e28c4 | — |
| block_5 | BlockNode | B5 | 0x6e28d0 | — |
| block_6 | BlockNode | B6 | 0x6e2808 | — |
| block_7 | BlockNode | B7 | 0x6e288c | — |
| block_8 | BlockNode | B8 | 0x6e2908 | — |
| block_9 | BlockNode | B9 | 0x6e2898 | — |
| block_10 | BlockNode | B10 | 0x6e2910 | — |
| block_11 | BlockNode | B11 | 0x6e28a0 | — |
| block_12 | BlockNode | B12 | 0x6e2918 | — |
| block_13 | BlockNode | B13 | 0x6e2928 | — |
| block_14 | BlockNode | B14 | 0x6e28a8 | — |
| block_15 | BlockNode | B15 | 0x6e2814 | — |
| block_16 | BlockNode | B16 | 0x6e2818 | — |
| block_17 | BlockNode | B17 | 0x6e28dc | — |
| block_18 | BlockNode | B18 | 0x6e281c | — |
| block_19 | BlockNode | B19 | 0x6e284c | — |
| block_20 | BlockNode | B20 | 0x6e2828 | — |
| block_21 | BlockNode | B21 | 0x6e2838 | — |
| block_22 | BlockNode | B22 | 0x6e2874 | — |
| stmt_0 | StmtNode | load | 0x6e27f0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e27f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e27f8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xbf, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6e27fc | 3 |
| expr_7 | ExprNode | None (ram, 0x6e281c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e2800 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e2800 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e2804 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6e2804 | 7 |
| expr_15 | ExprNode | None (ram, 0x6e28b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e2808 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e2808 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e280c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6e2810 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e288c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e2814 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | store | 0x6e2818 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e2818 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x6e2818 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e281c | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e281c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x6e281c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6e2820 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e2820 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e2820 | 21 |
| expr_43 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e2820 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e2820 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e2824 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x6e2824 | 25 |
| expr_51 | ExprNode | None (ram, 0x6e284c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6e282c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_54 | StmtNode | store | 0x6e2830 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e2830 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e2834 | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6e2834 | 30 |
| expr_61 | ExprNode | None (ram, 0x6e2874, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | store | 0x6e283c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e283c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | return | 0x6e2848 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6e284c | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e284c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | call | 0x6e2858 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_74 | StmtNode | store | 0x6e2860 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e2860 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6e2864 | 39 |
| expr_79 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6e2868 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e2868 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6e2870 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e2870 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e2874 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6e2888 | 45 |
| expr_91 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8), (reg... | — | — |
| stmt_92 | StmtNode | return | 0x6e2888 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e2888 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x6e27d0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6e288c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e288c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e2890 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6e2894 | 51 |
| expr_103 | ExprNode | None (ram, 0x6e2908, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e2898 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6e289c | 53 |
| expr_107 | ExprNode | None (ram, 0x6e2910, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e28a0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6e28a4 | 55 |
| expr_111 | ExprNode | None (ram, 0x6e2918, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e28a8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (const, 0x21, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6e28ac | 57 |
| expr_115 | ExprNode | None (ram, 0x6e2818, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6e28b0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e28b0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e28b4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6e28b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6e2808, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6e28b8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e28b8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6e28bc | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e28c0 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6e28c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6e2808, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6e28c4 | 67 |
| expr_135 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e28c4 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e28c4 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e28cc | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x3, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6e28cc | 71 |
| expr_143 | ExprNode | None (ram, 0x6e2808, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6e28d0 | 72 |
| expr_145 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e28d0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e28d8 | 74 |
| expr_149 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x3, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x6e28d8 | 75 |
| expr_151 | ExprNode | None (ram, 0x6e2808, 1), (unique, 0x2800, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e28e8 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xdb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e28e8 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_156 | StmtNode | store | 0x6e28ec | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e28ec | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e28f4 | 80 |
| expr_161 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e28f8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e28f8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e28f8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x51700, 8), (const, 0xdb8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e28f8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000065, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e28f8 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x10000145, 8) | — | — |
| stmt_172 | StmtNode | load | 0x6e28fc | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6e2900 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e2900 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x6e2904 | 89 |
| expr_179 | ExprNode | None (ram, 0x6e281c, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e2908 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 4) (const, 0x23, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x6e290c | 91 |
| expr_183 | ExprNode | None (ram, 0x6e2818, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e2910 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x22, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6e2914 | 93 |
| expr_187 | ExprNode | None (ram, 0x6e2818, 1) | — | — |
| stmt_188 | StmtNode | load | 0x6e2918 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e2918 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e2928 | 96 |
| expr_193 | ExprNode | (unique, 0x4100, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x6e2928 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e2928 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x25, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e2928 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (const, 0x20, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e27f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6e27f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 2 | 0x6e27f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xbf, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xbf, 4) | inferred |
| 3 | 0x6e27fc | if ((register, 0x108, 1)) goto (ram, 0x6e281c, 1) |  | (ram, 0x6e281c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6e2800 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6e2800 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 6 | 0x6e2804 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6e2804 | if ((unique, 0x31500, 1)) goto (ram, 0x6e28b0, 1) |  | (ram, 0x6e28b0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6e2808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x6e2808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x6e280c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x6e2810 | if ((register, 0x108, 1)) goto (ram, 0x6e288c, 1) |  | (ram, 0x6e288c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6e2814 | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 13 | 0x6e2818 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 14 | 0x6e2818 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 15 | 0x6e2818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 16 | 0x6e281c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x6e281c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x6e281c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 19 | 0x6e2820 | (unique, 0x1000014d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6e2820 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6e2820 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e2820 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6e2820 | (register, 0x4000, 8) = cast((unique, 0x1000014d, 8)) | (register, 0x4000, 8) | (unique, 0x1000014d, 8) | inferred |
| 24 | 0x6e2824 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 25 | 0x6e2824 | if ((unique, 0x31500, 1)) goto (ram, 0x6e284c, 1) |  | (ram, 0x6e284c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x6e282c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (register, 0x4040, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4040, 4) | inferred |
| 27 | 0x6e2830 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 28 | 0x6e2830 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x6e2834 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6e2834 | if ((unique, 0x31400, 1)) goto (ram, 0x6e2874, 1) |  | (ram, 0x6e2874, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x6e283c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 32 | 0x6e283c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6e2848 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x6e284c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x6e284c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6e2858 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4040, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 37 | 0x6e2860 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 38 | 0x6e2860 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 39 | 0x6e2864 | (ram, 0x321230, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x6e2868 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6e2868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6e2870 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x6e2870 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 44 | 0x6e2874 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x6e2888 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x1000005d, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8),... | inferred |
| 46 | 0x6e2888 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x6e2888 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x6e27d0, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x6e27d0, 8) | inferred |
| 48 | 0x6e288c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6e288c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x6e2890 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 51 | 0x6e2894 | if ((register, 0x108, 1)) goto (ram, 0x6e2908, 1) |  | (ram, 0x6e2908, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6e2898 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 53 | 0x6e289c | if ((register, 0x108, 1)) goto (ram, 0x6e2910, 1) |  | (ram, 0x6e2910, 1), (register, 0x108, 1) | inferred |
| 54 | 0x6e28a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 55 | 0x6e28a4 | if ((register, 0x108, 1)) goto (ram, 0x6e2918, 1) |  | (ram, 0x6e2918, 1), (register, 0x108, 1) | inferred |
| 56 | 0x6e28a8 | (register, 0x4040, 4) = copy((const, 0x21, 4)) | (register, 0x4040, 4) | (const, 0x21, 4) | inferred |
| 57 | 0x6e28ac | branch((ram, 0x6e2818, 1)) |  | (ram, 0x6e2818, 1) | inferred |
| 58 | 0x6e28b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6e28b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6e28b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e28b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2808, 1) |  | (ram, 0x6e2808, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x6e28b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6e28b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 64 | 0x6e28bc | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x6e28c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6e28c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e2808, 1) |  | (ram, 0x6e2808, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6e28c4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x6e28c4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 69 | 0x6e28c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 70 | 0x6e28cc | (unique, 0x2400, 1) = int_sless((const, 0x3, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x3, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x6e28cc | if ((unique, 0x2400, 1)) goto (ram, 0x6e2808, 1) |  | (ram, 0x6e2808, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x6e28d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6e28d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 74 | 0x6e28d8 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x3, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x3, 1) | inferred |
| 75 | 0x6e28d8 | if ((unique, 0x2800, 1)) goto (ram, 0x6e2808, 1) |  | (ram, 0x6e2808, 1), (unique, 0x2800, 1) | inferred |
| 76 | 0x6e28e8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xdb, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xdb, 4) | exact |
| 77 | 0x6e28e8 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 78 | 0x6e28ec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 79 | 0x6e28ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 80 | 0x6e28f4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 81 | 0x6e28f8 | (unique, 0x10000145, 8) = (unique, 0x1000013d, 8) + (unique, 0x1000010d, 8) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (unique, 0x1000010d, 8) | exact |
| 82 | 0x6e28f8 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 83 | 0x6e28f8 | (unique, 0x1000010d, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x1000010d, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 84 | 0x6e28f8 | (unique, 0x1000013d, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000065, 8) | inferred |
| 85 | 0x6e28f8 | (register, 0x4048, 8) = cast((unique, 0x10000145, 8)) | (register, 0x4048, 8) | (unique, 0x10000145, 8) | inferred |
| 86 | 0x6e28fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 87 | 0x6e2900 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x6e2900 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x6e2904 | branch((ram, 0x6e281c, 1)) |  | (ram, 0x6e281c, 1) | inferred |
| 90 | 0x6e2908 | (register, 0x4040, 4) = copy((const, 0x23, 4)) | (register, 0x4040, 4) | (const, 0x23, 4) | inferred |
| 91 | 0x6e290c | branch((ram, 0x6e2818, 1)) |  | (ram, 0x6e2818, 1) | inferred |
| 92 | 0x6e2910 | (register, 0x4040, 4) = copy((const, 0x22, 4)) | (register, 0x4040, 4) | (const, 0x22, 4) | inferred |
| 93 | 0x6e2914 | branch((ram, 0x6e2818, 1)) |  | (ram, 0x6e2818, 1) | inferred |
| 94 | 0x6e2918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x6e2918 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 96 | 0x6e2928 | (unique, 0x4100, 1) = int_sless((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x4100, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 97 | 0x6e2928 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 98 | 0x6e2928 | (register, 0x4040, 4) = copy((const, 0x25, 4)) | (register, 0x4040, 4) | (const, 0x25, 4) | inferred |
| 99 | 0x6e2928 | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6e27e0\n0x6e27fc"]
    BB1["Block 1\n0x6e2800\n0x6e2804"]
    BB2["Block 2\n0x6e28b0\n0x6e28b4"]
    BB3["Block 3\n0x6e28b8\n0x6e28c0"]
    BB4["Block 4\n0x6e28c4\n0x6e28cc"]
    BB5["Block 5\n0x6e28d0\n0x6e28d8"]
    BB6["Block 6\n0x6e2808\n0x6e2810"]
    BB7["Block 7\n0x6e288c\n0x6e2894"]
    BB8["Block 8\n0x6e2908\n0x6e290c"]
    BB9["Block 9\n0x6e2898\n0x6e289c"]
    BB10["Block 10\n0x6e2910\n0x6e2914"]
    BB11["Block 11\n0x6e28a0\n0x6e28a4"]
    BB12["Block 12\n0x6e2918\n0x6e2928"]
    BB13["Block 13\n0x6e2928\n0x6e2928"]
    BB14["Block 14\n0x6e28a8\n0x6e28ac"]
    BB15["Block 15\n0x6e2814\n0x6e2814"]
    BB16["Block 16\n0x6e2818\n0x6e2818"]
    BB17["Block 17\n0x6e28dc\n0x6e2904"]
    BB18["Block 18\n0x6e281c\n0x6e2824"]
    BB19["Block 19\n0x6e284c\n0x6e2870"]
    BB20["Block 20\n0x6e2828\n0x6e2834"]
    BB21["Block 21\n0x6e2838\n0x6e2848"]
    BB22["Block 22\n0x6e2874\n0x6e2888"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e27e0 | 0x6e27fc | 0 | 2 |
| 1 | 0x6e2800 | 0x6e2804 | 1 | 2 |
| 2 | 0x6e28b0 | 0x6e28b4 | 1 | 2 |
| 3 | 0x6e28b8 | 0x6e28c0 | 1 | 2 |
| 4 | 0x6e28c4 | 0x6e28cc | 1 | 2 |
| 5 | 0x6e28d0 | 0x6e28d8 | 1 | 2 |
| 6 | 0x6e2808 | 0x6e2810 | 5 | 2 |
| 7 | 0x6e288c | 0x6e2894 | 1 | 2 |
| 8 | 0x6e2908 | 0x6e290c | 1 | 1 |
| 9 | 0x6e2898 | 0x6e289c | 1 | 2 |
| 10 | 0x6e2910 | 0x6e2914 | 1 | 1 |
| 11 | 0x6e28a0 | 0x6e28a4 | 1 | 2 |
| 12 | 0x6e2918 | 0x6e2928 | 1 | 2 |
| 13 | 0x6e2928 | 0x6e2928 | 1 | 1 |
| 14 | 0x6e28a8 | 0x6e28ac | 1 | 1 |
| 15 | 0x6e2814 | 0x6e2814 | 1 | 1 |
| 16 | 0x6e2818 | 0x6e2818 | 6 | 1 |
| 17 | 0x6e28dc | 0x6e2904 | 1 | 1 |
| 18 | 0x6e281c | 0x6e2824 | 3 | 2 |
| 19 | 0x6e284c | 0x6e2870 | 1 | 1 |
| 20 | 0x6e2828 | 0x6e2834 | 1 | 2 |
| 21 | 0x6e2838 | 0x6e2848 | 1 | 0 |
| 22 | 0x6e2874 | 0x6e2888 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6e27e0\n0x6e27ff"]
    BB1["Block 1\n0x6e2800\n0x6e2807"]
    BB2["Block 2\n0x6e2808\n0x6e2813"]
    BB3["Block 3\n0x6e2814\n0x6e2817"]
    BB4["Block 4\n0x6e2818\n0x6e281b"]
    BB5["Block 5\n0x6e281c\n0x6e2827"]
    BB6["Block 6\n0x6e2828\n0x6e2837"]
    BB7["Block 7\n0x6e2838\n0x6e284b"]
    BB8["Block 8\n0x6e284c\n0x6e2873"]
    BB9["Block 9\n0x6e2874\n0x6e288b"]
    BB10["Block 10\n0x6e288c\n0x6e2897"]
    BB11["Block 11\n0x6e2898\n0x6e289f"]
    BB12["Block 12\n0x6e28a0\n0x6e28a7"]
    BB13["Block 13\n0x6e28a8\n0x6e28af"]
    BB14["Block 14\n0x6e28b0\n0x6e28b7"]
    BB15["Block 15\n0x6e28b8\n0x6e28c3"]
    BB16["Block 16\n0x6e28c4\n0x6e28cf"]
    BB17["Block 17\n0x6e28d0\n0x6e28db"]
    BB18["Block 18\n0x6e28dc\n0x6e2907"]
    BB19["Block 19\n0x6e2908\n0x6e290f"]
    BB20["Block 20\n0x6e2910\n0x6e2917"]
    BB21["Block 21\n0x6e2918\n0x6e292f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB4
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB5
    BB19 -->|"UNCONDITIONAL JUMP"| BB4
    BB20 -->|"UNCONDITIONAL JUMP"| BB4
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e27e0 | 0x6e27ff | 8 |
| 1 | 0x6e2800 | 0x6e2807 | 2 |
| 2 | 0x6e2808 | 0x6e2813 | 3 |
| 3 | 0x6e2814 | 0x6e2817 | 1 |
| 4 | 0x6e2818 | 0x6e281b | 1 |
| 5 | 0x6e281c | 0x6e2827 | 3 |
| 6 | 0x6e2828 | 0x6e2837 | 4 |
| 7 | 0x6e2838 | 0x6e284b | 5 |
| 8 | 0x6e284c | 0x6e2873 | 10 |
| 9 | 0x6e2874 | 0x6e288b | 6 |
| 10 | 0x6e288c | 0x6e2897 | 3 |
| 11 | 0x6e2898 | 0x6e289f | 2 |
| 12 | 0x6e28a0 | 0x6e28a7 | 2 |
| 13 | 0x6e28a8 | 0x6e28af | 2 |
| 14 | 0x6e28b0 | 0x6e28b7 | 2 |
| 15 | 0x6e28b8 | 0x6e28c3 | 3 |
| 16 | 0x6e28c4 | 0x6e28cf | 3 |
| 17 | 0x6e28d0 | 0x6e28db | 3 |
| 18 | 0x6e28dc | 0x6e2907 | 11 |
| 19 | 0x6e2908 | 0x6e290f | 2 |
| 20 | 0x6e2910 | 0x6e2917 | 2 |
| 21 | 0x6e2918 | 0x6e292f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 6 | 15 |
| 6 | 16 |
| 5 | 17 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 18 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleBeHit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31bd20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    StartAnim -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    GetTaskFighting_callee["GetTaskFighting"]
    StartAnim -->|"call"| GetTaskFighting_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleBeHit` | `0x6e2930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6e282c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e2858` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6e2864` | No | Yes | SetCurrentTime |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6e2888` | No | Yes | SetFinishCallback |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6e28bc` | No | Yes | GetTaskFighting |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef10` | — | — | INDIRECTION | No | Yes |
| `0x8eb698` | — | — | DATA | No | Yes |
| `0x6e29e4` | CTaskSimpleBeHit::ProcessPed | CTaskSimpleBeHit | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
