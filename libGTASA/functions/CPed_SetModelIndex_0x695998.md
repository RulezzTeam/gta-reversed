# Function: `SetModelIndex`

> **Qualified Name:** `CPed::SetModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695998` |
| **Signature** | `void SetModelIndex(CPed * this, uint32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x695998` .. `0x695b67` |

## Function Metadata

**Comment:**

Ped.cpp:630
DWARF DIE: d4d5e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetModelIndex(CPed * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695998
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetModelIndex(CPed * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetModelIndex @ 0x331070 | CEntity
 * CALLEE: RpAnimBlendClumpInit @ 0x32bd80 | (global)
 * CALLEE: RpAnimBlendClumpFillFrameArray @ 0x31e230 | (global)
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: IsPedInGroup @ 0x32f0d0 | CPopCycle
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddAnimation @ 0x319800 | CAnimManager
 * CALLEE: CreateHitColModelSkinned @ 0x32c780 | CPedModelInfo
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: CPedStats * | CPedStats
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: RpClump * | RpClump
 * TYPE: CPed * | CPed
 * TYPE: ePedStats | ePedStats
 * TYPE: AssocGroupId | AssocGroupId
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:630
   DWARF DIE: d4d5e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetModelIndex(CPed * this, uint32 index) */

void __thiscall CPed::SetModelIndex(CPed *this,uint32 index)

{
  AssocGroupId groupId;
  ePedStats eVar1;
  CPedStats *pCVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  CPedIntelligence *this_00;
  RpClump *pClump;
  UInt16 UVar6;
  CPedStats *pCVar7;
  CPedModelInfo *this_01;
  
                    /* Unresolved local var: CPedModelInfo * pModelInfo@[???] */
  (this->super_CPhysical).super_CEntity.m_nFlags =
       (CFlags)((ulong)(this->super_CPhysical).super_CEntity.m_nFlags | 0x80);
  CEntity::SetModelIndex((CEntity *)this,index);
  RpAnimBlendClumpInit((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  RpAnimBlendClumpFillFrameArray
            ((RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject,this->m_aPedFrames);
  pCVar2 = CPedStats::ms_apPedStats;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_01 = (CPedModelInfo *)
            CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
                    /* Begin: inline void SetPedStats(CPed * this, ePedStats nIndex)
                       Begin: inline CPedStats * GetPedStatInfo(int32 nStatType) */
                    /* Begin: inline void SetPedDefaultDecisionMaker(CPed * this)
                       Begin: inline bool IsPlayer(CPed * this) */
  eVar1 = this_01->m_defaultPedStats;
  pCVar7 = CPedStats::ms_apPedStats + (int)eVar1;
  this->m_pPedStats = pCVar7;
  this->m_fHeadingChangeRate = pCVar7->m_fMaxHeadingChange;
  if ((uint)this->m_nPedType < 2) {
    this_00 = this->m_pPedIntelligence;
    iVar4 = -2;
  }
  else {
    this_00 = this->m_pPedIntelligence;
    if (this->CharCreatedBy == '\x02') {
      iVar4 = -1;
    }
    else {
      iVar4 = (int)pCVar2[(int)eVar1].m_iDefaultDecisionMaker;
    }
  }
  CPedIntelligence::SetPedDecisionMakerType(this_00,iVar4);
  bVar3 = CPopCycle::IsPedInGroup((int)(this->super_CPhysical).super_CEntity.m_nModelIndex,1);
  if ((bVar3) ||
     (bVar3 = CPopCycle::IsPedInGroup((int)(this->super_CPhysical).super_CEntity.m_nModelIndex,6),
     bVar3)) {
    iVar4 = rand();
    UVar6 = (short)iVar4 +
            (((short)(iVar4 / 0x32) + (short)(iVar4 >> 0x1f)) -
            (short)((long)iVar4 * 0x51eb851f >> 0x3f)) * -0x32 + 0x14;
  }
  else {
    iVar4 = rand();
    UVar6 = (short)iVar4 +
            (((short)(iVar4 / 0x19) + (short)(iVar4 >> 0x1f)) -
            (short)((long)iVar4 * 0x51eb851f >> 0x3f)) * -0x19;
  }
  this->m_MoneyCarried = UVar6;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
  if ((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) < 3) {
    this->m_MoneyCarried = 400;
  }
  groupId = this_01->m_motionAnimGroup;
  pClump = (RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject;
  this->m_motionAnimGroup = groupId;
  CAnimManager::AddAnimation(pClump,groupId,ANIM_STD_IDLE);
                    /* Begin: inline bool CanUseTorsoWhenLooking(CPed * this) */
  if (((this->m_nPedState | PED_FLEE_POSITION) == PED_DRAGGED_FROM_CAR) ||
     (((byte)(this->m_nPedFlags).field_0x3 >> 2 & 1) != 0)) {
                    /* Begin: inline void SetFlag(CPedIK * this, uint32 flag) */
    (this->m_ik).m_flags = (this->m_ik).m_flags | 2;
  }
  *(CVector2D **)
   (*(long *)(&((this->super_CPhysical).super_CEntity.m_pRwObject)->type + ClumpOffset) + 0x18) =
       &this->m_extractedVelocity;
  if (this_01->m_pHitColModel == (CColModel *)0x0) {
    CPedModelInfo::CreateHitColModelSkinned
              (this_01,(RpClump *)(this->super_CPhysical).super_CEntity.m_pRwObject);
  }
  CEntity::UpdateRpHAnim((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6959a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6959a8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6959a8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6959a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6959ac` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000039e, 8), (const, 0x80, 8)` | Bitwise OR |
| 5 | `0x6959ac` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x6959b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003a6, 8)` | Store value to memory address |
| 7 | `0x6959b0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6959b0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6959b0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6959b0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6959b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000286, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6959b0` | **CAST** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x6959b4` | **CALL** | `` | `(ram, 0x331070, 8), (unique, 0x100003ae, 8), (register, 0x4008, 4)` | Direct function call |
| 14 | `0x6959b4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6959b4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6959b4` | **CAST** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x6959b8` | **LOAD** | `(unique, 0x100003b6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6959b8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6959b8` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6959b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000296, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6959b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 22 | `0x6959bc` | **CALL** | `` | `(ram, 0x32bd80, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6959bc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6959bc` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6959c0` | **LOAD** | `(unique, 0x100003be, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6959c0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6959c0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6959c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6959c0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003be, 8)` | Type cast without changing bit representation |
| 30 | `0x6959c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6959c8` | **CALL** | `` | `(ram, 0x31e230, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x6959c8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6959c8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6959c8` | **COPY** | `(unique, 0x10000396, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 35 | `0x6959d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x6959d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6959d0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6959d0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6959d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6959dc` | **LOAD** | `(unique, 0x100003c6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x6959dc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6959dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6959dc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 44 | `0x6959e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6959e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6959ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6959ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6959ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003ce, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x6959ec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003d6, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x6959ec` | **CAST** | `(unique, 0x100003ce, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 51 | `0x6959ec` | **CAST** | `(unique, 0x100003d6, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 52 | `0x6959f8` | **PTRADD** | `(register, 0x4050, 8)` | `(ram, 0xd8dce0, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6959fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 54 | `0x6959fc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6959fc` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6959fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x695a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x695a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x695a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x695a04` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x695a04` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x695a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6cc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x695a08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003d2, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 64 | `0x695a08` | **CBRANCH** | `` | `(ram, 0x695a18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x695a08` | **CAST** | `(unique, 0x100003d2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 66 | `0x695a0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x695a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x695a10` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 69 | `0x695a14` | **BRANCH** | `` | `(ram, 0x695a3c, 1)` | Unconditional jump to target address |
| 70 | `0x695a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x695a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x695a1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x695a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x695a20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 75 | `0x695a24` | **CBRANCH** | `` | `(ram, 0x695a30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x695a28` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x695a2c` | **BRANCH** | `` | `(ram, 0x695a3c, 1)` | Unconditional jump to target address |
| 78 | `0x695a38` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x695a38` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 80 | `0x695a38` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x695a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x695a3c` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 83 | `0x695a3c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x695a3c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x695a3c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x695a3c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x695a40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x695a40` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x695a40` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x695a40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x695a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f0d0, 8), (register, 0x4000, 4), (const, 0x1, 4)` | Direct function call |
| 92 | `0x695a48` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x695a48` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x695a48` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x695a4c` | **CBRANCH** | `` | `(ram, 0x695a60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x695a50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x695a50` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x695a50` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x695a50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x695a58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f0d0, 8), (register, 0x4000, 4), (const, 0x6, 4)` | Direct function call |
| 101 | `0x695a58` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x695a58` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x695a58` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x695a5c` | **CBRANCH** | `` | `(ram, 0x695a8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 105 | `0x695a60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 106 | `0x695a60` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x695a60` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x695a60` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x695a60` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x695a6c` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x695a6c` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x70200, 8), (const, 0x51eb851f, 8)` | Integer multiplication |
| 112 | `0x695a78` | **INT_SUB** | `(unique, 0x100000a6, 2)` | `(unique, 0x100000aa, 2), (unique, 0x100000ae, 2)` | Integer subtraction |
| 113 | `0x695a78` | **INT_ADD** | `(unique, 0x100000aa, 2)` | `(unique, 0x100000ce, 2), (unique, 0x100000d0, 2)` | Integer addition |
| 114 | `0x695a78` | **INT_SDIV** | `(unique, 0x100000c6, 4)` | `(register, 0x4000, 4), (const, 0x32, 4)` | Signed integer division |
| 115 | `0x695a80` | **INT_ADD** | `(unique, 0x1000009e, 2)` | `(unique, 0x100000a2, 2), (unique, 0x100000a4, 2)` | Integer addition |
| 116 | `0x695a80` | **INT_MULT** | `(unique, 0x100000a4, 2)` | `(unique, 0x100000a6, 2), (const, 0xffce, 2)` | Integer multiplication |
| 117 | `0x695a84` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x1000009e, 2), (const, 0x14, 2)` | Integer addition |
| 118 | `0x695a84` | **SUBPIECE** | `(unique, 0x100000a2, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x695a84` | **SUBPIECE** | `(unique, 0x100000ae, 2)` | `(unique, 0x1000037e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x695a84` | **SUBPIECE** | `(unique, 0x100000ce, 2)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x695a84` | **SUBPIECE** | `(unique, 0x100000d0, 2)` | `(unique, 0x10000386, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x695a84` | **INT_SRIGHT** | `(unique, 0x1000037e, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 123 | `0x695a84` | **INT_SRIGHT** | `(unique, 0x10000386, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 124 | `0x695a88` | **BRANCH** | `` | `(ram, 0x695ab0, 1)` | Unconditional jump to target address |
| 125 | `0x695a8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 126 | `0x695a8c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x695a8c` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x695a98` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x695a98` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x70200, 8), (const, 0x51eb851f, 8)` | Integer multiplication |
| 130 | `0x695aa4` | **INT_SUB** | `(unique, 0x100000b8, 2)` | `(unique, 0x100000bc, 2), (unique, 0x100000c0, 2)` | Integer subtraction |
| 131 | `0x695aa4` | **INT_ADD** | `(unique, 0x100000bc, 2)` | `(unique, 0x100000dc, 2), (unique, 0x100000de, 2)` | Integer addition |
| 132 | `0x695aa4` | **INT_SDIV** | `(unique, 0x100000d4, 4)` | `(register, 0x4000, 4), (const, 0x19, 4)` | Signed integer division |
| 133 | `0x695aac` | **INT_ADD** | `(unique, 0x55700, 2)` | `(unique, 0x100000b4, 2), (unique, 0x100000b6, 2)` | Integer addition |
| 134 | `0x695aac` | **INT_MULT** | `(unique, 0x100000b6, 2)` | `(unique, 0x100000b8, 2), (const, 0xffe7, 2)` | Integer multiplication |
| 135 | `0x695aac` | **SUBPIECE** | `(unique, 0x100000b4, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x695aac` | **SUBPIECE** | `(unique, 0x100000c0, 2)` | `(unique, 0x1000038a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x695aac` | **SUBPIECE** | `(unique, 0x100000dc, 2)` | `(unique, 0x100000d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x695aac` | **SUBPIECE** | `(unique, 0x100000de, 2)` | `(unique, 0x10000392, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x695aac` | **INT_SRIGHT** | `(unique, 0x1000038a, 8)` | `(register, 0x4040, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 140 | `0x695aac` | **INT_SRIGHT** | `(unique, 0x10000392, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 141 | `0x695ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 142 | `0x695ab0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (unique, 0x55700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x695ab0` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x695ab0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x695ab0` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x695ab0` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x695ab0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x695ab4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 149 | `0x695ab4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x695ab4` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x695ac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 152 | `0x695acc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 153 | `0x695ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 154 | `0x695ad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 155 | `0x695ad8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 156 | `0x695ae0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 157 | `0x695ae0` | **CBRANCH** | `` | `(ram, 0x695aec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 158 | `0x695ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x190, 2)` | Store value to memory address |
| 159 | `0x695ae8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x695ae8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x695ae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x932, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x695aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x695aec` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x695aec` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x695aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x695af0` | **LOAD** | `(unique, 0x100003da, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x695af0` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x695af0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x695af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x695af0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003da, 8)` | Type cast without changing bit representation |
| 171 | `0x695af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 172 | `0x695af8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x695af8` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x695af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x695afc` | **CALL** | `` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 176 | `0x695afc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x695afc` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x695b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x695b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x695b04` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 181 | `0x695b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3a, 4)` | Integer equality comparison (==) |
| 182 | `0x695b0c` | **CBRANCH** | `` | `(ram, 0x695b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x695b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x695b10` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x695b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x695b14` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 187 | `0x695b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 188 | `0x695b18` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x695b18` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x695b18` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x695b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000216, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x695b1c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x695b1c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x695b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x695b20` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x695b20` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x695b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x695b28` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x695b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e3, 8)` | Load value from memory address |
| 200 | `0x695b2c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x695b2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x695b2c` | **CAST** | `(unique, 0x100003e3, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 203 | `0x695b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x695b34` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 205 | `0x695b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 206 | `0x695b34` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x695b34` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x695b34` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 209 | `0x695b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x695b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x695b3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 212 | `0x695b3c` | **CBRANCH** | `` | `(ram, 0x695b4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x695b40` | **LOAD** | `(unique, 0x100003f3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x695b40` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x695b40` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x695b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x695b40` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 218 | `0x695b48` | **CALL** | `` | `(ram, 0x32c780, 8), (register, 0x40a0, 8), (register, 0x4008, 8)` | Direct function call |
| 219 | `0x695b48` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x695b48` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x695b4c` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x695b4c` | **MULTIEQUAL** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x695b58` | **CALL** | `` | `(ram, 0x31fad0, 8), (unique, 0x100003fb, 8)` | Direct function call |
| 224 | `0x695b58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 225 | `0x695b58` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x695b58` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |
| 227 | `0x695b58` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x695b58` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |
| 229 | `0x695b58` | **CAST** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 230 | `0x695b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x695b5c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x695b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000266, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x695b60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x695b60` | **CBRANCH** | `` | `(ram, 0x695b10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x695b60` | **INT_RIGHT** | `(unique, 0x1000009c, 1)` | `(unique, 0x100003e2, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 236 | `0x695b60` | **INT_AND** | `(unique, 0x1000009d, 1)` | `(unique, 0x1000009c, 1), (const, 0x1, 1)` | Bitwise AND |
| 237 | `0x695b60` | **CAST** | `(unique, 0x100003e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SDIV | Signed integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 94 | 595 | 501 |
| this_00 | (register, 0x4000, 8) | ? | — | 88 | 595 | 507 |
| this_00 | (register, 0x4000, 8) | ? | — | 323 | 595 | 272 |
| uVar5 | (register, 0x4000, 4) | ? | — | 153 | 168 | 15 |
| iVar4 | (register, 0x4000, 4) | ? | — | 120 | 1254 | 1134 |
| iVar4 | (register, 0x4000, 4) | ? | — | 298 | 1256 | 958 |
| iVar4 | (register, 0x4008, 4) | ? | — | 94 | 977 | 883 |
| iVar4 | (register, 0x4008, 4) | ? | — | 976 | 977 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 977 | 978 | 1 |
| iVar4 | (register, 0x4008, 4) | ? | — | 343 | 977 | 634 |
| bVar3 | (register, 0x4000, 1) | ? | — | 100 | 105 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 113 | 118 | 5 |
| this_01 | (register, 0x40a0, 8) | ? | — | 271 | 1263 | 992 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 78 | 1185 | 1107 |
| UVar6 | (unique, 0x22f00, 2) | ? | — | 144 | 1021 | 877 |
| UVar6 | (unique, 0x55700, 2) | ? | — | 317 | 1021 | 704 |
| UVar6 | (register, 0x4040, 2) | ? | — | 151 | 1021 | 870 |
| pClump | (register, 0x4000, 8) | ? | — | 216 | 1267 | 1051 |
| this | (register, 0x4000, 8) | ? | — | 1169 | 1272 | 103 |
| pCVar2 | (unique, 0x10000396, 8) | ? | — | 1191 | 1257 | 66 |
| eVar1 | (unique, 0x4cd00, 4) | ? | — | 61 | 1266 | 1205 |
| groupId | (unique, 0x48f00, 4) | ? | — | 206 | 216 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x695a3c | CALL@0x695a3c |
| iVar4 | (register, 0x4008, 4) | 0x695a3c | CALL@0x695a3c |
| UVar6 | (register, 0x4040, 2) | 0x695ab0 | STORE@0x695ab0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 83

## Decompiler AST

Nodes: 494 | Edges: 493

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695998 | — |
| block_1 | BlockNode | B1 | 0x695a18 | — |
| block_2 | BlockNode | B2 | 0x695a30 | — |
| block_3 | BlockNode | B3 | 0x695a28 | — |
| block_4 | BlockNode | B4 | 0x695a0c | — |
| block_5 | BlockNode | B5 | 0x695a3c | — |
| block_6 | BlockNode | B6 | 0x695a50 | — |
| block_7 | BlockNode | B7 | 0x695a60 | — |
| block_8 | BlockNode | B8 | 0x695a8c | — |
| block_9 | BlockNode | B9 | 0x695ab0 | — |
| block_10 | BlockNode | B10 | 0x695ae4 | — |
| block_11 | BlockNode | B11 | 0x695aec | — |
| block_12 | BlockNode | B12 | 0x695b5c | — |
| block_13 | BlockNode | B13 | 0x695b10 | — |
| block_14 | BlockNode | B14 | 0x695b1c | — |
| block_15 | BlockNode | B15 | 0x695b40 | — |
| block_16 | BlockNode | B16 | 0x695b4c | — |
| stmt_0 | StmtNode | load | 0x6959a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6959a8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6959a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6959a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6959ac | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x1000039e, 8), (const, 0x80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6959ac | 5 |
| expr_11 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6959b0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003a6, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6959b0 | 7 |
| expr_15 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6959b0 | 8 |
| expr_17 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6959b0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6959b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6959b0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000286, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6959b0 | 12 |
| expr_25 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6959b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x331070, 8), (unique, 0x100003ae, 8), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6959b4 | 14 |
| expr_29 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6959b4 | 15 |
| expr_31 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x1a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6959b4 | 16 |
| expr_33 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6959b8 | 17 |
| expr_35 | ExprNode | (unique, 0x100003b6, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6959b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6959b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6959b8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000296, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6959b8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x100003b6, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6959bc | 22 |
| expr_45 | ExprNode | None (ram, 0x32bd80, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6959bc | 23 |
| expr_47 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6959bc | 24 |
| expr_49 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x1e, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6959c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100003be, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6959c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6959c0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6959c0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a6, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6959c0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100003be, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6959c4 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x598, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6959c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x31e230, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6959c8 | 32 |
| expr_65 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x29, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6959c8 | 33 |
| expr_67 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x29, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6959c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000396, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6959d0 | 35 |
| expr_71 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6959d0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x6959d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6959d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6959d0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b6, 8), (const, 0x32, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6959dc | 40 |
| expr_81 | ExprNode | (unique, 0x100003c6, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6959dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6959dc | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x6959dc | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6959e8 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6959e8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6959ec | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6959ec | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6959ec | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x100003ce, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6959ec | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x100003d6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6959ec | 50 |
| expr_101 | ExprNode | (unique, 0x100003ce, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6959ec | 51 |
| expr_103 | ExprNode | (unique, 0x100003d6, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6959f8 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (ram, 0xd8dce0, 8), (register, 0x4048, 8), (const, 0x34... | — | — |
| stmt_106 | StmtNode | store | 0x6959fc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6959fc | 54 |
| expr_109 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6959fc | 55 |
| expr_111 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6959fc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_114 | StmtNode | load | 0x695a00 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x695a00 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | store | 0x695a04 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x695a04 | 60 |
| expr_121 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x695a04 | 61 |
| expr_123 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x695a04 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6cc, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x695a08 | 63 |
| expr_127 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003d2, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x695a08 | 64 |
| expr_129 | ExprNode | None (ram, 0x695a18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x695a08 | 65 |
| expr_131 | ExprNode | (unique, 0x100003d2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | load | 0x695a0c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x695a0c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x695a10 | 68 |
| expr_137 | ExprNode | (register, 0x4008, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x695a14 | 69 |
| expr_139 | ExprNode | None (ram, 0x695a3c, 1) | — | — |
| stmt_140 | StmtNode | load | 0x695a18 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x695a18 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_144 | StmtNode | load | 0x695a1c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x695a1c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x695a20 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x695a24 | 75 |
| expr_151 | ExprNode | None (ram, 0x695a30, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x695a28 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x695a2c | 77 |
| expr_155 | ExprNode | None (ram, 0x695a3c, 1) | — | — |
| stmt_156 | StmtNode | load | 0x695a38 | 78 |
| expr_157 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x695a38 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x695a38 | 80 |
| expr_161 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000396, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x695a38 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019e, 8), (const, 0x32, 8) | — | — |
| stmt_164 | StmtNode | call | 0x695a3c | 82 |
| expr_165 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x695a3c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x695a3c | 84 |
| expr_169 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_170 | StmtNode | assignment | 0x695a3c | 85 |
| expr_171 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x695a3c | 86 |
| expr_173 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x5e, 4) | — | — |
| stmt_174 | StmtNode | load | 0x695a40 | 87 |
| expr_175 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x695a40 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x695a40 | 89 |
| expr_179 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x695a40 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c6, 8), (const, 0x32, 8) | — | — |
| stmt_182 | StmtNode | call | 0x695a48 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (ram, 0x32f0d0, 8), (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x695a48 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x695a48 | 93 |
| expr_187 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x64, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x695a48 | 94 |
| expr_189 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x64, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x695a4c | 95 |
| expr_191 | ExprNode | None (ram, 0x695a60, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | load | 0x695a50 | 96 |
| expr_193 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x695a50 | 97 |
| expr_195 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x695a50 | 98 |
| expr_197 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x695a50 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d6, 8), (const, 0x32, 8) | — | — |
| stmt_200 | StmtNode | call | 0x695a58 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x32f0d0, 8), (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x695a58 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x695a58 | 102 |
| expr_205 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x71, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x695a58 | 103 |
| expr_207 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x71, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x695a5c | 104 |
| expr_209 | ExprNode | None (ram, 0x695a8c, 1), (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | call | 0x695a60 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x695a60 | 106 |
| expr_213 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x78, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x695a60 | 107 |
| expr_215 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x695a60 | 108 |
| expr_217 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x695a60 | 109 |
| expr_219 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x695a6c | 110 |
| expr_221 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x695a6c | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x70200, 8), (const, 0x51eb851f, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x695a78 | 112 |
| expr_225 | ExprNode | (unique, 0x100000a6, 2) (unique, 0x100000aa, 2), (unique, 0x100000ae, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x695a78 | 113 |
| expr_227 | ExprNode | (unique, 0x100000aa, 2) (unique, 0x100000ce, 2), (unique, 0x100000d0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x695a78 | 114 |
| expr_229 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4000, 4), (const, 0x32, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x695a80 | 115 |
| expr_231 | ExprNode | (unique, 0x1000009e, 2) (unique, 0x100000a2, 2), (unique, 0x100000a4, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x695a80 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a4, 2) (unique, 0x100000a6, 2), (const, 0xffce, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x695a84 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 2) (unique, 0x1000009e, 2), (const, 0x14, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x695a84 | 118 |
| expr_237 | ExprNode | (unique, 0x100000a2, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x695a84 | 119 |
| expr_239 | ExprNode | (unique, 0x100000ae, 2) (unique, 0x1000037e, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x695a84 | 120 |
| expr_241 | ExprNode | (unique, 0x100000ce, 2) (unique, 0x100000c6, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x695a84 | 121 |
| expr_243 | ExprNode | (unique, 0x100000d0, 2) (unique, 0x10000386, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x695a84 | 122 |
| expr_245 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x695a84 | 123 |
| expr_247 | ExprNode | (unique, 0x10000386, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x695a88 | 124 |
| expr_249 | ExprNode | None (ram, 0x695ab0, 1) | — | — |
| stmt_250 | StmtNode | call | 0x695a8c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x695a8c | 126 |
| expr_253 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x12a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x695a8c | 127 |
| expr_255 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x12a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x695a98 | 128 |
| expr_257 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x695a98 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x70200, 8), (const, 0x51eb851f, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x695aa4 | 130 |
| expr_261 | ExprNode | (unique, 0x100000b8, 2) (unique, 0x100000bc, 2), (unique, 0x100000c0, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x695aa4 | 131 |
| expr_263 | ExprNode | (unique, 0x100000bc, 2) (unique, 0x100000dc, 2), (unique, 0x100000de, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x695aa4 | 132 |
| expr_265 | ExprNode | (unique, 0x100000d4, 4) (register, 0x4000, 4), (const, 0x19, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x695aac | 133 |
| expr_267 | ExprNode | (unique, 0x55700, 2) (unique, 0x100000b4, 2), (unique, 0x100000b6, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x695aac | 134 |
| expr_269 | ExprNode | (unique, 0x100000b6, 2) (unique, 0x100000b8, 2), (const, 0xffe7, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x695aac | 135 |
| expr_271 | ExprNode | (unique, 0x100000b4, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x695aac | 136 |
| expr_273 | ExprNode | (unique, 0x100000c0, 2) (unique, 0x1000038a, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x695aac | 137 |
| expr_275 | ExprNode | (unique, 0x100000dc, 2) (unique, 0x100000d4, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x695aac | 138 |
| expr_277 | ExprNode | (unique, 0x100000de, 2) (unique, 0x10000392, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x695aac | 139 |
| expr_279 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4040, 8), (const, 0x3f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x695aac | 140 |
| expr_281 | ExprNode | (unique, 0x10000392, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_282 | StmtNode | store | 0x695ab0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x695ab0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (unique, 0x55700, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x695ab0 | 143 |
| expr_287 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x97, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x695ab0 | 144 |
| expr_289 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x695ab0 | 145 |
| expr_291 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x97, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x695ab0 | 146 |
| expr_293 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x695ab0 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x932, 8) | — | — |
| stmt_296 | StmtNode | call | 0x695ab4 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x695ab4 | 149 |
| expr_299 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x99, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x695ab4 | 150 |
| expr_301 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x99, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x695ac8 | 151 |
| expr_303 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x695acc | 152 |
| expr_305 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x695ad0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x695ad4 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x695ad8 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x695ae0 | 156 |
| expr_313 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x695ae0 | 157 |
| expr_315 | ExprNode | None (ram, 0x695aec, 1), (unique, 0x2800, 1) | — | — |
| stmt_316 | StmtNode | store | 0x695ae8 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x190, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x695ae8 | 159 |
| expr_319 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xcc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x695ae8 | 160 |
| expr_321 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xcc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x695ae8 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x932, 8) | — | — |
| stmt_324 | StmtNode | load | 0x695aec | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x695aec | 163 |
| expr_327 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x695aec | 164 |
| expr_329 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x695aec | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_332 | StmtNode | load | 0x695af0 | 166 |
| expr_333 | ExprNode | (unique, 0x100003da, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x695af0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x695af0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x695af0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e6, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x695af0 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x100003da, 8) | — | — |
| stmt_342 | StmtNode | store | 0x695af8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x695af8 | 172 |
| expr_345 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xd6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x695af8 | 173 |
| expr_347 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xd6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x695af8 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x630, 8) | — | — |
| stmt_350 | StmtNode | call | 0x695afc | 175 |
| expr_351 | ExprNode | None (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_352 | StmtNode | assignment | 0x695afc | 176 |
| expr_353 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xd8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x695afc | 177 |
| expr_355 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xd8, 4) | — | — |
| stmt_356 | StmtNode | load | 0x695b00 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x695b00 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x695b04 | 180 |
| expr_361 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x695b08 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3a, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x695b0c | 182 |
| expr_365 | ExprNode | None (ram, 0x695b5c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x695b10 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x695b10 | 184 |
| expr_369 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x695b10 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x20, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x695b14 | 186 |
| expr_373 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_374 | StmtNode | store | 0x695b18 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x695b18 | 188 |
| expr_377 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0xf0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x695b18 | 189 |
| expr_379 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xf0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x695b18 | 190 |
| expr_381 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x695b18 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000216, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x695b1c | 192 |
| expr_385 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x695b1c | 193 |
| expr_387 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x695b20 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x695b20 | 195 |
| expr_391 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x695b20 | 196 |
| expr_393 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x695b20 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x695b28 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (ram, 0xca962c, 4) | — | — |
| stmt_398 | StmtNode | load | 0x695b2c | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003e3, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x695b2c | 200 |
| expr_401 | ExprNode | (unique, 0x10000236, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x695b2c | 201 |
| expr_403 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x695b2c | 202 |
| expr_405 | ExprNode | (unique, 0x100003e3, 8) (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x695b30 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x695b34 | 204 |
| expr_409 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_410 | StmtNode | store | 0x695b34 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x695b34 | 206 |
| expr_413 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x106, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x695b34 | 207 |
| expr_415 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x106, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x695b34 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_418 | StmtNode | load | 0x695b38 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x695b38 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x60, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x695b3c | 211 |
| expr_423 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x695b3c | 212 |
| expr_425 | ExprNode | None (ram, 0x695b4c, 1), (unique, 0x31400, 1) | — | — |
| stmt_426 | StmtNode | load | 0x695b40 | 213 |
| expr_427 | ExprNode | (unique, 0x100003f3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x695b40 | 214 |
| expr_429 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x695b40 | 215 |
| expr_431 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x695b40 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000316, 8), (const, 0x20, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x695b40 | 217 |
| expr_435 | ExprNode | (register, 0x4008, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_436 | StmtNode | call | 0x695b48 | 218 |
| expr_437 | ExprNode | None (ram, 0x32c780, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x695b48 | 219 |
| expr_439 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x10f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x695b48 | 220 |
| expr_441 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x10f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x695b4c | 221 |
| expr_443 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x695b4c | 222 |
| expr_445 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | — | — |
| stmt_446 | StmtNode | call | 0x695b58 | 223 |
| expr_447 | ExprNode | None (ram, 0x31fad0, 8), (unique, 0x100003fb, 8) | — | — |
| stmt_448 | StmtNode | return | 0x695b58 | 224 |
| expr_449 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x695b58 | 225 |
| expr_451 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x11e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x695b58 | 226 |
| expr_453 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x695b58 | 227 |
| expr_455 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0x11e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x695b58 | 228 |
| expr_457 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x695b58 | 229 |
| expr_459 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8) | — | — |
| stmt_460 | StmtNode | load | 0x695b5c | 230 |
| expr_461 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x695b5c | 231 |
| expr_463 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x695b5c | 232 |
| expr_465 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000266, 8), (const, 0x3, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x695b60 | 233 |
| expr_467 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009d, 1), (const, 0x0, 1) | — | — |
| stmt_468 | StmtNode | branch | 0x695b60 | 234 |
| expr_469 | ExprNode | None (ram, 0x695b10, 1), (unique, 0x30c00, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x695b60 | 235 |
| expr_471 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x100003e2, 1), (const, 0x2, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x695b60 | 236 |
| expr_473 | ExprNode | (unique, 0x1000009d, 1) (unique, 0x1000009c, 1), (const, 0x1, 1) | — | — |
| stmt_474 | StmtNode | assignment | 0x695b60 | 237 |
| expr_475 | ExprNode | (unique, 0x100003e2, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6959a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6959a8 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6959a8 | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6959a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x28, 8) | inferred |
| 4 | 0x6959ac | (register, 0x4040, 8) = int_or((unique, 0x1000039e, 8), (const, 0x80, 8)) | (register, 0x4040, 8) | (unique, 0x1000039e, 8), (const, 0x80, 8) | inferred |
| 5 | 0x6959ac | (unique, 0x1000039e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000039e, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x6959b0 | *((unique, 0xc200, 8)) = (unique, 0x100003a6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003a6, 8) | exact |
| 7 | 0x6959b0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x18, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x18, 4) | inferred |
| 8 | 0x6959b0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x18, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x18, 4) | inferred |
| 9 | 0x6959b0 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6959b0 | (unique, 0x10000286, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6959b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000286, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6959b0 | (unique, 0x100003a6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x6959b4 | (ram, 0x331070, 8)((unique, 0x100003ae, 8), (register, 0x4008, 4)) |  | (ram, 0x331070, 8), (unique, 0x100003ae, 8), (register, 0x4008, 4) | inferred |
| 14 | 0x6959b4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1a, 4) | inferred |
| 15 | 0x6959b4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x1a, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x1a, 4) | inferred |
| 16 | 0x6959b4 | (unique, 0x100003ae, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x6959b8 | (unique, 0x100003b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003b6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6959b8 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6959b8 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6959b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000296, 8), (const, 0x20, 8) | inferred |
| 21 | 0x6959b8 | (register, 0x4000, 8) = cast((unique, 0x100003b6, 8)) | (register, 0x4000, 8) | (unique, 0x100003b6, 8) | inferred |
| 22 | 0x6959bc | (ram, 0x32bd80, 8)((register, 0x4000, 8)) |  | (ram, 0x32bd80, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6959bc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x1e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x1e, 4) | inferred |
| 24 | 0x6959bc | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x1e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x1e, 4) | inferred |
| 25 | 0x6959c0 | (unique, 0x100003be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003be, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6959c0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6959c0 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6959c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a6, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6959c0 | (register, 0x4000, 8) = cast((unique, 0x100003be, 8)) | (register, 0x4000, 8) | (unique, 0x100003be, 8) | inferred |
| 30 | 0x6959c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x598, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x598, 8) | inferred |
| 31 | 0x6959c8 | (ram, 0x31e230, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e230, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x6959c8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x29, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x29, 4) | inferred |
| 33 | 0x6959c8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x29, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x29, 4) | inferred |
| 34 | 0x6959c8 | (unique, 0x10000396, 8) = copy((ram, 0xd8dce0, 8)) | (unique, 0x10000396, 8) | (ram, 0xd8dce0, 8) | inferred |
| 35 | 0x6959d0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x6959d0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 37 | 0x6959d0 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6959d0 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6959d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b6, 8), (const, 0x32, 8) | inferred |
| 40 | 0x6959dc | (unique, 0x100003c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x6959dc | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 42 | 0x6959dc | (unique, 0xe300, 8) = ptradd((unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6959dc | (register, 0x40a0, 8) = cast((unique, 0x100003c6, 8)) | (register, 0x40a0, 8) | (unique, 0x100003c6, 8) | inferred |
| 44 | 0x6959e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6959e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 46 | 0x6959ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6959ec | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x58, 8) | inferred |
| 48 | 0x6959ec | (register, 0x4048, 8) = int_sext((unique, 0x100003ce, 4)) | (register, 0x4048, 8) | (unique, 0x100003ce, 4) | inferred |
| 49 | 0x6959ec | (register, 0x4048, 8) = int_sext((unique, 0x100003d6, 4)) | (register, 0x4048, 8) | (unique, 0x100003d6, 4) | inferred |
| 50 | 0x6959ec | (unique, 0x100003ce, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100003ce, 4) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x6959ec | (unique, 0x100003d6, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100003d6, 4) | (unique, 0x4cd00, 4) | inferred |
| 52 | 0x6959f8 | (register, 0x4050, 8) = ptradd((ram, 0xd8dce0, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x4050, 8) | (ram, 0xd8dce0, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 53 | 0x6959fc | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 54 | 0x6959fc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x4e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x4e, 4) | inferred |
| 55 | 0x6959fc | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x4e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x4e, 4) | inferred |
| 56 | 0x6959fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 57 | 0x695a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x695a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 59 | 0x695a04 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x695a04 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x53, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x53, 4) | inferred |
| 61 | 0x695a04 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x53, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x53, 4) | inferred |
| 62 | 0x695a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6cc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6cc, 8) | inferred |
| 63 | 0x695a08 | (unique, 0x1d00, 1) = int_less((unique, 0x100003d2, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100003d2, 4), (const, 0x2, 4) | inferred |
| 64 | 0x695a08 | if ((unique, 0x1d00, 1)) goto (ram, 0x695a18, 1) |  | (ram, 0x695a18, 1), (unique, 0x1d00, 1) | inferred |
| 65 | 0x695a08 | (unique, 0x100003d2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100003d2, 4) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x695a0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x695a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 68 | 0x695a10 | (register, 0x4008, 4) = copy((const, 0xfffffffe, 4)) | (register, 0x4008, 4) | (const, 0xfffffffe, 4) | inferred |
| 69 | 0x695a14 | branch((ram, 0x695a3c, 1)) |  | (ram, 0x695a3c, 1) | inferred |
| 70 | 0x695a18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x695a18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 72 | 0x695a1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x695a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 74 | 0x695a20 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 75 | 0x695a24 | if ((register, 0x108, 1)) goto (ram, 0x695a30, 1) |  | (ram, 0x695a30, 1), (register, 0x108, 1) | inferred |
| 76 | 0x695a28 | (register, 0x4008, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4008, 4) | (const, 0xffffffff, 4) | inferred |
| 77 | 0x695a2c | branch((ram, 0x695a3c, 1)) |  | (ram, 0x695a3c, 1) | inferred |
| 78 | 0x695a38 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x695a38 | (register, 0x4008, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4008, 4) | (unique, 0x4ab00, 1) | inferred |
| 80 | 0x695a38 | (unique, 0x1000019e, 8) = ptradd((unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000396, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 81 | 0x695a38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019e, 8), (const, 0x32, 8) | inferred |
| 82 | 0x695a3c | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 83 | 0x695a3c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x695a3c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 85 | 0x695a3c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5e, 4) | inferred |
| 86 | 0x695a3c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x5e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x5e, 4) | inferred |
| 87 | 0x695a40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x695a40 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x695a40 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 90 | 0x695a40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c6, 8), (const, 0x32, 8) | inferred |
| 91 | 0x695a48 | (register, 0x4000, 1) = (ram, 0x32f0d0, 8)((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32f0d0, 8), (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 92 | 0x695a48 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 93 | 0x695a48 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x64, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x64, 4) | inferred |
| 94 | 0x695a48 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x64, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x64, 4) | inferred |
| 95 | 0x695a4c | if ((register, 0x4000, 1)) goto (ram, 0x695a60, 1) |  | (ram, 0x695a60, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x695a50 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x695a50 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x695a50 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 99 | 0x695a50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d6, 8), (const, 0x32, 8) | inferred |
| 100 | 0x695a58 | (register, 0x4000, 1) = (ram, 0x32f0d0, 8)((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x4000, 1) | (ram, 0x32f0d0, 8), (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 101 | 0x695a58 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 102 | 0x695a58 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x71, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x71, 4) | inferred |
| 103 | 0x695a58 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x71, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x71, 4) | inferred |
| 104 | 0x695a5c | if ((register, 0x4000, 1)) goto (ram, 0x695a8c, 1) |  | (ram, 0x695a8c, 1), (register, 0x4000, 1) | inferred |
| 105 | 0x695a60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 106 | 0x695a60 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x78, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x78, 4) | inferred |
| 107 | 0x695a60 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 108 | 0x695a60 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x78, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x78, 4) | inferred |
| 109 | 0x695a60 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 110 | 0x695a6c | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 111 | 0x695a6c | (register, 0x4040, 8) = int_mult((unique, 0x70200, 8), (const, 0x51eb851f, 8)) | (register, 0x4040, 8) | (unique, 0x70200, 8), (const, 0x51eb851f, 8) | inferred |
| 112 | 0x695a78 | (unique, 0x100000a6, 2) = (unique, 0x100000aa, 2) - (unique, 0x100000ae, 2) | (unique, 0x100000a6, 2) | (unique, 0x100000aa, 2), (unique, 0x100000ae, 2) | exact |
| 113 | 0x695a78 | (unique, 0x100000aa, 2) = (unique, 0x100000ce, 2) + (unique, 0x100000d0, 2) | (unique, 0x100000aa, 2) | (unique, 0x100000ce, 2), (unique, 0x100000d0, 2) | exact |
| 114 | 0x695a78 | (unique, 0x100000c6, 4) = int_sdiv((register, 0x4000, 4), (const, 0x32, 4)) | (unique, 0x100000c6, 4) | (register, 0x4000, 4), (const, 0x32, 4) | inferred |
| 115 | 0x695a80 | (unique, 0x1000009e, 2) = (unique, 0x100000a2, 2) + (unique, 0x100000a4, 2) | (unique, 0x1000009e, 2) | (unique, 0x100000a2, 2), (unique, 0x100000a4, 2) | exact |
| 116 | 0x695a80 | (unique, 0x100000a4, 2) = int_mult((unique, 0x100000a6, 2), (const, 0xffce, 2)) | (unique, 0x100000a4, 2) | (unique, 0x100000a6, 2), (const, 0xffce, 2) | inferred |
| 117 | 0x695a84 | (unique, 0x22f00, 2) = (unique, 0x1000009e, 2) + (const, 0x14, 2) | (unique, 0x22f00, 2) | (unique, 0x1000009e, 2), (const, 0x14, 2) | exact |
| 118 | 0x695a84 | (unique, 0x100000a2, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000a2, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 119 | 0x695a84 | (unique, 0x100000ae, 2) = subpiece((unique, 0x1000037e, 8), (const, 0x0, 4)) | (unique, 0x100000ae, 2) | (unique, 0x1000037e, 8), (const, 0x0, 4) | inferred |
| 120 | 0x695a84 | (unique, 0x100000ce, 2) = subpiece((unique, 0x100000c6, 4), (const, 0x0, 4)) | (unique, 0x100000ce, 2) | (unique, 0x100000c6, 4), (const, 0x0, 4) | inferred |
| 121 | 0x695a84 | (unique, 0x100000d0, 2) = subpiece((unique, 0x10000386, 4), (const, 0x0, 4)) | (unique, 0x100000d0, 2) | (unique, 0x10000386, 4), (const, 0x0, 4) | inferred |
| 122 | 0x695a84 | (unique, 0x1000037e, 8) = int_sright((register, 0x4040, 8), (const, 0x3f, 4)) | (unique, 0x1000037e, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 123 | 0x695a84 | (unique, 0x10000386, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x10000386, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 124 | 0x695a88 | branch((ram, 0x695ab0, 1)) |  | (ram, 0x695ab0, 1) | inferred |
| 125 | 0x695a8c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 126 | 0x695a8c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x12a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x12a, 4) | inferred |
| 127 | 0x695a8c | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x12a, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x12a, 4) | inferred |
| 128 | 0x695a98 | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 129 | 0x695a98 | (register, 0x4040, 8) = int_mult((unique, 0x70200, 8), (const, 0x51eb851f, 8)) | (register, 0x4040, 8) | (unique, 0x70200, 8), (const, 0x51eb851f, 8) | inferred |
| 130 | 0x695aa4 | (unique, 0x100000b8, 2) = (unique, 0x100000bc, 2) - (unique, 0x100000c0, 2) | (unique, 0x100000b8, 2) | (unique, 0x100000bc, 2), (unique, 0x100000c0, 2) | exact |
| 131 | 0x695aa4 | (unique, 0x100000bc, 2) = (unique, 0x100000dc, 2) + (unique, 0x100000de, 2) | (unique, 0x100000bc, 2) | (unique, 0x100000dc, 2), (unique, 0x100000de, 2) | exact |
| 132 | 0x695aa4 | (unique, 0x100000d4, 4) = int_sdiv((register, 0x4000, 4), (const, 0x19, 4)) | (unique, 0x100000d4, 4) | (register, 0x4000, 4), (const, 0x19, 4) | inferred |
| 133 | 0x695aac | (unique, 0x55700, 2) = (unique, 0x100000b4, 2) + (unique, 0x100000b6, 2) | (unique, 0x55700, 2) | (unique, 0x100000b4, 2), (unique, 0x100000b6, 2) | exact |
| 134 | 0x695aac | (unique, 0x100000b6, 2) = int_mult((unique, 0x100000b8, 2), (const, 0xffe7, 2)) | (unique, 0x100000b6, 2) | (unique, 0x100000b8, 2), (const, 0xffe7, 2) | inferred |
| 135 | 0x695aac | (unique, 0x100000b4, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000b4, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x695aac | (unique, 0x100000c0, 2) = subpiece((unique, 0x1000038a, 8), (const, 0x0, 4)) | (unique, 0x100000c0, 2) | (unique, 0x1000038a, 8), (const, 0x0, 4) | inferred |
| 137 | 0x695aac | (unique, 0x100000dc, 2) = subpiece((unique, 0x100000d4, 4), (const, 0x0, 4)) | (unique, 0x100000dc, 2) | (unique, 0x100000d4, 4), (const, 0x0, 4) | inferred |
| 138 | 0x695aac | (unique, 0x100000de, 2) = subpiece((unique, 0x10000392, 4), (const, 0x0, 4)) | (unique, 0x100000de, 2) | (unique, 0x10000392, 4), (const, 0x0, 4) | inferred |
| 139 | 0x695aac | (unique, 0x1000038a, 8) = int_sright((register, 0x4040, 8), (const, 0x3f, 4)) | (unique, 0x1000038a, 8) | (register, 0x4040, 8), (const, 0x3f, 4) | inferred |
| 140 | 0x695aac | (unique, 0x10000392, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x10000392, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 141 | 0x695ab0 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 142 | 0x695ab0 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (unique, 0x55700, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (unique, 0x55700, 2) | inferred |
| 143 | 0x695ab0 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x97, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x97, 4) | inferred |
| 144 | 0x695ab0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 145 | 0x695ab0 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x97, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x97, 4) | inferred |
| 146 | 0x695ab0 | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 147 | 0x695ab0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x932, 8) | inferred |
| 148 | 0x695ab4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 149 | 0x695ab4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x99, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x99, 4) | inferred |
| 150 | 0x695ab4 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x99, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x99, 4) | inferred |
| 151 | 0x695ac8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 152 | 0x695acc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 153 | 0x695ad0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 154 | 0x695ad4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 155 | 0x695ad8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x695ae0 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 157 | 0x695ae0 | if ((unique, 0x2800, 1)) goto (ram, 0x695aec, 1) |  | (ram, 0x695aec, 1), (unique, 0x2800, 1) | inferred |
| 158 | 0x695ae8 | *((unique, 0xbe00, 8)) = (const, 0x190, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x190, 2) | exact |
| 159 | 0x695ae8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xcc, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xcc, 4) | inferred |
| 160 | 0x695ae8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xcc, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xcc, 4) | inferred |
| 161 | 0x695ae8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x932, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x932, 8) | inferred |
| 162 | 0x695aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x695aec | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 164 | 0x695aec | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 165 | 0x695aec | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 166 | 0x695af0 | (unique, 0x100003da, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003da, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x695af0 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x695af0 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 169 | 0x695af0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e6, 8), (const, 0x20, 8) | inferred |
| 170 | 0x695af0 | (register, 0x4000, 8) = cast((unique, 0x100003da, 8)) | (register, 0x4000, 8) | (unique, 0x100003da, 8) | inferred |
| 171 | 0x695af8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 172 | 0x695af8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xd6, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xd6, 4) | inferred |
| 173 | 0x695af8 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xd6, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xd6, 4) | inferred |
| 174 | 0x695af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x630, 8) | inferred |
| 175 | 0x695afc | (ram, 0x319800, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4)) |  | (ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 176 | 0x695afc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xd8, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xd8, 4) | inferred |
| 177 | 0x695afc | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xd8, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xd8, 4) | inferred |
| 178 | 0x695b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x695b00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 180 | 0x695b04 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 181 | 0x695b08 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3a, 4) | inferred |
| 182 | 0x695b0c | if ((register, 0x108, 1)) goto (ram, 0x695b5c, 1) |  | (ram, 0x695b5c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x695b10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x695b10 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 185 | 0x695b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x20, 8) | inferred |
| 186 | 0x695b14 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 187 | 0x695b18 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 188 | 0x695b18 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0xf0, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0xf0, 4) | inferred |
| 189 | 0x695b18 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xf0, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xf0, 4) | inferred |
| 190 | 0x695b18 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 191 | 0x695b18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000216, 8), (const, 0x20, 8) | inferred |
| 192 | 0x695b1c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 193 | 0x695b1c | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 194 | 0x695b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x695b20 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x695b20 | (unique, 0x10000306, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 197 | 0x695b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x20, 8) | inferred |
| 198 | 0x695b28 | (register, 0x4048, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4048, 8) | (ram, 0xca962c, 4) | inferred |
| 199 | 0x695b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e3, 8) | exact |
| 200 | 0x695b2c | (unique, 0x10000236, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 201 | 0x695b2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000236, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 202 | 0x695b2c | (unique, 0x100003e3, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003e3, 8) | (unique, 0xe300, 8) | inferred |
| 203 | 0x695b30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 204 | 0x695b34 | (unique, 0x100003eb, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100003eb, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 205 | 0x695b34 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 206 | 0x695b34 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x106, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x106, 4) | inferred |
| 207 | 0x695b34 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x106, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x106, 4) | inferred |
| 208 | 0x695b34 | (unique, 0xc200, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003eb, 8) | inferred |
| 209 | 0x695b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x695b38 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x60, 8) | inferred |
| 211 | 0x695b3c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 212 | 0x695b3c | if ((unique, 0x31400, 1)) goto (ram, 0x695b4c, 1) |  | (ram, 0x695b4c, 1), (unique, 0x31400, 1) | inferred |
| 213 | 0x695b40 | (unique, 0x100003f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003f3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x695b40 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x695b40 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 216 | 0x695b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x20, 8) | inferred |
| 217 | 0x695b40 | (register, 0x4008, 8) = cast((unique, 0x100003f3, 8)) | (register, 0x4008, 8) | (unique, 0x100003f3, 8) | inferred |
| 218 | 0x695b48 | (ram, 0x32c780, 8)((register, 0x40a0, 8), (register, 0x4008, 8)) |  | (ram, 0x32c780, 8), (register, 0x40a0, 8), (register, 0x4008, 8) | inferred |
| 219 | 0x695b48 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x10f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x10f, 4) | inferred |
| 220 | 0x695b48 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x10f, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x10f, 4) | inferred |
| 221 | 0x695b4c | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 222 | 0x695b4c | (ram, 0xd8dce0, 8) = phi((ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (ram, 0xd8dce0, 8) | inferred |
| 223 | 0x695b58 | (ram, 0x31fad0, 8)((unique, 0x100003fb, 8)) |  | (ram, 0x31fad0, 8), (unique, 0x100003fb, 8) | inferred |
| 224 | 0x695b58 | return  |  | (const, 0x0, 8) | inferred |
| 225 | 0x695b58 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x11e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x11e, 4) | inferred |
| 226 | 0x695b58 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |
| 227 | 0x695b58 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0x11e, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0x11e, 4) | inferred |
| 228 | 0x695b58 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |
| 229 | 0x695b58 | (unique, 0x100003fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8) | inferred |
| 230 | 0x695b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x695b5c | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 232 | 0x695b5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000266, 8), (const, 0x3, 8) | inferred |
| 233 | 0x695b60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009d, 1), (const, 0x0, 1) | inferred |
| 234 | 0x695b60 | if ((unique, 0x30c00, 1)) goto (ram, 0x695b10, 1) |  | (ram, 0x695b10, 1), (unique, 0x30c00, 1) | inferred |
| 235 | 0x695b60 | (unique, 0x1000009c, 1) = int_right((unique, 0x100003e2, 1), (const, 0x2, 4)) | (unique, 0x1000009c, 1) | (unique, 0x100003e2, 1), (const, 0x2, 4) | inferred |
| 236 | 0x695b60 | (unique, 0x1000009d, 1) = int_and((unique, 0x1000009c, 1), (const, 0x1, 1)) | (unique, 0x1000009d, 1) | (unique, 0x1000009c, 1), (const, 0x1, 1) | inferred |
| 237 | 0x695b60 | (unique, 0x100003e2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003e2, 1) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x695998\n0x695a08"]
    BB1["Block 1\n0x695a18\n0x695a24"]
    BB2["Block 2\n0x695a30\n0x695a38"]
    BB3["Block 3\n0x695a28\n0x695a2c"]
    BB4["Block 4\n0x695a0c\n0x695a14"]
    BB5["Block 5\n0x695a3c\n0x695a4c"]
    BB6["Block 6\n0x695a50\n0x695a5c"]
    BB7["Block 7\n0x695a60\n0x695a88"]
    BB8["Block 8\n0x695a8c\n0x695aac"]
    BB9["Block 9\n0x695ab0\n0x695ae0"]
    BB10["Block 10\n0x695ae4\n0x695ae8"]
    BB11["Block 11\n0x695aec\n0x695b0c"]
    BB12["Block 12\n0x695b5c\n0x695b60"]
    BB13["Block 13\n0x695b10\n0x695b18"]
    BB14["Block 14\n0x695b1c\n0x695b3c"]
    BB15["Block 15\n0x695b40\n0x695b48"]
    BB16["Block 16\n0x695b4c\n0x695b58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695998 | 0x695a08 | 0 | 2 |
| 1 | 0x695a18 | 0x695a24 | 1 | 2 |
| 2 | 0x695a30 | 0x695a38 | 1 | 1 |
| 3 | 0x695a28 | 0x695a2c | 1 | 1 |
| 4 | 0x695a0c | 0x695a14 | 1 | 1 |
| 5 | 0x695a3c | 0x695a4c | 3 | 2 |
| 6 | 0x695a50 | 0x695a5c | 1 | 2 |
| 7 | 0x695a60 | 0x695a88 | 2 | 1 |
| 8 | 0x695a8c | 0x695aac | 1 | 1 |
| 9 | 0x695ab0 | 0x695ae0 | 2 | 2 |
| 10 | 0x695ae4 | 0x695ae8 | 1 | 1 |
| 11 | 0x695aec | 0x695b0c | 2 | 2 |
| 12 | 0x695b5c | 0x695b60 | 1 | 2 |
| 13 | 0x695b10 | 0x695b18 | 2 | 1 |
| 14 | 0x695b1c | 0x695b3c | 2 | 2 |
| 15 | 0x695b40 | 0x695b48 | 1 | 1 |
| 16 | 0x695b4c | 0x695b58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x695998\n0x695a0b"]
    BB1["Block 1\n0x695a0c\n0x695a17"]
    BB2["Block 2\n0x695a18\n0x695a27"]
    BB3["Block 3\n0x695a28\n0x695a2f"]
    BB4["Block 4\n0x695a30\n0x695a3b"]
    BB5["Block 5\n0x695a3c\n0x695a4f"]
    BB6["Block 6\n0x695a50\n0x695a5f"]
    BB7["Block 7\n0x695a60\n0x695a8b"]
    BB8["Block 8\n0x695a8c\n0x695aaf"]
    BB9["Block 9\n0x695ab0\n0x695ae3"]
    BB10["Block 10\n0x695ae4\n0x695aeb"]
    BB11["Block 11\n0x695aec\n0x695b0f"]
    BB12["Block 12\n0x695b10\n0x695b1b"]
    BB13["Block 13\n0x695b1c\n0x695b3f"]
    BB14["Block 14\n0x695b40\n0x695b4b"]
    BB15["Block 15\n0x695b4c\n0x695b5b"]
    BB16["Block 16\n0x695b5c\n0x695b63"]
    BB17["Block 17\n0x695b64\n0x695b67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB12
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695998 | 0x695a0b | 29 |
| 1 | 0x695a0c | 0x695a17 | 3 |
| 2 | 0x695a18 | 0x695a27 | 4 |
| 3 | 0x695a28 | 0x695a2f | 2 |
| 4 | 0x695a30 | 0x695a3b | 3 |
| 5 | 0x695a3c | 0x695a4f | 5 |
| 6 | 0x695a50 | 0x695a5f | 4 |
| 7 | 0x695a60 | 0x695a8b | 11 |
| 8 | 0x695a8c | 0x695aaf | 9 |
| 9 | 0x695ab0 | 0x695ae3 | 13 |
| 10 | 0x695ae4 | 0x695aeb | 2 |
| 11 | 0x695aec | 0x695b0f | 9 |
| 12 | 0x695b10 | 0x695b1b | 3 |
| 13 | 0x695b1c | 0x695b3f | 9 |
| 14 | 0x695b40 | 0x695b4b | 3 |
| 15 | 0x695b4c | 0x695b5b | 4 |
| 16 | 0x695b5c | 0x695b63 | 2 |
| 17 | 0x695b64 | 0x695b67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x331070, 8) |
| call_arg | callee: (ram, 0x32bd80, 8) |
| call_arg | callee: (ram, 0x31e230, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32f0d0, 8) |
| call_arg | callee: (ram, 0x32f0d0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319800, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c780, 8) |
| call_arg | callee: (ram, 0x31fad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModelIndex["SetModelIndex"]
    SetModelIndex_caller["SetModelIndex"]
    SetModelIndex_caller --> SetModelIndex
    CPlayerPed_caller["CPlayerPed"]
    CPlayerPed_caller --> SetModelIndex
    SetModelIndex_callee["SetModelIndex"]
    SetModelIndex -->|"call"| SetModelIndex_callee
    RpAnimBlendClumpInit_callee["RpAnimBlendClumpInit"]
    SetModelIndex -->|"call"| RpAnimBlendClumpInit_callee
    RpAnimBlendClumpFillFrameArray_callee["RpAnimBlendClumpFillFrameArray"]
    SetModelIndex -->|"call"| RpAnimBlendClumpFillFrameArray_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    SetModelIndex -->|"call"| SetPedDecisionMakerType_callee
    IsPedInGroup_callee["IsPedInGroup"]
    SetModelIndex -->|"call"| IsPedInGroup_callee
    IsPedInGroup_callee["IsPedInGroup"]
    SetModelIndex -->|"call"| IsPedInGroup_callee
    rand_callee["rand"]
    SetModelIndex -->|"call"| rand_callee
    rand_callee["rand"]
    SetModelIndex -->|"call"| rand_callee
    rand_callee["rand"]
    SetModelIndex -->|"call"| rand_callee
    AddAnimation_callee["AddAnimation"]
    SetModelIndex -->|"call"| AddAnimation_callee
    CreateHitColModelSkinned_callee["CreateHitColModelSkinned"]
    SetModelIndex -->|"call"| CreateHitColModelSkinned_callee
    UpdateRpHAnim_callee["UpdateRpHAnim"]
    SetModelIndex -->|"call"| UpdateRpHAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModelIndex` | `CPed` | `0x32c850` |
| `CPlayerPed` | `CPlayerPed` | `0x6c0bac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetModelIndex` | `CEntity` | `0x331070` | `0x6959b4` | No | Yes | SetModelIndex |
| `RpAnimBlendClumpInit` | `—` | `0x32bd80` | `0x6959bc` | No | Yes | RpAnimBlendClumpInit |
| `RpAnimBlendClumpFillFrameArray` | `—` | `0x31e230` | `0x6959c8` | No | Yes | RpAnimBlendClumpFillFrameArray |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x695a3c` | No | Yes | SetPedDecisionMakerType |
| `IsPedInGroup` | `CPopCycle` | `0x32f0d0` | `0x695a48` | No | Yes | IsPedInGroup |
| `IsPedInGroup` | `CPopCycle` | `0x32f0d0` | `0x695a58` | No | Yes | IsPedInGroup |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x695a60` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x695a8c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x695ab4` | No | Yes | rand |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x695afc` | No | Yes | AddAnimation |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x32c780` | `0x695b48` | No | Yes | CreateHitColModelSkinned |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` | `0x695b58` | No | Yes | UpdateRpHAnim |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9474d8` | — | — | DATA | No | Yes |
| `0x32c85c` | CPed::SetModelIndex | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87caf8` | — | — | INDIRECTION | No | Yes |
| `0x8e20b8` | — | — | DATA | No | Yes |
| `0x6c0c0c` | CPlayerPed::CPlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x931bd8` | — | — | DATA | No | Yes |
| `0x931cc0` | — | — | DATA | No | Yes |
| `0x931e70` | — | — | DATA | No | Yes |
| `0x931f60` | — | — | DATA | No | Yes |
| `0x933128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetModelIndex | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
