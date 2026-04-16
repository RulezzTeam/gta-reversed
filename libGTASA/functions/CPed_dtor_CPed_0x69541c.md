# Function: `~CPed`

> **Qualified Name:** `CPed::~CPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69541c` |
| **Signature** | `void ~CPed(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x69541c` .. `0x6955d3` |

## Function Metadata

**Comment:**

Ped.cpp:503
DWARF DIE: d4c7aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CPed(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69541c
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ~CPed(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 * CALLEE: RemoveFromWaitingForScriptBrainArray @ 0x321a30 | CTheScripts
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: RemoveConversationForPed @ 0x320620 | CConversations
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: Extinguish @ 0x32c010 | CFire
 * CALLEE: ReleaseCoverPointForPed @ 0x321930 | CCoverPoint
 * CALLEE: ClearWeapons @ 0x695604 | CPed
 * CALLEE: UpdatePedCount @ 0x31d190 | CPopulation
 * CALLEE: Terminate @ 0x32f4b0 | CAEPedSpeechAudioEntity
 * CALLEE: Terminate @ 0x326850 | CAEPedWeaponAudioEntity
 * CALLEE: Terminate @ 0x326f30 | CAEPedAudioEntity
 * CALLEE: ~CPedIntelligence @ 0x320fa0 | CPedIntelligence
 * CALLEE: operator_delete @ 0x328690 | CPedIntelligence
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: ~CAETwinLoopSoundEntity @ 0x31e210 | CAETwinLoopSoundEntity
 * CALLEE: ~CPhysical @ 0x323cc0 | CPhysical
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:503
   DWARF DIE: d4c7aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CPed(CPed * this) */

void __thiscall CPed::~CPed(CPed *this)

{
  byte bVar1;
  int iVar2;
  CPedIntelligence *this_00;
  
  bVar1 = (this->m_nPedFlags).field_0xb;
  (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable =
       (_func_int **)&PTR__CPed_00931f30;
  if ((bVar1 & 1) != 0) {
                    /* Begin: inline void SetMissionDoesntRequireScript(int32 index) */
    CStreaming::SetMissionDoesntRequireModel
              (CTheScripts::ScriptsForBrains.ScriptBrainArray[this->StreamedScriptBrainToLoad].
               StreamedScriptIndex + 0x6676);
    *(ulong *)&(this->m_nPedFlags).field_0x8 =
         *(ulong *)&(this->m_nPedFlags).field_0x8 & 0xfffffffffeffffff;
    CTheScripts::RemoveFromWaitingForScriptBrainArray
              ((CEntity *)this,this->StreamedScriptBrainToLoad);
    this->StreamedScriptBrainToLoad = -1;
  }
  CWorld::Remove((CEntity *)this);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
  iVar2 = (int)((long)this - (long)CPools::ms_pPedPool->m_aStorage >> 3);
  CRadar::ClearBlipForEntity
            (BLIPTYPE_CHAR,
             (uint)CPools::ms_pPedPool->m_aFlags[iVar2 * 0x39409d09] | iVar2 * 0x409d0900);
  CConversations::RemoveConversationForPed(this);
  if (this->m_pMyVehicle != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this->m_pMyVehicle,(CEntity **)&this->m_pMyVehicle);
  }
  this->m_pMyVehicle = (CVehicle *)0x0;
  if (this->m_pFire != (CFire *)0x0) {
    CFire::Extinguish(this->m_pFire);
  }
                    /* Begin: inline void ReleaseCoverPoint(CPed * this) */
  if (this->m_pCoverPoint != (CCoverPoint *)0x0) {
    CCoverPoint::ReleaseCoverPointForPed(this->m_pCoverPoint,this);
    this->m_pCoverPoint = (CCoverPoint *)0x0;
  }
  ClearWeapons(this);
  if (((this->m_nPedFlags).field_0x6 & 1) != 0) {
    CPopulation::NumMiamiViceCops = CPopulation::NumMiamiViceCops + -1;
  }
  CPopulation::UpdatePedCount(this,'\x01');
  CAEPedSpeechAudioEntity::Terminate(&this->m_PedSpeechAudioEntity);
  CAEPedWeaponAudioEntity::Terminate(&this->m_PedWeaponAudioEntity);
  CAEPedAudioEntity::Terminate(&this->m_PedAudioEntity);
  this_00 = this->m_pPedIntelligence;
  if (this_00 != (CPedIntelligence *)0x0) {
    CPedIntelligence::~CPedIntelligence(this_00);
    CPedIntelligence::operator_delete(this_00);
  }
  if (this->m_pEntLookEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pEntLookEntity,&this->m_pEntLookEntity);
  }
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.super_CAEAudioEntity.
  _vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_PedWeaponAudioEntity).super_CAEWeaponAudioEntity.
                       super_CAEAudioEntity.ScratchSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_PedSpeechAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_PedSpeechAudioEntity).super_CAEAudioEntity.ScratchSound);
                    /* Begin: inline void ~CAEPedAudioEntity(CAEPedAudioEntity * this) */
  (this->m_PedAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f638;
  CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity
            (&(this->m_PedAudioEntity).m_ShirtFlapTwinLoopSound);
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
  (this->m_PedAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f590;
  CAESound::~CAESound(&(this->m_PedAudioEntity).super_CAEAudioEntity.ScratchSound);
  CPhysical::~CPhysical(&this->super_CPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x695430` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x695430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x695440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x1000035e, 8)` | Store value to memory address |
| 4 | `0x695440` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x695440` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x695440` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x931f30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x695440` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x695440` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x695440` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x695440` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x695440` | **CAST** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 12 | `0x695444` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x695444` | **CBRANCH** | `` | `(ram, 0x69548c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x695444` | **INT_AND** | `(unique, 0x100000ed, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x695448` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x695448` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x695448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x97c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x69545c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 19 | `0x69545c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xaf613c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x69545c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x69545c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69545c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x695464` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (const, 0x6676, 4)` | Integer addition |
| 24 | `0x695464` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x695468` | **CALL** | `` | `(ram, 0x320d80, 8), (unique, 0x23d00, 4)` | Direct function call |
| 26 | `0x695468` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x695468` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x69546c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 29 | `0x69546c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69546c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x69546c` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 32 | `0x695474` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffeffffff, 8)` | Bitwise AND |
| 33 | `0x695478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (register, 0x4040, 8)` | Store value to memory address |
| 34 | `0x695478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x695478` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x695478` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x695478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x695478` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 39 | `0x69547c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x69547c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x97c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x695480` | **CALL** | `` | `(ram, 0x321a30, 8), (unique, 0x10000376, 8), (unique, 0x4a500, 2)` | Direct function call |
| 42 | `0x695480` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x695480` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x695480` | **CAST** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x695488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 46 | `0x695488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x695488` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x695488` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x97c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69548c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x69548c` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x695490` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000037e, 8)` | Direct function call |
| 52 | `0x695490` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x695490` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x695490` | **CAST** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x6954b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 56 | `0x6954b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 57 | `0x6954b4` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6954b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6954b8` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000386, 8), (unique, 0x1000038e, 8)` | Integer subtraction |
| 60 | `0x6954b8` | **CAST** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x6954b8` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 62 | `0x6954bc` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 63 | `0x6954c0` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100000cd, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 64 | `0x6954c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6954c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6954c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x6954c4` | **SUBPIECE** | `(unique, 0x100000cd, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x6954c8` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100000dd, 4)` | Bitwise OR |
| 69 | `0x6954c8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6954c8` | **INT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000cd, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 71 | `0x6954cc` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4)` | Direct function call |
| 72 | `0x6954cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6954cc` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6954d4` | **CALL** | `` | `(ram, 0x320620, 8), (register, 0x4000, 8)` | Direct function call |
| 75 | `0x6954d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6954d4` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6954d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6954d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6954dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x6954dc` | **CBRANCH** | `` | `(ram, 0x6954e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6954e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6954e4` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000396, 8), (unique, 0x1000039e, 8)` | Direct function call |
| 83 | `0x6954e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6954e4` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6954e4` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x6954e4` | **CAST** | `(unique, 0x1000039e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 87 | `0x6954e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x6954e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6954e8` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6954e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6954ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x6954ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6954ec` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6954ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6954f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x6954f0` | **CBRANCH** | `` | `(ram, 0x6954f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6954f4` | **CALL** | `` | `(ram, 0x32c010, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x6954f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6954f4` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6954f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6954f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6954f8` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6954f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6954fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x6954fc` | **CBRANCH** | `` | `(ram, 0x69550c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x695504` | **CALL** | `` | `(ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x695504` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x695504` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x695508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x695508` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x695508` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x695508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x69550c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x69550c` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x695510` | **CALL** | `` | `(ram, 0x695604, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x695510` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x695510` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x695514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x695514` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x695514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ce, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x695518` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ee, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x695518` | **CBRANCH** | `` | `(ram, 0x695530, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x695518` | **INT_AND** | `(unique, 0x100000ee, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x695528` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd90ae0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 125 | `0x695530` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x695538` | **CALL** | `` | `(ram, 0x31d190, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 127 | `0x695538` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x695538` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x69553c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x695540` | **CALL** | `` | `(ram, 0x32f4b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 131 | `0x695540` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x695540` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x695544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x695548` | **CALL** | `` | `(ram, 0x326850, 8), (unique, 0x23700, 8)` | Direct function call |
| 135 | `0x695548` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x695548` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69554c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x695550` | **CALL** | `` | `(ram, 0x326f30, 8), (unique, 0x23700, 8)` | Direct function call |
| 139 | `0x695550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x695550` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x695554` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x695554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x695558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x695558` | **CBRANCH** | `` | `(ram, 0x69556c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x695560` | **CALL** | `` | `(ram, 0x320fa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 146 | `0x695560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x695560` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x695568` | **CALL** | `` | `(ram, 0x328690, 8), (register, 0x40a0, 8)` | Direct function call |
| 149 | `0x695568` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x695568` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x69556c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x69556c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x69556c` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x69556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x695570` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 156 | `0x695570` | **CBRANCH** | `` | `(ram, 0x69557c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x695574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x695578` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x695578` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x695578` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x69557c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x69557c` | **MULTIEQUAL** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x695584` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x695584` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x695584` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x695584` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000326, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x69558c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x100003a6, 8)` | Store value to memory address |
| 168 | `0x69558c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x69558c` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x69558c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x69558c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x69558c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x69558c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x69558c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x69558c` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 176 | `0x695590` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x695590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x695590` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x695594` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x695594` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x695594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x695598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x100003ae, 8)` | Store value to memory address |
| 183 | `0x695598` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x695598` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x695598` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x695598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x695598` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x695598` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x695598` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 190 | `0x69559c` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 191 | `0x69559c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x69559c` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6955a8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6955a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000024e, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6955b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100003b6, 8)` | Store value to memory address |
| 196 | `0x6955b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6955b0` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6955b0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0x92f638, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6955b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6955b0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6955b0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6955b0` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 203 | `0x6955b4` | **CALL** | `` | `(ram, 0x31e210, 8), (unique, 0x23700, 8)` | Direct function call |
| 204 | `0x6955b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6955b4` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6955b8` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6955b8` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6955b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000306, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6955bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x100003be, 8)` | Store value to memory address |
| 210 | `0x6955bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6955bc` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6955bc` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6955bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6955bc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6955bc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6955bc` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 217 | `0x6955c0` | **CALL** | `` | `(ram, 0x326db0, 8), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x6955c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6955c0` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6955d0` | **CALL** | `` | `(ram, 0x323cc0, 8), (unique, 0x100003c6, 8)` | Direct function call |
| 221 | `0x6955d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x6955d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6955d0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 224 | `0x6955d0` | **INDIRECT** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6955d0` | **COPY** | `(ram, 0xd90ae0, 4)` | `(ram, 0xd90ae0, 4)` | Direct copy/assignment of a value |
| 226 | `0x6955d0` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 22 | 682 | 660 |
| iVar2 | (unique, 0x100000cd, 4) | ? | — | 112 | 676 | 564 |
| this_00 | (register, 0x40a0, 8) | ? | — | 226 | 234 | 8 |
| this | (register, 0x4000, 8) | ? | — | 140 | 965 | 825 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 45

## Decompiler AST

Nodes: 470 | Edges: 469

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69541c | — |
| block_1 | BlockNode | B1 | 0x695448 | — |
| block_2 | BlockNode | B2 | 0x69548c | — |
| block_3 | BlockNode | B3 | 0x6954e0 | — |
| block_4 | BlockNode | B4 | 0x6954e8 | — |
| block_5 | BlockNode | B5 | 0x6954f4 | — |
| block_6 | BlockNode | B6 | 0x6954f8 | — |
| block_7 | BlockNode | B7 | 0x695500 | — |
| block_8 | BlockNode | B8 | 0x69550c | — |
| block_9 | BlockNode | B9 | 0x69551c | — |
| block_10 | BlockNode | B10 | 0x695530 | — |
| block_11 | BlockNode | B11 | 0x69555c | — |
| block_12 | BlockNode | B12 | 0x69556c | — |
| block_13 | BlockNode | B13 | 0x695574 | — |
| block_14 | BlockNode | B14 | 0x69557c | — |
| stmt_0 | StmtNode | load | 0x695430 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x695430 | 1 |
| expr_3 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x695430 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0xb, 8) | — | — |
| stmt_6 | StmtNode | store | 0x695440 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x1000035e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x695440 | 4 |
| expr_9 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x29, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x695440 | 5 |
| expr_11 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x695440 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x931f30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x695440 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x695440 | 8 |
| expr_17 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x695440 | 9 |
| expr_19 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x695440 | 10 |
| expr_21 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x695440 | 11 |
| expr_23 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x695444 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ed, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x695444 | 13 |
| expr_27 | ExprNode | None (ram, 0x69548c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x695444 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x695448 | 15 |
| expr_31 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x695448 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x695448 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x97c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x69545c | 18 |
| expr_37 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69545c | 19 |
| expr_39 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xaf613c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x69545c | 20 |
| expr_41 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69545c | 21 |
| expr_43 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69545c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x695464 | 23 |
| expr_47 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (const, 0x6676, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x695464 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4c700, 2) | — | — |
| stmt_50 | StmtNode | call | 0x695468 | 25 |
| expr_51 | ExprNode | None (ram, 0x320d80, 8), (unique, 0x23d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x695468 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x695468 | 27 |
| expr_55 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | load | 0x69546c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69546c | 29 |
| expr_59 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69546c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69546c | 31 |
| expr_63 | ExprNode | (unique, 0x10000366, 8) (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x695474 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffeffffff, 8) | — | — |
| stmt_66 | StmtNode | store | 0x695478 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036e, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x695478 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x695478 | 35 |
| expr_71 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x695478 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x695478 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016e, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x695478 | 38 |
| expr_77 | ExprNode | (unique, 0x1000036e, 8) (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | load | 0x69547c | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69547c | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x97c, 8) | — | — |
| stmt_82 | StmtNode | call | 0x695480 | 41 |
| expr_83 | ExprNode | None (ram, 0x321a30, 8), (unique, 0x10000376, 8), (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x695480 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x695480 | 43 |
| expr_87 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x51, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x695480 | 44 |
| expr_89 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | store | 0x695488 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x695488 | 46 |
| expr_93 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x695488 | 47 |
| expr_95 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x695488 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x97c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69548c | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69548c | 50 |
| expr_101 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x695490 | 51 |
| expr_103 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000037e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x695490 | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x695490 | 53 |
| expr_107 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x5a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x695490 | 54 |
| expr_109 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6954b4 | 55 |
| expr_111 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6954b4 | 56 |
| expr_113 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6954b4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000018e, 8) (ram, 0xcc3bb8, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6954b4 | 58 |
| expr_117 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6954b8 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6954b8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6954b8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x48400, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6954bc | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6954c0 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x100000cd, 4), (const, 0x39409d09, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6954c4 | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6954c4 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6954c4 | 66 |
| expr_133 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6954c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000cd, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6954c8 | 68 |
| expr_137 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x100000dd, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6954c8 | 69 |
| expr_139 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6954c8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000dd, 4) (unique, 0x100000cd, 4), (const, 0x409d0900, 4) | — | — |
| stmt_142 | StmtNode | call | 0x6954cc | 71 |
| expr_143 | ExprNode | None (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6954cc | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6954cc | 73 |
| expr_147 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | call | 0x6954d4 | 74 |
| expr_149 | ExprNode | None (ram, 0x320620, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6954d4 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x8c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6954d4 | 76 |
| expr_153 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6954d8 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6954d8 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6954dc | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x6954dc | 80 |
| expr_161 | ExprNode | None (ram, 0x6954e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6954e0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_164 | StmtNode | call | 0x6954e4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000396, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6954e4 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x99, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6954e4 | 84 |
| expr_169 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x99, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6954e4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6954e4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6954e8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6954e8 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6954e8 | 89 |
| expr_179 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6954e8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6954ec | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6954ec | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6954ec | 93 |
| expr_187 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x9e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6954ec | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6954f0 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x6954f0 | 96 |
| expr_193 | ExprNode | None (ram, 0x6954f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | call | 0x6954f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32c010, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6954f4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6954f4 | 99 |
| expr_199 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xa2, 4) | — | — |
| stmt_200 | StmtNode | load | 0x6954f8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6954f8 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6954f8 | 102 |
| expr_205 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6954f8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6954fc | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x6954fc | 105 |
| expr_211 | ExprNode | None (ram, 0x69550c, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x695504 | 106 |
| expr_213 | ExprNode | None (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x695504 | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x695504 | 108 |
| expr_217 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xa9, 4) | — | — |
| stmt_218 | StmtNode | store | 0x695508 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x695508 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x695508 | 111 |
| expr_223 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x695508 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69550c | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69550c | 114 |
| expr_229 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | — | — |
| stmt_230 | StmtNode | call | 0x695510 | 115 |
| expr_231 | ExprNode | None (ram, 0x695604, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x695510 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x695510 | 117 |
| expr_235 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xaf, 4) | — | — |
| stmt_236 | StmtNode | load | 0x695514 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x695514 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x695514 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ce, 8), (const, 0x6, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x695518 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ee, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x695518 | 122 |
| expr_245 | ExprNode | None (ram, 0x695530, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x695518 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x695528 | 124 |
| expr_249 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd90ae0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x695530 | 125 |
| expr_251 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_252 | StmtNode | call | 0x695538 | 126 |
| expr_253 | ExprNode | None (ram, 0x31d190, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x695538 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x695538 | 128 |
| expr_257 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xc5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x69553c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_260 | StmtNode | call | 0x695540 | 130 |
| expr_261 | ExprNode | None (ram, 0x32f4b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x695540 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xce, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x695540 | 132 |
| expr_265 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xce, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x695544 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_268 | StmtNode | call | 0x695548 | 134 |
| expr_269 | ExprNode | None (ram, 0x326850, 8), (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x695548 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xd7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x695548 | 136 |
| expr_273 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xd7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69554c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_276 | StmtNode | call | 0x695550 | 138 |
| expr_277 | ExprNode | None (ram, 0x326f30, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x695550 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x695550 | 140 |
| expr_281 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xe0, 4) | — | — |
| stmt_282 | StmtNode | load | 0x695554 | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x695554 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x695558 | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x695558 | 144 |
| expr_289 | ExprNode | None (ram, 0x69556c, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x695560 | 145 |
| expr_291 | ExprNode | None (ram, 0x320fa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x695560 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xe7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x695560 | 147 |
| expr_295 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xe7, 4) | — | — |
| stmt_296 | StmtNode | call | 0x695568 | 148 |
| expr_297 | ExprNode | None (ram, 0x328690, 8), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x695568 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xea, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x695568 | 150 |
| expr_301 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xea, 4) | — | — |
| stmt_302 | StmtNode | load | 0x69556c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x69556c | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x69556c | 153 |
| expr_307 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69556c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x695570 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x695570 | 156 |
| expr_313 | ExprNode | None (ram, 0x69557c, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x695574 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_316 | StmtNode | call | 0x695578 | 158 |
| expr_317 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x695578 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xf7, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x695578 | 160 |
| expr_321 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0xf7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x69557c | 161 |
| expr_323 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x69557c | 162 |
| expr_325 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x695584 | 163 |
| expr_327 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x695584 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x695584 | 165 |
| expr_331 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x695584 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000326, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | store | 0x69558c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x100003a6, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x69558c | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x69558c | 169 |
| expr_339 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x10a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x69558c | 170 |
| expr_341 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x69558c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x470, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x69558c | 172 |
| expr_345 | ExprNode | (unique, 0x10000226, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x69558c | 173 |
| expr_347 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x69558c | 174 |
| expr_349 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x69558c | 175 |
| expr_351 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_352 | StmtNode | call | 0x695590 | 176 |
| expr_353 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x695590 | 177 |
| expr_355 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x10c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x695590 | 178 |
| expr_357 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x10c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x695594 | 179 |
| expr_359 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x695594 | 180 |
| expr_361 | ExprNode | (unique, 0x100002de, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x695594 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002de, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | store | 0x695598 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x100003ae, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x695598 | 183 |
| expr_367 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x115, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x695598 | 184 |
| expr_369 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x115, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x695598 | 185 |
| expr_371 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x695598 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x695598 | 187 |
| expr_375 | ExprNode | (unique, 0x10000246, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x695598 | 188 |
| expr_377 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x695598 | 189 |
| expr_379 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x10000106, 8) | — | — |
| stmt_380 | StmtNode | call | 0x69559c | 190 |
| expr_381 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x69559c | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x117, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x69559c | 192 |
| expr_385 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x117, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6955a8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6955a8 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000024e, 8), (const, 0xd0, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6955b0 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100003b6, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6955b0 | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6955b0 | 197 |
| expr_395 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x12a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6955b0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0x92f638, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6955b0 | 199 |
| expr_399 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6955b0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000266, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6955b0 | 201 |
| expr_403 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6955b0 | 202 |
| expr_405 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000116, 8) | — | — |
| stmt_406 | StmtNode | call | 0x6955b4 | 203 |
| expr_407 | ExprNode | None (ram, 0x31e210, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6955b4 | 204 |
| expr_409 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6955b4 | 205 |
| expr_411 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x12c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6955b8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6955b8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6955b8 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000306, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | store | 0x6955bc | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x100003be, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6955bc | 210 |
| expr_421 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x135, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6955bc | 211 |
| expr_423 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x135, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6955bc | 212 |
| expr_425 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6955bc | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x198, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6955bc | 214 |
| expr_429 | ExprNode | (unique, 0x10000286, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6955bc | 215 |
| expr_431 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6955bc | 216 |
| expr_433 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_434 | StmtNode | call | 0x6955c0 | 217 |
| expr_435 | ExprNode | None (ram, 0x326db0, 8), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6955c0 | 218 |
| expr_437 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x137, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6955c0 | 219 |
| expr_439 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x137, 4) | — | — |
| stmt_440 | StmtNode | call | 0x6955d0 | 220 |
| expr_441 | ExprNode | None (ram, 0x323cc0, 8), (unique, 0x100003c6, 8) | — | — |
| stmt_442 | StmtNode | return | 0x6955d0 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6955d0 | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x146, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6955d0 | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6955d0 | 224 |
| expr_449 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4), (const, 0x146, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6955d0 | 225 |
| expr_451 | ExprNode | (ram, 0xd90ae0, 4) (ram, 0xd90ae0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6955d0 | 226 |
| expr_453 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x695430 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x695430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0xb, 8) | inferred |
| 3 | 0x695440 | *((unique, 0x1000034e, 8)) = (unique, 0x1000035e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (unique, 0x1000035e, 8) | exact |
| 4 | 0x695440 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x29, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x29, 4) | inferred |
| 5 | 0x695440 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x29, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x29, 4) | inferred |
| 6 | 0x695440 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x931f30, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x931f30, 8) | inferred |
| 7 | 0x695440 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x695440 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 9 | 0x695440 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 10 | 0x695440 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x695440 | (unique, 0x1000035e, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000011e, 8) | inferred |
| 12 | 0x695444 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ed, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ed, 1), (const, 0x0, 1) | inferred |
| 13 | 0x695444 | if ((unique, 0x30c00, 1)) goto (ram, 0x69548c, 1) |  | (ram, 0x69548c, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x695444 | (unique, 0x100000ed, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ed, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x695448 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x695448 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 17 | 0x695448 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x97c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x97c, 8) | inferred |
| 18 | 0x69545c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 19 | 0x69545c | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xaf613c, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xaf613c, 8) | inferred |
| 20 | 0x69545c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 21 | 0x69545c | (unique, 0x1000029e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69545c | (unique, 0xe300, 8) = ptradd((unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014e, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 23 | 0x695464 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (const, 0x6676, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (const, 0x6676, 4) | exact |
| 24 | 0x695464 | (register, 0x4040, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4040, 4) | (unique, 0x4c700, 2) | inferred |
| 25 | 0x695468 | (ram, 0x320d80, 8)((unique, 0x23d00, 4)) |  | (ram, 0x320d80, 8), (unique, 0x23d00, 4) | inferred |
| 26 | 0x695468 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x46, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x46, 4) | inferred |
| 27 | 0x695468 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x46, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x46, 4) | inferred |
| 28 | 0x69546c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 29 | 0x69546c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 30 | 0x69546c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 31 | 0x69546c | (unique, 0x10000366, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000366, 8) | (unique, 0xc200, 8) | inferred |
| 32 | 0x695474 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffeffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffeffffff, 8) | inferred |
| 33 | 0x695478 | *((unique, 0x1000036e, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (register, 0x4040, 8) | exact |
| 34 | 0x695478 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x4c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x4c, 4) | inferred |
| 35 | 0x695478 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x4c, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x4c, 4) | inferred |
| 36 | 0x695478 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 37 | 0x695478 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 38 | 0x695478 | (unique, 0x1000036e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000036e, 8) | (unique, 0xc200, 8) | inferred |
| 39 | 0x69547c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x69547c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x97c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x97c, 8) | inferred |
| 41 | 0x695480 | (ram, 0x321a30, 8)((unique, 0x10000376, 8), (unique, 0x4a500, 2)) |  | (ram, 0x321a30, 8), (unique, 0x10000376, 8), (unique, 0x4a500, 2) | inferred |
| 42 | 0x695480 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x51, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x51, 4) | inferred |
| 43 | 0x695480 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x51, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x51, 4) | inferred |
| 44 | 0x695480 | (unique, 0x10000376, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x695488 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 46 | 0x695488 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x57, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x57, 4) | inferred |
| 47 | 0x695488 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x57, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x57, 4) | inferred |
| 48 | 0x695488 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x97c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x97c, 8) | inferred |
| 49 | 0x69548c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 50 | 0x69548c | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | inferred |
| 51 | 0x695490 | (ram, 0x32e6a0, 8)((unique, 0x1000037e, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000037e, 8) | inferred |
| 52 | 0x695490 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5a, 4) | inferred |
| 53 | 0x695490 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x5a, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x5a, 4) | inferred |
| 54 | 0x695490 | (unique, 0x1000037e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x6954b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 56 | 0x6954b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 57 | 0x6954b4 | (unique, 0x1000018e, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6954b4 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6954b8 | (register, 0x4048, 8) = (unique, 0x10000386, 8) - (unique, 0x1000038e, 8) | (register, 0x4048, 8) | (unique, 0x10000386, 8), (unique, 0x1000038e, 8) | exact |
| 60 | 0x6954b8 | (unique, 0x10000386, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x6954b8 | (unique, 0x1000038e, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000038e, 8) | (unique, 0x48400, 8) | inferred |
| 62 | 0x6954bc | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 63 | 0x6954c0 | (register, 0x4048, 4) = int_mult((unique, 0x100000cd, 4), (const, 0x39409d09, 4)) | (register, 0x4048, 4) | (unique, 0x100000cd, 4), (const, 0x39409d09, 4) | inferred |
| 64 | 0x6954c4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 65 | 0x6954c4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 66 | 0x6954c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x6954c4 | (unique, 0x100000cd, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100000cd, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6954c8 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x100000dd, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x100000dd, 4) | inferred |
| 69 | 0x6954c8 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 70 | 0x6954c8 | (unique, 0x100000dd, 4) = int_mult((unique, 0x100000cd, 4), (const, 0x409d0900, 4)) | (unique, 0x100000dd, 4) | (unique, 0x100000cd, 4), (const, 0x409d0900, 4) | inferred |
| 71 | 0x6954cc | (ram, 0x326990, 8)((const, 0x2, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x2, 4), (unique, 0x28400, 4) | inferred |
| 72 | 0x6954cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x89, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x89, 4) | inferred |
| 73 | 0x6954cc | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x89, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x89, 4) | inferred |
| 74 | 0x6954d4 | (ram, 0x320620, 8)((register, 0x4000, 8)) |  | (ram, 0x320620, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x6954d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x8c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x8c, 4) | inferred |
| 76 | 0x6954d4 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x8c, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x8c, 4) | inferred |
| 77 | 0x6954d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6954d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 79 | 0x6954dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6954dc | if ((unique, 0x31600, 1)) goto (ram, 0x6954e8, 1) |  | (ram, 0x6954e8, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x6954e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 82 | 0x6954e4 | (ram, 0x32e120, 8)((unique, 0x10000396, 8), (unique, 0x1000039e, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000396, 8), (unique, 0x1000039e, 8) | inferred |
| 83 | 0x6954e4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x99, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x99, 4) | inferred |
| 84 | 0x6954e4 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x99, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x99, 4) | inferred |
| 85 | 0x6954e4 | (unique, 0x10000396, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x6954e4 | (unique, 0x1000039e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039e, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x6954e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x6954e8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 89 | 0x6954e8 | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | inferred |
| 90 | 0x6954e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 91 | 0x6954ec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 92 | 0x6954ec | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9e, 4) | inferred |
| 93 | 0x6954ec | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x9e, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x9e, 4) | inferred |
| 94 | 0x6954ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 95 | 0x6954f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6954f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6954f8, 1) |  | (ram, 0x6954f8, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x6954f4 | (ram, 0x32c010, 8)((register, 0x4000, 8)) |  | (ram, 0x32c010, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x6954f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2, 4) | inferred |
| 99 | 0x6954f4 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xa2, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xa2, 4) | inferred |
| 100 | 0x6954f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6954f8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 102 | 0x6954f8 | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | inferred |
| 103 | 0x6954f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 104 | 0x6954fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6954fc | if ((unique, 0x31600, 1)) goto (ram, 0x69550c, 1) |  | (ram, 0x69550c, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x695504 | (ram, 0x321930, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x695504 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa9, 4) | inferred |
| 108 | 0x695504 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xa9, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xa9, 4) | inferred |
| 109 | 0x695508 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 110 | 0x695508 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xac, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xac, 4) | inferred |
| 111 | 0x695508 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xac, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xac, 4) | inferred |
| 112 | 0x695508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 113 | 0x69550c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 114 | 0x69550c | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | inferred |
| 115 | 0x695510 | (ram, 0x695604, 8)((register, 0x4000, 8)) |  | (ram, 0x695604, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x695510 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xaf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xaf, 4) | inferred |
| 117 | 0x695510 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xaf, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xaf, 4) | inferred |
| 118 | 0x695514 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x695514 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 120 | 0x695514 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ce, 8), (const, 0x6, 8) | inferred |
| 121 | 0x695518 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ee, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ee, 1), (const, 0x0, 1) | inferred |
| 122 | 0x695518 | if ((unique, 0x30c00, 1)) goto (ram, 0x695530, 1) |  | (ram, 0x695530, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x695518 | (unique, 0x100000ee, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ee, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 124 | 0x695528 | (unique, 0x78c00, 4) = (ram, 0xd90ae0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd90ae0, 4), (const, 0xffffffff, 4) | exact |
| 125 | 0x695530 | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (unique, 0x78c00, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (unique, 0x78c00, 4) | inferred |
| 126 | 0x695538 | (ram, 0x31d190, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x31d190, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 127 | 0x695538 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xc5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xc5, 4) | inferred |
| 128 | 0x695538 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xc5, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xc5, 4) | inferred |
| 129 | 0x69553c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 130 | 0x695540 | (ram, 0x32f4b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f4b0, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x695540 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xce, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xce, 4) | inferred |
| 132 | 0x695540 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xce, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xce, 4) | inferred |
| 133 | 0x695544 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 134 | 0x695548 | (ram, 0x326850, 8)((unique, 0x23700, 8)) |  | (ram, 0x326850, 8), (unique, 0x23700, 8) | inferred |
| 135 | 0x695548 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xd7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xd7, 4) | inferred |
| 136 | 0x695548 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xd7, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xd7, 4) | inferred |
| 137 | 0x69554c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 138 | 0x695550 | (ram, 0x326f30, 8)((unique, 0x23700, 8)) |  | (ram, 0x326f30, 8), (unique, 0x23700, 8) | inferred |
| 139 | 0x695550 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe0, 4) | inferred |
| 140 | 0x695550 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xe0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xe0, 4) | inferred |
| 141 | 0x695554 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x695554 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 143 | 0x695558 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 144 | 0x695558 | if ((unique, 0x31600, 1)) goto (ram, 0x69556c, 1) |  | (ram, 0x69556c, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x695560 | (ram, 0x320fa0, 8)((register, 0x40a0, 8)) |  | (ram, 0x320fa0, 8), (register, 0x40a0, 8) | inferred |
| 146 | 0x695560 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xe7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xe7, 4) | inferred |
| 147 | 0x695560 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xe7, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xe7, 4) | inferred |
| 148 | 0x695568 | (ram, 0x328690, 8)((register, 0x40a0, 8)) |  | (ram, 0x328690, 8), (register, 0x40a0, 8) | inferred |
| 149 | 0x695568 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xea, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xea, 4) | inferred |
| 150 | 0x695568 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xea, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xea, 4) | inferred |
| 151 | 0x69556c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x69556c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 153 | 0x69556c | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | inferred |
| 154 | 0x69556c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 155 | 0x695570 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x695570 | if ((unique, 0x31600, 1)) goto (ram, 0x69557c, 1) |  | (ram, 0x69557c, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x695574 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 158 | 0x695578 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x695578 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xf7, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xf7, 4) | inferred |
| 160 | 0x695578 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0xf7, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0xf7, 4) | inferred |
| 161 | 0x69557c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 162 | 0x69557c | (ram, 0xd90ae0, 4) = phi((ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (ram, 0xd90ae0, 4) | inferred |
| 163 | 0x695584 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 164 | 0x695584 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 165 | 0x695584 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 166 | 0x695584 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000326, 8), (const, 0x10, 8) | inferred |
| 167 | 0x69558c | *((unique, 0x10000336, 8)) = (unique, 0x100003a6, 8) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x100003a6, 8) | exact |
| 168 | 0x69558c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10a, 4) | inferred |
| 169 | 0x69558c | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x10a, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x10a, 4) | inferred |
| 170 | 0x69558c | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 171 | 0x69558c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x470, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x470, 8) | inferred |
| 172 | 0x69558c | (unique, 0x10000226, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 173 | 0x69558c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 174 | 0x69558c | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 175 | 0x69558c | (unique, 0x100003a6, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100000fe, 8) | inferred |
| 176 | 0x695590 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x695590 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x10c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x10c, 4) | inferred |
| 178 | 0x695590 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x10c, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x10c, 4) | inferred |
| 179 | 0x695594 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 180 | 0x695594 | (unique, 0x100002de, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 181 | 0x695594 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002de, 8), (const, 0x10, 8) | inferred |
| 182 | 0x695598 | *((unique, 0x100002ee, 8)) = (unique, 0x100003ae, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (unique, 0x100003ae, 8) | exact |
| 183 | 0x695598 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x115, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x115, 4) | inferred |
| 184 | 0x695598 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x115, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x115, 4) | inferred |
| 185 | 0x695598 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 186 | 0x695598 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 187 | 0x695598 | (unique, 0x10000246, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 188 | 0x695598 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 189 | 0x695598 | (unique, 0x100003ae, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x100003ae, 8) | (unique, 0x10000106, 8) | inferred |
| 190 | 0x69559c | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x69559c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x117, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x117, 4) | inferred |
| 192 | 0x69559c | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x117, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x117, 4) | inferred |
| 193 | 0x6955a8 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 194 | 0x6955a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024e, 8), (const, 0xd0, 8) | inferred |
| 195 | 0x6955b0 | *((unique, 0x100002fe, 8)) = (unique, 0x100003b6, 8) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x100003b6, 8) | exact |
| 196 | 0x6955b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12a, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12a, 4) | inferred |
| 197 | 0x6955b0 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x12a, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x12a, 4) | inferred |
| 198 | 0x6955b0 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0x92f638, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0x92f638, 8) | inferred |
| 199 | 0x6955b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 200 | 0x6955b0 | (unique, 0x10000266, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6955b0 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6955b0 | (unique, 0x100003b6, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x100003b6, 8) | (unique, 0x10000116, 8) | inferred |
| 203 | 0x6955b4 | (ram, 0x31e210, 8)((unique, 0x23700, 8)) |  | (ram, 0x31e210, 8), (unique, 0x23700, 8) | inferred |
| 204 | 0x6955b4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x12c, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x12c, 4) | inferred |
| 205 | 0x6955b4 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x12c, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x12c, 4) | inferred |
| 206 | 0x6955b8 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 207 | 0x6955b8 | (unique, 0x10000306, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6955b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000306, 8), (const, 0x10, 8) | inferred |
| 209 | 0x6955bc | *((unique, 0x10000316, 8)) = (unique, 0x100003be, 8) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x100003be, 8) | exact |
| 210 | 0x6955bc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x135, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x135, 4) | inferred |
| 211 | 0x6955bc | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x135, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x135, 4) | inferred |
| 212 | 0x6955bc | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 213 | 0x6955bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x198, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x198, 8) | inferred |
| 214 | 0x6955bc | (unique, 0x10000286, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6955bc | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6955bc | (unique, 0x100003be, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000010e, 8) | inferred |
| 217 | 0x6955c0 | (ram, 0x326db0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326db0, 8), (unique, 0x23700, 8) | inferred |
| 218 | 0x6955c0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x137, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x137, 4) | inferred |
| 219 | 0x6955c0 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x137, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x137, 4) | inferred |
| 220 | 0x6955d0 | (ram, 0x323cc0, 8)((unique, 0x100003c6, 8)) |  | (ram, 0x323cc0, 8), (unique, 0x100003c6, 8) | inferred |
| 221 | 0x6955d0 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x6955d0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x146, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x146, 4) | inferred |
| 223 | 0x6955d0 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 224 | 0x6955d0 | (ram, 0xd90ae0, 4) = indirect((ram, 0xd90ae0, 4), (const, 0x146, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4), (const, 0x146, 4) | inferred |
| 225 | 0x6955d0 | (ram, 0xd90ae0, 4) = copy((ram, 0xd90ae0, 4)) | (ram, 0xd90ae0, 4) | (ram, 0xd90ae0, 4) | inferred |
| 226 | 0x6955d0 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x69541c\n0x695444"]
    BB1["Block 1\n0x695448\n0x695488"]
    BB2["Block 2\n0x69548c\n0x6954dc"]
    BB3["Block 3\n0x6954e0\n0x6954e4"]
    BB4["Block 4\n0x6954e8\n0x6954f0"]
    BB5["Block 5\n0x6954f4\n0x6954f4"]
    BB6["Block 6\n0x6954f8\n0x6954fc"]
    BB7["Block 7\n0x695500\n0x695508"]
    BB8["Block 8\n0x69550c\n0x695518"]
    BB9["Block 9\n0x69551c\n0x69552c"]
    BB10["Block 10\n0x695530\n0x695558"]
    BB11["Block 11\n0x69555c\n0x695568"]
    BB12["Block 12\n0x69556c\n0x695570"]
    BB13["Block 13\n0x695574\n0x695578"]
    BB14["Block 14\n0x69557c\n0x6955d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69541c | 0x695444 | 0 | 2 |
| 1 | 0x695448 | 0x695488 | 1 | 1 |
| 2 | 0x69548c | 0x6954dc | 2 | 2 |
| 3 | 0x6954e0 | 0x6954e4 | 1 | 1 |
| 4 | 0x6954e8 | 0x6954f0 | 2 | 2 |
| 5 | 0x6954f4 | 0x6954f4 | 1 | 1 |
| 6 | 0x6954f8 | 0x6954fc | 2 | 2 |
| 7 | 0x695500 | 0x695508 | 1 | 1 |
| 8 | 0x69550c | 0x695518 | 2 | 2 |
| 9 | 0x69551c | 0x69552c | 1 | 1 |
| 10 | 0x695530 | 0x695558 | 2 | 2 |
| 11 | 0x69555c | 0x695568 | 1 | 1 |
| 12 | 0x69556c | 0x695570 | 2 | 2 |
| 13 | 0x695574 | 0x695578 | 1 | 1 |
| 14 | 0x69557c | 0x6955d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x69541c\n0x695447"]
    BB1["Block 1\n0x695448\n0x69548b"]
    BB2["Block 2\n0x69548c\n0x6954df"]
    BB3["Block 3\n0x6954e0\n0x6954e7"]
    BB4["Block 4\n0x6954e8\n0x6954f3"]
    BB5["Block 5\n0x6954f4\n0x6954f7"]
    BB6["Block 6\n0x6954f8\n0x6954ff"]
    BB7["Block 7\n0x695500\n0x69550b"]
    BB8["Block 8\n0x69550c\n0x69551b"]
    BB9["Block 9\n0x69551c\n0x69552f"]
    BB10["Block 10\n0x695530\n0x69555b"]
    BB11["Block 11\n0x69555c\n0x69556b"]
    BB12["Block 12\n0x69556c\n0x695573"]
    BB13["Block 13\n0x695574\n0x69557b"]
    BB14["Block 14\n0x69557c\n0x6955d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69541c | 0x695447 | 11 |
| 1 | 0x695448 | 0x69548b | 17 |
| 2 | 0x69548c | 0x6954df | 21 |
| 3 | 0x6954e0 | 0x6954e7 | 2 |
| 4 | 0x6954e8 | 0x6954f3 | 3 |
| 5 | 0x6954f4 | 0x6954f7 | 1 |
| 6 | 0x6954f8 | 0x6954ff | 2 |
| 7 | 0x695500 | 0x69550b | 3 |
| 8 | 0x69550c | 0x69551b | 4 |
| 9 | 0x69551c | 0x69552f | 5 |
| 10 | 0x695530 | 0x69555b | 11 |
| 11 | 0x69555c | 0x69556b | 4 |
| 12 | 0x69556c | 0x695573 | 2 |
| 13 | 0x695574 | 0x69557b | 2 |
| 14 | 0x69557c | 0x6955d3 | 22 |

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
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000034e, 8) |
| call_arg | callee: (ram, 0x320d80, 8) |
| global_write | addr: (unique, 0x1000036e, 8) |
| call_arg | callee: (ram, 0x321a30, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x320620, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c010, 8) |
| call_arg | callee: (ram, 0x321930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x695604, 8) |
| call_arg | callee: (ram, 0x31d190, 8) |
| call_arg | callee: (ram, 0x32f4b0, 8) |
| call_arg | callee: (ram, 0x326850, 8) |
| call_arg | callee: (ram, 0x326f30, 8) |
| call_arg | callee: (ram, 0x320fa0, 8) |
| call_arg | callee: (ram, 0x328690, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| call_arg | callee: (ram, 0x31e210, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x323cc0, 8) |

## Call Graph

```mermaid
flowchart LR
    _CPed["~CPed"]
    _CPed_caller["~CPed"]
    _CPed_caller --> _CPed
    _CPed_caller["~CPed"]
    _CPed_caller --> _CPed
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    _CPed -->|"call"| SetMissionDoesntRequireModel_callee
    RemoveFromWaitingForScriptBrainArray_callee["RemoveFromWaitingForScriptBrainArray"]
    _CPed -->|"call"| RemoveFromWaitingForScriptBrainArray_callee
    Remove_callee["Remove"]
    _CPed -->|"call"| Remove_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    _CPed -->|"call"| ClearBlipForEntity_callee
    RemoveConversationForPed_callee["RemoveConversationForPed"]
    _CPed -->|"call"| RemoveConversationForPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPed -->|"call"| CleanUpOldReference_callee
    Extinguish_callee["Extinguish"]
    _CPed -->|"call"| Extinguish_callee
    ReleaseCoverPointForPed_callee["ReleaseCoverPointForPed"]
    _CPed -->|"call"| ReleaseCoverPointForPed_callee
    ClearWeapons_callee["ClearWeapons"]
    _CPed -->|"call"| ClearWeapons_callee
    UpdatePedCount_callee["UpdatePedCount"]
    _CPed -->|"call"| UpdatePedCount_callee
    Terminate_callee["Terminate"]
    _CPed -->|"call"| Terminate_callee
    Terminate_callee["Terminate"]
    _CPed -->|"call"| Terminate_callee
    Terminate_callee["Terminate"]
    _CPed -->|"call"| Terminate_callee
    _CPedIntelligence_callee["~CPedIntelligence"]
    _CPed -->|"call"| _CPedIntelligence_callee
    operator_delete_callee["operator_delete"]
    _CPed -->|"call"| operator_delete_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CPed -->|"call"| CleanUpOldReference_callee
    _CAESound_callee["~CAESound"]
    _CPed -->|"call"| _CAESound_callee
    _CAESound_callee["~CAESound"]
    _CPed -->|"call"| _CAESound_callee
    _CAETwinLoopSoundEntity_callee["~CAETwinLoopSoundEntity"]
    _CPed -->|"call"| _CAETwinLoopSoundEntity_callee
    _CAESound_callee["~CAESound"]
    _CPed -->|"call"| _CAESound_callee
    _CPhysical_callee["~CPhysical"]
    _CPed -->|"call"| _CPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CPed` | `CPed` | `0x6956b0` |
| `~CPed` | `CPed` | `0x31c2f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x695468` | No | Yes | SetMissionDoesntRequireModel |
| `RemoveFromWaitingForScriptBrainArray` | `CTheScripts` | `0x321a30` | `0x695480` | No | Yes | RemoveFromWaitingForScriptBrainArray |
| `Remove` | `CWorld` | `0x32e6a0` | `0x695490` | No | Yes | Remove |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x6954cc` | No | Yes | ClearBlipForEntity |
| `RemoveConversationForPed` | `CConversations` | `0x320620` | `0x6954d4` | No | Yes | RemoveConversationForPed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6954e4` | No | Yes | CleanUpOldReference |
| `Extinguish` | `CFire` | `0x32c010` | `0x6954f4` | No | Yes | Extinguish |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x321930` | `0x695504` | No | Yes | ReleaseCoverPointForPed |
| `ClearWeapons` | `CPed` | `0x695604` | `0x695510` | No | No |  |
| `UpdatePedCount` | `CPopulation` | `0x31d190` | `0x695538` | No | Yes | UpdatePedCount |
| `Terminate` | `CAEPedSpeechAudioEntity` | `0x32f4b0` | `0x695540` | No | Yes | Terminate |
| `Terminate` | `CAEPedWeaponAudioEntity` | `0x326850` | `0x695548` | No | Yes | Terminate |
| `Terminate` | `CAEPedAudioEntity` | `0x326f30` | `0x695550` | No | Yes | Terminate |
| `~CPedIntelligence` | `CPedIntelligence` | `0x320fa0` | `0x695560` | No | Yes | ~CPedIntelligence |
| `operator_delete` | `CPedIntelligence` | `0x328690` | `0x695568` | No | Yes | operator_delete |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x695578` | No | Yes | CleanUpOldReference |
| `~CAESound` | `CAESound` | `0x326db0` | `0x695590` | No | Yes | ~CAESound |
| `~CAESound` | `CAESound` | `0x326db0` | `0x69559c` | No | Yes | ~CAESound |
| `~CAETwinLoopSoundEntity` | `CAETwinLoopSoundEntity` | `0x31e210` | `0x6955b4` | No | Yes | ~CAETwinLoopSoundEntity |
| `~CAESound` | `CAESound` | `0x326db0` | `0x6955c0` | No | Yes | ~CAESound |
| `~CPhysical` | `CPhysical` | `0x323cc0` | `0x6955d0` | No | Yes | ~CPhysical |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f228` | — | — | DATA | No | Yes |
| `0x31c2fc` | CPed::~CPed | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ca98` | — | — | INDIRECTION | No | Yes |
| `0x8e1f68` | — | — | DATA | No | Yes |
| `0x6956c0` | CPed::~CPed | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x931e40` | — | — | DATA | No | Yes |
| `0x931f30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::~CPed | CPed | WRITE | Yes | Yes |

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
