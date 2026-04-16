# Function: `StartAnim`

> **Qualified Name:** `CTaskSimplePlayHandSignalAnim::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d860c` |
| **Signature** | `void StartAnim(CTaskSimplePlayHandSignalAnim * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayHandSignalAnim` |
| **Class** | `CTaskSimplePlayHandSignalAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 142 |
| **Body Range** | `0x6d860c` .. `0x6d8843` |

## Function Metadata

**Comment:**

TaskAnims.cpp:603
DWARF DIE: e89ab4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimplePlayHandSignalAnim * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d860c
 * Qualified namespace: CTaskSimplePlayHandSignalAnim
 * Class / struct (namespace): CTaskSimplePlayHandSignalAnim
 * Signature: void StartAnim(CTaskSimplePlayHandSignalAnim * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CHandObject @ 0x331880 | CHandObject
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: AddAnimation @ 0x329660 | CAnimManager
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CHandObject * | CHandObject
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskSimplePlayHandSignalAnim * | CTaskSimplePlayHandSignalAnim
 * TYPE: AnimationId | AnimationId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimplePlayHandSignalAnim": ignoring overlapping field "m_animId" */
/* TaskAnims.cpp:603
   DWARF DIE: e89ab4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimplePlayHandSignalAnim * this, CPed * pPed) */

void __thiscall
CTaskSimplePlayHandSignalAnim::StartAnim(CTaskSimplePlayHandSignalAnim *this,CPed *pPed)

{
  AnimationId animId;
  bool bVar1;
  bool8 bVar2;
  uint uVar3;
  CEntity *pCVar4;
  CAnimBlendAssociation *pCVar5;
  CHandObject *pCVar6;
  CAnimBlendStaticAssociation *pCVar7;
  int32 iVar8;
  
                    /* Unresolved local var: AnimationId randBodyAnimId@[???] */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar3 = rand();
  animId = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 5.0) + ANIM_HANDSIGNAL1;
  pCVar4 = CPed::GetEntityThatThisPedIsHolding(pPed);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((pCVar4 == (CEntity *)0x0) &&
      (bVar2 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed), bVar2 == '\0')) &&
     (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_UNARMED)) {
    pCVar5 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        ANIM_HANDSIGNAL_PED,animId,this->m_fBlendDelta);
    (this->super_CTaskSimpleAnim).m_pAnim = pCVar5;
    CAnimBlendAssociation::SetFinishCallback(pCVar5,CTaskSimpleAnim::FinishRunAnimCB,this);
    if (*(int *)&(this->super_CTaskSimpleAnim).field_0x1c == -1) {
      return;
    }
    bVar1 = this->m_useFatHands;
    pCVar6 = CObject::operator_new(0x218);
    if (bVar1 == false) {
      iVar8 = 0x18a;
    }
    else {
      iVar8 = 0x18c;
    }
    CHandObject::CHandObject(pCVar6,iVar8,pPed,true);
    this->m_pLeftHand = pCVar6;
    if (pCVar6 != (CHandObject *)0x0) {
      CWorld::Add((CEntity *)pCVar6);
      pCVar7 = CAnimManager::GetAnimAssociation
                         (ANIM_HANDSIGNAL_LHAND,
                          *(AnimationId *)&(this->super_CTaskSimpleAnim).field_0x1c);
                    /* Begin: lexical_block_4
                       Unresolved local var: CAnimBlendStaticAssociation * pBlendStaticAssoc@[???]
                       Unresolved local var: CAnimBlendHierarchy * pBlendHier@[???]
                       Begin: inline CAnimBlendHierarchy *
                       GetAnimHierarchy(CAnimBlendStaticAssociation * this) */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
      CAnimManager::AddAnimation
                ((RpClump *)
                 (this->m_pLeftHand->super_CObject).super_CPhysical.super_CEntity.m_pRwObject,
                 pCVar7->m_pAnimBlendHierarchy,0);
      CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
    }
    if (*(int *)&(this->super_CTaskSimpleAnim).field_0x1c == -1) {
      return;
    }
    bVar1 = this->m_useFatHands;
    pCVar6 = CObject::operator_new(0x218);
    if (bVar1 == false) {
      iVar8 = 0x18b;
    }
    else {
      iVar8 = 0x18d;
    }
    CHandObject::CHandObject(pCVar6,iVar8,pPed,false);
    this->m_pRightHand = pCVar6;
    if (pCVar6 == (CHandObject *)0x0) {
      return;
    }
    CWorld::Add((CEntity *)pCVar6);
    pCVar7 = CAnimManager::GetAnimAssociation
                       (ANIM_HANDSIGNAL_RHAND,
                        *(AnimationId *)&(this->super_CTaskSimpleAnim).field_0x1c);
    pCVar6 = this->m_pRightHand;
  }
  else {
    pCVar5 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        ANIM_HANDSIGNAL_PEDL,animId,this->m_fBlendDelta);
    (this->super_CTaskSimpleAnim).m_pAnim = pCVar5;
    CAnimBlendAssociation::SetFinishCallback(pCVar5,CTaskSimpleAnim::FinishRunAnimCB,this);
    if (*(int *)&(this->super_CTaskSimpleAnim).field_0x1c == -1) {
      return;
    }
    bVar1 = this->m_useFatHands;
    pCVar6 = CObject::operator_new(0x218);
    if (bVar1 == false) {
      iVar8 = 0x18a;
    }
    else {
      iVar8 = 0x18c;
    }
    CHandObject::CHandObject(pCVar6,iVar8,pPed,true);
    this->m_pLeftHand = pCVar6;
    if (pCVar6 == (CHandObject *)0x0) {
      return;
    }
    CWorld::Add((CEntity *)pCVar6);
    pCVar7 = CAnimManager::GetAnimAssociation
                       (ANIM_HANDSIGNAL_LHAND,
                        *(AnimationId *)&(this->super_CTaskSimpleAnim).field_0x1c);
    pCVar6 = this->m_pLeftHand;
  }
                    /* Begin: lexical_block_3
                       Unresolved local var: CAnimBlendHierarchy * pBlendHier@[???]
                       Unresolved local var: CAnimBlendStaticAssociation * pBlendStaticAssoc@[???]
                        */
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
  CAnimManager::AddAnimation
            ((RpClump *)(pCVar6->super_CObject).super_CPhysical.super_CEntity.m_pRwObject,
             pCVar7->m_pAnimBlendHierarchy,0);
  CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d8624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x6d8624` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6d8630` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3 | `0x6d8634` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 4 | `0x6d863c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 5 | `0x6d8644` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 6 | `0x6d8648` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 7 | `0x6d864c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x140, 4)` | Integer addition |
| 8 | `0x6d8650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4008, 8)` | Direct function call |
| 9 | `0x6d8650` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6d8654` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x6d8654` | **CBRANCH** | `` | `(ram, 0x6d8684, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d8668` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x100000cf, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 13 | `0x6d8668` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d8668` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d8670` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6d8670` | **CBRANCH** | `` | `(ram, 0x6d8684, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d8674` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x6d8674` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x6d8674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d867c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002af, 8)` | Load value from memory address |
| 21 | `0x6d867c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d867c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6d867c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d8680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x6d8680` | **CBRANCH** | `` | `(ram, 0x6d873c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6d8684` | **LOAD** | `(unique, 0x100002f7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6d8684` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6d8684` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d8684` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d8684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d8684` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 32 | `0x6d8688` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6d8688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d8694` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x4e, 4), (unique,...` | Direct function call |
| 35 | `0x6d8694` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d8698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x6d8698` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6d8698` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d8698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d86a8` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (...` | Direct function call |
| 41 | `0x6d86a8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6d86a8` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d86ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 44 | `0x6d86ac` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d86ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000127, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d86ac` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 47 | `0x6d86b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 48 | `0x6d86b4` | **CBRANCH** | `` | `(ram, 0x6d872c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6d86b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6d86b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d86c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x218, 8)` | Direct function call |
| 52 | `0x6d86c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6d86c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x6d86c8` | **CBRANCH** | `` | `(ram, 0x6d86d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6d86cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18c, 4)` | Direct copy/assignment of a value |
| 56 | `0x6d86d0` | **BRANCH** | `` | `(ram, 0x6d86d8, 1)` | Unconditional jump to target address |
| 57 | `0x6d86d4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18a, 4)` | Direct copy/assignment of a value |
| 58 | `0x6d86d8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6d86e4` | **CALL** | `` | `(ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 60 | `0x6d86e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6d86e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 62 | `0x6d86e8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6d86e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d86ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x6d86ec` | **CBRANCH** | `` | `(ram, 0x6d872c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6d86f4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000307, 8)` | Direct function call |
| 67 | `0x6d86f4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6d86f4` | **CAST** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x6d86f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 70 | `0x6d86f8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d86f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d86f8` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x6d8700` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x4f, 4), (unique, 0x48f00, 4)` | Direct function call |
| 74 | `0x6d8700` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d8704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x6d8704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d8708` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6d8708` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6d8708` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6d8708` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6d8708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d870c` | **LOAD** | `(unique, 0x10000357, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6d870c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d870c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d870c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d870c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d870c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000357, 8)` | Type cast without changing bit representation |
| 88 | `0x6d8714` | **CALL** | `` | `(ram, 0x329660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 89 | `0x6d8714` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6d8724` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 91 | `0x6d872c` | **COPY** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 92 | `0x6d8738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x6d8738` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 94 | `0x6d8738` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 95 | `0x6d8738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x6d8738` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 97 | `0x6d8738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x6d8738` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 99 | `0x6d8738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x6d8738` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 101 | `0x6d8738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x6d8738` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |
| 103 | `0x6d8738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x6d873c` | **LOAD** | `(unique, 0x10000317, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6d873c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d873c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6d873c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d873c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 109 | `0x6d8740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6d8740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d874c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x4d, 4), (unique,...` | Direct function call |
| 112 | `0x6d874c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6d8750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 114 | `0x6d8750` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6d8750` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d8750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d8760` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (...` | Direct function call |
| 118 | `0x6d8760` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6d8760` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x6d7758, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d8764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 121 | `0x6d8764` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d8764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6d8764` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 124 | `0x6d8768` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 125 | `0x6d876c` | **CBRANCH** | `` | `(ram, 0x6d872c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6d8770` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x6d8770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d8778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x218, 8)` | Direct function call |
| 129 | `0x6d8778` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d8780` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 131 | `0x6d8780` | **CBRANCH** | `` | `(ram, 0x6d878c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6d8784` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18c, 4)` | Direct copy/assignment of a value |
| 133 | `0x6d8788` | **BRANCH** | `` | `(ram, 0x6d8790, 1)` | Unconditional jump to target address |
| 134 | `0x6d878c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18a, 4)` | Direct copy/assignment of a value |
| 135 | `0x6d8790` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6d879c` | **CALL** | `` | `(ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 137 | `0x6d879c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d87a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x6d87a0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d87a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6d87a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x6d87a4` | **CBRANCH** | `` | `(ram, 0x6d87e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6d87ac` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000327, 8)` | Direct function call |
| 144 | `0x6d87ac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6d87ac` | **CAST** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x6d87b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8)` | Load value from memory address |
| 147 | `0x6d87b0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6d87b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6d87b0` | **CAST** | `(unique, 0x1000032f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 150 | `0x6d87b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x4f, 4), (unique, 0x48f00, 4)` | Direct function call |
| 151 | `0x6d87b8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6d87bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x6d87bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6d87c0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x6d87c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6d87c8` | **LOAD** | `(unique, 0x10000337, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6d87c8` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6d87c8` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6d87c8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6d87c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6d87c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000337, 8)` | Type cast without changing bit representation |
| 162 | `0x6d87cc` | **CALL** | `` | `(ram, 0x329660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 163 | `0x6d87cc` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6d87dc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 165 | `0x6d87e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 166 | `0x6d87e4` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6d87e4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6d87e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6d87e4` | **CAST** | `(unique, 0x1000033f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 170 | `0x6d87e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 171 | `0x6d87ec` | **CBRANCH** | `` | `(ram, 0x6d872c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6d87f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6d87f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6d87f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x218, 8)` | Direct function call |
| 175 | `0x6d87f8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6d8800` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 177 | `0x6d8800` | **CBRANCH** | `` | `(ram, 0x6d880c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6d8804` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18d, 4)` | Direct copy/assignment of a value |
| 179 | `0x6d8808` | **BRANCH** | `` | `(ram, 0x6d8810, 1)` | Unconditional jump to target address |
| 180 | `0x6d880c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x18b, 4)` | Direct copy/assignment of a value |
| 181 | `0x6d8810` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6d881c` | **CALL** | `` | `(ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 183 | `0x6d881c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6d8820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 185 | `0x6d8820` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6d8820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6d8824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 188 | `0x6d8824` | **CBRANCH** | `` | `(ram, 0x6d872c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6d882c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000347, 8)` | Direct function call |
| 190 | `0x6d882c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6d882c` | **CAST** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 192 | `0x6d8830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 193 | `0x6d8830` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6d8830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6d8830` | **CAST** | `(unique, 0x1000034f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 196 | `0x6d8838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (const, 0x50, 4), (unique, 0x48f00, 4)` | Direct function call |
| 197 | `0x6d8838` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6d883c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x6d883c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6d8840` | **BRANCH** | `` | `(ram, 0x6d8708, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 135 | 141 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 246 | 252 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 315 | 321 | 6 |
| bVar2 | (register, 0x4000, 1) | ? | — | 79 | 82 | 3 |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 1405 | 1336 |
| uVar3 | (register, 0x4000, 4) | ? | — | 28 | 36 | 8 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 69 | 70 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 111 | 119 | 8 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 222 | 230 | 8 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 139 | 1455 | 1316 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 250 | 1459 | 1209 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 319 | 1463 | 1144 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 842 | 1403 | 561 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 164 | 842 | 678 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 345 | 842 | 497 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 704 | 1402 | 698 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 162 | 704 | 542 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 343 | 704 | 361 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 273 | 1417 | 1144 |
| iVar8 | (register, 0x4008, 4) | ? | — | 149 | 1153 | 1004 |
| iVar8 | (register, 0x4008, 4) | ? | — | 1151 | 1153 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 1152 | 1153 | 1 |
| iVar8 | (register, 0x4008, 4) | ? | — | 260 | 1167 | 907 |
| iVar8 | (register, 0x4008, 4) | ? | — | 1165 | 1167 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 1166 | 1167 | 1 |
| iVar8 | (register, 0x4008, 4) | ? | — | 330 | 1182 | 852 |
| iVar8 | (register, 0x4008, 4) | ? | — | 1180 | 1182 | 2 |
| iVar8 | (register, 0x4008, 4) | ? | — | 1181 | 1182 | 1 |
| this | (register, 0x4000, 8) | ? | — | 119 | 1426 | 1307 |
| animId | (unique, 0x22f00, 4) | ? | — | 64 | 222 | 158 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimplePlayHandSignalAnim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | 0x6d8708 | PTRSUB@0x6d870c |
| pCVar7 | (register, 0x4000, 8) | 0x6d8708 | PTRSUB@0x6d8708 |
| iVar8 | (register, 0x4008, 4) | 0x6d86d8 | CALL@0x6d86e4 |
| iVar8 | (register, 0x4008, 4) | 0x6d8790 | CALL@0x6d879c |
| iVar8 | (register, 0x4008, 4) | 0x6d8810 | CALL@0x6d881c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 98

## Decompiler AST

Nodes: 430 | Edges: 429

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d860c | — |
| block_1 | BlockNode | B1 | 0x6d8658 | — |
| block_2 | BlockNode | B2 | 0x6d8674 | — |
| block_3 | BlockNode | B3 | 0x6d8684 | — |
| block_4 | BlockNode | B4 | 0x6d872c | — |
| block_5 | BlockNode | B5 | 0x6d86b8 | — |
| block_6 | BlockNode | B6 | 0x6d86d4 | — |
| block_7 | BlockNode | B7 | 0x6d86cc | — |
| block_8 | BlockNode | B8 | 0x6d86d8 | — |
| block_9 | BlockNode | B9 | 0x6d872c | — |
| block_10 | BlockNode | B10 | 0x6d86f0 | — |
| block_11 | BlockNode | B11 | 0x6d873c | — |
| block_12 | BlockNode | B12 | 0x6d872c | — |
| block_13 | BlockNode | B13 | 0x6d8770 | — |
| block_14 | BlockNode | B14 | 0x6d878c | — |
| block_15 | BlockNode | B15 | 0x6d8784 | — |
| block_16 | BlockNode | B16 | 0x6d8790 | — |
| block_17 | BlockNode | B17 | 0x6d87a8 | — |
| block_18 | BlockNode | B18 | 0x6d87e4 | — |
| block_19 | BlockNode | B19 | 0x6d872c | — |
| block_20 | BlockNode | B20 | 0x6d87f0 | — |
| block_21 | BlockNode | B21 | 0x6d880c | — |
| block_22 | BlockNode | B22 | 0x6d8804 | — |
| block_23 | BlockNode | B23 | 0x6d8810 | — |
| block_24 | BlockNode | B24 | 0x6d872c | — |
| block_25 | BlockNode | B25 | 0x6d8828 | — |
| block_26 | BlockNode | B26 | 0x6d8708 | — |
| stmt_0 | StmtNode | call | 0x6d8624 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d8624 | 1 |
| expr_3 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d8630 | 2 |
| expr_5 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d8634 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d863c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d8644 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d8648 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d864c | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x140, 4) | — | — |
| stmt_16 | StmtNode | call | 0x6d8650 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x323580, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d8650 | 9 |
| expr_19 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d8654 | 10 |
| expr_21 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6d8654 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d8684, 1), (unique, 0x31400, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6d8668 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x100000cf, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x6d8668 | 13 |
| expr_27 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x4f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d8668 | 14 |
| expr_29 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d8670 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d8670 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d8684, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6d8674 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d8674 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d8674 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6d867c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002af, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d867c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d867c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x6d867c | 23 |
| expr_47 | ExprNode | (unique, 0x100002af, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d8680 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6d8680 | 25 |
| expr_51 | ExprNode | None (ram, 0x6d873c, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6d8684 | 26 |
| expr_53 | ExprNode | (unique, 0x100002f7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d8684 | 27 |
| expr_55 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d8684 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d8684 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d8684 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022f, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d8684 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6d8688 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d8688 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6d8694 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x4e... | — | — |
| stmt_70 | StmtNode | assignment | 0x6d8694 | 35 |
| expr_71 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x6f, 4) | — | — |
| stmt_72 | StmtNode | store | 0x6d8698 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d8698 | 37 |
| expr_75 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x71, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d8698 | 38 |
| expr_77 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d8698 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | call | 0x6d86a8 | 40 |
| expr_81 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8), (reg... | — | — |
| stmt_82 | StmtNode | assignment | 0x6d86a8 | 41 |
| expr_83 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d86a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6d86ac | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d86ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d86ac | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000127, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d86ac | 46 |
| expr_93 | ExprNode | (unique, 0x100002ff, 8) (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d86b0 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6d86b4 | 48 |
| expr_97 | ExprNode | None (ram, 0x6d872c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6d86b8 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d86b8 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_102 | StmtNode | call | 0x6d86c0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x218, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d86c0 | 52 |
| expr_105 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d86c8 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6d86c8 | 54 |
| expr_109 | ExprNode | None (ram, 0x6d86d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d86cc | 55 |
| expr_111 | ExprNode | (register, 0x4008, 4) (const, 0x18c, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x6d86d0 | 56 |
| expr_113 | ExprNode | None (ram, 0x6d86d8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d86d4 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 4) (const, 0x18a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d86d8 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6d86e4 | 59 |
| expr_119 | ExprNode | None (ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_120 | StmtNode | assignment | 0x6d86e4 | 60 |
| expr_121 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x95, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6d86e8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d86e8 | 62 |
| expr_125 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x97, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d86e8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d86ec | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x6d86ec | 65 |
| expr_131 | ExprNode | None (ram, 0x6d872c, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x6d86f4 | 66 |
| expr_133 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000307, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d86f4 | 67 |
| expr_135 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x9c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d86f4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6d86f8 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000030f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d86f8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d86f8 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x1c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d86f8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000030f, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6d8700 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (const, 0x4f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d8700 | 74 |
| expr_149 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xa2, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6d8704 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d8704 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6d8708 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d8708 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d8708 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d8708 | 80 |
| expr_161 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (ram, 0xd32714, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d8708 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | load | 0x6d870c | 82 |
| expr_165 | ExprNode | (unique, 0x10000357, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d870c | 83 |
| expr_167 | ExprNode | (unique, 0x10000167, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d870c | 84 |
| expr_169 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d870c | 85 |
| expr_171 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d870c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bf, 8), (const, 0x20, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d870c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000357, 8) | — | — |
| stmt_176 | StmtNode | call | 0x6d8714 | 88 |
| expr_177 | ExprNode | None (ram, 0x329660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_178 | StmtNode | assignment | 0x6d8714 | 89 |
| expr_179 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xac, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d8724 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d872c | 91 |
| expr_183 | ExprNode | (ram, 0xd32714, 2) (unique, 0x22f00, 2) | — | — |
| stmt_184 | StmtNode | return | 0x6d8738 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d8738 | 93 |
| expr_187 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d8738 | 94 |
| expr_189 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_190 | StmtNode | return | 0x6d8738 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d8738 | 96 |
| expr_193 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_194 | StmtNode | return | 0x6d8738 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d8738 | 98 |
| expr_197 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_198 | StmtNode | return | 0x6d8738 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d8738 | 100 |
| expr_201 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_202 | StmtNode | return | 0x6d8738 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d8738 | 102 |
| expr_205 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2) | — | — |
| stmt_206 | StmtNode | return | 0x6d8738 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6d873c | 104 |
| expr_209 | ExprNode | (unique, 0x10000317, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d873c | 105 |
| expr_211 | ExprNode | (unique, 0x10000177, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d873c | 106 |
| expr_213 | ExprNode | (unique, 0x10000267, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d873c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d873c | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x10000317, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6d8740 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d8740 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6d874c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x4d... | — | — |
| stmt_224 | StmtNode | assignment | 0x6d874c | 112 |
| expr_225 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xde, 4) | — | — |
| stmt_226 | StmtNode | store | 0x6d8750 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d8750 | 114 |
| expr_229 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xe0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d8750 | 115 |
| expr_231 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d8750 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018f, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6d8760 | 117 |
| expr_235 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8), (reg... | — | — |
| stmt_236 | StmtNode | assignment | 0x6d8760 | 118 |
| expr_237 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d8760 | 119 |
| expr_239 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x6d7758, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6d8764 | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000031f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d8764 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d8764 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x1c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d8764 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031f, 8) (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d8768 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x6d876c | 125 |
| expr_251 | ExprNode | None (ram, 0x6d872c, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x6d8770 | 126 |
| expr_253 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d8770 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6d8778 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x218, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d8778 | 129 |
| expr_259 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xfa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d8780 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x6d8780 | 131 |
| expr_263 | ExprNode | None (ram, 0x6d878c, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d8784 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 4) (const, 0x18c, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x6d8788 | 133 |
| expr_267 | ExprNode | None (ram, 0x6d8790, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d878c | 134 |
| expr_269 | ExprNode | (register, 0x4008, 4) (const, 0x18a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d8790 | 135 |
| expr_271 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_272 | StmtNode | call | 0x6d879c | 136 |
| expr_273 | ExprNode | None (ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_274 | StmtNode | assignment | 0x6d879c | 137 |
| expr_275 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x104, 4) | — | — |
| stmt_276 | StmtNode | store | 0x6d87a0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d87a0 | 139 |
| expr_279 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x106, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d87a0 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d87a4 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6d87a4 | 142 |
| expr_285 | ExprNode | None (ram, 0x6d87e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | call | 0x6d87ac | 143 |
| expr_287 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000327, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d87ac | 144 |
| expr_289 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x10b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d87ac | 145 |
| expr_291 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6d87b0 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000032f, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d87b0 | 147 |
| expr_295 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d87b0 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x1c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d87b0 | 149 |
| expr_299 | ExprNode | (unique, 0x1000032f, 8) (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | call | 0x6d87b8 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (const, 0x4f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d87b8 | 151 |
| expr_303 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x111, 4) | — | — |
| stmt_304 | StmtNode | load | 0x6d87bc | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d87bc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6d87c0 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d87c0 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6d87c8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000337, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6d87c8 | 157 |
| expr_315 | ExprNode | (unique, 0x100001df, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d87c8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100001df, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d87c8 | 159 |
| expr_319 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x1000028f, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6d87c8 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d7, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d87c8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x10000337, 8) | — | — |
| stmt_324 | StmtNode | call | 0x6d87cc | 162 |
| expr_325 | ExprNode | None (ram, 0x329660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_326 | StmtNode | assignment | 0x6d87cc | 163 |
| expr_327 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x11b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d87dc | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd32714, 2), (const, 0x1, 2) | — | — |
| stmt_330 | StmtNode | load | 0x6d87e4 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6d87e4 | 166 |
| expr_333 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (unique, 0x22f00, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d87e4 | 167 |
| expr_335 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d87e4 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x1c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d87e4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000033f, 8) (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d87e8 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x6d87ec | 171 |
| expr_343 | ExprNode | None (ram, 0x6d872c, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6d87f0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d87f0 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_348 | StmtNode | call | 0x6d87f8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x218, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6d87f8 | 175 |
| expr_351 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x13f, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6d8800 | 176 |
| expr_353 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x6d8800 | 177 |
| expr_355 | ExprNode | None (ram, 0x6d880c, 1), (unique, 0x31500, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d8804 | 178 |
| expr_357 | ExprNode | (register, 0x4008, 4) (const, 0x18d, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6d8808 | 179 |
| expr_359 | ExprNode | None (ram, 0x6d8810, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d880c | 180 |
| expr_361 | ExprNode | (register, 0x4008, 4) (const, 0x18b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d8810 | 181 |
| expr_363 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_364 | StmtNode | call | 0x6d881c | 182 |
| expr_365 | ExprNode | None (ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_366 | StmtNode | assignment | 0x6d881c | 183 |
| expr_367 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x14a, 4) | — | — |
| stmt_368 | StmtNode | store | 0x6d8820 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6d8820 | 185 |
| expr_371 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x14c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d8820 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d8824 | 187 |
| expr_375 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x6d8824 | 188 |
| expr_377 | ExprNode | None (ram, 0x6d872c, 1), (unique, 0x31600, 1) | — | — |
| stmt_378 | StmtNode | call | 0x6d882c | 189 |
| expr_379 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000347, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d882c | 190 |
| expr_381 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x151, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d882c | 191 |
| expr_383 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6d8830 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6d8830 | 193 |
| expr_387 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6d8830 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020f, 8), (const, 0x1c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6d8830 | 195 |
| expr_391 | ExprNode | (unique, 0x1000034f, 8) (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | call | 0x6d8838 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x322350, 8), (const, 0x50, 4), (unique, 0x48f00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d8838 | 197 |
| expr_395 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x157, 4) | — | — |
| stmt_396 | StmtNode | load | 0x6d883c | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6d883c | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6d8840 | 200 |
| expr_401 | ExprNode | None (ram, 0x6d8708, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d8624 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x6d8624 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1c, 4) | inferred |
| 2 | 0x6d8630 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 3 | 0x6d8634 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 4 | 0x6d863c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 5 | 0x6d8644 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 6 | 0x6d8648 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x6d864c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x140, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x140, 4) | exact |
| 8 | 0x6d8650 | (register, 0x4000, 8) = (ram, 0x323580, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323580, 8), (register, 0x4008, 8) | inferred |
| 9 | 0x6d8650 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x45, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x45, 4) | inferred |
| 10 | 0x6d8654 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d8654 | if ((unique, 0x31400, 1)) goto (ram, 0x6d8684, 1) |  | (ram, 0x6d8684, 1), (unique, 0x31400, 1) | inferred |
| 12 | 0x6d8668 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x100000cf, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x100000cf, 8), (const, 0x0, 4), (regi... | inferred |
| 13 | 0x6d8668 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x4f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x4f, 4) | inferred |
| 14 | 0x6d8668 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 15 | 0x6d8670 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6d8670 | if ((unique, 0x31300, 1)) goto (ram, 0x6d8684, 1) |  | (ram, 0x6d8684, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x6d8674 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x6d8674 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x6d8674 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 20 | 0x6d867c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002af, 8) | exact |
| 21 | 0x6d867c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000ef, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 22 | 0x6d867c | (unique, 0xc000, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x6d867c | (unique, 0x100002af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d8680 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x6d8680 | if ((unique, 0x31500, 1)) goto (ram, 0x6d873c, 1) |  | (ram, 0x6d873c, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x6d8684 | (unique, 0x100002f7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6d8684 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 28 | 0x6d8684 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d8684 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6d8684 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022f, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6d8684 | (register, 0x4000, 8) = cast((unique, 0x100002f7, 8)) | (register, 0x4000, 8) | (unique, 0x100002f7, 8) | inferred |
| 32 | 0x6d8688 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6d8688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6d8694 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x4e, 4), (unique, 0x22f00, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x4e, 4), (uniqu... | inferred |
| 35 | 0x6d8694 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x6f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x6f, 4) | inferred |
| 36 | 0x6d8698 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 37 | 0x6d8698 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x71, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x71, 4) | inferred |
| 38 | 0x6d8698 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d8698 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6d86a8 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000bf, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000bf, 8),... | inferred |
| 41 | 0x6d86a8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x77, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x77, 4) | inferred |
| 42 | 0x6d86a8 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 43 | 0x6d86ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 44 | 0x6d86ac | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d86ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000127, 8), (const, 0x1c, 8) | inferred |
| 46 | 0x6d86ac | (unique, 0x100002ff, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ff, 8) | (unique, 0xc000, 8) | inferred |
| 47 | 0x6d86b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 48 | 0x6d86b4 | if ((register, 0x108, 1)) goto (ram, 0x6d872c, 1) |  | (ram, 0x6d872c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6d86b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6d86b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 51 | 0x6d86c0 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x218, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x218, 8) | inferred |
| 52 | 0x6d86c0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x8b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x8b, 4) | inferred |
| 53 | 0x6d86c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x6d86c8 | if ((unique, 0x31500, 1)) goto (ram, 0x6d86d4, 1) |  | (ram, 0x6d86d4, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x6d86cc | (register, 0x4008, 4) = copy((const, 0x18c, 4)) | (register, 0x4008, 4) | (const, 0x18c, 4) | inferred |
| 56 | 0x6d86d0 | branch((ram, 0x6d86d8, 1)) |  | (ram, 0x6d86d8, 1) | inferred |
| 57 | 0x6d86d4 | (register, 0x4008, 4) = copy((const, 0x18a, 4)) | (register, 0x4008, 4) | (const, 0x18a, 4) | inferred |
| 58 | 0x6d86d8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 59 | 0x6d86e4 | (ram, 0x331880, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 60 | 0x6d86e4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x95, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x95, 4) | inferred |
| 61 | 0x6d86e8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 62 | 0x6d86e8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x97, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x97, 4) | inferred |
| 63 | 0x6d86e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x6d86ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d86ec | if ((unique, 0x31600, 1)) goto (ram, 0x6d872c, 1) |  | (ram, 0x6d872c, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x6d86f4 | (ram, 0x32b1e0, 8)((unique, 0x10000307, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000307, 8) | inferred |
| 67 | 0x6d86f4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9c, 4) | inferred |
| 68 | 0x6d86f4 | (unique, 0x10000307, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x6d86f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 70 | 0x6d86f8 | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6d86f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x6d86f8 | (unique, 0x1000030f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000030f, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x6d8700 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x4f, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x4f, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x6d8700 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xa2, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xa2, 4) | inferred |
| 75 | 0x6d8704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x6d8704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x6d8708 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6d8708 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x6d8708 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x6d8708 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (ram, 0xd32714, 2) | inferred |
| 81 | 0x6d8708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 82 | 0x6d870c | (unique, 0x10000357, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000357, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6d870c | (unique, 0x10000167, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6d870c | (unique, 0x10000257, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6d870c | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6d870c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x20, 8) | inferred |
| 87 | 0x6d870c | (register, 0x4000, 8) = cast((unique, 0x10000357, 8)) | (register, 0x4000, 8) | (unique, 0x10000357, 8) | inferred |
| 88 | 0x6d8714 | (ram, 0x329660, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x329660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 89 | 0x6d8714 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xac, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xac, 4) | inferred |
| 90 | 0x6d8724 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 91 | 0x6d872c | (ram, 0xd32714, 2) = copy((unique, 0x22f00, 2)) | (ram, 0xd32714, 2) | (unique, 0x22f00, 2) | inferred |
| 92 | 0x6d8738 | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x6d8738 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 94 | 0x6d8738 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 95 | 0x6d8738 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x6d8738 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 97 | 0x6d8738 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x6d8738 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 99 | 0x6d8738 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x6d8738 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 101 | 0x6d8738 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x6d8738 | (ram, 0xd32714, 2) = copy((ram, 0xd32714, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2) | inferred |
| 103 | 0x6d8738 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x6d873c | (unique, 0x10000317, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000317, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6d873c | (unique, 0x10000177, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6d873c | (unique, 0x10000267, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6d873c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6d873c | (register, 0x4000, 8) = cast((unique, 0x10000317, 8)) | (register, 0x4000, 8) | (unique, 0x10000317, 8) | inferred |
| 109 | 0x6d8740 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6d8740 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 111 | 0x6d874c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x4d, 4), (unique, 0x22f00, 4), (register, 0x5000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x4d, 4), (uniqu... | inferred |
| 112 | 0x6d874c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xde, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xde, 4) | inferred |
| 113 | 0x6d8750 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 114 | 0x6d8750 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xe0, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xe0, 4) | inferred |
| 115 | 0x6d8750 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6d8750 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018f, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6d8760 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x100000c7, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x100000c7, 8),... | inferred |
| 118 | 0x6d8760 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xe6, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xe6, 4) | inferred |
| 119 | 0x6d8760 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x6d7758, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x6d7758, 8) | inferred |
| 120 | 0x6d8764 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 121 | 0x6d8764 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6d8764 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x1c, 8) | inferred |
| 123 | 0x6d8764 | (unique, 0x1000031f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000031f, 8) | (unique, 0xc000, 8) | inferred |
| 124 | 0x6d8768 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 125 | 0x6d876c | if ((register, 0x108, 1)) goto (ram, 0x6d872c, 1) |  | (ram, 0x6d872c, 1), (register, 0x108, 1) | inferred |
| 126 | 0x6d8770 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x6d8770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 128 | 0x6d8778 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x218, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x218, 8) | inferred |
| 129 | 0x6d8778 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xfa, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xfa, 4) | inferred |
| 130 | 0x6d8780 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 131 | 0x6d8780 | if ((unique, 0x31500, 1)) goto (ram, 0x6d878c, 1) |  | (ram, 0x6d878c, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x6d8784 | (register, 0x4008, 4) = copy((const, 0x18c, 4)) | (register, 0x4008, 4) | (const, 0x18c, 4) | inferred |
| 133 | 0x6d8788 | branch((ram, 0x6d8790, 1)) |  | (ram, 0x6d8790, 1) | inferred |
| 134 | 0x6d878c | (register, 0x4008, 4) = copy((const, 0x18a, 4)) | (register, 0x4008, 4) | (const, 0x18a, 4) | inferred |
| 135 | 0x6d8790 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 136 | 0x6d879c | (ram, 0x331880, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 137 | 0x6d879c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x104, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x104, 4) | inferred |
| 138 | 0x6d87a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x6d87a0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x106, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x106, 4) | inferred |
| 140 | 0x6d87a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 141 | 0x6d87a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6d87a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d87e4, 1) |  | (ram, 0x6d87e4, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x6d87ac | (ram, 0x32b1e0, 8)((unique, 0x10000327, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000327, 8) | inferred |
| 144 | 0x6d87ac | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x10b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x10b, 4) | inferred |
| 145 | 0x6d87ac | (unique, 0x10000327, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x6d87b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000032f, 8) | exact |
| 147 | 0x6d87b0 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6d87b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x1c, 8) | inferred |
| 149 | 0x6d87b0 | (unique, 0x1000032f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000032f, 8) | (unique, 0xc000, 8) | inferred |
| 150 | 0x6d87b8 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x4f, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x4f, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x6d87b8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x111, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x111, 4) | inferred |
| 152 | 0x6d87bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x6d87bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 154 | 0x6d87c0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x6d87c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 156 | 0x6d87c8 | (unique, 0x10000337, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000337, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6d87c8 | (unique, 0x100001df, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6d87c8 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100001df, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6d87c8 | (unique, 0x100002d7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6d87c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8), (const, 0x20, 8) | inferred |
| 161 | 0x6d87c8 | (register, 0x4000, 8) = cast((unique, 0x10000337, 8)) | (register, 0x4000, 8) | (unique, 0x10000337, 8) | inferred |
| 162 | 0x6d87cc | (ram, 0x329660, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x329660, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 163 | 0x6d87cc | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x11b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x11b, 4) | inferred |
| 164 | 0x6d87dc | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 165 | 0x6d87e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 166 | 0x6d87e4 | (ram, 0xd32714, 2) = phi((ram, 0xd32714, 2), (unique, 0x22f00, 2)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (unique, 0x22f00, 2) | inferred |
| 167 | 0x6d87e4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6d87e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x1c, 8) | inferred |
| 169 | 0x6d87e4 | (unique, 0x1000033f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000033f, 8) | (unique, 0xc000, 8) | inferred |
| 170 | 0x6d87e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 171 | 0x6d87ec | if ((register, 0x108, 1)) goto (ram, 0x6d872c, 1) |  | (ram, 0x6d872c, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6d87f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6d87f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 174 | 0x6d87f8 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x218, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x218, 8) | inferred |
| 175 | 0x6d87f8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x13f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x13f, 4) | inferred |
| 176 | 0x6d8800 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 177 | 0x6d8800 | if ((unique, 0x31500, 1)) goto (ram, 0x6d880c, 1) |  | (ram, 0x6d880c, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x6d8804 | (register, 0x4008, 4) = copy((const, 0x18d, 4)) | (register, 0x4008, 4) | (const, 0x18d, 4) | inferred |
| 179 | 0x6d8808 | branch((ram, 0x6d8810, 1)) |  | (ram, 0x6d8810, 1) | inferred |
| 180 | 0x6d880c | (register, 0x4008, 4) = copy((const, 0x18b, 4)) | (register, 0x4008, 4) | (const, 0x18b, 4) | inferred |
| 181 | 0x6d8810 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 182 | 0x6d881c | (ram, 0x331880, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x331880, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 183 | 0x6d881c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x14a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x14a, 4) | inferred |
| 184 | 0x6d8820 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 185 | 0x6d8820 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x14c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x14c, 4) | inferred |
| 186 | 0x6d8820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 187 | 0x6d8824 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6d8824 | if ((unique, 0x31600, 1)) goto (ram, 0x6d872c, 1) |  | (ram, 0x6d872c, 1), (unique, 0x31600, 1) | inferred |
| 189 | 0x6d882c | (ram, 0x32b1e0, 8)((unique, 0x10000347, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000347, 8) | inferred |
| 190 | 0x6d882c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x151, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x151, 4) | inferred |
| 191 | 0x6d882c | (unique, 0x10000347, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8) | inferred |
| 192 | 0x6d8830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 193 | 0x6d8830 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6d8830 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8), (const, 0x1c, 8) | inferred |
| 195 | 0x6d8830 | (unique, 0x1000034f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000034f, 8) | (unique, 0xc000, 8) | inferred |
| 196 | 0x6d8838 | (register, 0x4000, 8) = (ram, 0x322350, 8)((const, 0x50, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x322350, 8), (const, 0x50, 4), (unique, 0x48f00, 4) | inferred |
| 197 | 0x6d8838 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x157, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x157, 4) | inferred |
| 198 | 0x6d883c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x6d883c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 200 | 0x6d8840 | branch((ram, 0x6d8708, 1)) |  | (ram, 0x6d8708, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6d860c\n0x6d8654"]
    BB1["Block 1\n0x6d8658\n0x6d8670"]
    BB2["Block 2\n0x6d8674\n0x6d8680"]
    BB3["Block 3\n0x6d8684\n0x6d86b4"]
    BB4["Block 4\n0x6d872c\n0x6d8738"]
    BB5["Block 5\n0x6d86b8\n0x6d86c8"]
    BB6["Block 6\n0x6d86d4\n0x6d86d4"]
    BB7["Block 7\n0x6d86cc\n0x6d86d0"]
    BB8["Block 8\n0x6d86d8\n0x6d86ec"]
    BB9["Block 9\n0x6d872c\n0x6d8738"]
    BB10["Block 10\n0x6d86f0\n0x6d8704"]
    BB11["Block 11\n0x6d873c\n0x6d876c"]
    BB12["Block 12\n0x6d872c\n0x6d8738"]
    BB13["Block 13\n0x6d8770\n0x6d8780"]
    BB14["Block 14\n0x6d878c\n0x6d878c"]
    BB15["Block 15\n0x6d8784\n0x6d8788"]
    BB16["Block 16\n0x6d8790\n0x6d87a4"]
    BB17["Block 17\n0x6d87a8\n0x6d87e0"]
    BB18["Block 18\n0x6d87e4\n0x6d87ec"]
    BB19["Block 19\n0x6d872c\n0x6d8738"]
    BB20["Block 20\n0x6d87f0\n0x6d8800"]
    BB21["Block 21\n0x6d880c\n0x6d880c"]
    BB22["Block 22\n0x6d8804\n0x6d8808"]
    BB23["Block 23\n0x6d8810\n0x6d8824"]
    BB24["Block 24\n0x6d872c\n0x6d8738"]
    BB25["Block 25\n0x6d8828\n0x6d8840"]
    BB26["Block 26\n0x6d8708\n0x6d8738"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB24
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d860c | 0x6d8654 | 0 | 2 |
| 1 | 0x6d8658 | 0x6d8670 | 1 | 2 |
| 2 | 0x6d8674 | 0x6d8680 | 1 | 2 |
| 3 | 0x6d8684 | 0x6d86b4 | 3 | 2 |
| 4 | 0x6d872c | 0x6d8738 | 1 | 0 |
| 5 | 0x6d86b8 | 0x6d86c8 | 1 | 2 |
| 6 | 0x6d86d4 | 0x6d86d4 | 1 | 1 |
| 7 | 0x6d86cc | 0x6d86d0 | 1 | 1 |
| 8 | 0x6d86d8 | 0x6d86ec | 2 | 2 |
| 9 | 0x6d872c | 0x6d8738 | 1 | 0 |
| 10 | 0x6d86f0 | 0x6d8704 | 1 | 1 |
| 11 | 0x6d873c | 0x6d876c | 1 | 2 |
| 12 | 0x6d872c | 0x6d8738 | 1 | 0 |
| 13 | 0x6d8770 | 0x6d8780 | 1 | 2 |
| 14 | 0x6d878c | 0x6d878c | 1 | 1 |
| 15 | 0x6d8784 | 0x6d8788 | 1 | 1 |
| 16 | 0x6d8790 | 0x6d87a4 | 2 | 2 |
| 17 | 0x6d87a8 | 0x6d87e0 | 1 | 1 |
| 18 | 0x6d87e4 | 0x6d87ec | 2 | 2 |
| 19 | 0x6d872c | 0x6d8738 | 1 | 0 |
| 20 | 0x6d87f0 | 0x6d8800 | 1 | 2 |
| 21 | 0x6d880c | 0x6d880c | 1 | 1 |
| 22 | 0x6d8804 | 0x6d8808 | 1 | 1 |
| 23 | 0x6d8810 | 0x6d8824 | 2 | 2 |
| 24 | 0x6d872c | 0x6d8738 | 1 | 0 |
| 25 | 0x6d8828 | 0x6d8840 | 1 | 1 |
| 26 | 0x6d8708 | 0x6d8738 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6d860c\n0x6d8657"]
    BB1["Block 1\n0x6d8658\n0x6d8673"]
    BB2["Block 2\n0x6d8674\n0x6d8683"]
    BB3["Block 3\n0x6d8684\n0x6d86b7"]
    BB4["Block 4\n0x6d86b8\n0x6d86cb"]
    BB5["Block 5\n0x6d86cc\n0x6d86d3"]
    BB6["Block 6\n0x6d86d4\n0x6d86d7"]
    BB7["Block 7\n0x6d86d8\n0x6d86ef"]
    BB8["Block 8\n0x6d86f0\n0x6d8707"]
    BB9["Block 9\n0x6d8708\n0x6d872b"]
    BB10["Block 10\n0x6d872c\n0x6d873b"]
    BB11["Block 11\n0x6d873c\n0x6d876f"]
    BB12["Block 12\n0x6d8770\n0x6d8783"]
    BB13["Block 13\n0x6d8784\n0x6d878b"]
    BB14["Block 14\n0x6d878c\n0x6d878f"]
    BB15["Block 15\n0x6d8790\n0x6d87a7"]
    BB16["Block 16\n0x6d87a8\n0x6d87e3"]
    BB17["Block 17\n0x6d87e4\n0x6d87ef"]
    BB18["Block 18\n0x6d87f0\n0x6d8803"]
    BB19["Block 19\n0x6d8804\n0x6d880b"]
    BB20["Block 20\n0x6d880c\n0x6d880f"]
    BB21["Block 21\n0x6d8810\n0x6d8827"]
    BB22["Block 22\n0x6d8828\n0x6d8843"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB10
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d860c | 0x6d8657 | 19 |
| 1 | 0x6d8658 | 0x6d8673 | 7 |
| 2 | 0x6d8674 | 0x6d8683 | 4 |
| 3 | 0x6d8684 | 0x6d86b7 | 13 |
| 4 | 0x6d86b8 | 0x6d86cb | 5 |
| 5 | 0x6d86cc | 0x6d86d3 | 2 |
| 6 | 0x6d86d4 | 0x6d86d7 | 1 |
| 7 | 0x6d86d8 | 0x6d86ef | 6 |
| 8 | 0x6d86f0 | 0x6d8707 | 6 |
| 9 | 0x6d8708 | 0x6d872b | 9 |
| 10 | 0x6d872c | 0x6d873b | 4 |
| 11 | 0x6d873c | 0x6d876f | 13 |
| 12 | 0x6d8770 | 0x6d8783 | 5 |
| 13 | 0x6d8784 | 0x6d878b | 2 |
| 14 | 0x6d878c | 0x6d878f | 1 |
| 15 | 0x6d8790 | 0x6d87a7 | 6 |
| 16 | 0x6d87a8 | 0x6d87e3 | 15 |
| 17 | 0x6d87e4 | 0x6d87ef | 3 |
| 18 | 0x6d87f0 | 0x6d8803 | 5 |
| 19 | 0x6d8804 | 0x6d880b | 2 |
| 20 | 0x6d880c | 0x6d880f | 1 |
| 21 | 0x6d8810 | 0x6d8827 | 6 |
| 22 | 0x6d8828 | 0x6d8843 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 10 |
| 2 | 11 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 0 | 24 |
| 23 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimplePlayHandSignalAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323580, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x331880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x329660, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x331880, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x322350, 8) |
| call_arg | callee: (ram, 0x329660, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x331880, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    rand_callee["rand"]
    StartAnim -->|"call"| rand_callee
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    StartAnim -->|"call"| GetEntityThatThisPedIsHolding_callee
    IsArmPointing_callee["IsArmPointing"]
    StartAnim -->|"call"| IsArmPointing_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    operator_new_callee["operator_new"]
    StartAnim -->|"call"| operator_new_callee
    CHandObject_callee["CHandObject"]
    StartAnim -->|"call"| CHandObject_callee
    Add_callee["Add"]
    StartAnim -->|"call"| Add_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    StartAnim -->|"call"| GetAnimAssociation_callee
    AddAnimation_callee["AddAnimation"]
    StartAnim -->|"call"| AddAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    operator_new_callee["operator_new"]
    StartAnim -->|"call"| operator_new_callee
    CHandObject_callee["CHandObject"]
    StartAnim -->|"call"| CHandObject_callee
    Add_callee["Add"]
    StartAnim -->|"call"| Add_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    StartAnim -->|"call"| GetAnimAssociation_callee
    AddAnimation_callee["AddAnimation"]
    StartAnim -->|"call"| AddAnimation_callee
    operator_new_callee["operator_new"]
    StartAnim -->|"call"| operator_new_callee
    CHandObject_callee["CHandObject"]
    StartAnim -->|"call"| CHandObject_callee
    Add_callee["Add"]
    StartAnim -->|"call"| Add_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    StartAnim -->|"call"| GetAnimAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimplePlayHandSignalAnim` | `0x6d8580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6d8624` | No | Yes | rand |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x6d8650` | No | Yes | GetEntityThatThisPedIsHolding |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x6d8668` | No | Yes | IsArmPointing |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d8694` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d86a8` | No | Yes | SetFinishCallback |
| `operator_new` | `CObject` | `0x31d390` | `0x6d86c0` | No | Yes | operator_new |
| `CHandObject` | `CHandObject` | `0x331880` | `0x6d86e4` | No | Yes | CHandObject |
| `Add` | `CWorld` | `0x32b1e0` | `0x6d86f4` | No | Yes | Add |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x6d8700` | No | Yes | GetAnimAssociation |
| `AddAnimation` | `CAnimManager` | `0x329660` | `0x6d8714` | No | Yes | AddAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d874c` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6d8760` | No | Yes | SetFinishCallback |
| `operator_new` | `CObject` | `0x31d390` | `0x6d8778` | No | Yes | operator_new |
| `CHandObject` | `CHandObject` | `0x331880` | `0x6d879c` | No | Yes | CHandObject |
| `Add` | `CWorld` | `0x32b1e0` | `0x6d87ac` | No | Yes | Add |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x6d87b8` | No | Yes | GetAnimAssociation |
| `AddAnimation` | `CAnimManager` | `0x329660` | `0x6d87cc` | No | Yes | AddAnimation |
| `operator_new` | `CObject` | `0x31d390` | `0x6d87f8` | No | Yes | operator_new |
| `CHandObject` | `CHandObject` | `0x331880` | `0x6d881c` | No | Yes | CHandObject |
| `Add` | `CWorld` | `0x32b1e0` | `0x6d882c` | No | Yes | Add |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x6d8838` | No | Yes | GetAnimAssociation |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eb38` | — | — | INDIRECTION | No | Yes |
| `0x8ea598` | — | — | DATA | No | Yes |
| `0x6d85ec` | CTaskSimplePlayHandSignalAnim::ProcessPed | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimplePlayHandSignalAnim::StartAnim | CTaskSimplePlayHandSignalAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimplePlayHandSignalAnim`

```mermaid
classDiagram
    class CTaskSimplePlayHandSignalAnim {
        CTaskSimpleAnim super_CTaskSimpleAnim
        AnimationId m_animId
        float m_fBlendDelta
        bool m_useFatHands
        undefined ?
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        CreateTask()
        CTaskSimplePlayHandSignalAnim()
        virtual ~CTaskSimplePlayHandSignalAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933718`
