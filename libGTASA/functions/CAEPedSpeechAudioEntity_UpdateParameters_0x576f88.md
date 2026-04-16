# Function: `UpdateParameters`

> **Qualified Name:** `CAEPedSpeechAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576f88` |
| **Signature** | `void UpdateParameters(CAEPedSpeechAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x576f88` .. `0x577197` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:487
DWARF DIE: 8c3235
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEPedSpeechAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x576f88
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void UpdateParameters(CAEPedSpeechAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSound @ 0x31df80 | CAESound
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: StopAll @ 0x320380 | CTaskComplexFacial
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: RwV3d * | RwV3d
 * TYPE: CAESound * | CAESound
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:487
   DWARF DIE: 8c3235
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEPedSpeechAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAEPedSpeechAudioEntity::UpdateParameters
          (CAEPedSpeechAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  RwV3d *pRVar1;
  CAEPedSpeechSlot *pCVar2;
  CTask *pCVar3;
  CTaskComplexFacial *this_00;
  CEntity *pCVar4;
  long lVar5;
  short sVar6;
  CMatrix *pCVar7;
  CMatrix CStack_70;
  
                    /* Unresolved local var: CMatrix CameraMatrix@[???]
                       Unresolved local var: CVector RelativePositionNoOrientation@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_70.m_pRwMat = (RwMatrix *)0x0;
  CStack_70.m_owner = 0;
  if (PlayTime != -1) {
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
    s_PedSpeechSlots[this->m_PedSpeechSlotID].m_InUse = 5;
    pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
    if ((*(char *)((long)&pCVar4[0xe].m_pLastRenderedLink + 5) < '\0') &&
       ((char)pCVar4[0x18].RandomSeed == '\x02')) {
      CAESound::StopSound(pSound);
    }
    else if ((this->m_bFrontEnd == '\0') && (pCVar4 != (CEntity *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar4->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar4->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar7->tx;
      }
      CAESound::SetPosition(pSound,(CVector)*pRVar1);
    }
    goto LAB_00577180;
  }
  this->m_bPlayingSpeech = '\0';
  if (this->m_PedType == 2) {
    s_bAPlayerSpeaking = '\0';
  }
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
  sVar6 = this->m_PedSpeechSlotID;
  s_PedSpeechSlots[sVar6].m_InUse = 0;
  s_PedSpeechSlots[sVar6].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
  s_PedSpeechSlots[sVar6].m_pSound = (CAESound *)0x0;
  pCVar2 = s_PedSpeechSlots + sVar6;
  pCVar2->m_SoundID = -1;
  pCVar2->m_BankID = -1;
  pCVar2->m_StartPlaybackTime = 0;
  s_PedSpeechSlots[sVar6].m_GlobalSpeechContext = -1;
  s_PedSpeechSlots[sVar6].m_PedType = -1;
  s_PedSpeechSlots[sVar6].m_ReservedForPlayerConversation = '\0';
  s_PedSpeechSlots[sVar6].m_bForceAudible = '\0';
  s_PedSpeechSlots[sVar6].m_ReservedForPedConversation = '\0';
  this->m_pSound = (CAESound *)0x0;
  this->m_SoundID = -1;
  this->m_BankID = -1;
  if (s_bPedConversationHappening == '\0') {
    if (((s_bPlayerConversationHappening != '\0') &&
        (&s_pPlayerConversationPed->m_PedSpeechAudioEntity == this)) &&
       (sVar6 = s_pConversationPedSlot1, s_pConversationPedSlot1 == this->m_PedSpeechSlotID))
    goto LAB_0057712c;
  }
  else if (((&s_pConversationPed1->m_PedSpeechAudioEntity == this) &&
           (sVar6 = this->m_PedSpeechSlotID, this->m_PedSpeechSlotID == s_pConversationPedSlot1)) ||
          ((&s_pConversationPed2->m_PedSpeechAudioEntity == this &&
           (sVar6 = this->m_PedSpeechSlotID, this->m_PedSpeechSlotID == s_pConversationPedSlot2))))
  {
LAB_0057712c:
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
    s_PedSpeechSlots[sVar6].m_InUse = 4;
  }
  pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
  this->m_PedSpeechSlotID = -1;
  this->m_bForceAudible = '\0';
  lVar5 = *(long *)&pCVar4[0xd].numLodChildren;
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
  if ((lVar5 != 0) &&
     (pCVar3 = CTaskManager::GetTaskSecondary((CTaskManager *)(lVar5 + 8),3), pCVar3 != (CTask *)0x0
     )) {
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
    this_00 = (CTaskComplexFacial *)
              CTaskManager::GetTaskSecondary
                        ((CTaskManager *)
                         (*(long *)&(this->super_CAEAudioEntity).m_pGameEntity[0xd].numLodChildren +
                         8),3);
    CTaskComplexFacial::StopAll(this_00);
  }
LAB_00577180:
  CMatrix::~CMatrix(&CStack_70);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576f88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x576fa4` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x576fa8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x576fac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 4 | `0x576fac` | **CBRANCH** | `` | `(ram, 0x577024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x576fb0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x576fb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x576fb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x576fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x5, 2)` | Store value to memory address |
| 9 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x576fc8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x576fc8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x576fc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x576fc8` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x576fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x576fcc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x576fcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x576fd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x576fd0` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x576fd0` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x576fd0` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (const, 0x5, 8)` | Integer addition |
| 27 | `0x576fd0` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 28 | `0x576fd0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 29 | `0x576fd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 30 | `0x576fd4` | **CBRANCH** | `` | `(ram, 0x576ff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x576fd8` | **LOAD** | `(unique, 0x10000324, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x576fd8` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x576fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000159, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x576fd8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000324, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x576fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 36 | `0x576fe0` | **CBRANCH** | `` | `(ram, 0x576ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x576fe8` | **CALL** | `` | `(ram, 0x31df80, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x576fe8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x576fe8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x576fe8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x576fec` | **BRANCH** | `` | `(ram, 0x577180, 1)` | Unconditional jump to target address |
| 49 | `0x576ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x576ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x576ff4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x576ff4` | **CBRANCH** | `` | `(ram, 0x577180, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x576ff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x576ff8` | **CBRANCH** | `` | `(ram, 0x577180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x576ffc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x576ffc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x576ffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x577000` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x577000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x577008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57700c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x577010` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x577010` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000036e, 8), (unique, 0x10000376, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x577010` | **COPY** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000394, 8)` | Direct copy/assignment of a value |
| 65 | `0x577010` | **COPY** | `(unique, 0x10000376, 8)` | `(unique, 0x1000039c, 8)` | Direct copy/assignment of a value |
| 66 | `0x577010` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x577010` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x577018` | **LOAD** | `(unique, 0x1000008c, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 69 | `0x57701c` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100003a4, 12)` | Direct function call |
| 70 | `0x57701c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x57701c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x57701c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x57701c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x57701c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57701c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x57701c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57701c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57701c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57701c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57701c` | **CAST** | `(unique, 0x100003a4, 12)` | `(unique, 0x1000008c, 12)` | Type cast without changing bit representation |
| 81 | `0x577020` | **BRANCH** | `` | `(ram, 0x577180, 1)` | Unconditional jump to target address |
| 82 | `0x577024` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x577024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x577028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x577028` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x577028` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x577028` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x577028` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x577028` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x577028` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x577028` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x577028` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x577028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57702c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 95 | `0x577030` | **CBRANCH** | `` | `(ram, 0x577040, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x57703c` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x577040` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x577044` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x577044` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x577044` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x577050` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x577050` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x577058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000304, 8), (const, 0x0, 2)` | Store value to memory address |
| 110 | `0x577058` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x577058` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x577058` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x577058` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x577058` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x577058` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x577058` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x577058` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x577058` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x57705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x57705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 121 | `0x57705c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x57705c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x57705c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x57705c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x57705c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x57705c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x57705c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x57705c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x57705c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x57705c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x57705c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x57705c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x57705c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57705c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x57705c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x57705c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x57705c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57705c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x57705c` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x57705c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x57705c` | **PTRADD** | `(unique, 0x10000291, 8)` | `(unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x57705c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000291, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x577060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0xffff, 2)` | Store value to memory address |
| 144 | `0x577060` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x577060` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x577060` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x577060` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x577060` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x577060` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x577060` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x577060` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x577060` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x577060` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x100000d9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x577060` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100002a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x577060` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100002a1, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x577060` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x100002a1, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x577060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 158 | `0x577060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x577064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 160 | `0x577064` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x577064` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x577064` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x577064` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x577064` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x577064` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x577064` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x577064` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x577064` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x577064` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x577064` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100002b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x577064` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x100002b1, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x577064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0xffff, 2)` | Store value to memory address |
| 173 | `0x577068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x577068` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x577068` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x577068` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x577068` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x577068` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x577068` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x577068` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x577068` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x577068` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x577068` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x577068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c1, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x57706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x57706c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x57706c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x57706c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x57706c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x57706c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x57706c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x57706c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x57706c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x57706c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x57706c` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x100000f9, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x57706c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100002d1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x57706c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x100002d1, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x57706c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 1)` | Store value to memory address |
| 199 | `0x577070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 200 | `0x577070` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x577070` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x577070` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x577070` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x577070` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x577070` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x577070` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x577070` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x577070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x577074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 210 | `0x577074` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x577074` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x577074` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x577074` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x577074` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x577074` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x577074` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x577074` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x577074` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x577074` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x577074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0xffff, 2)` | Store value to memory address |
| 221 | `0x577084` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab968, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 222 | `0x577084` | **CBRANCH** | `` | `(ram, 0x5770ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x577094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcab948, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x577098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 225 | `0x57709c` | **CBRANCH** | `` | `(ram, 0x5770b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5770a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 227 | `0x5770a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5770b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xcab958, 2)` | Integer equality comparison (==) |
| 229 | `0x5770b4` | **CBRANCH** | `` | `(ram, 0x57712c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x5770b4` | **COPY** | `(unique, 0x1000037e, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 231 | `0x5770c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcab950, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5770c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 233 | `0x5770cc` | **CBRANCH** | `` | `(ram, 0x577140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5770d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 235 | `0x5770d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5770e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xcab95a, 2)` | Integer equality comparison (==) |
| 237 | `0x5770e4` | **CBRANCH** | `` | `(ram, 0x57712c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5770e4` | **COPY** | `(unique, 0x10000380, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 239 | `0x5770f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab969, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 240 | `0x5770f8` | **CBRANCH** | `` | `(ram, 0x577140, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 241 | `0x577108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcab960, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x57710c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 243 | `0x577110` | **CBRANCH** | `` | `(ram, 0x577140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x57711c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 245 | `0x57711c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x577124` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab958, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 247 | `0x577128` | **CBRANCH** | `` | `(ram, 0x577140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x577128` | **COPY** | `(unique, 0x10000382, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 249 | `0x57712c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 250 | `0x57712c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x1000037e, 2), (unique, 0x10000380, 2), (unique, 0x10000382...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x57713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x4, 2)` | Store value to memory address |
| 252 | `0x57713c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x57713c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x57713c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x57713c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x57713c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x57713c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x57713c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x57713c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x57713c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x57713c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x57713c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x577140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x577140` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x577140` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x577140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x577148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 275 | `0x577148` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x577148` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x577148` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x577148` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x577148` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x577148` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x577148` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x577148` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x577148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x57714c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 285 | `0x57714c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x57714c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x57714c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x57714c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x57714c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x57714c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x57714c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x57714c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x57714c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x577150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 295 | `0x577150` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x577150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x577150` | **CAST** | `(unique, 0x100003b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 298 | `0x577154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x577154` | **CBRANCH** | `` | `(ram, 0x577180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x577158` | **INT_ADD** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 301 | `0x577158` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 302 | `0x577160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 303 | `0x577160` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x577160` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x577160` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x577160` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x577160` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x577160` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x577160` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x577160` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x577160` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x577160` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x577164` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 314 | `0x577164` | **CBRANCH** | `` | `(ram, 0x577180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x577168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x577168` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x577168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x577170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 319 | `0x577170` | **PTRADD** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x577170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x577170` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 322 | `0x577174` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 323 | `0x577174` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 324 | `0x577178` | **CALL** | `(unique, 0x100003d0, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 325 | `0x577178` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x577178` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x577178` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x577178` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x577178` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x577178` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x577178` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x577178` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x577178` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x577178` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x577178` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 336 | `0x57717c` | **CALL** | `` | `(ram, 0x320380, 8), (register, 0x4000, 8)` | Direct function call |
| 337 | `0x57717c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x57717c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x57717c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x57717c` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x57717c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x57717c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x57717c` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x57717c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x57717c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x57717c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x577180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x577180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x577180` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x577184` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 358 | `0x577184` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x577184` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x577184` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x577184` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x577184` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x577184` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x577184` | **INDIRECT** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x577184` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x577184` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x577184` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x577194` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 369 | `0x577194` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 370 | `0x577194` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 371 | `0x577194` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 372 | `0x577194` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 373 | `0x577194` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 374 | `0x577194` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 375 | `0x577194` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 376 | `0x577194` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 337 | 338 | 1 |
| PlayTime | (register, 0x4010, 2) | ? | — | 27 | 27 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 357 | 1220 | 863 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 45 | 1129 | 1084 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 311 | 1155 | 844 |
| lVar5 | (register, 0x4040, 8) | ? | — | 323 | 329 | 6 |
| sVar6 | (unique, 0x4c100, 2) | ? | — | 180 | 1191 | 1011 |
| sVar6 | (unique, 0x1000037e, 2) | ? | — | 862 | 1208 | 346 |
| sVar6 | (unique, 0x10000380, 2) | ? | — | 862 | 1209 | 347 |
| sVar6 | (unique, 0x10000382, 2) | ? | — | 862 | 1210 | 348 |
| sVar6 | (register, 0x4048, 2) | ? | — | 359 | 862 | 503 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 101 | 1131 | 1030 |
| this | (register, 0x4000, 8) | ? | — | 241 | 1204 | 963 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 23 | 869 | 846 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 867 | 869 | 2 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 866 | 869 | 3 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 863 | 869 | 6 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 864 | 865 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 865 | 869 | 4 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 868 | 869 | 1 |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | ? | — | 868 | 868 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 506 | 858 | 352 |
| pRVar1 | (unique, 0x1000036e, 8) | ? | — | 506 | 1206 | 700 |
| pRVar1 | (unique, 0x10000376, 8) | ? | — | 506 | 1207 | 701 |
| pSound | (register, 0x4008, 8) | ? | — | 71 | 150 | 79 |
| pCVar2 | (unique, 0x100002a1, 8) | ? | — | 1165 | 1194 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayTime | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |
| pSound | CAESound * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar6 | (register, 0x4048, 2) | 0x57712c | INT_SEXT@0x57712c |
| CStack_70 | (stack, 0xffffffffffffffd0, 8) | 0x577180 | INDIRECT@0x577184 |
| pRVar1 | (unique, 0x3b500, 8) | 0x577010 | LOAD@0x577018 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 87

## Decompiler AST

Nodes: 779 | Edges: 778

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x576f88 | — |
| block_1 | BlockNode | B1 | 0x576fb0 | — |
| block_2 | BlockNode | B2 | 0x576fd8 | — |
| block_3 | BlockNode | B3 | 0x576ff0 | — |
| block_4 | BlockNode | B4 | 0x576ff8 | — |
| block_5 | BlockNode | B5 | 0x576ffc | — |
| block_6 | BlockNode | B6 | 0x577010 | — |
| block_7 | BlockNode | B7 | 0x577010 | — |
| block_8 | BlockNode | B8 | 0x576fe4 | — |
| block_9 | BlockNode | B9 | 0x577024 | — |
| block_10 | BlockNode | B10 | 0x577034 | — |
| block_11 | BlockNode | B11 | 0x577040 | — |
| block_12 | BlockNode | B12 | 0x5770ec | — |
| block_13 | BlockNode | B13 | 0x5770fc | — |
| block_14 | BlockNode | B14 | 0x577114 | — |
| block_15 | BlockNode | B15 | 0x577088 | — |
| block_16 | BlockNode | B16 | 0x5770a0 | — |
| block_17 | BlockNode | B17 | 0x5770b8 | — |
| block_18 | BlockNode | B18 | 0x5770d0 | — |
| block_19 | BlockNode | B19 | 0x57712c | — |
| block_20 | BlockNode | B20 | 0x577140 | — |
| block_21 | BlockNode | B21 | 0x577158 | — |
| block_22 | BlockNode | B22 | 0x577168 | — |
| block_23 | BlockNode | B23 | 0x577180 | — |
| stmt_0 | StmtNode | assignment | 0x576f88 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x576fa4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x576fa8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x576fac | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x576fac | 4 |
| expr_9 | ExprNode | None (ram, 0x577024, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x576fb0 | 5 |
| expr_11 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x576fb0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x576fb0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x576fc8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x5, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x576fc8 | 9 |
| expr_19 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x576fc8 | 10 |
| expr_21 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x2b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x576fc8 | 11 |
| expr_23 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x576fc8 | 12 |
| expr_25 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x576fc8 | 13 |
| expr_27 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x576fc8 | 14 |
| expr_29 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x576fc8 | 15 |
| expr_31 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x576fc8 | 16 |
| expr_33 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x576fc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x576fc8 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x576fc8 | 19 |
| expr_39 | ExprNode | (unique, 0x100002e4, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x576fcc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x576fcc | 21 |
| expr_43 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x576fcc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x576fd0 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x576fd0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000141, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x576fd0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x576fd0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (const, 0x5, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x576fd0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000384, 8) (unique, 0x10000149, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x576fd0 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x576fd4 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x576fd4 | 30 |
| expr_61 | ExprNode | None (ram, 0x576ff0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | load | 0x576fd8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000324, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x576fd8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x60... | — | — |
| stmt_66 | StmtNode | assignment | 0x576fd8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000159, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x576fd8 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000324, 2), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x576fdc | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x576fe0 | 36 |
| expr_73 | ExprNode | None (ram, 0x576ff0, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x576fe8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31df80, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x576fe8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x576fe8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x576fe8 | 40 |
| expr_81 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x47, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x576fe8 | 41 |
| expr_83 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x47, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x576fe8 | 42 |
| expr_85 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x47, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x576fe8 | 43 |
| expr_87 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x47, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x576fe8 | 44 |
| expr_89 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x47, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x576fe8 | 45 |
| expr_91 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x47, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x576fe8 | 46 |
| expr_93 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x47, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x576fe8 | 47 |
| expr_95 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x47, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x576fec | 48 |
| expr_97 | ExprNode | None (ram, 0x577180, 1) | — | — |
| stmt_98 | StmtNode | load | 0x576ff0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x576ff0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x576ff4 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x576ff4 | 52 |
| expr_105 | ExprNode | None (ram, 0x577180, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x576ff8 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x576ff8 | 54 |
| expr_109 | ExprNode | None (ram, 0x577180, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x576ffc | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x576ffc | 56 |
| expr_113 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x576ffc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x577000 | 58 |
| expr_117 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x577000 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x577008 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57700c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x577010 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x577010 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000036e, 8), (unique, 0x10000376, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x577010 | 64 |
| expr_129 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000394, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x577010 | 65 |
| expr_131 | ExprNode | (unique, 0x10000376, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x577010 | 66 |
| expr_133 | ExprNode | (unique, 0x10000394, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x577010 | 67 |
| expr_135 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | load | 0x577018 | 68 |
| expr_137 | ExprNode | (unique, 0x1000008c, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_138 | StmtNode | call | 0x57701c | 69 |
| expr_139 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100003a4, 12) | — | — |
| stmt_140 | StmtNode | assignment | 0x57701c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57701c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x96, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57701c | 72 |
| expr_145 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x96, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57701c | 73 |
| expr_147 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x96, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57701c | 74 |
| expr_149 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x96, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57701c | 75 |
| expr_151 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x96, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57701c | 76 |
| expr_153 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x96, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57701c | 77 |
| expr_155 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x96, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57701c | 78 |
| expr_157 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57701c | 79 |
| expr_159 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x96, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57701c | 80 |
| expr_161 | ExprNode | (unique, 0x100003a4, 12) (unique, 0x1000008c, 12) | — | — |
| stmt_162 | StmtNode | branch | 0x577020 | 81 |
| expr_163 | ExprNode | None (ram, 0x577180, 1) | — | — |
| stmt_164 | StmtNode | load | 0x577024 | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x577024 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_168 | StmtNode | store | 0x577028 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x577028 | 85 |
| expr_171 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x9e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x577028 | 86 |
| expr_173 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x577028 | 87 |
| expr_175 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x9e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x577028 | 88 |
| expr_177 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x9e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x577028 | 89 |
| expr_179 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0x9e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x577028 | 90 |
| expr_181 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x9e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x577028 | 91 |
| expr_183 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x9e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x577028 | 92 |
| expr_185 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x577028 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57702c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x577030 | 95 |
| expr_191 | ExprNode | None (ram, 0x577040, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x57703c | 96 |
| expr_193 | ExprNode | (ram, 0xcab97d, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x577040 | 97 |
| expr_195 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | — | — |
| stmt_196 | StmtNode | load | 0x577044 | 98 |
| expr_197 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x577044 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x577044 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x577044 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x577044 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x577044 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x577044 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x577044 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x577044 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x577050 | 107 |
| expr_215 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x577050 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a9, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_218 | StmtNode | store | 0x577058 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000304, 8), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x577058 | 110 |
| expr_221 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xbf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x577058 | 111 |
| expr_223 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xbf, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x577058 | 112 |
| expr_225 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xbf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x577058 | 113 |
| expr_227 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xbf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x577058 | 114 |
| expr_229 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xbf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x577058 | 115 |
| expr_231 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xbf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x577058 | 116 |
| expr_233 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xbf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x577058 | 117 |
| expr_235 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xbf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x577058 | 118 |
| expr_237 | ExprNode | (unique, 0x10000304, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x57705c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x57705c | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x57705c | 121 |
| expr_243 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xc5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x57705c | 122 |
| expr_245 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xc7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x57705c | 123 |
| expr_247 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xc5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x57705c | 124 |
| expr_249 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xc7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x57705c | 125 |
| expr_251 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xc5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x57705c | 126 |
| expr_253 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xc7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x57705c | 127 |
| expr_255 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xc5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57705c | 128 |
| expr_257 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xc7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57705c | 129 |
| expr_259 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xc5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57705c | 130 |
| expr_261 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xc7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x57705c | 131 |
| expr_263 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xc5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x57705c | 132 |
| expr_265 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xc7, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57705c | 133 |
| expr_267 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xc5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57705c | 134 |
| expr_269 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xc7, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57705c | 135 |
| expr_271 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57705c | 136 |
| expr_273 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x57705c | 137 |
| expr_275 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57705c | 138 |
| expr_277 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57705c | 139 |
| expr_279 | ExprNode | (unique, 0x10000281, 8) (unique, 0x100000b9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x57705c | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57705c | 141 |
| expr_283 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100000c9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x57705c | 142 |
| expr_285 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000291, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | store | 0x577060 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0xffff, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x577060 | 144 |
| expr_289 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xc9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x577060 | 145 |
| expr_291 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xc9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x577060 | 146 |
| expr_293 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xc9, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x577060 | 147 |
| expr_295 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xc9, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x577060 | 148 |
| expr_297 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xc9, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x577060 | 149 |
| expr_299 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xc9, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x577060 | 150 |
| expr_301 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xc9, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x577060 | 151 |
| expr_303 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x577060 | 152 |
| expr_305 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x577060 | 153 |
| expr_307 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100000d9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x577060 | 154 |
| expr_309 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100002a1, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x577060 | 155 |
| expr_311 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100002a1, 8), (const, 0x1a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x577060 | 156 |
| expr_313 | ExprNode | (unique, 0x10000336, 8) (unique, 0x100002a1, 8), (const, 0x1c, 8) | — | — |
| stmt_314 | StmtNode | store | 0x577060 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0xffff, 2) | — | — |
| stmt_316 | StmtNode | store | 0x577060 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | store | 0x577064 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0xffff, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x577064 | 160 |
| expr_321 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xcb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x577064 | 161 |
| expr_323 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xcb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x577064 | 162 |
| expr_325 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xcb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x577064 | 163 |
| expr_327 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xcb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x577064 | 164 |
| expr_329 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xcb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x577064 | 165 |
| expr_331 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xcb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x577064 | 166 |
| expr_333 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xcb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x577064 | 167 |
| expr_335 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xcb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x577064 | 168 |
| expr_337 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x577064 | 169 |
| expr_339 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100000e9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x577064 | 170 |
| expr_341 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100002b1, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x577064 | 171 |
| expr_343 | ExprNode | (unique, 0x10000346, 8) (unique, 0x100002b1, 8), (const, 0x22, 8) | — | — |
| stmt_344 | StmtNode | store | 0x577064 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0xffff, 2) | — | — |
| stmt_346 | StmtNode | store | 0x577068 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x577068 | 174 |
| expr_349 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xcf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x577068 | 175 |
| expr_351 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xcf, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x577068 | 176 |
| expr_353 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xcf, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x577068 | 177 |
| expr_355 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xcf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x577068 | 178 |
| expr_357 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xcf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x577068 | 179 |
| expr_359 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xcf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x577068 | 180 |
| expr_361 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xcf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x577068 | 181 |
| expr_363 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xcf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x577068 | 182 |
| expr_365 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x577068 | 183 |
| expr_367 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000109, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x577068 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c1, 8), (const, 0x26, 8) | — | — |
| stmt_370 | StmtNode | store | 0x57706c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x57706c | 186 |
| expr_373 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xd3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x57706c | 187 |
| expr_375 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xd3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57706c | 188 |
| expr_377 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xd3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57706c | 189 |
| expr_379 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xd3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x57706c | 190 |
| expr_381 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xd3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57706c | 191 |
| expr_383 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xd3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57706c | 192 |
| expr_385 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xd3, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x57706c | 193 |
| expr_387 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xd3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x57706c | 194 |
| expr_389 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57706c | 195 |
| expr_391 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100000f9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x57706c | 196 |
| expr_393 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100002d1, 8), (const, 0x24, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x57706c | 197 |
| expr_395 | ExprNode | (unique, 0x10000356, 8) (unique, 0x100002d1, 8), (const, 0x25, 8) | — | — |
| stmt_396 | StmtNode | store | 0x57706c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | store | 0x577070 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x577070 | 200 |
| expr_401 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xd6, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x577070 | 201 |
| expr_403 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xd6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x577070 | 202 |
| expr_405 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xd6, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x577070 | 203 |
| expr_407 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xd6, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x577070 | 204 |
| expr_409 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xd6, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x577070 | 205 |
| expr_411 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xd6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x577070 | 206 |
| expr_413 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xd6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x577070 | 207 |
| expr_415 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xd6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x577070 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_418 | StmtNode | store | 0x577074 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0xffff, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x577074 | 210 |
| expr_421 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0xd8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x577074 | 211 |
| expr_423 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0xd8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x577074 | 212 |
| expr_425 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0xd8, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x577074 | 213 |
| expr_427 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0xd8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x577074 | 214 |
| expr_429 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (const, 0xd8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x577074 | 215 |
| expr_431 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0xd8, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x577074 | 216 |
| expr_433 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0xd8, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x577074 | 217 |
| expr_435 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xd8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x577074 | 218 |
| expr_437 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x577074 | 219 |
| expr_439 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_440 | StmtNode | store | 0x577074 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0xffff, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x577084 | 221 |
| expr_443 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab968, 1), (const, 0x0, 1) | — | — |
| stmt_444 | StmtNode | branch | 0x577084 | 222 |
| expr_445 | ExprNode | None (ram, 0x5770ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x577094 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (ram, 0xcab948, 8), (const, 0x340, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x577098 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x57709c | 225 |
| expr_451 | ExprNode | None (ram, 0x5770b8, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | load | 0x5770a4 | 226 |
| expr_453 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5770a4 | 227 |
| expr_455 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5770b0 | 228 |
| expr_457 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xcab958, 2) | — | — |
| stmt_458 | StmtNode | branch | 0x5770b4 | 229 |
| expr_459 | ExprNode | None (ram, 0x57712c, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x5770b4 | 230 |
| expr_461 | ExprNode | (unique, 0x1000037e, 2) (unique, 0x4a500, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x5770c4 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (ram, 0xcab950, 8), (const, 0x340, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5770c8 | 232 |
| expr_465 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x5770cc | 233 |
| expr_467 | ExprNode | None (ram, 0x577140, 1), (register, 0x108, 1) | — | — |
| stmt_468 | StmtNode | load | 0x5770d4 | 234 |
| expr_469 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5770d4 | 235 |
| expr_471 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5770e0 | 236 |
| expr_473 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xcab95a, 2) | — | — |
| stmt_474 | StmtNode | branch | 0x5770e4 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x576f88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x576fa4 | (stack, 0xffffffffffffffd0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x576fa8 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x576fac | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x576fac | if ((unique, 0x31500, 1)) goto (ram, 0x577024, 1) |  | (ram, 0x577024, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x576fb0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x576fb0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 7 | 0x576fb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 8 | 0x576fc8 | *((unique, 0x100002e4, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x5, 2) | exact |
| 9 | 0x576fc8 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x2b, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x576fc8 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x2b, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x2b, 4) | inferred |
| 11 | 0x576fc8 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x2b, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x2b, 4) | inferred |
| 12 | 0x576fc8 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x2b, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x2b, 4) | inferred |
| 13 | 0x576fc8 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x2b, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x2b, 4) | inferred |
| 14 | 0x576fc8 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x2b, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x2b, 4) | inferred |
| 15 | 0x576fc8 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x2b, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x2b, 4) | inferred |
| 16 | 0x576fc8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x2b, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x2b, 4) | inferred |
| 17 | 0x576fc8 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 18 | 0x576fc8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a1, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 19 | 0x576fc8 | (unique, 0x100002e4, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x576fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x576fcc | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x576fcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 23 | 0x576fd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x576fd0 | (unique, 0x10000141, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000141, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 25 | 0x576fd0 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x40, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0x40, 8) | inferred |
| 26 | 0x576fd0 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (const, 0x5, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (const, 0x5, 8) | exact |
| 27 | 0x576fd0 | (unique, 0x10000384, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x10000384, 8) | (unique, 0x10000149, 8) | inferred |
| 28 | 0x576fd0 | (unique, 0xbc00, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8) | inferred |
| 29 | 0x576fd4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 30 | 0x576fd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x576ff0, 1) |  | (ram, 0x576ff0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x576fd8 | (unique, 0x10000324, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000324, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x576fd8 | (unique, 0x10000159, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x60, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x60, 8) | inferred |
| 33 | 0x576fd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000159, 8), (const, 0x30, 8) | inferred |
| 34 | 0x576fd8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000324, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000324, 2), (const, 0x0, 4) | inferred |
| 35 | 0x576fdc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 36 | 0x576fe0 | if ((register, 0x108, 1)) goto (ram, 0x576ff0, 1) |  | (ram, 0x576ff0, 1), (register, 0x108, 1) | inferred |
| 37 | 0x576fe8 | (ram, 0x31df80, 8)((register, 0x4008, 8)) |  | (ram, 0x31df80, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x576fe8 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x47, 4) | inferred |
| 39 | 0x576fe8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x47, 4) | inferred |
| 40 | 0x576fe8 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x47, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x47, 4) | inferred |
| 41 | 0x576fe8 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x47, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x47, 4) | inferred |
| 42 | 0x576fe8 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x47, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x47, 4) | inferred |
| 43 | 0x576fe8 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x47, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x47, 4) | inferred |
| 44 | 0x576fe8 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x47, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x47, 4) | inferred |
| 45 | 0x576fe8 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x47, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x47, 4) | inferred |
| 46 | 0x576fe8 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x47, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x47, 4) | inferred |
| 47 | 0x576fe8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x47, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x47, 4) | inferred |
| 48 | 0x576fec | branch((ram, 0x577180, 1)) |  | (ram, 0x577180, 1) | inferred |
| 49 | 0x576ff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x576ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 51 | 0x576ff4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x576ff4 | if ((unique, 0x31300, 1)) goto (ram, 0x577180, 1) |  | (ram, 0x577180, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x576ff8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x576ff8 | if ((unique, 0x31600, 1)) goto (ram, 0x577180, 1) |  | (ram, 0x577180, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x576ffc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x576ffc | (unique, 0x10000171, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x576ffc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8), (const, 0x18, 8) | inferred |
| 58 | 0x577000 | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x577000 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 60 | 0x577008 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 61 | 0x57700c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x577010 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x577010 | (unique, 0x3b500, 8) = phi((unique, 0x1000036e, 8), (unique, 0x10000376, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000036e, 8), (unique, 0x10000376, 8) | inferred |
| 64 | 0x577010 | (unique, 0x1000036e, 8) = copy((unique, 0x10000394, 8)) | (unique, 0x1000036e, 8) | (unique, 0x10000394, 8) | inferred |
| 65 | 0x577010 | (unique, 0x10000376, 8) = copy((unique, 0x1000039c, 8)) | (unique, 0x10000376, 8) | (unique, 0x1000039c, 8) | inferred |
| 66 | 0x577010 | (unique, 0x10000394, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000394, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x577010 | (unique, 0x1000039c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039c, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x577018 | (unique, 0x1000008c, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000008c, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 69 | 0x57701c | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x100003a4, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100003a4, 12) | inferred |
| 70 | 0x57701c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x96, 4) | inferred |
| 71 | 0x57701c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x96, 4) | inferred |
| 72 | 0x57701c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x96, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x96, 4) | inferred |
| 73 | 0x57701c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x96, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x96, 4) | inferred |
| 74 | 0x57701c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x96, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x96, 4) | inferred |
| 75 | 0x57701c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x96, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x96, 4) | inferred |
| 76 | 0x57701c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x96, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x96, 4) | inferred |
| 77 | 0x57701c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x96, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x96, 4) | inferred |
| 78 | 0x57701c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x96, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x96, 4) | inferred |
| 79 | 0x57701c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x96, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x96, 4) | inferred |
| 80 | 0x57701c | (unique, 0x100003a4, 12) = cast((unique, 0x1000008c, 12)) | (unique, 0x100003a4, 12) | (unique, 0x1000008c, 12) | inferred |
| 81 | 0x577020 | branch((ram, 0x577180, 1)) |  | (ram, 0x577180, 1) | inferred |
| 82 | 0x577024 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x577024 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 84 | 0x577028 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x577028 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x9e, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x9e, 4) | inferred |
| 86 | 0x577028 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x9e, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x9e, 4) | inferred |
| 87 | 0x577028 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x9e, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x9e, 4) | inferred |
| 88 | 0x577028 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x9e, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x9e, 4) | inferred |
| 89 | 0x577028 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x9e, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x9e, 4) | inferred |
| 90 | 0x577028 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x9e, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x9e, 4) | inferred |
| 91 | 0x577028 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x9e, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x9e, 4) | inferred |
| 92 | 0x577028 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x9e, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x9e, 4) | inferred |
| 93 | 0x577028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 94 | 0x57702c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 95 | 0x577030 | if ((register, 0x108, 1)) goto (ram, 0x577040, 1) |  | (ram, 0x577040, 1), (register, 0x108, 1) | inferred |
| 96 | 0x57703c | (ram, 0xcab97d, 1) = copy((const, 0x0, 1)) | (ram, 0xcab97d, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x577040 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 98 | 0x577044 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x577044 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 100 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 101 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 102 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 103 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 104 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 105 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 106 | 0x577044 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 107 | 0x577050 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 108 | 0x577050 | (register, 0x4048, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (unique, 0x100000a9, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 109 | 0x577058 | *((unique, 0x10000304, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000304, 8), (const, 0x0, 2) | exact |
| 110 | 0x577058 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xbf, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xbf, 4) | inferred |
| 111 | 0x577058 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xbf, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xbf, 4) | inferred |
| 112 | 0x577058 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xbf, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xbf, 4) | inferred |
| 113 | 0x577058 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xbf, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xbf, 4) | inferred |
| 114 | 0x577058 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xbf, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xbf, 4) | inferred |
| 115 | 0x577058 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xbf, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xbf, 4) | inferred |
| 116 | 0x577058 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xbf, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xbf, 4) | inferred |
| 117 | 0x577058 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xbf, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xbf, 4) | inferred |
| 118 | 0x577058 | (unique, 0x10000304, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 119 | 0x57705c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 120 | 0x57705c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 121 | 0x57705c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xc5, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xc5, 4) | inferred |
| 122 | 0x57705c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xc7, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xc7, 4) | inferred |
| 123 | 0x57705c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xc5, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xc5, 4) | inferred |
| 124 | 0x57705c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xc7, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xc7, 4) | inferred |
| 125 | 0x57705c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xc5, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xc5, 4) | inferred |
| 126 | 0x57705c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xc7, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xc7, 4) | inferred |
| 127 | 0x57705c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xc5, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xc5, 4) | inferred |
| 128 | 0x57705c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xc7, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xc7, 4) | inferred |
| 129 | 0x57705c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xc5, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xc5, 4) | inferred |
| 130 | 0x57705c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xc7, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xc7, 4) | inferred |
| 131 | 0x57705c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xc5, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xc5, 4) | inferred |
| 132 | 0x57705c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xc7, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xc7, 4) | inferred |
| 133 | 0x57705c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xc5, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xc5, 4) | inferred |
| 134 | 0x57705c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xc7, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xc7, 4) | inferred |
| 135 | 0x57705c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc5, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc5, 4) | inferred |
| 136 | 0x57705c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc7, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc7, 4) | inferred |
| 137 | 0x57705c | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 138 | 0x57705c | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 139 | 0x57705c | (unique, 0x10000281, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000281, 8) | (unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 140 | 0x57705c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 141 | 0x57705c | (unique, 0x10000291, 8) = ptradd((unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000291, 8) | (unique, 0x100000c9, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 142 | 0x57705c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000291, 8), (const, 0x10, 8) | inferred |
| 143 | 0x577060 | *((unique, 0x10000326, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0xffff, 2) | exact |
| 144 | 0x577060 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xc9, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xc9, 4) | inferred |
| 145 | 0x577060 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xc9, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xc9, 4) | inferred |
| 146 | 0x577060 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xc9, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xc9, 4) | inferred |
| 147 | 0x577060 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xc9, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xc9, 4) | inferred |
| 148 | 0x577060 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xc9, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xc9, 4) | inferred |
| 149 | 0x577060 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xc9, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xc9, 4) | inferred |
| 150 | 0x577060 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xc9, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xc9, 4) | inferred |
| 151 | 0x577060 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc9, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc9, 4) | inferred |
| 152 | 0x577060 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 153 | 0x577060 | (unique, 0x100002a1, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100000d9, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 154 | 0x577060 | (unique, 0x10000326, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x18, 8)) | (unique, 0x10000326, 8) | (unique, 0x100002a1, 8), (const, 0x18, 8) | inferred |
| 155 | 0x577060 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x1a, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100002a1, 8), (const, 0x1a, 8) | inferred |
| 156 | 0x577060 | (unique, 0x10000336, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x1c, 8)) | (unique, 0x10000336, 8) | (unique, 0x100002a1, 8), (const, 0x1c, 8) | inferred |
| 157 | 0x577060 | *((unique, 0x1000032e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0xffff, 2) | exact |
| 158 | 0x577060 | *((unique, 0x10000336, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4) | exact |
| 159 | 0x577064 | *((unique, 0x1000033e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0xffff, 2) | exact |
| 160 | 0x577064 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xcb, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xcb, 4) | inferred |
| 161 | 0x577064 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xcb, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xcb, 4) | inferred |
| 162 | 0x577064 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xcb, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xcb, 4) | inferred |
| 163 | 0x577064 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xcb, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xcb, 4) | inferred |
| 164 | 0x577064 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xcb, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xcb, 4) | inferred |
| 165 | 0x577064 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xcb, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xcb, 4) | inferred |
| 166 | 0x577064 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xcb, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xcb, 4) | inferred |
| 167 | 0x577064 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xcb, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xcb, 4) | inferred |
| 168 | 0x577064 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 169 | 0x577064 | (unique, 0x100002b1, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 170 | 0x577064 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x20, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100002b1, 8), (const, 0x20, 8) | inferred |
| 171 | 0x577064 | (unique, 0x10000346, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x22, 8)) | (unique, 0x10000346, 8) | (unique, 0x100002b1, 8), (const, 0x22, 8) | inferred |
| 172 | 0x577064 | *((unique, 0x10000346, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0xffff, 2) | exact |
| 173 | 0x577068 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 174 | 0x577068 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xcf, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xcf, 4) | inferred |
| 175 | 0x577068 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xcf, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xcf, 4) | inferred |
| 176 | 0x577068 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xcf, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xcf, 4) | inferred |
| 177 | 0x577068 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xcf, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xcf, 4) | inferred |
| 178 | 0x577068 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xcf, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xcf, 4) | inferred |
| 179 | 0x577068 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xcf, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xcf, 4) | inferred |
| 180 | 0x577068 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xcf, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xcf, 4) | inferred |
| 181 | 0x577068 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xcf, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xcf, 4) | inferred |
| 182 | 0x577068 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 183 | 0x577068 | (unique, 0x100002c1, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 184 | 0x577068 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c1, 8), (const, 0x26, 8) | inferred |
| 185 | 0x57706c | *((unique, 0x1000034e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x0, 1) | exact |
| 186 | 0x57706c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xd3, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xd3, 4) | inferred |
| 187 | 0x57706c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xd3, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xd3, 4) | inferred |
| 188 | 0x57706c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xd3, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xd3, 4) | inferred |
| 189 | 0x57706c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xd3, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xd3, 4) | inferred |
| 190 | 0x57706c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xd3, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xd3, 4) | inferred |
| 191 | 0x57706c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xd3, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xd3, 4) | inferred |
| 192 | 0x57706c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xd3, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xd3, 4) | inferred |
| 193 | 0x57706c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xd3, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xd3, 4) | inferred |
| 194 | 0x57706c | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 195 | 0x57706c | (unique, 0x100002d1, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100000f9, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 196 | 0x57706c | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x24, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100002d1, 8), (const, 0x24, 8) | inferred |
| 197 | 0x57706c | (unique, 0x10000356, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x25, 8)) | (unique, 0x10000356, 8) | (unique, 0x100002d1, 8), (const, 0x25, 8) | inferred |
| 198 | 0x57706c | *((unique, 0x10000356, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x0, 1) | exact |
| 199 | 0x577070 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 200 | 0x577070 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xd6, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xd6, 4) | inferred |
| 201 | 0x577070 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xd6, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xd6, 4) | inferred |
| 202 | 0x577070 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xd6, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xd6, 4) | inferred |
| 203 | 0x577070 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xd6, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xd6, 4) | inferred |
| 204 | 0x577070 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xd6, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xd6, 4) | inferred |
| 205 | 0x577070 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xd6, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xd6, 4) | inferred |
| 206 | 0x577070 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xd6, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xd6, 4) | inferred |
| 207 | 0x577070 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xd6, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xd6, 4) | inferred |
| 208 | 0x577070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 209 | 0x577074 | *((unique, 0x1000035e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0xffff, 2) | exact |
| 210 | 0x577074 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0xd8, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0xd8, 4) | inferred |
| 211 | 0x577074 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0xd8, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0xd8, 4) | inferred |
| 212 | 0x577074 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0xd8, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0xd8, 4) | inferred |
| 213 | 0x577074 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0xd8, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0xd8, 4) | inferred |
| 214 | 0x577074 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0xd8, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0xd8, 4) | inferred |
| 215 | 0x577074 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0xd8, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0xd8, 4) | inferred |
| 216 | 0x577074 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0xd8, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0xd8, 4) | inferred |
| 217 | 0x577074 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xd8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xd8, 4) | inferred |
| 218 | 0x577074 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 219 | 0x577074 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 220 | 0x577074 | *((unique, 0x10000366, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0xffff, 2) | exact |
| 221 | 0x577084 | (unique, 0x31500, 1) = int_equal((ram, 0xcab968, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab968, 1), (const, 0x0, 1) | inferred |
| 222 | 0x577084 | if ((unique, 0x31500, 1)) goto (ram, 0x5770ec, 1) |  | (ram, 0x5770ec, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x577094 | (unique, 0x23700, 8) = ptrsub((ram, 0xcab948, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (ram, 0xcab948, 8), (const, 0x340, 8) | inferred |
| 224 | 0x577098 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x57709c | if ((register, 0x108, 1)) goto (ram, 0x5770b8, 1) |  | (ram, 0x5770b8, 1), (register, 0x108, 1) | inferred |
| 226 | 0x5770a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 227 | 0x5770a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 228 | 0x5770b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0xcab958, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xcab958, 2) | inferred |
| 229 | 0x5770b4 | if ((register, 0x108, 1)) goto (ram, 0x57712c, 1) |  | (ram, 0x57712c, 1), (register, 0x108, 1) | inferred |
| 230 | 0x5770b4 | (unique, 0x1000037e, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x1000037e, 2) | (unique, 0x4a500, 2) | inferred |
| 231 | 0x5770c4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcab950, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (ram, 0xcab950, 8), (const, 0x340, 8) | inferred |
| 232 | 0x5770c8 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x5770cc | if ((register, 0x108, 1)) goto (ram, 0x577140, 1) |  | (ram, 0x577140, 1), (register, 0x108, 1) | inferred |
| 234 | 0x5770d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 235 | 0x5770d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 236 | 0x5770e0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (ram, 0xcab95a, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xcab95a, 2) | inferred |
| 237 | 0x5770e4 | if ((register, 0x108, 1)) goto (ram, 0x57712c, 1) |  | (ram, 0x57712c, 1), (register, 0x108, 1) | inferred |
| 238 | 0x5770e4 | (unique, 0x10000380, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000380, 2) | (unique, 0x4a500, 2) | inferred |
| 239 | 0x5770f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab969, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab969, 1), (const, 0x0, 1) | inferred |
| 240 | 0x5770f8 | if ((unique, 0x31500, 1)) goto (ram, 0x577140, 1) |  | (ram, 0x577140, 1), (unique, 0x31500, 1) | inferred |
| 241 | 0x577108 | (unique, 0x23700, 8) = ptrsub((ram, 0xcab960, 8), (const, 0x340, 8)) | (unique, 0x23700, 8) | (ram, 0xcab960, 8), (const, 0x340, 8) | inferred |
| 242 | 0x57710c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x577110 | if ((register, 0x108, 1)) goto (ram, 0x577140, 1) |  | (ram, 0x577140, 1), (register, 0x108, 1) | inferred |
| 244 | 0x57711c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 245 | 0x57711c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 246 | 0x577124 | (register, 0x108, 1) = int_equal((ram, 0xcab958, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (ram, 0xcab958, 2), (unique, 0x4a500, 2) | inferred |
| 247 | 0x577128 | if ((register, 0x108, 1)) goto (ram, 0x577140, 1) |  | (ram, 0x577140, 1), (register, 0x108, 1) | inferred |
| 248 | 0x577128 | (unique, 0x10000382, 2) = copy((ram, 0xcab958, 2)) | (unique, 0x10000382, 2) | (ram, 0xcab958, 2) | inferred |
| 249 | 0x57712c | (register, 0x4048, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4048, 8) | (register, 0x4048, 2) | inferred |
| 250 | 0x57712c | (register, 0x4048, 2) = phi((unique, 0x1000037e, 2), (unique, 0x10000380, 2), (unique, 0x10000382, 2)) | (register, 0x4048, 2) | (unique, 0x1000037e, 2), (unique, 0x10000380, 2), (unique, 0x100003... | inferred |
| 251 | 0x57713c | *((unique, 0x1000030c, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x4, 2) | exact |
| 252 | 0x57713c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x170, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x170, 4) | inferred |
| 253 | 0x57713c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x170, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x170, 4) | inferred |
| 254 | 0x57713c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x170, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x170, 4) | inferred |
| 255 | 0x57713c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x170, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x170, 4) | inferred |
| 256 | 0x57713c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x170, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x170, 4) | inferred |
| 257 | 0x57713c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x170, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x170, 4) | inferred |
| 258 | 0x57713c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x170, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x170, 4) | inferred |
| 259 | 0x57713c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x170, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x170, 4) | inferred |
| 260 | 0x57713c | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 261 | 0x57713c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b1, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 262 | 0x57713c | (unique, 0x1000030c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 263 | 0x577140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x577140 | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0... | inferred |
| 265 | 0x577140 | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0... | inferred |
| 266 | 0x577140 | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0... | inferred |
| 267 | 0x577140 | (ram, 0xcab95a, 2) = phi((ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0... | inferred |
| 268 | 0x577140 | (ram, 0xcab960, 8) = phi((ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0... | inferred |
| 269 | 0x577140 | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0... | inferred |
| 270 | 0x577140 | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0... | inferred |
| 271 | 0x577140 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 272 | 0x577140 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x577140 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 274 | 0x577148 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 275 | 0x577148 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x13d, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x13d, 4) | inferred |
| 276 | 0x577148 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x13d, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x13d, 4) | inferred |
| 277 | 0x577148 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x13d, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x13d, 4) | inferred |
| 278 | 0x577148 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x13d, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x13d, 4) | inferred |
| 279 | 0x577148 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x13d, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x13d, 4) | inferred |
| 280 | 0x577148 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x13d, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x13d, 4) | inferred |
| 281 | 0x577148 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x13d, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x13d, 4) | inferred |
| 282 | 0x577148 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x13d, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x13d, 4) | inferred |
| 283 | 0x577148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 284 | 0x57714c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 285 | 0x57714c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x141, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x141, 4) | inferred |
| 286 | 0x57714c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x141, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x141, 4) | inferred |
| 287 | 0x57714c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x141, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x141, 4) | inferred |
| 288 | 0x57714c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x141, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x141, 4) | inferred |
| 289 | 0x57714c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x141, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x141, 4) | inferred |
| 290 | 0x57714c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x141, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x141, 4) | inferred |
| 291 | 0x57714c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x141, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x141, 4) | inferred |
| 292 | 0x57714c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x141, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x141, 4) | inferred |
| 293 | 0x57714c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 294 | 0x577150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 295 | 0x577150 | (unique, 0x10000251, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 296 | 0x577150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (const, 0x58, 8) | inferred |
| 297 | 0x577150 | (unique, 0x100003b0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b0, 8) | (unique, 0xc200, 8) | inferred |
| 298 | 0x577154 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 299 | 0x577154 | if ((unique, 0x31600, 1)) goto (ram, 0x577180, 1) |  | (ram, 0x577180, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x577158 | (unique, 0x100003b8, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100003b8, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 301 | 0x577158 | (unique, 0x23700, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b8, 8) | inferred |
| 302 | 0x577160 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 303 | 0x577160 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x151, 4) | inferred |
| 304 | 0x577160 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x151, 4) | inferred |
| 305 | 0x577160 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x151, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x151, 4) | inferred |
| 306 | 0x577160 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x151, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x151, 4) | inferred |
| 307 | 0x577160 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x151, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x151, 4) | inferred |
| 308 | 0x577160 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x151, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x151, 4) | inferred |
| 309 | 0x577160 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x151, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x151, 4) | inferred |
| 310 | 0x577160 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x151, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x151, 4) | inferred |
| 311 | 0x577160 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x151, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x151, 4) | inferred |
| 312 | 0x577160 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x151, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x151, 4) | inferred |
| 313 | 0x577164 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x577164 | if ((unique, 0x31600, 1)) goto (ram, 0x577180, 1) |  | (ram, 0x577180, 1), (unique, 0x31600, 1) | inferred |
| 315 | 0x577168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x577168 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x577168 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x8, 8) | inferred |
| 318 | 0x577170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 319 | 0x577170 | (unique, 0x10000271, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 320 | 0x577170 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x58, 8) | inferred |
| 321 | 0x577170 | (unique, 0x100003c0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003c0, 8) | (unique, 0xc200, 8) | inferred |
| 322 | 0x577174 | (unique, 0x100003c8, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100003c8, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 323 | 0x577174 | (unique, 0x23700, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c8, 8) | inferred |
| 324 | 0x577178 | (unique, 0x100003d0, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x3, 4)) | (unique, 0x100003d0, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4) | inferred |
| 325 | 0x577178 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x163, 4) | inferred |
| 326 | 0x577178 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x163, 4) | inferred |
| 327 | 0x577178 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x163, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x163, 4) | inferred |
| 328 | 0x577178 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x163, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x163, 4) | inferred |
| 329 | 0x577178 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x163, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x163, 4) | inferred |
| 330 | 0x577178 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x163, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x163, 4) | inferred |
| 331 | 0x577178 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x163, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x163, 4) | inferred |
| 332 | 0x577178 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x163, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x163, 4) | inferred |
| 333 | 0x577178 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x163, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x163, 4) | inferred |
| 334 | 0x577178 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x163, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x163, 4) | inferred |
| 335 | 0x577178 | (register, 0x4000, 8) = cast((unique, 0x100003d0, 8)) | (register, 0x4000, 8) | (unique, 0x100003d0, 8) | inferred |
| 336 | 0x57717c | (ram, 0x320380, 8)((register, 0x4000, 8)) |  | (ram, 0x320380, 8), (register, 0x4000, 8) | inferred |
| 337 | 0x57717c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x165, 4) | inferred |
| 338 | 0x57717c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x165, 4) | inferred |
| 339 | 0x57717c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x165, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x165, 4) | inferred |
| 340 | 0x57717c | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x165, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x165, 4) | inferred |
| 341 | 0x57717c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x165, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x165, 4) | inferred |
| 342 | 0x57717c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x165, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x165, 4) | inferred |
| 343 | 0x57717c | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x165, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x165, 4) | inferred |
| 344 | 0x57717c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x165, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x165, 4) | inferred |
| 345 | 0x57717c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x165, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x165, 4) | inferred |
| 346 | 0x57717c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x165, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x165, 4) | inferred |
| 347 | 0x577180 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 348 | 0x577180 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 349 | 0x577180 | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0... | inferred |
| 350 | 0x577180 | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0... | inferred |
| 351 | 0x577180 | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0... | inferred |
| 352 | 0x577180 | (ram, 0xcab95a, 2) = phi((ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0... | inferred |
| 353 | 0x577180 | (ram, 0xcab960, 8) = phi((ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0xcab960, 8), (ram, 0... | inferred |
| 354 | 0x577180 | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0... | inferred |
| 355 | 0x577180 | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0... | inferred |
| 356 | 0x577180 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 357 | 0x577184 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 358 | 0x577184 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4b, 4) | inferred |
| 359 | 0x577184 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4b, 4) | inferred |
| 360 | 0x577184 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x4b, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x4b, 4) | inferred |
| 361 | 0x577184 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x4b, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x4b, 4) | inferred |
| 362 | 0x577184 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x4b, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x4b, 4) | inferred |
| 363 | 0x577184 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x4b, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x4b, 4) | inferred |
| 364 | 0x577184 | (ram, 0xcab960, 8) = indirect((ram, 0xcab960, 8), (const, 0x4b, 4)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (const, 0x4b, 4) | inferred |
| 365 | 0x577184 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x4b, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x4b, 4) | inferred |
| 366 | 0x577184 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x4b, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x4b, 4) | inferred |
| 367 | 0x577184 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x4b, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x4b, 4) | inferred |
| 368 | 0x577194 | return  |  | (const, 0x0, 8) | inferred |
| 369 | 0x577194 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 370 | 0x577194 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 371 | 0x577194 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 372 | 0x577194 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 373 | 0x577194 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 374 | 0x577194 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 375 | 0x577194 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 376 | 0x577194 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x576f88\n0x576fac"]
    BB1["Block 1\n0x576fb0\n0x576fd4"]
    BB2["Block 2\n0x576fd8\n0x576fe0"]
    BB3["Block 3\n0x576ff0\n0x576ff4"]
    BB4["Block 4\n0x576ff8\n0x576ff8"]
    BB5["Block 5\n0x576ffc\n0x577010"]
    BB6["Block 6\n0x577010\n0x577010"]
    BB7["Block 7\n0x577010\n0x577020"]
    BB8["Block 8\n0x576fe4\n0x576fec"]
    BB9["Block 9\n0x577024\n0x577030"]
    BB10["Block 10\n0x577034\n0x57703c"]
    BB11["Block 11\n0x577040\n0x577084"]
    BB12["Block 12\n0x5770ec\n0x5770f8"]
    BB13["Block 13\n0x5770fc\n0x577110"]
    BB14["Block 14\n0x577114\n0x577128"]
    BB15["Block 15\n0x577088\n0x57709c"]
    BB16["Block 16\n0x5770a0\n0x5770b4"]
    BB17["Block 17\n0x5770b8\n0x5770cc"]
    BB18["Block 18\n0x5770d0\n0x5770e4"]
    BB19["Block 19\n0x57712c\n0x57713c"]
    BB20["Block 20\n0x577140\n0x577154"]
    BB21["Block 21\n0x577158\n0x577164"]
    BB22["Block 22\n0x577168\n0x57717c"]
    BB23["Block 23\n0x577180\n0x577194"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576f88 | 0x576fac | 0 | 2 |
| 1 | 0x576fb0 | 0x576fd4 | 1 | 2 |
| 2 | 0x576fd8 | 0x576fe0 | 1 | 2 |
| 3 | 0x576ff0 | 0x576ff4 | 2 | 2 |
| 4 | 0x576ff8 | 0x576ff8 | 1 | 2 |
| 5 | 0x576ffc | 0x577010 | 1 | 2 |
| 6 | 0x577010 | 0x577010 | 1 | 1 |
| 7 | 0x577010 | 0x577020 | 2 | 1 |
| 8 | 0x576fe4 | 0x576fec | 1 | 1 |
| 9 | 0x577024 | 0x577030 | 1 | 2 |
| 10 | 0x577034 | 0x57703c | 1 | 1 |
| 11 | 0x577040 | 0x577084 | 2 | 2 |
| 12 | 0x5770ec | 0x5770f8 | 1 | 2 |
| 13 | 0x5770fc | 0x577110 | 1 | 2 |
| 14 | 0x577114 | 0x577128 | 1 | 2 |
| 15 | 0x577088 | 0x57709c | 1 | 2 |
| 16 | 0x5770a0 | 0x5770b4 | 1 | 2 |
| 17 | 0x5770b8 | 0x5770cc | 2 | 2 |
| 18 | 0x5770d0 | 0x5770e4 | 1 | 2 |
| 19 | 0x57712c | 0x57713c | 3 | 1 |
| 20 | 0x577140 | 0x577154 | 6 | 2 |
| 21 | 0x577158 | 0x577164 | 1 | 2 |
| 22 | 0x577168 | 0x57717c | 1 | 1 |
| 23 | 0x577180 | 0x577194 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x576f88\n0x576faf"]
    BB1["Block 1\n0x576fb0\n0x576fd7"]
    BB2["Block 2\n0x576fd8\n0x576fe3"]
    BB3["Block 3\n0x576fe4\n0x576fef"]
    BB4["Block 4\n0x576ff0\n0x576ff7"]
    BB5["Block 5\n0x576ff8\n0x576ffb"]
    BB6["Block 6\n0x576ffc\n0x577023"]
    BB7["Block 7\n0x577024\n0x577033"]
    BB8["Block 8\n0x577034\n0x57703f"]
    BB9["Block 9\n0x577040\n0x577087"]
    BB10["Block 10\n0x577088\n0x57709f"]
    BB11["Block 11\n0x5770a0\n0x5770b7"]
    BB12["Block 12\n0x5770b8\n0x5770cf"]
    BB13["Block 13\n0x5770d0\n0x5770e7"]
    BB14["Block 14\n0x5770e8\n0x5770eb"]
    BB15["Block 15\n0x5770ec\n0x5770fb"]
    BB16["Block 16\n0x5770fc\n0x577113"]
    BB17["Block 17\n0x577114\n0x57712b"]
    BB18["Block 18\n0x57712c\n0x57713f"]
    BB19["Block 19\n0x577140\n0x577157"]
    BB20["Block 20\n0x577158\n0x577167"]
    BB21["Block 21\n0x577168\n0x57717f"]
    BB22["Block 22\n0x577180\n0x577197"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB22
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x576f88 | 0x576faf | 10 |
| 1 | 0x576fb0 | 0x576fd7 | 10 |
| 2 | 0x576fd8 | 0x576fe3 | 3 |
| 3 | 0x576fe4 | 0x576fef | 3 |
| 4 | 0x576ff0 | 0x576ff7 | 2 |
| 5 | 0x576ff8 | 0x576ffb | 1 |
| 6 | 0x576ffc | 0x577023 | 10 |
| 7 | 0x577024 | 0x577033 | 4 |
| 8 | 0x577034 | 0x57703f | 3 |
| 9 | 0x577040 | 0x577087 | 18 |
| 10 | 0x577088 | 0x57709f | 6 |
| 11 | 0x5770a0 | 0x5770b7 | 6 |
| 12 | 0x5770b8 | 0x5770cf | 6 |
| 13 | 0x5770d0 | 0x5770e7 | 6 |
| 14 | 0x5770e8 | 0x5770eb | 1 |
| 15 | 0x5770ec | 0x5770fb | 4 |
| 16 | 0x5770fc | 0x577113 | 6 |
| 17 | 0x577114 | 0x57712b | 6 |
| 18 | 0x57712c | 0x57713f | 5 |
| 19 | 0x577140 | 0x577157 | 6 |
| 20 | 0x577158 | 0x577167 | 4 |
| 21 | 0x577168 | 0x57717f | 6 |
| 22 | 0x577180 | 0x577197 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 11 | 19 |
| 11 | 20 |
| 20 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayTime | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | pSound | CAESound * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002e4, 8) |
| call_arg | callee: (ram, 0x31df80, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000304, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000326, 8) |
| global_write | addr: (unique, 0x1000032e, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x1000033e, 8) |
| global_write | addr: (unique, 0x10000346, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000034e, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000035e, 8) |
| global_write | addr: (unique, 0x10000366, 8) |
| global_write | addr: (unique, 0x1000030c, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x320380, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    StopSound_callee["StopSound"]
    UpdateParameters -->|"call"| StopSound_callee
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    UpdateParameters -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    UpdateParameters -->|"call"| GetTaskSecondary_callee
    StopAll_callee["StopAll"]
    UpdateParameters -->|"call"| StopAll_callee
    _CMatrix_callee["~CMatrix"]
    UpdateParameters -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSound` | `CAESound` | `0x31df80` | `0x576fe8` | No | Yes | StopSound |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x57701c` | No | Yes | SetPosition |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x577160` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x577178` | No | Yes | GetTaskSecondary |
| `StopAll` | `CTaskComplexFacial` | `0x320380` | `0x57717c` | No | Yes | StopAll |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x577184` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767e8` | — | — | INDIRECTION | No | Yes |
| `0x8c7cb0` | — | — | DATA | No | Yes |
| `0x92f650` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
