# Function: `UpdateParameters`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::UpdateParameters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5793c4` |
| **Signature** | `void UpdateParameters(CAEPedlessSpeechAudioEntity * this, CAESound * pSound, Int16 PlayTime)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x5793c4` .. `0x57949f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:3026
DWARF DIE: 8c62ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateParameters(CAEPedlessSpeechAudioEntity * this, CAESound * pSound, Int16 PlayTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5793c4
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: void UpdateParameters(CAEPedlessSpeechAudioEntity * this, CAESound * pSound, Int16 PlayTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPosition @ 0x3267f0 | CAESound
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CAESound * | CAESound
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AEPedSpeechAudioEntity.cpp:3026
   DWARF DIE: 8c62ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateParameters(CAEPedlessSpeechAudioEntity * this, CAESound *
   pSound, Int16 PlayTime) */

void __thiscall
CAEPedlessSpeechAudioEntity::UpdateParameters
          (CAEPedlessSpeechAudioEntity *this,CAESound *pSound,Int16 PlayTime)

{
  RwV3d *pRVar1;
  short sVar2;
  CAEPedSpeechSlot *pCVar3;
  CEntity *pCVar4;
  CMatrix *pCVar5;
  CMatrix CStack_60;
  
                    /* Unresolved local var: CMatrix CameraMatrix@[???]
                       Unresolved local var: CVector RelativePositionNoOrientation@[???] */
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_60.m_pRwMat = (RwMatrix *)0x0;
  CStack_60.m_owner = 0;
  if (PlayTime == -1) {
    (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\0';
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
    sVar2 = (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_InUse = 0;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0
    ;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_pSound = (CAESound *)0x0;
    pCVar3 = CAEPedSpeechAudioEntity::s_PedSpeechSlots + sVar2;
    pCVar3->m_SoundID = -1;
    pCVar3->m_BankID = -1;
    pCVar3->m_StartPlaybackTime = 0;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_GlobalSpeechContext = -1;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_PedType = -1;
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_ReservedForPlayerConversation = '\0';
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_bForceAudible = '\0';
    CAEPedSpeechAudioEntity::s_PedSpeechSlots[sVar2].m_ReservedForPedConversation = '\0';
    (this->super_CAEPedSpeechAudioEntity).m_pSound = (CAESound *)0x0;
    (this->super_CAEPedSpeechAudioEntity).m_SoundID = -1;
    (this->super_CAEPedSpeechAudioEntity).m_BankID = -1;
    (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = -1;
    (this->super_CAEPedSpeechAudioEntity).m_bForceAudible = '\0';
  }
  else {
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
    CAEPedSpeechAudioEntity::s_PedSpeechSlots
    [(this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID].m_InUse = 5;
    if ((((this->super_CAEPedSpeechAudioEntity).m_bFrontEnd == '\0') &&
        (pSound->m_AudioEvent == 0x34)) &&
       (pCVar4 = this->m_pEntityAttachedTo, pCVar4 != (CEntity *)0x0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pCVar4->super_CPlaceable).m_pMat;
      pRVar1 = (RwV3d *)&(pCVar4->super_CPlaceable).m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pRVar1 = (RwV3d *)&pCVar5->tx;
      }
      CAESound::SetPosition(pSound,(CVector)*pRVar1);
    }
  }
  CMatrix::~CMatrix(&CStack_60);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5793c4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5793d8` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x5793dc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5793e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 4 | `0x5793e0` | **CBRANCH** | `` | `(ram, 0x579444, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5793e4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x5793e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x5793e4` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5793e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5793fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x5, 2)` | Store value to memory address |
| 10 | `0x5793fc` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5793fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x5793fc` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x579400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x579400` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x579400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x579404` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x579404` | **CBRANCH** | `` | `(ram, 0x57948c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x579408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x579408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57940c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x34, 4)` | Integer equality comparison (==) |
| 21 | `0x579410` | **CBRANCH** | `` | `(ram, 0x57948c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x579414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x579414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x579418` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x579418` | **CBRANCH** | `` | `(ram, 0x57948c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x57941c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x57941c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x57941c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x579420` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x579420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x579428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x57942c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x579430` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x579430` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002d6, 8), (unique, 0x100002de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x579430` | **COPY** | `(unique, 0x100002d6, 8)` | `(unique, 0x100002e6, 8)` | Direct copy/assignment of a value |
| 36 | `0x579430` | **COPY** | `(unique, 0x100002de, 8)` | `(unique, 0x100002ee, 8)` | Direct copy/assignment of a value |
| 37 | `0x579430` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 38 | `0x579430` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x579438` | **LOAD** | `(unique, 0x1000003e, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 40 | `0x57943c` | **CALL** | `` | `(ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100002f6, 12)` | Direct function call |
| 41 | `0x57943c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57943c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x57943c` | **CAST** | `(unique, 0x100002f6, 12)` | `(unique, 0x1000003e, 12)` | Type cast without changing bit representation |
| 44 | `0x579440` | **BRANCH** | `` | `(ram, 0x57948c, 1)` | Unconditional jump to target address |
| 45 | `0x579444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x579444` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x579444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000126, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x57944c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x57944c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x57944c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000136, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x57944c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x579458` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x579458` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x579464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x579464` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x579468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x579468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x579468` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x579468` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x579468` | **PTRADD** | `(unique, 0x100001be, 8)` | `(unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x579468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x579468` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x579468` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100001ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x57946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 71 | `0x57946c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x57946c` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x57946c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x57946c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100001de, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x57946c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100001de, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x57946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0xffff, 2)` | Store value to memory address |
| 77 | `0x57946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x579470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0xffff, 2)` | Store value to memory address |
| 79 | `0x579470` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x579470` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x579470` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x100001ee, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x579470` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100001ee, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x579470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0xffff, 2)` | Store value to memory address |
| 84 | `0x579474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x579474` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x579474` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x579474` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fe, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x579478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x579478` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x579478` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x579478` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000020e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x579478` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000020e, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x579478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x57947c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x57947c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x57947c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x579480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0xffff, 2)` | Store value to memory address |
| 98 | `0x579480` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x579480` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x579480` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x579480` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x579480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0xffff, 2)` | Store value to memory address |
| 103 | `0x579484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 104 | `0x579484` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x579484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019e, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x579488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x579488` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x579488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ae, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x57948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x57948c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x579490` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 112 | `0x579490` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x579490` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x57949c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 392 | 467 | 75 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 222 | 357 | 135 |
| pRVar1 | (unique, 0x100002d6, 8) | ? | — | 222 | 470 | 248 |
| pRVar1 | (unique, 0x100002de, 8) | ? | — | 222 | 471 | 249 |
| CStack_60 | (stack, 0xffffffffffffffe0, 8) | ? | — | 20 | 360 | 340 |
| CStack_60 | (stack, 0xffffffffffffffe0, 8) | ? | — | 358 | 360 | 2 |
| CStack_60 | (stack, 0xffffffffffffffe0, 8) | ? | — | 359 | 360 | 1 |
| CStack_60 | (stack, 0xffffffffffffffe0, 8) | ? | — | 359 | 359 | 0 |
| pCVar3 | (unique, 0x100001de, 8) | ? | — | 427 | 456 | 29 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 141 | 453 | 312 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 66 | 403 | 337 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 62 | 401 | 339 |
| pSound | (register, 0x4008, 8) | ? | — | 115 | 397 | 282 |
| PlayTime | (register, 0x4010, 2) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedlessSpeechAudioEntity * | 1 |
| pSound | CAESound * | 1 |
| PlayTime | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x579430 | LOAD@0x579438 |
| CStack_60 | (stack, 0xffffffffffffffe0, 8) | 0x57948c | INDIRECT@0x579490 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 49

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5793c4 | — |
| block_1 | BlockNode | B1 | 0x579444 | — |
| block_2 | BlockNode | B2 | 0x5793e4 | — |
| block_3 | BlockNode | B3 | 0x579408 | — |
| block_4 | BlockNode | B4 | 0x579414 | — |
| block_5 | BlockNode | B5 | 0x57941c | — |
| block_6 | BlockNode | B6 | 0x579430 | — |
| block_7 | BlockNode | B7 | 0x579430 | — |
| block_8 | BlockNode | B8 | 0x57948c | — |
| stmt_0 | StmtNode | assignment | 0x5793c4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5793d8 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffe0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5793dc | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5793e0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5793e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x579444, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5793e4 | 5 |
| expr_11 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5793e4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x5793e4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5793e4 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0xd4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5793fc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x5, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5793fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5793fc | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x5793fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000226, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x579400 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x579400 | 14 |
| expr_29 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x579400 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0xc3, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x579404 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x579404 | 17 |
| expr_35 | ExprNode | None (ram, 0x57948c, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x579408 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x579408 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57940c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x579410 | 21 |
| expr_43 | ExprNode | None (ram, 0x57948c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x579414 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x579414 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x579418 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x579418 | 25 |
| expr_51 | ExprNode | None (ram, 0x57948c, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x57941c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57941c | 27 |
| expr_55 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57941c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x579420 | 29 |
| expr_59 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x579420 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x579428 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57942c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x579430 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x579430 | 34 |
| expr_69 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x579430 | 35 |
| expr_71 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x579430 | 36 |
| expr_73 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x579430 | 37 |
| expr_75 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x579430 | 38 |
| expr_77 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x579438 | 39 |
| expr_79 | ExprNode | (unique, 0x1000003e, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_80 | StmtNode | call | 0x57943c | 40 |
| expr_81 | ExprNode | None (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100002f6, 12) | — | — |
| stmt_82 | StmtNode | assignment | 0x57943c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57943c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57943c | 43 |
| expr_87 | ExprNode | (unique, 0x100002f6, 12) (unique, 0x1000003e, 12) | — | — |
| stmt_88 | StmtNode | branch | 0x579440 | 44 |
| expr_89 | ExprNode | None (ram, 0x57948c, 1) | — | — |
| stmt_90 | StmtNode | store | 0x579444 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x579444 | 46 |
| expr_93 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x579444 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000126, 8), (const, 0xc0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x57944c | 48 |
| expr_97 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57944c | 49 |
| expr_99 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57944c | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000136, 8), (const, 0xd4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57944c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x57944c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x57944c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x57944c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x57944c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x57944c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x57944c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x579458 | 58 |
| expr_117 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x579458 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_120 | StmtNode | store | 0x579464 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x579464 | 61 |
| expr_123 | ExprNode | (unique, 0x10000256, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x579468 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x579468 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x579468 | 64 |
| expr_129 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x579468 | 65 |
| expr_131 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x579468 | 66 |
| expr_133 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000005e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x579468 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001be, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x579468 | 68 |
| expr_137 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000006e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x579468 | 69 |
| expr_139 | ExprNode | (unique, 0x74100, 8) (unique, 0x100001ce, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | store | 0x57946c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x57946c | 71 |
| expr_143 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57946c | 72 |
| expr_145 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000007e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x57946c | 73 |
| expr_147 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x57946c | 74 |
| expr_149 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100001de, 8), (const, 0x1a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57946c | 75 |
| expr_151 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100001de, 8), (const, 0x1c, 8) | — | — |
| stmt_152 | StmtNode | store | 0x57946c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | store | 0x57946c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | store | 0x579470 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x579470 | 79 |
| expr_159 | ExprNode | (unique, 0x1000008e, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x579470 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000008e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x579470 | 81 |
| expr_163 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100001ee, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x579470 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100001ee, 8), (const, 0x22, 8) | — | — |
| stmt_166 | StmtNode | store | 0x579470 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0xffff, 2) | — | — |
| stmt_168 | StmtNode | store | 0x579474 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x579474 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x579474 | 86 |
| expr_173 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000ae, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x579474 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fe, 8), (const, 0x26, 8) | — | — |
| stmt_176 | StmtNode | store | 0x579478 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x579478 | 89 |
| expr_179 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x579478 | 90 |
| expr_181 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000009e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x579478 | 91 |
| expr_183 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000020e, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x579478 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x1000020e, 8), (const, 0x25, 8) | — | — |
| stmt_186 | StmtNode | store | 0x579478 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | store | 0x57947c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57947c | 95 |
| expr_191 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x57947c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (const, 0xc8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x579480 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0xffff, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x579480 | 98 |
| expr_197 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x579480 | 99 |
| expr_199 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0xd0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x579480 | 100 |
| expr_201 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x579480 | 101 |
| expr_203 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0xd2, 8) | — | — |
| stmt_204 | StmtNode | store | 0x579480 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0xffff, 2) | — | — |
| stmt_206 | StmtNode | store | 0x579484 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x579484 | 104 |
| expr_209 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x579484 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019e, 8), (const, 0xd4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x579488 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x579488 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x579488 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ae, 8), (const, 0xc4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x57948c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x57948c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | call | 0x579490 | 111 |
| expr_223 | ExprNode | None (ram, 0x320820, 8), (register, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x579490 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x77, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x579490 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x77, 4) | — | — |
| stmt_228 | StmtNode | return | 0x57949c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5793c4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5793d8 | (stack, 0xffffffffffffffe0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffe0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x5793dc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5793e0 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4010, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x5793e0 | if ((unique, 0x31500, 1)) goto (ram, 0x579444, 1) |  | (ram, 0x579444, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5793e4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x5793e4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 7 | 0x5793e4 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5793e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0xd4, 8) | inferred |
| 9 | 0x5793fc | *((unique, 0x10000226, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x5, 2) | exact |
| 10 | 0x5793fc | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 11 | 0x5793fc | (unique, 0xe300, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 12 | 0x5793fc | (unique, 0x10000226, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 13 | 0x579400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x579400 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x579400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0xc3, 8) | inferred |
| 16 | 0x579404 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x579404 | if ((unique, 0x31300, 1)) goto (ram, 0x57948c, 1) |  | (ram, 0x57948c, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x579408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x579408 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x57940c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x34, 4) | inferred |
| 21 | 0x579410 | if ((register, 0x108, 1)) goto (ram, 0x57948c, 1) |  | (ram, 0x57948c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x579414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x579414 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 24 | 0x579418 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x579418 | if ((unique, 0x31600, 1)) goto (ram, 0x57948c, 1) |  | (ram, 0x57948c, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x57941c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x57941c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x57941c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x18, 8) | inferred |
| 29 | 0x579420 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x579420 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 31 | 0x579428 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 32 | 0x57942c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x579430 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x579430 | (unique, 0x3b500, 8) = phi((unique, 0x100002d6, 8), (unique, 0x100002de, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | inferred |
| 35 | 0x579430 | (unique, 0x100002d6, 8) = copy((unique, 0x100002e6, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100002e6, 8) | inferred |
| 36 | 0x579430 | (unique, 0x100002de, 8) = copy((unique, 0x100002ee, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002ee, 8) | inferred |
| 37 | 0x579430 | (unique, 0x100002e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e6, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x579430 | (unique, 0x100002ee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ee, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x579438 | (unique, 0x1000003e, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000003e, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 40 | 0x57943c | (ram, 0x3267f0, 8)((register, 0x4008, 8), (unique, 0x100002f6, 12)) |  | (ram, 0x3267f0, 8), (register, 0x4008, 8), (unique, 0x100002f6, 12) | inferred |
| 41 | 0x57943c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x73, 4) | inferred |
| 42 | 0x57943c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x73, 4) | inferred |
| 43 | 0x57943c | (unique, 0x100002f6, 12) = cast((unique, 0x1000003e, 12)) | (unique, 0x100002f6, 12) | (unique, 0x1000003e, 12) | inferred |
| 44 | 0x579440 | branch((ram, 0x57948c, 1)) |  | (ram, 0x57948c, 1) | inferred |
| 45 | 0x579444 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x579444 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x579444 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000126, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000126, 8), (const, 0xc0, 8) | inferred |
| 48 | 0x57944c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x57944c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x57944c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000136, 8), (const, 0xd4, 8) | inferred |
| 51 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 52 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 53 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 54 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 55 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 56 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 57 | 0x57944c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 58 | 0x579458 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 59 | 0x579458 | (register, 0x4040, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 60 | 0x579464 | *((unique, 0x10000256, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (const, 0x0, 2) | exact |
| 61 | 0x579464 | (unique, 0x10000256, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x579468 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 63 | 0x579468 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 64 | 0x579468 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 65 | 0x579468 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 66 | 0x579468 | (unique, 0x100001be, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 67 | 0x579468 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001be, 8), (const, 0x8, 8) | inferred |
| 68 | 0x579468 | (unique, 0x100001ce, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 69 | 0x579468 | (unique, 0x74100, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100001ce, 8), (const, 0x10, 8) | inferred |
| 70 | 0x57946c | *((unique, 0x1000027e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0xffff, 2) | exact |
| 71 | 0x57946c | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 72 | 0x57946c | (unique, 0x100001de, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 73 | 0x57946c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 74 | 0x57946c | (unique, 0x10000286, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x1a, 8)) | (unique, 0x10000286, 8) | (unique, 0x100001de, 8), (const, 0x1a, 8) | inferred |
| 75 | 0x57946c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x1c, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100001de, 8), (const, 0x1c, 8) | inferred |
| 76 | 0x57946c | *((unique, 0x10000286, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0xffff, 2) | exact |
| 77 | 0x57946c | *((unique, 0x1000028e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 4) | exact |
| 78 | 0x579470 | *((unique, 0x10000296, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0xffff, 2) | exact |
| 79 | 0x579470 | (unique, 0x1000008e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000008e, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 80 | 0x579470 | (unique, 0x100001ee, 8) = ptradd((unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001ee, 8) | (unique, 0x1000008e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 81 | 0x579470 | (unique, 0x10000296, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x20, 8)) | (unique, 0x10000296, 8) | (unique, 0x100001ee, 8), (const, 0x20, 8) | inferred |
| 82 | 0x579470 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x22, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100001ee, 8), (const, 0x22, 8) | inferred |
| 83 | 0x579470 | *((unique, 0x1000029e, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0xffff, 2) | exact |
| 84 | 0x579474 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 85 | 0x579474 | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 86 | 0x579474 | (unique, 0x100001fe, 8) = ptradd((unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000ae, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 87 | 0x579474 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fe, 8), (const, 0x26, 8) | inferred |
| 88 | 0x579478 | *((unique, 0x100002a6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x0, 1) | exact |
| 89 | 0x579478 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 90 | 0x579478 | (unique, 0x1000020e, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 91 | 0x579478 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x24, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000020e, 8), (const, 0x24, 8) | inferred |
| 92 | 0x579478 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x25, 8)) | (unique, 0x100002ae, 8) | (unique, 0x1000020e, 8), (const, 0x25, 8) | inferred |
| 93 | 0x579478 | *((unique, 0x100002ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1) | exact |
| 94 | 0x57947c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 95 | 0x57947c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x57947c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (const, 0xc8, 8) | inferred |
| 97 | 0x579480 | *((unique, 0x100002be, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0xffff, 2) | exact |
| 98 | 0x579480 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x579480 | (unique, 0x100002be, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0xd0, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0xd0, 8) | inferred |
| 100 | 0x579480 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x579480 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0xd2, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0xd2, 8) | inferred |
| 102 | 0x579480 | *((unique, 0x100002ce, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0xffff, 2) | exact |
| 103 | 0x579484 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 104 | 0x579484 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x579484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019e, 8), (const, 0xd4, 8) | inferred |
| 106 | 0x579488 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 107 | 0x579488 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x579488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ae, 8), (const, 0xc4, 8) | inferred |
| 109 | 0x57948c | (stack, 0xffffffffffffffe0, 8) = phi((stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8), (st... | inferred |
| 110 | 0x57948c | (stack, 0xffffffffffffffe8, 4) = phi((stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe8, 4), (st... | inferred |
| 111 | 0x579490 | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 112 | 0x579490 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x77, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x77, 4) | inferred |
| 113 | 0x579490 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x77, 4) | inferred |
| 114 | 0x57949c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5793c4\n0x5793e0"]
    BB1["Block 1\n0x579444\n0x579488"]
    BB2["Block 2\n0x5793e4\n0x579404"]
    BB3["Block 3\n0x579408\n0x579410"]
    BB4["Block 4\n0x579414\n0x579418"]
    BB5["Block 5\n0x57941c\n0x579430"]
    BB6["Block 6\n0x579430\n0x579430"]
    BB7["Block 7\n0x579430\n0x579440"]
    BB8["Block 8\n0x57948c\n0x57949c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5793c4 | 0x5793e0 | 0 | 2 |
| 1 | 0x579444 | 0x579488 | 1 | 1 |
| 2 | 0x5793e4 | 0x579404 | 1 | 2 |
| 3 | 0x579408 | 0x579410 | 1 | 2 |
| 4 | 0x579414 | 0x579418 | 1 | 2 |
| 5 | 0x57941c | 0x579430 | 1 | 2 |
| 6 | 0x579430 | 0x579430 | 1 | 1 |
| 7 | 0x579430 | 0x579440 | 2 | 1 |
| 8 | 0x57948c | 0x57949c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5793c4\n0x5793e3"]
    BB1["Block 1\n0x5793e4\n0x579407"]
    BB2["Block 2\n0x579408\n0x579413"]
    BB3["Block 3\n0x579414\n0x57941b"]
    BB4["Block 4\n0x57941c\n0x579443"]
    BB5["Block 5\n0x579444\n0x57948b"]
    BB6["Block 6\n0x57948c\n0x57949f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5793c4 | 0x5793e3 | 8 |
| 1 | 0x5793e4 | 0x579407 | 9 |
| 2 | 0x579408 | 0x579413 | 3 |
| 3 | 0x579414 | 0x57941b | 2 |
| 4 | 0x57941c | 0x579443 | 10 |
| 5 | 0x579444 | 0x57948b | 18 |
| 6 | 0x57948c | 0x57949f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedlessSpeechAudioEntity * |
| parameter | pSound | CAESound * |
| parameter | PlayTime | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000226, 8) |
| call_arg | callee: (ram, 0x3267f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002a6, 8) |
| global_write | addr: (unique, 0x100002ae, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateParameters["UpdateParameters"]
    SetPosition_callee["SetPosition"]
    UpdateParameters -->|"call"| SetPosition_callee
    _CMatrix_callee["~CMatrix"]
    UpdateParameters -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPosition` | `CAESound` | `0x3267f0` | `0x57943c` | No | Yes | SetPosition |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x579490` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876940` | — | — | INDIRECTION | No | Yes |
| `0x8c81a0` | — | — | DATA | No | Yes |
| `0x92f6a0` | — | — | DATA | No | Yes |

## Class Context: `CAEPedlessSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedlessSpeechAudioEntity {
        CAEPedSpeechAudioEntity super_CAEPedSpeechAudioEntity
        CAESound *[5] SoundPtrs
        CEntity * m_pEntityAttachedTo
        AddSayEvent()
        Initialise()
        CAEPedlessSpeechAudioEntity()
        CAEPedlessSpeechAudioEntity()
        AddSayEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f690`
