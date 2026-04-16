# Function: `AddSayEvent`

> **Qualified Name:** `CAEPedlessSpeechAudioEntity::AddSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5790c4` |
| **Signature** | `Int16 AddSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedlessSpeechAudioEntity` |
| **Class** | `CAEPedlessSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x5790c4` .. `0x5793c3` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2864
DWARF DIE: 8c6102
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 AddSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5790c4
 * Qualified namespace: CAEPedlessSpeechAudioEntity
 * Class / struct (namespace): CAEPedlessSpeechAudioEntity
 * Signature: Int16 AddSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResolveProbability @ 0x330320 | CAEAudioUtility
 * CALLEE: CanWePlayGlobalSpeechContext @ 0x575fc8 | CAEPedSpeechAudioEntity
 * CALLEE: GetSoundAndBankIDs @ 0x576284 | CAEPedSpeechAudioEntity
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: LoadAndPlaySpeech @ 0x5769ec | CAEPedSpeechAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CAEPedlessSpeechAudioEntity * | CAEPedlessSpeechAudioEntity
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: UInt32 * | UInt32
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:2864
   DWARF DIE: 8c6102
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 AddSayEvent(CAEPedlessSpeechAudioEntity * this, tAudioEvent
   AudioEvent, Int16 GlobalSpeechContext, CEntity * pEntityAttachedTo, UInt32 StartTimeDelay, float
   Probability, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd) */

Int16 __thiscall
CAEPedlessSpeechAudioEntity::AddSayEvent
          (CAEPedlessSpeechAudioEntity *this,tAudioEvent AudioEvent,Int16 GlobalSpeechContext,
          CEntity *pEntityAttachedTo,UInt32 StartTimeDelay,float Probability,Bool8 OverideSilence,
          Bool8 bForceAudible,Bool8 bFrontEnd)

{
  CEntity **ppAddress;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  Bool8 BVar6;
  ushort uVar7;
  Int16 IVar8;
  Int32 IVar9;
  CMatrix *pCVar10;
  uint uVar11;
  UInt32 *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  Int16 aIStack_64 [2];
  
                    /* Unresolved local var: Int16 PedTypeSpecificSpeechContext@[???]
                       Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: Int16 SoundVariation@[???]
                       Unresolved local var: CVector RelativePosition@[???] */
                    /* Begin: inline Bool8
                       IsGlobalContextImportantForWidescreen(CAEPedSpeechAudioEntity * this, Int16
                       GlobalContext) */
  if (((((pEntityAttachedTo != (CEntity *)0x0) &&
        ((this->super_CAEPedSpeechAudioEntity).b_Initialised != '\0')) &&
       (CAEPedSpeechAudioEntity::s_bAllSpeechDisabled == '\0')) &&
      ((this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech == '\0')) &&
     (((((!TheCamera.m_WideScreenOn ||
         (sVar3 = (this->super_CAEPedSpeechAudioEntity).m_PedType, sVar3 == 2)) ||
        ((sVar3 == 4 || ((GlobalSpeechContext == 0xd || (GlobalSpeechContext == 0x74)))))) ||
       (GlobalSpeechContext == 0xf)) && (CGameLogic::GameState != '\x02')))) {
    BVar6 = CAEAudioUtility::ResolveProbability(Probability);
    if (AudioEvent != 0x34) {
      return -1;
    }
    if (BVar6 == '\0') {
      return -1;
    }
                    /* Begin: inline int32 GetNumberModelsRequested(void) */
    if ((((OverideSilence != '\0') ||
         ((this->super_CAEPedSpeechAudioEntity).m_bSpeechDisabled == '\0')) &&
        ((this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech == '\0')) &&
       (((int)GlobalSpeechContext - 0xadU < 3 &&
        (((this->super_CAEPedSpeechAudioEntity).m_PedType = 4,
         (this->super_CAEPedSpeechAudioEntity).m_VoiceID = 10,
         CStreaming::ms_numModelsRequested < 0x10 ||
         (CAEVehicleAudioEntity::s_pPlayerAttachedForRadio == (CPlayerPed *)0x0)))))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (pEntityAttachedTo->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar1 = &(pEntityAttachedTo->super_CPlaceable).m_transform;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
      pCVar2 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar16 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar17 = (pCVar2->m_translate).super_RwV3d.y;
      uVar18 = (pCVar2->m_translate).super_RwV3d.z;
      fVar13 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar14 = (float)uVar16 - (float)uVar17;
      fVar15 = (float)((ulong)uVar16 >> 0x20) - (float)uVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (((fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15 <= 3600.0) &&
          (uVar7 = CAEPedSpeechAudioEntity::CanWePlayGlobalSpeechContext
                             (&this->super_CAEPedSpeechAudioEntity,GlobalSpeechContext), uVar7 < 5))
         && (IVar8 = CAEPedSpeechAudioEntity::GetSoundAndBankIDs
                               (&this->super_CAEPedSpeechAudioEntity,GlobalSpeechContext,aIStack_64)
            , -1 < IVar8)) {
        ppAddress = &this->m_pEntityAttachedTo;
        if (this->m_pEntityAttachedTo != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(this->m_pEntityAttachedTo,ppAddress);
          *ppAddress = (CEntity *)0x0;
        }
        *ppAddress = pEntityAttachedTo;
        CEntity::RegisterReference(pEntityAttachedTo,ppAddress);
                    /* Begin: inline void SetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
        if ((ushort)GlobalSpeechContext < 0x168) {
          uVar5 = 0;
          do {
            uVar11 = uVar5;
            sVar3 = *(short *)((long)gSpeechContextLookup[0] +
                              (-((ulong)(uVar11 >> 0xf) & 1) & 0xfffffffffff00000 |
                              ((ulong)uVar11 & 0xffff) << 4));
            if (sVar3 == -1) break;
            uVar5 = uVar11 + 1;
          } while (sVar3 != GlobalSpeechContext);
          if (sVar3 != -1) {
            sVar3 = gSpeechContextLookup[(short)uVar11][6];
            IVar9 = CAEAudioUtility::GetRandomNumberInRange(1,1000);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
            if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
              pUVar12 = (UInt32 *)
                        ((long)(this->super_CAEPedSpeechAudioEntity).m_NextTimeCanSayPain +
                        ((long)(((ulong)(ushort)GlobalSpeechContext << 0x30) + -0x154000000000000)
                        >> 0x2e));
            }
            else {
              pUVar12 = gGlobalSpeechContextNextPlayTime + GlobalSpeechContext;
            }
            *pUVar12 = CTimer::m_snTimeInMilliseconds + (int)(short)((short)IVar9 + sVar3);
          }
        }
        cVar4 = CAEAudioEntity::m_pAudioEventVolumes[0x34];
        (this->super_CAEPedSpeechAudioEntity).m_bFrontEnd = bFrontEnd;
        (this->super_CAEPedSpeechAudioEntity).m_bForceAudible = bForceAudible;
        (this->super_CAEPedSpeechAudioEntity).m_PedSpeechSlotID = uVar7;
        (this->super_CAEPedSpeechAudioEntity).m_bPlayingSpeech = '\x01';
        (this->super_CAEPedSpeechAudioEntity).m_fEventVolume = (float)(int)cVar4;
        (this->super_CAEPedSpeechAudioEntity).m_LastUsedGlobalSpeechContext = GlobalSpeechContext;
        CAEPedSpeechAudioEntity::LoadAndPlaySpeech
                  (&this->super_CAEPedSpeechAudioEntity,StartTimeDelay);
        return IVar8;
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x579108` | **CBRANCH** | `` | `(ram, 0x579168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57910c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x57910c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57910c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x579110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x579110` | **CBRANCH** | `` | `(ram, 0x579168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x579120` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab97c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x579120` | **CBRANCH** | `` | `(ram, 0x579168, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x579124` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x579124` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x579124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011d, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x579128` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x579128` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x579138` | **CBRANCH** | `` | `(ram, 0x579150, 1), (unique, 0x10000298, 1)` | Conditional branch based on boolean condition |
| 15 | `0x579138` | **BOOL_NEGATE** | `(unique, 0x10000298, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 16 | `0x57913c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x57913c` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57913c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012d, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x579140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 20 | `0x579144` | **CBRANCH** | `` | `(ram, 0x579150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x579148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 22 | `0x57914c` | **CBRANCH** | `` | `(ram, 0x579350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x57915c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82111, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 24 | `0x579160` | **CBRANCH** | `` | `(ram, 0x57918c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x579168` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x579168` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x579168` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x579168` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x579168` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x579168` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x579168` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x579168` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x579188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 34 | `0x579188` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 35 | `0x579188` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 36 | `0x579188` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 37 | `0x579188` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 38 | `0x579188` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 39 | `0x579188` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 40 | `0x579188` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 41 | `0x579188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x579188` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 43 | `0x579188` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 44 | `0x579188` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 45 | `0x579188` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 46 | `0x579188` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 47 | `0x579188` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 48 | `0x579188` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 49 | `0x579188` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 50 | `0x579188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 51 | `0x579188` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 52 | `0x579188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 53 | `0x579188` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 54 | `0x579188` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 55 | `0x579188` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 56 | `0x579188` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 57 | `0x579188` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 58 | `0x579188` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 59 | `0x579188` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 60 | `0x579188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 61 | `0x579188` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 62 | `0x579188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 63 | `0x579188` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 64 | `0x579188` | **COPY** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4)` | Direct copy/assignment of a value |
| 65 | `0x579188` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 66 | `0x579188` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 67 | `0x579188` | **COPY** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8)` | Direct copy/assignment of a value |
| 68 | `0x579188` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 69 | `0x579188` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 70 | `0x579188` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 71 | `0x579188` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 72 | `0x579188` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 73 | `0x57918c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330320, 8), (register, 0x5000, 4)` | Direct function call |
| 74 | `0x57918c` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x57918c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x57918c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x57918c` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x57918c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x57918c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x57918c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57918c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x579190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x34, 4)` | Integer inequality comparison (!=) |
| 83 | `0x579198` | **CBRANCH** | `` | `(ram, 0x579168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5791a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x5791a0` | **CBRANCH** | `` | `(ram, 0x579168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5791a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x5791a8` | **CBRANCH** | `` | `(ram, 0x5791b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5791ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x5791ac` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5791ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013d, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5791b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x5791b0` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5791b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x5791b4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5791b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014d, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5791b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x5791b8` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5791bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x5791c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0xad, 4)` | Integer subtraction |
| 100 | `0x5791c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 101 | `0x5791c8` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5791d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x4, 2)` | Store value to memory address |
| 103 | `0x5791d4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5791d4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5791d4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5791d4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5791d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5791d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5791d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5791d4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5791d4` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5791d4` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x1000039e, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5791d4` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5791d4` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003ae, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5791d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0xa, 2)` | Store value to memory address |
| 116 | `0x5791e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa729d8, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 117 | `0x5791e8` | **CBRANCH** | `` | `(ram, 0x5791fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5791f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcb6430, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 119 | `0x5791f8` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5791fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x5791fc` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5791fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x579204` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x579204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x579208` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x579208` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x579208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x57920c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x579210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x579214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x579214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000406, 8), (unique, 0x1000040e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x579214` | **COPY** | `(unique, 0x10000406, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x579214` | **COPY** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000422, 8)` | Direct copy/assignment of a value |
| 134 | `0x579214` | **CAST** | `(unique, 0x10000422, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x579218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x57921c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x579220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x579220` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f6, 8), (unique, 0x100003fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x579220` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 140 | `0x579220` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x1000042a, 8)` | Direct copy/assignment of a value |
| 141 | `0x579220` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 142 | `0x579224` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 143 | `0x579224` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x579224` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x579224` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x579228` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 147 | `0x579228` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x579228` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x579228` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x57922c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 151 | `0x57922c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x57922c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x57922c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x57922c` | **CAST** | `(unique, 0x10000432, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 155 | `0x579230` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x579230` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x579230` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x579230` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x579230` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x579230` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x579230` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 162 | `0x579230` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 163 | `0x579238` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 164 | `0x57923c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x1000043a, 4)` | Floating-point subtraction |
| 165 | `0x57923c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x10000446, 4)` | Floating-point subtraction |
| 166 | `0x57923c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x57923c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100003ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x57923c` | **INT_RIGHT** | `(unique, 0x100003ee, 8)` | `(unique, 0x1000043e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 169 | `0x57923c` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 170 | `0x57923c` | **CAST** | `(unique, 0x1000043e, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 171 | `0x57923c` | **CAST** | `(unique, 0x10000446, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 172 | `0x579244` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 173 | `0x579244` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 174 | `0x579248` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 175 | `0x579248` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 176 | `0x579250` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 177 | `0x579258` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x45610000, 4)` | Floating-point less-than-or-equal |
| 178 | `0x579258` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 179 | `0x579264` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x575fc8, 8), (unique, 0x1000044a, 8), (register, 0x4010, 2)` | Direct function call |
| 180 | `0x579264` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x579264` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x579264` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x579264` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x579264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x579264` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x579264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x579264` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x579264` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x579274` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 2), (const, 0x5, 2)` | Unsigned integer less-than (<) |
| 190 | `0x579274` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x579278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x579284` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x576284, 8), (unique, 0x10000452, 8), (register, 0x4010, 2), (...` | Direct function call |
| 193 | `0x579284` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x579284` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x579284` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x579284` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x579284` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x579284` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x579284` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x579284` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x579284` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x57928c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 203 | `0x57928c` | **CBRANCH** | `` | `(ram, 0x579164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x579290` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x579290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x579294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x579298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 208 | `0x579298` | **CBRANCH** | `` | `(ram, 0x5792a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 209 | `0x5792a0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 210 | `0x5792a0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5792a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5792a0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5792a0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5792a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5792a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5792a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5792a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5792a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 219 | `0x5792a4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5792a4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5792a4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5792a4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5792a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5792a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5792a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5792a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5792a8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5792b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4018, 8)` | Store value to memory address |
| 236 | `0x5792b0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5792b0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5792b0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5792b0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5792b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5792b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5792b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5792b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5792b4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4018, 8), (unique, 0x23700, 8)` | Direct function call |
| 245 | `0x5792b4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5792b4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5792b4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5792b4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5792b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5792b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5792b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5792b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5792c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000045a, 2), (const, 0x168, 2)` | Unsigned integer less-than (<) |
| 254 | `0x5792c0` | **CBRANCH** | `` | `(ram, 0x579384, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5792c0` | **CAST** | `(unique, 0x1000045a, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 256 | `0x5792cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 257 | `0x5792d0` | **COPY** | `(unique, 0x10000416, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 258 | `0x5792d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 259 | `0x5792d4` | **MULTIEQUAL** | `(unique, 0x1000041e, 4)` | `(unique, 0x10000416, 4), (unique, 0x1000041a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5792d4` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x1000041e, 4)` | Direct copy/assignment of a value |
| 261 | `0x5792d8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000bd, 8), (const, 0x4, 8)` | Left bit shift |
| 262 | `0x5792d8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000008d, 4)` | Zero-extend integer to a larger bit-width |
| 263 | `0x5792d8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 264 | `0x5792d8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 265 | `0x5792d8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 266 | `0x5792d8` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 267 | `0x5792d8` | **INT_RIGHT** | `(unique, 0x1000008d, 4)` | `(register, 0x4048, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 268 | `0x5792d8` | **INT_AND** | `(unique, 0x100000bd, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 269 | `0x5792dc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x5792dc` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5792dc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5792dc` | **INT_ADD** | `(unique, 0x10000464, 8)` | `(unique, 0x1000045c, 8), (register, 0x4060, 8)` | Integer addition |
| 273 | `0x5792dc` | **CAST** | `(unique, 0x1000045c, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 274 | `0x5792dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 275 | `0x5792e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 276 | `0x5792e4` | **CBRANCH** | `` | `(ram, 0x5792f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5792e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4010, 2)` | Integer inequality comparison (!=) |
| 278 | `0x5792ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 279 | `0x5792f0` | **CBRANCH** | `` | `(ram, 0x5792d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x5792f0` | **COPY** | `(unique, 0x1000041a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 281 | `0x5792f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 282 | `0x5792fc` | **CBRANCH** | `` | `(ram, 0x579384, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x579300` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x579300` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x579308` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 286 | `0x579308` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x579308` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x579308` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x579308` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000285, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x579314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3e8, 4)` | Direct function call |
| 291 | `0x579314` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x579314` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x579314` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x579314` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x579314` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x579314` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x579314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x579314` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x579324` | **INT_ADD** | `(unique, 0x9d00, 2)` | `(unique, 0x100000c5, 2), (unique, 0x4a500, 2)` | Integer addition |
| 300 | `0x579328` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4010, 2), (const, 0x154, 2)` | Integer subtraction |
| 301 | `0x579334` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x1000046c, 2)` | Sign-extend integer to a larger bit-width |
| 302 | `0x579334` | **INT_ADD** | `(unique, 0x22400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x9f00, 4)` | Integer addition |
| 303 | `0x579334` | **SUBPIECE** | `(unique, 0x100000c5, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 304 | `0x579334` | **CAST** | `(unique, 0x1000046c, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 305 | `0x579338` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000046e, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 306 | `0x579338` | **CBRANCH** | `` | `(ram, 0x579374, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x579338` | **CAST** | `(unique, 0x1000046e, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 308 | `0x579340` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x100000dd, 8), (const, 0x30, 4)` | Left bit shift |
| 309 | `0x579340` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfeac000000000000, 8)` | Integer addition |
| 310 | `0x579340` | **INT_ZEXT** | `(unique, 0x100000dd, 8)` | `(unique, 0x10000470, 2)` | Zero-extend integer to a larger bit-width |
| 311 | `0x579340` | **CAST** | `(unique, 0x10000470, 2)` | `(register, 0x4010, 2)` | Type cast without changing bit representation |
| 312 | `0x579344` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000472, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 313 | `0x579344` | **CAST** | `(unique, 0x10000472, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 314 | `0x579348` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x579348` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x10000205, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x579348` | **INT_ADD** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (unique, 0x8c00, 8)` | Integer addition |
| 317 | `0x579348` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000326, 8)` | Type cast without changing bit representation |
| 318 | `0x579348` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000482, 8)` | Type cast without changing bit representation |
| 319 | `0x57934c` | **BRANCH** | `` | `(ram, 0x579380, 1)` | Unconditional jump to target address |
| 320 | `0x579354` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0xd, 2)` | Integer equality comparison (==) |
| 321 | `0x579358` | **CBRANCH** | `` | `(ram, 0x579150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x579360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0x74, 2)` | Integer equality comparison (==) |
| 323 | `0x579364` | **CBRANCH** | `` | `(ram, 0x579150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x579368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 2), (const, 0xf, 2)` | Integer equality comparison (==) |
| 325 | `0x57936c` | **CBRANCH** | `` | `(ram, 0x579164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x57937c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4010, 2)` | Sign-extend integer to a larger bit-width |
| 327 | `0x57937c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x57937c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000fd, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x579380` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22400, 4)` | Store value to memory address |
| 330 | `0x579380` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x579380` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x579380` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x579380` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x579380` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x579380` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x579380` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x579380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x579380` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x579384` | **MULTIEQUAL** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x579384` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x579384` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x579384` | **MULTIEQUAL** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x579384` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x579384` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x579384` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x579384` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x57939c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x57939c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x5793a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 350 | `0x5793a0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5793a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5793a0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5793a0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5793a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5793a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5793a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5793a0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5793a0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5793a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021d, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5793a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 361 | `0x5793a4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5793a4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5793a4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5793a4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5793a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5793a4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5793a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5793a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5793a4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5793a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022d, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5793a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2)` | Store value to memory address |
| 372 | `0x5793a8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5793a8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5793a8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5793a8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5793a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5793a8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5793a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5793a8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5793a8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5793a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023d, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5793ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 383 | `0x5793ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 384 | `0x5793b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 385 | `0x5793b0` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5793b0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5793b0` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5793b0` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5793b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5793b0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5793b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5793b0` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5793b0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5793b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024d, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5793b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 396 | `0x5793b4` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5793b4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5793b4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5793b4` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5793b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5793b4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5793b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5793b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5793b4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5793b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5793b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 407 | `0x5793b8` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5793b8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5793b8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5793b8` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5793b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5793b8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5793b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5793b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5793b8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5793b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026d, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x5793bc` | **CALL** | `` | `(ram, 0x5769ec, 8), (unique, 0x1000048a, 8), (register, 0x4020, 4)` | Direct function call |
| 418 | `0x5793bc` | **INDIRECT** | `(ram, 0xa729d8, 4)` | `(ram, 0xa729d8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5793bc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5793bc` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5793bc` | **INDIRECT** | `(ram, 0xcb6430, 8)` | `(ram, 0xcb6430, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5793bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5793bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5793bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5793bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5793bc` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 183 | 183 | 0 |
| pEntityAttachedTo | (register, 0x4018, 8) | ? | — | 55 | 2104 | 2049 |
| GlobalSpeechContext | (register, 0x4010, 2) | ? | — | 212 | 2272 | 2060 |
| Probability | (register, 0x5000, 4) | ? | — | 177 | 177 | 0 |
| StartTimeDelay | (register, 0x4020, 4) | ? | — | 664 | 664 | 0 |
| bForceAudible | (register, 0x4030, 1) | ? | — | 646 | 646 | 0 |
| OverideSilence | (register, 0x4028, 1) | ? | — | 199 | 199 | 0 |
| bFrontEnd | (register, 0x4038, 1) | ? | — | 643 | 643 | 0 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 84 | 102 | 18 |
| sVar3 | (unique, 0x4a500, 2) | ? | — | 556 | 570 | 14 |
| sVar3 | (unique, 0x4a900, 2) | ? | — | 498 | 539 | 41 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 919 | 2245 | 1326 |
| pCVar2 | (unique, 0x100003f6, 8) | ? | — | 919 | 2252 | 1333 |
| pCVar2 | (unique, 0x100003fe, 8) | ? | — | 919 | 2253 | 1334 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 922 | 2111 | 1189 |
| pCVar1 | (unique, 0x10000406, 8) | ? | — | 922 | 2254 | 1332 |
| pCVar1 | (unique, 0x1000040e, 8) | ? | — | 922 | 2255 | 1333 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 445 | 2116 | 1671 |
| this | (register, 0x4000, 8) | ? | — | 2090 | 2276 | 186 |
| uVar7 | (register, 0x4000, 2) | ? | — | 396 | 649 | 253 |
| BVar6 | (register, 0x4000, 1) | ? | — | 177 | 195 | 18 |
| uVar5 | (unique, 0x10000416, 4) | ? | — | 1708 | 2256 | 548 |
| uVar5 | (unique, 0x1000041a, 4) | ? | — | 1708 | 2257 | 549 |
| uVar5 | (unique, 0x1000041e, 4) | ? | — | 1708 | 2258 | 550 |
| cVar4 | (unique, 0x4ab00, 1) | ? | — | 639 | 1298 | 659 |
| uVar11 | (register, 0x4048, 4) | ? | — | 478 | 2258 | 1780 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 262 | 2108 | 1846 |
| IVar9 | (register, 0x4000, 4) | ? | — | 561 | 1739 | 1178 |
| IVar8 | (register, 0x4000, 2) | ? | — | 423 | 2189 | 1766 |
| fVar15 | (register, 0x5024, 4) | ? | — | 350 | 361 | 11 |
| fVar14 | (register, 0x5020, 4) | ? | — | 349 | 360 | 11 |
| fVar13 | (register, 0x5000, 4) | ? | — | 344 | 365 | 21 |
| pUVar12 | (unique, 0x22800, 8) | ? | — | 1340 | 2123 | 783 |
| pUVar12 | (unique, 0x23700, 8) | ? | — | 1340 | 2275 | 935 |
| pUVar12 | (register, 0x4048, 8) | ? | — | 629 | 1340 | 711 |
| uVar18 | (register, 0x5064, 4) | ? | — | 2250 | 2264 | 14 |
| uVar17 | (register, 0x5060, 4) | ? | — | 2249 | 2262 | 13 |
| uVar16 | (register, 0x5040, 8) | ? | — | 334 | 2263 | 1929 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| pEntityAttachedTo | CEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| Probability | float | 1 |
| StartTimeDelay | typedef UInt32 dword | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| this | CAEPedlessSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar7 | ushort | (register, 0x4000, 2) |
| IVar8 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x579220 | PTRSUB@0x579228, PTRSUB@0x579230, PTRSUB@0x579230 |
| pCVar1 | (unique, 0x3b500, 8) | 0x579214 | PTRSUB@0x579224, PTRSUB@0x57922c |
| uVar5 | (unique, 0x1000041e, 4) | 0x5792d4 | COPY@0x5792d4 |
| pUVar12 | (register, 0x4048, 8) | 0x579380 | STORE@0x579380 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 119

## Decompiler AST

Nodes: 896 | Edges: 895

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5790c4 | — |
| block_1 | BlockNode | B1 | 0x57910c | — |
| block_2 | BlockNode | B2 | 0x579114 | — |
| block_3 | BlockNode | B3 | 0x579124 | — |
| block_4 | BlockNode | B4 | 0x57912c | — |
| block_5 | BlockNode | B5 | 0x57913c | — |
| block_6 | BlockNode | B6 | 0x579148 | — |
| block_7 | BlockNode | B7 | 0x579350 | — |
| block_8 | BlockNode | B8 | 0x57935c | — |
| block_9 | BlockNode | B9 | 0x579368 | — |
| block_10 | BlockNode | B10 | 0x579150 | — |
| block_11 | BlockNode | B11 | 0x57918c | — |
| block_12 | BlockNode | B12 | 0x579168 | — |
| block_13 | BlockNode | B13 | 0x57919c | — |
| block_14 | BlockNode | B14 | 0x579168 | — |
| block_15 | BlockNode | B15 | 0x5791a4 | — |
| block_16 | BlockNode | B16 | 0x5791ac | — |
| block_17 | BlockNode | B17 | 0x5791b4 | — |
| block_18 | BlockNode | B18 | 0x5791bc | — |
| block_19 | BlockNode | B19 | 0x5791cc | — |
| block_20 | BlockNode | B20 | 0x5791ec | — |
| block_21 | BlockNode | B21 | 0x5791fc | — |
| block_22 | BlockNode | B22 | 0x579214 | — |
| block_23 | BlockNode | B23 | 0x579214 | — |
| block_24 | BlockNode | B24 | 0x579220 | — |
| block_25 | BlockNode | B25 | 0x579220 | — |
| block_26 | BlockNode | B26 | 0x57925c | — |
| block_27 | BlockNode | B27 | 0x579278 | — |
| block_28 | BlockNode | B28 | 0x579290 | — |
| block_29 | BlockNode | B29 | 0x57929c | — |
| block_30 | BlockNode | B30 | 0x5792a8 | — |
| block_31 | BlockNode | B31 | 0x5792c4 | — |
| block_32 | BlockNode | B32 | 0x5792d4 | — |
| block_33 | BlockNode | B33 | 0x5792e8 | — |
| block_34 | BlockNode | B34 | 0x5792f4 | — |
| block_35 | BlockNode | B35 | 0x579300 | — |
| block_36 | BlockNode | B36 | 0x579374 | — |
| block_37 | BlockNode | B37 | 0x57933c | — |
| block_38 | BlockNode | B38 | 0x579380 | — |
| block_39 | BlockNode | B39 | 0x579168 | — |
| block_40 | BlockNode | B40 | 0x579168 | — |
| stmt_0 | StmtNode | assignment | 0x579108 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x579108 | 1 |
| expr_3 | ExprNode | None (ram, 0x579168, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x57910c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57910c | 3 |
| expr_7 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57910c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0xb8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x579110 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x579110 | 6 |
| expr_13 | ExprNode | None (ram, 0x579168, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x579120 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab97c, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x579120 | 8 |
| expr_17 | ExprNode | None (ram, 0x579168, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x579124 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x579124 | 10 |
| expr_21 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x579124 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011d, 8), (const, 0xc2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x579128 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x579128 | 13 |
| expr_27 | ExprNode | None (ram, 0x579164, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x579138 | 14 |
| expr_29 | ExprNode | None (ram, 0x579150, 1), (unique, 0x10000298, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x579138 | 15 |
| expr_31 | ExprNode | (unique, 0x10000298, 1) (ram, 0xcba913, 1) | — | — |
| stmt_32 | StmtNode | load | 0x57913c | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57913c | 17 |
| expr_35 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57913c | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012d, 8), (const, 0xba, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x579140 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x579144 | 20 |
| expr_41 | ExprNode | None (ram, 0x579150, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x579148 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x57914c | 22 |
| expr_45 | ExprNode | None (ram, 0x579350, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57915c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0xa82111, 1), (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x579160 | 24 |
| expr_49 | ExprNode | None (ram, 0x57918c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x579168 | 25 |
| expr_51 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)... | — | — |
| stmt_52 | StmtNode | assignment | 0x579168 | 26 |
| expr_53 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)... | — | — |
| stmt_54 | StmtNode | assignment | 0x579168 | 27 |
| expr_55 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)... | — | — |
| stmt_56 | StmtNode | assignment | 0x579168 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x579168 | 29 |
| expr_59 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x579168 | 30 |
| expr_61 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_62 | StmtNode | assignment | 0x579168 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_64 | StmtNode | assignment | 0x579168 | 32 |
| expr_65 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_66 | StmtNode | return | 0x579188 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x579188 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x579188 | 35 |
| expr_71 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x579188 | 36 |
| expr_73 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x579188 | 37 |
| expr_75 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x579188 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x579188 | 39 |
| expr_79 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x579188 | 40 |
| expr_81 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x579188 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x579188 | 42 |
| expr_85 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x579188 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x579188 | 44 |
| expr_89 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x579188 | 45 |
| expr_91 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x579188 | 46 |
| expr_93 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x579188 | 47 |
| expr_95 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x579188 | 48 |
| expr_97 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x579188 | 49 |
| expr_99 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x579188 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x579188 | 51 |
| expr_103 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_104 | StmtNode | return | 0x579188 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x579188 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x579188 | 54 |
| expr_109 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x579188 | 55 |
| expr_111 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x579188 | 56 |
| expr_113 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x579188 | 57 |
| expr_115 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x579188 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x579188 | 59 |
| expr_119 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x579188 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x579188 | 61 |
| expr_123 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_124 | StmtNode | return | 0x579188 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x579188 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x579188 | 64 |
| expr_129 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x579188 | 65 |
| expr_131 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x579188 | 66 |
| expr_133 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x579188 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x579188 | 68 |
| expr_137 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x579188 | 69 |
| expr_139 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x579188 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x579188 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |
| stmt_144 | StmtNode | return | 0x579188 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_146 | StmtNode | call | 0x57918c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x330320, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57918c | 74 |
| expr_149 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x57918c | 75 |
| expr_151 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xb1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57918c | 76 |
| expr_153 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xb1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57918c | 77 |
| expr_155 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xb1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x57918c | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x57918c | 79 |
| expr_159 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57918c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57918c | 81 |
| expr_163 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x579190 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x34, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x579198 | 83 |
| expr_167 | ExprNode | None (ram, 0x579168, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5791a0 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x5791a0 | 85 |
| expr_171 | ExprNode | None (ram, 0x579168, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5791a8 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (register, 0x4028, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x5791a8 | 87 |
| expr_175 | ExprNode | None (ram, 0x5791b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | load | 0x5791ac | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5791ac | 89 |
| expr_179 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5791ac | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013d, 8), (const, 0xc1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5791b0 | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x5791b0 | 92 |
| expr_185 | ExprNode | None (ram, 0x579164, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | load | 0x5791b4 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5791b4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5791b4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014d, 8), (const, 0xc0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5791b8 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x5791b8 | 97 |
| expr_195 | ExprNode | None (ram, 0x579164, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5791bc | 98 |
| expr_197 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4010, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5791c0 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0xad, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5791c8 | 100 |
| expr_201 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5791c8 | 101 |
| expr_203 | ExprNode | None (ram, 0x579164, 1), (unique, 0x1d00, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5791d4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x4, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x5791d4 | 103 |
| expr_207 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0xeb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5791d4 | 104 |
| expr_209 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xeb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5791d4 | 105 |
| expr_211 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xeb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5791d4 | 106 |
| expr_213 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5791d4 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xeb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5791d4 | 108 |
| expr_217 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xeb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5791d4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5791d4 | 110 |
| expr_221 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xeb, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5791d4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5791d4 | 112 |
| expr_225 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x1000039e, 8), (const, 0xba, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5791d4 | 113 |
| expr_227 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5791d4 | 114 |
| expr_229 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003ae, 8), (const, 0xbc, 8) | — | — |
| stmt_230 | StmtNode | store | 0x5791d4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0xa, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x5791e8 | 116 |
| expr_233 | ExprNode | (unique, 0x2400, 1) (ram, 0xa729d8, 4), (const, 0x10, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x5791e8 | 117 |
| expr_235 | ExprNode | None (ram, 0x5791fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x5791f8 | 118 |
| expr_237 | ExprNode | (unique, 0x31400, 1) (ram, 0xcb6430, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x5791f8 | 119 |
| expr_239 | ExprNode | None (ram, 0x579164, 1), (unique, 0x31400, 1) | — | — |
| stmt_240 | StmtNode | load | 0x5791fc | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5791fc | 121 |
| expr_243 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5791fc | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016d, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x579204 | 123 |
| expr_247 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x579204 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x579208 | 125 |
| expr_251 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x579208 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x579208 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x57920c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x579210 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x579214 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x579214 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x579214 | 132 |
| expr_265 | ExprNode | (unique, 0x10000406, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x579214 | 133 |
| expr_267 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000422, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x579214 | 134 |
| expr_269 | ExprNode | (unique, 0x10000422, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x579218 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x57921c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x579220 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x579220 | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x579220 | 139 |
| expr_279 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x579220 | 140 |
| expr_281 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x1000042a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x579220 | 141 |
| expr_283 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | load | 0x579224 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x579224 | 143 |
| expr_287 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x579224 | 144 |
| expr_289 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x579224 | 145 |
| expr_291 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x579228 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000038e, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x579228 | 147 |
| expr_295 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x579228 | 148 |
| expr_297 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x579228 | 149 |
| expr_299 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x57922c | 150 |
| expr_301 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x57922c | 151 |
| expr_303 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x57922c | 152 |
| expr_305 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x57922c | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x57922c | 154 |
| expr_309 | ExprNode | (unique, 0x10000432, 8) (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x579230 | 155 |
| expr_311 | ExprNode | (unique, 0x100003be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x579230 | 156 |
| expr_313 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x579230 | 157 |
| expr_315 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x579230 | 158 |
| expr_317 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x579230 | 159 |
| expr_319 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x579230 | 160 |
| expr_321 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100003de, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x579230 | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_324 | StmtNode | load | 0x579230 | 162 |
| expr_325 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003e6, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x579238 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57923c | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x1000043a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x57923c | 165 |
| expr_331 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x10000446, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x57923c | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x57923c | 167 |
| expr_335 | ExprNode | (register, 0x5044, 4) (unique, 0x100003ee, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x57923c | 168 |
| expr_337 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x1000043e, 8), (const, 0x20, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x57923c | 169 |
| expr_339 | ExprNode | (unique, 0x1000043a, 4) (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57923c | 170 |
| expr_341 | ExprNode | (unique, 0x1000043e, 8) (register, 0x5040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x57923c | 171 |
| expr_343 | ExprNode | (unique, 0x10000446, 4) (register, 0x5064, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x579244 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x579244 | 173 |
| expr_347 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x579248 | 174 |
| expr_349 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x579248 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x579250 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x579258 | 177 |
| expr_355 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x45610000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x579258 | 178 |
| expr_357 | ExprNode | None (ram, 0x579164, 1), (unique, 0x2800, 1) | — | — |
| stmt_358 | StmtNode | call | 0x579264 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 2) (ram, 0x575fc8, 8), (unique, 0x1000044a, 8), (register,... | — | — |
| stmt_360 | StmtNode | assignment | 0x579264 | 180 |
| expr_361 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x18c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x579264 | 181 |
| expr_363 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x18c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x579264 | 182 |
| expr_365 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x18c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x579264 | 183 |
| expr_367 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x18c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x579264 | 184 |
| expr_369 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x18c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x579264 | 185 |
| expr_371 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x18c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x579264 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x579264 | 187 |
| expr_375 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x18c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x579264 | 188 |
| expr_377 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x579274 | 189 |
| expr_379 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 2), (const, 0x5, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x579274 | 190 |
| expr_381 | ExprNode | None (ram, 0x579164, 1), (unique, 0x1d00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x579278 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_384 | StmtNode | call | 0x579284 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 2) (ram, 0x576284, 8), (unique, 0x10000452, 8), (register,... | — | — |
| stmt_386 | StmtNode | assignment | 0x579284 | 193 |
| expr_387 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x1a7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x579284 | 194 |
| expr_389 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x1a7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x579284 | 195 |
| expr_391 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x1a7, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x579284 | 196 |
| expr_393 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x1a7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x579284 | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a7, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x579284 | 198 |
| expr_397 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1a7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x579284 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a7, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x579284 | 200 |
| expr_401 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a7, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x579284 | 201 |
| expr_403 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x57928c | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (register, 0x4000, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x57928c | 203 |
| expr_407 | ExprNode | None (ram, 0x579164, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | load | 0x579290 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x579290 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x579294 | 206 |
| expr_413 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x158, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x579298 | 207 |
| expr_415 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x579298 | 208 |
| expr_417 | ExprNode | None (ram, 0x5792a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_418 | StmtNode | call | 0x5792a0 | 209 |
| expr_419 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5792a0 | 210 |
| expr_421 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x1bd, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5792a0 | 211 |
| expr_423 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x1bd, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5792a0 | 212 |
| expr_425 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x1bd, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5792a0 | 213 |
| expr_427 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x1bd, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5792a0 | 214 |
| expr_429 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1bd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5792a0 | 215 |
| expr_431 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1bd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5792a0 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bd, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5792a0 | 217 |
| expr_435 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1bd, 4) | — | — |
| stmt_436 | StmtNode | store | 0x5792a4 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x5792a4 | 219 |
| expr_439 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (const, 0x1c0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5792a4 | 220 |
| expr_441 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x1c0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5792a4 | 221 |
| expr_443 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x1c0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5792a4 | 222 |
| expr_445 | ExprNode | (ram, 0xcb6430, 8) (ram, 0xcb6430, 8), (const, 0x1c0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5792a4 | 223 |
| expr_447 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5792a4 | 224 |
| expr_449 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1c0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5792a4 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5792a4 | 226 |
| expr_453 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1c0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5792a8 | 227 |
| expr_455 | ExprNode | (ram, 0xa729d8, 4) (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5792a8 | 228 |
| expr_457 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579108 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x579108 | if ((unique, 0x31600, 1)) goto (ram, 0x579168, 1) |  | (ram, 0x579168, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x57910c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x57910c | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x57910c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0xb8, 8) | inferred |
| 5 | 0x579110 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x579110 | if ((unique, 0x31500, 1)) goto (ram, 0x579168, 1) |  | (ram, 0x579168, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x579120 | (unique, 0x31300, 1) = int_equal((ram, 0xcab97c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcab97c, 1), (const, 0x0, 1) | inferred |
| 8 | 0x579120 | if ((unique, 0x31300, 1)) goto (ram, 0x579168, 1) |  | (ram, 0x579168, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x579124 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x579124 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x579124 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011d, 8), (const, 0xc2, 8) | inferred |
| 12 | 0x579128 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x579128 | if ((unique, 0x31300, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x579138 | if ((unique, 0x10000298, 1)) goto (ram, 0x579150, 1) |  | (ram, 0x579150, 1), (unique, 0x10000298, 1) | inferred |
| 15 | 0x579138 | (unique, 0x10000298, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x10000298, 1) | (ram, 0xcba913, 1) | inferred |
| 16 | 0x57913c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x57913c | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x57913c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012d, 8), (const, 0xba, 8) | inferred |
| 19 | 0x579140 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 20 | 0x579144 | if ((register, 0x108, 1)) goto (ram, 0x579150, 1) |  | (ram, 0x579150, 1), (register, 0x108, 1) | inferred |
| 21 | 0x579148 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 22 | 0x57914c | if ((register, 0x108, 1)) goto (ram, 0x579350, 1) |  | (ram, 0x579350, 1), (register, 0x108, 1) | inferred |
| 23 | 0x57915c | (register, 0x108, 1) = int_notequal((ram, 0xa82111, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (ram, 0xa82111, 1), (const, 0x2, 1) | inferred |
| 24 | 0x579160 | if ((register, 0x108, 1)) goto (ram, 0x57918c, 1) |  | (ram, 0x57918c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x579168 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0... | inferred |
| 26 | 0x579168 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 27 | 0x579168 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0... | inferred |
| 28 | 0x579168 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0... | inferred |
| 29 | 0x579168 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 30 | 0x579168 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 31 | 0x579168 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 32 | 0x579168 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 33 | 0x579188 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 34 | 0x579188 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 35 | 0x579188 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 36 | 0x579188 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 37 | 0x579188 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 38 | 0x579188 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 39 | 0x579188 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 40 | 0x579188 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 41 | 0x579188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x579188 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 43 | 0x579188 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 44 | 0x579188 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 45 | 0x579188 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 46 | 0x579188 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 47 | 0x579188 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 48 | 0x579188 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 49 | 0x579188 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 50 | 0x579188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 51 | 0x579188 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 52 | 0x579188 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 53 | 0x579188 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 54 | 0x579188 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 55 | 0x579188 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 56 | 0x579188 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 57 | 0x579188 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 58 | 0x579188 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 59 | 0x579188 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 60 | 0x579188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 61 | 0x579188 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 62 | 0x579188 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 63 | 0x579188 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 64 | 0x579188 | (ram, 0xa729d8, 4) = copy((ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4) | inferred |
| 65 | 0x579188 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 66 | 0x579188 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 67 | 0x579188 | (ram, 0xcb6430, 8) = copy((ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8) | inferred |
| 68 | 0x579188 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 69 | 0x579188 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 70 | 0x579188 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 71 | 0x579188 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 72 | 0x579188 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 73 | 0x57918c | (register, 0x4000, 1) = (ram, 0x330320, 8)((register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x330320, 8), (register, 0x5000, 4) | inferred |
| 74 | 0x57918c | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xb1, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xb1, 4) | inferred |
| 75 | 0x57918c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xb1, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xb1, 4) | inferred |
| 76 | 0x57918c | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xb1, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xb1, 4) | inferred |
| 77 | 0x57918c | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xb1, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xb1, 4) | inferred |
| 78 | 0x57918c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb1, 4) | inferred |
| 79 | 0x57918c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb1, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb1, 4) | inferred |
| 80 | 0x57918c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 81 | 0x57918c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb1, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb1, 4) | inferred |
| 82 | 0x579190 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x34, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x34, 4) | inferred |
| 83 | 0x579198 | if ((register, 0x108, 1)) goto (ram, 0x579168, 1) |  | (ram, 0x579168, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5791a0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 85 | 0x5791a0 | if ((unique, 0x31500, 1)) goto (ram, 0x579168, 1) |  | (ram, 0x579168, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x5791a8 | (unique, 0x31300, 1) = int_notequal((register, 0x4028, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4028, 1), (const, 0x0, 1) | inferred |
| 87 | 0x5791a8 | if ((unique, 0x31300, 1)) goto (ram, 0x5791b4, 1) |  | (ram, 0x5791b4, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x5791ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x5791ac | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5791ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013d, 8), (const, 0xc1, 8) | inferred |
| 91 | 0x5791b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 92 | 0x5791b0 | if ((unique, 0x31300, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x5791b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x5791b4 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5791b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014d, 8), (const, 0xc0, 8) | inferred |
| 96 | 0x5791b8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 97 | 0x5791b8 | if ((unique, 0x31300, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x5791bc | (unique, 0x7cb00, 4) = int_sext((register, 0x4010, 2)) | (unique, 0x7cb00, 4) | (register, 0x4010, 2) | inferred |
| 99 | 0x5791c0 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0xad, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0xad, 4) | exact |
| 100 | 0x5791c8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 101 | 0x5791c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x1d00, 1) | inferred |
| 102 | 0x5791d4 | *((unique, 0x100003a6, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x4, 2) | exact |
| 103 | 0x5791d4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0xeb, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0xeb, 4) | inferred |
| 104 | 0x5791d4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xeb, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xeb, 4) | inferred |
| 105 | 0x5791d4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xeb, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xeb, 4) | inferred |
| 106 | 0x5791d4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0xeb, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0xeb, 4) | inferred |
| 107 | 0x5791d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xeb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xeb, 4) | inferred |
| 108 | 0x5791d4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xeb, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xeb, 4) | inferred |
| 109 | 0x5791d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 110 | 0x5791d4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xeb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xeb, 4) | inferred |
| 111 | 0x5791d4 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5791d4 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0xba, 8)) | (unique, 0x100003a6, 8) | (unique, 0x1000039e, 8), (const, 0xba, 8) | inferred |
| 113 | 0x5791d4 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5791d4 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0xbc, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003ae, 8), (const, 0xbc, 8) | inferred |
| 115 | 0x5791d4 | *((unique, 0x100003b6, 8)) = (const, 0xa, 2) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0xa, 2) | exact |
| 116 | 0x5791e8 | (unique, 0x2400, 1) = int_sless((ram, 0xa729d8, 4), (const, 0x10, 4)) | (unique, 0x2400, 1) | (ram, 0xa729d8, 4), (const, 0x10, 4) | inferred |
| 117 | 0x5791e8 | if ((unique, 0x2400, 1)) goto (ram, 0x5791fc, 1) |  | (ram, 0x5791fc, 1), (unique, 0x2400, 1) | inferred |
| 118 | 0x5791f8 | (unique, 0x31400, 1) = int_equal((ram, 0xcb6430, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcb6430, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5791f8 | if ((unique, 0x31400, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x31400, 1) | inferred |
| 120 | 0x5791fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x5791fc | (unique, 0x1000016d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 122 | 0x5791fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016d, 8), (const, 0x18, 8) | inferred |
| 123 | 0x579204 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 124 | 0x579204 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 125 | 0x579208 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 126 | 0x579208 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 127 | 0x579208 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 128 | 0x57920c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x579210 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 130 | 0x579214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x579214 | (unique, 0x3b500, 8) = phi((unique, 0x10000406, 8), (unique, 0x1000040e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000406, 8), (unique, 0x1000040e, 8) | inferred |
| 132 | 0x579214 | (unique, 0x10000406, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000406, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x579214 | (unique, 0x1000040e, 8) = copy((unique, 0x10000422, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000422, 8) | inferred |
| 134 | 0x579214 | (unique, 0x10000422, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000422, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x579218 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 136 | 0x57921c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x579220 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x579220 | (unique, 0x3b500, 8) = phi((unique, 0x100003f6, 8), (unique, 0x100003fe, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f6, 8), (unique, 0x100003fe, 8) | inferred |
| 139 | 0x579220 | (unique, 0x100003f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x579220 | (unique, 0x100003fe, 8) = copy((unique, 0x1000042a, 8)) | (unique, 0x100003fe, 8) | (unique, 0x1000042a, 8) | inferred |
| 141 | 0x579220 | (unique, 0x1000042a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042a, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x579224 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 143 | 0x579224 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x579224 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 145 | 0x579224 | (unique, 0x10000366, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 146 | 0x579228 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 147 | 0x579228 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x579228 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 149 | 0x579228 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 150 | 0x57922c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 151 | 0x57922c | (unique, 0x100001b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x57922c | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 153 | 0x57922c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | inferred |
| 154 | 0x57922c | (unique, 0x10000432, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000432, 8) | (unique, 0xcb00, 8) | inferred |
| 155 | 0x579230 | (unique, 0x100003be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x579230 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 157 | 0x579230 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x4, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x4, 8) | inferred |
| 158 | 0x579230 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 159 | 0x579230 | (unique, 0x100003de, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x0, 8) | inferred |
| 160 | 0x579230 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 161 | 0x579230 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 162 | 0x579230 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 163 | 0x579238 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x57923c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (unique, 0x1000043a, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x1000043a, 4) | inferred |
| 165 | 0x57923c | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (unique, 0x10000446, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x10000446, 4) | inferred |
| 166 | 0x57923c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 167 | 0x57923c | (register, 0x5044, 4) = subpiece((unique, 0x100003ee, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100003ee, 8), (const, 0x0, 4) | inferred |
| 168 | 0x57923c | (unique, 0x100003ee, 8) = int_right((unique, 0x1000043e, 8), (const, 0x20, 4)) | (unique, 0x100003ee, 8) | (unique, 0x1000043e, 8), (const, 0x20, 4) | inferred |
| 169 | 0x57923c | (unique, 0x1000043a, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000043a, 4) | (register, 0x5060, 4) | inferred |
| 170 | 0x57923c | (unique, 0x1000043e, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000043e, 8) | (register, 0x5040, 8) | inferred |
| 171 | 0x57923c | (unique, 0x10000446, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000446, 4) | (register, 0x5064, 4) | inferred |
| 172 | 0x579244 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x579244 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 174 | 0x579248 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x579248 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 176 | 0x579250 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 177 | 0x579258 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x45610000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x45610000, 4) | inferred |
| 178 | 0x579258 | if ((unique, 0x2800, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x2800, 1) | inferred |
| 179 | 0x579264 | (register, 0x4000, 2) = (ram, 0x575fc8, 8)((unique, 0x1000044a, 8), (register, 0x4010, 2)) | (register, 0x4000, 2) | (ram, 0x575fc8, 8), (unique, 0x1000044a, 8), (register, 0x4010, 2) | inferred |
| 180 | 0x579264 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x18c, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x18c, 4) | inferred |
| 181 | 0x579264 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x18c, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x18c, 4) | inferred |
| 182 | 0x579264 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x18c, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x18c, 4) | inferred |
| 183 | 0x579264 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x18c, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x18c, 4) | inferred |
| 184 | 0x579264 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18c, 4) | inferred |
| 185 | 0x579264 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x18c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x18c, 4) | inferred |
| 186 | 0x579264 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 187 | 0x579264 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x18c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x18c, 4) | inferred |
| 188 | 0x579264 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 189 | 0x579274 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 2), (const, 0x5, 2)) | (unique, 0x1d00, 1) | (register, 0x4000, 2), (const, 0x5, 2) | inferred |
| 190 | 0x579274 | if ((unique, 0x1d00, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x1d00, 1) | inferred |
| 191 | 0x579278 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 192 | 0x579284 | (register, 0x4000, 2) = (ram, 0x576284, 8)((unique, 0x10000452, 8), (register, 0x4010, 2), (unique, 0x23700, 8)) | (register, 0x4000, 2) | (ram, 0x576284, 8), (unique, 0x10000452, 8), (register, 0x4010, 2),... | inferred |
| 193 | 0x579284 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1a7, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1a7, 4) | inferred |
| 194 | 0x579284 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1a7, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1a7, 4) | inferred |
| 195 | 0x579284 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1a7, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1a7, 4) | inferred |
| 196 | 0x579284 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1a7, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1a7, 4) | inferred |
| 197 | 0x579284 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a7, 4) | inferred |
| 198 | 0x579284 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1a7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1a7, 4) | inferred |
| 199 | 0x579284 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 200 | 0x579284 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a7, 4) | inferred |
| 201 | 0x579284 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 202 | 0x57928c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (register, 0x4000, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (register, 0x4000, 2) | inferred |
| 203 | 0x57928c | if ((unique, 0x30c00, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x579290 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x579290 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 206 | 0x579294 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 207 | 0x579298 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x579298 | if ((unique, 0x31600, 1)) goto (ram, 0x5792a8, 1) |  | (ram, 0x5792a8, 1), (unique, 0x31600, 1) | inferred |
| 209 | 0x5792a0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x5792a0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1bd, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1bd, 4) | inferred |
| 211 | 0x5792a0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1bd, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1bd, 4) | inferred |
| 212 | 0x5792a0 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1bd, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1bd, 4) | inferred |
| 213 | 0x5792a0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1bd, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1bd, 4) | inferred |
| 214 | 0x5792a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bd, 4) | inferred |
| 215 | 0x5792a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1bd, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1bd, 4) | inferred |
| 216 | 0x5792a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 217 | 0x5792a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1bd, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1bd, 4) | inferred |
| 218 | 0x5792a4 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 219 | 0x5792a4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1c0, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1c0, 4) | inferred |
| 220 | 0x5792a4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1c0, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1c0, 4) | inferred |
| 221 | 0x5792a4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1c0, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1c0, 4) | inferred |
| 222 | 0x5792a4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1c0, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1c0, 4) | inferred |
| 223 | 0x5792a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c0, 4) | inferred |
| 224 | 0x5792a4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c0, 4) | inferred |
| 225 | 0x5792a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 226 | 0x5792a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c0, 4) | inferred |
| 227 | 0x5792a8 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 228 | 0x5792a8 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 229 | 0x5792a8 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1) | inferred |
| 230 | 0x5792a8 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 231 | 0x5792a8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 232 | 0x5792a8 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 233 | 0x5792a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 234 | 0x5792a8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 235 | 0x5792b0 | *((unique, 0x23700, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4018, 8) | exact |
| 236 | 0x5792b0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1c4, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1c4, 4) | inferred |
| 237 | 0x5792b0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1c4, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1c4, 4) | inferred |
| 238 | 0x5792b0 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1c4, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1c4, 4) | inferred |
| 239 | 0x5792b0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1c4, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1c4, 4) | inferred |
| 240 | 0x5792b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c4, 4) | inferred |
| 241 | 0x5792b0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c4, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c4, 4) | inferred |
| 242 | 0x5792b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 243 | 0x5792b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c4, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c4, 4) | inferred |
| 244 | 0x5792b4 | (ram, 0x325aa0, 8)((register, 0x4018, 8), (unique, 0x23700, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x5792b4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x1c6, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x1c6, 4) | inferred |
| 246 | 0x5792b4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x1c6, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x1c6, 4) | inferred |
| 247 | 0x5792b4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1c6, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1c6, 4) | inferred |
| 248 | 0x5792b4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x1c6, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x1c6, 4) | inferred |
| 249 | 0x5792b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c6, 4) | inferred |
| 250 | 0x5792b4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c6, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c6, 4) | inferred |
| 251 | 0x5792b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 252 | 0x5792b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1c6, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1c6, 4) | inferred |
| 253 | 0x5792c0 | (unique, 0x1d00, 1) = int_less((unique, 0x1000045a, 2), (const, 0x168, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000045a, 2), (const, 0x168, 2) | inferred |
| 254 | 0x5792c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x579384, 1) |  | (ram, 0x579384, 1), (unique, 0x1d00, 1) | inferred |
| 255 | 0x5792c0 | (unique, 0x1000045a, 2) = cast((register, 0x4010, 2)) | (unique, 0x1000045a, 2) | (register, 0x4010, 2) | inferred |
| 256 | 0x5792cc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 257 | 0x5792d0 | (unique, 0x10000416, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000416, 4) | (register, 0x4048, 4) | inferred |
| 258 | 0x5792d4 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 259 | 0x5792d4 | (unique, 0x1000041e, 4) = phi((unique, 0x10000416, 4), (unique, 0x1000041a, 4)) | (unique, 0x1000041e, 4) | (unique, 0x10000416, 4), (unique, 0x1000041a, 4) | inferred |
| 260 | 0x5792d4 | (register, 0x4048, 4) = copy((unique, 0x1000041e, 4)) | (register, 0x4048, 4) | (unique, 0x1000041e, 4) | inferred |
| 261 | 0x5792d8 | (unique, 0x67500, 8) = int_left((unique, 0x100000bd, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x100000bd, 8), (const, 0x4, 8) | inferred |
| 262 | 0x5792d8 | (unique, 0x67600, 8) = int_zext((unique, 0x1000008d, 4)) | (unique, 0x67600, 8) | (unique, 0x1000008d, 4) | inferred |
| 263 | 0x5792d8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 264 | 0x5792d8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 265 | 0x5792d8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 266 | 0x5792d8 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 267 | 0x5792d8 | (unique, 0x1000008d, 4) = int_right((register, 0x4048, 4), (const, 0xf, 8)) | (unique, 0x1000008d, 4) | (register, 0x4048, 4), (const, 0xf, 8) | inferred |
| 268 | 0x5792d8 | (unique, 0x100000bd, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x100000bd, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 269 | 0x5792dc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x5792dc | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 271 | 0x5792dc | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5792dc | (unique, 0x10000464, 8) = (unique, 0x1000045c, 8) + (register, 0x4060, 8) | (unique, 0x10000464, 8) | (unique, 0x1000045c, 8), (register, 0x4060, 8) | exact |
| 273 | 0x5792dc | (unique, 0x1000045c, 8) = cast((unique, 0x100001e5, 8)) | (unique, 0x1000045c, 8) | (unique, 0x100001e5, 8) | inferred |
| 274 | 0x5792dc | (unique, 0xe300, 8) = cast((unique, 0x10000464, 8)) | (unique, 0xe300, 8) | (unique, 0x10000464, 8) | inferred |
| 275 | 0x5792e0 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 276 | 0x5792e4 | if ((register, 0x108, 1)) goto (ram, 0x5792f4, 1) |  | (ram, 0x5792f4, 1), (register, 0x108, 1) | inferred |
| 277 | 0x5792e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4010, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4010, 2) | inferred |
| 278 | 0x5792ec | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 279 | 0x5792f0 | if ((register, 0x108, 1)) goto (ram, 0x5792d4, 1) |  | (ram, 0x5792d4, 1), (register, 0x108, 1) | inferred |
| 280 | 0x5792f0 | (unique, 0x1000041a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000041a, 4) | (unique, 0x22f00, 4) | inferred |
| 281 | 0x5792f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 282 | 0x5792fc | if ((register, 0x108, 1)) goto (ram, 0x579384, 1) |  | (ram, 0x579384, 1), (register, 0x108, 1) | inferred |
| 283 | 0x579300 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 284 | 0x579300 | (unique, 0x7c400, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 285 | 0x579308 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 286 | 0x579308 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 287 | 0x579308 | (unique, 0x1000027d, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 288 | 0x579308 | (unique, 0x10000285, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 289 | 0x579308 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000285, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000285, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 290 | 0x579314 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0x3e8, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3e8, 4) | inferred |
| 291 | 0x579314 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x231, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x231, 4) | inferred |
| 292 | 0x579314 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x231, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x231, 4) | inferred |
| 293 | 0x579314 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x231, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x231, 4) | inferred |
| 294 | 0x579314 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x231, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x231, 4) | inferred |
| 295 | 0x579314 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x231, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x231, 4) | inferred |
| 296 | 0x579314 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x231, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x231, 4) | inferred |
| 297 | 0x579314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x231, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x231, 4) | inferred |
| 298 | 0x579314 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x231, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x231, 4) | inferred |
| 299 | 0x579324 | (unique, 0x9d00, 2) = (unique, 0x100000c5, 2) + (unique, 0x4a500, 2) | (unique, 0x9d00, 2) | (unique, 0x100000c5, 2), (unique, 0x4a500, 2) | exact |
| 300 | 0x579328 | (unique, 0x24300, 2) = (register, 0x4010, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4010, 2), (const, 0x154, 2) | exact |
| 301 | 0x579334 | (unique, 0x9f00, 4) = int_sext((unique, 0x1000046c, 2)) | (unique, 0x9f00, 4) | (unique, 0x1000046c, 2) | inferred |
| 302 | 0x579334 | (unique, 0x22400, 4) = (ram, 0xcdc558, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (ram, 0xcdc558, 4), (unique, 0x9f00, 4) | exact |
| 303 | 0x579334 | (unique, 0x100000c5, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 304 | 0x579334 | (unique, 0x1000046c, 2) = cast((unique, 0x9d00, 2)) | (unique, 0x1000046c, 2) | (unique, 0x9d00, 2) | inferred |
| 305 | 0x579338 | (unique, 0x1d00, 1) = int_less((unique, 0x1000046e, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000046e, 2), (const, 0x13, 2) | inferred |
| 306 | 0x579338 | if ((unique, 0x1d00, 1)) goto (ram, 0x579374, 1) |  | (ram, 0x579374, 1), (unique, 0x1d00, 1) | inferred |
| 307 | 0x579338 | (unique, 0x1000046e, 2) = cast((unique, 0x24300, 2)) | (unique, 0x1000046e, 2) | (unique, 0x24300, 2) | inferred |
| 308 | 0x579340 | (unique, 0x8800, 8) = int_left((unique, 0x100000dd, 8), (const, 0x30, 4)) | (unique, 0x8800, 8) | (unique, 0x100000dd, 8), (const, 0x30, 4) | inferred |
| 309 | 0x579340 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xfeac000000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | exact |
| 310 | 0x579340 | (unique, 0x100000dd, 8) = int_zext((unique, 0x10000470, 2)) | (unique, 0x100000dd, 8) | (unique, 0x10000470, 2) | inferred |
| 311 | 0x579340 | (unique, 0x10000470, 2) = cast((register, 0x4010, 2)) | (unique, 0x10000470, 2) | (register, 0x4010, 2) | inferred |
| 312 | 0x579344 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000472, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000472, 8), (const, 0x2e, 4) | inferred |
| 313 | 0x579344 | (unique, 0x10000472, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000472, 8) | (unique, 0x24100, 8) | inferred |
| 314 | 0x579348 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x579348 | (unique, 0x10000326, 8) = ptrsub((unique, 0x10000205, 8), (const, 0xe0, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000205, 8), (const, 0xe0, 8) | inferred |
| 316 | 0x579348 | (unique, 0x10000482, 8) = (unique, 0x1000047a, 8) + (unique, 0x8c00, 8) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (unique, 0x8c00, 8) | exact |
| 317 | 0x579348 | (unique, 0x1000047a, 8) = cast((unique, 0x10000326, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000326, 8) | inferred |
| 318 | 0x579348 | (unique, 0x23700, 8) = cast((unique, 0x10000482, 8)) | (unique, 0x23700, 8) | (unique, 0x10000482, 8) | inferred |
| 319 | 0x57934c | branch((ram, 0x579380, 1)) |  | (ram, 0x579380, 1) | inferred |
| 320 | 0x579354 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0xd, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0xd, 2) | inferred |
| 321 | 0x579358 | if ((register, 0x108, 1)) goto (ram, 0x579150, 1) |  | (ram, 0x579150, 1), (register, 0x108, 1) | inferred |
| 322 | 0x579360 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0x74, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0x74, 2) | inferred |
| 323 | 0x579364 | if ((register, 0x108, 1)) goto (ram, 0x579150, 1) |  | (ram, 0x579150, 1), (register, 0x108, 1) | inferred |
| 324 | 0x579368 | (register, 0x108, 1) = int_equal((register, 0x4010, 2), (const, 0xf, 2)) | (register, 0x108, 1) | (register, 0x4010, 2), (const, 0xf, 2) | inferred |
| 325 | 0x57936c | if ((register, 0x108, 1)) goto (ram, 0x579164, 1) |  | (ram, 0x579164, 1), (register, 0x108, 1) | inferred |
| 326 | 0x57937c | (unique, 0xb500, 8) = int_sext((register, 0x4010, 2)) | (unique, 0xb500, 8) | (register, 0x4010, 2) | inferred |
| 327 | 0x57937c | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xcab058, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xcab058, 8) | inferred |
| 328 | 0x57937c | (unique, 0x22800, 8) = ptradd((unique, 0x100000fd, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100000fd, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 329 | 0x579380 | *((register, 0x4048, 8)) = (unique, 0x22400, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22400, 4) | exact |
| 330 | 0x579380 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x22800, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x22800, 8) | inferred |
| 331 | 0x579380 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x275, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x275, 4) | inferred |
| 332 | 0x579380 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x275, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x275, 4) | inferred |
| 333 | 0x579380 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x275, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x275, 4) | inferred |
| 334 | 0x579380 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x275, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x275, 4) | inferred |
| 335 | 0x579380 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x275, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x275, 4) | inferred |
| 336 | 0x579380 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x275, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x275, 4) | inferred |
| 337 | 0x579380 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 338 | 0x579380 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x275, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x275, 4) | inferred |
| 339 | 0x579384 | (ram, 0xa729d8, 4) = phi((ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (ram, 0xa729d8, 4), (ram, 0xa729d8, 4) | inferred |
| 340 | 0x579384 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 341 | 0x579384 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1) | inferred |
| 342 | 0x579384 | (ram, 0xcb6430, 8) = phi((ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (ram, 0xcb6430, 8), (ram, 0xcb6430, 8) | inferred |
| 343 | 0x579384 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 344 | 0x579384 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 345 | 0x579384 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 346 | 0x579384 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 347 | 0x57939c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x34, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 348 | 0x57939c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x5793a0 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 350 | 0x5793a0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x283, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x283, 4) | inferred |
| 351 | 0x5793a0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x283, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x283, 4) | inferred |
| 352 | 0x5793a0 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x283, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x283, 4) | inferred |
| 353 | 0x5793a0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x283, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x283, 4) | inferred |
| 354 | 0x5793a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x283, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x283, 4) | inferred |
| 355 | 0x5793a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x283, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x283, 4) | inferred |
| 356 | 0x5793a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 357 | 0x5793a0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x283, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x283, 4) | inferred |
| 358 | 0x5793a0 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5793a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021d, 8), (const, 0xc3, 8) | inferred |
| 360 | 0x5793a4 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 361 | 0x5793a4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x286, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x286, 4) | inferred |
| 362 | 0x5793a4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x286, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x286, 4) | inferred |
| 363 | 0x5793a4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x286, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x286, 4) | inferred |
| 364 | 0x5793a4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x286, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x286, 4) | inferred |
| 365 | 0x5793a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x286, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x286, 4) | inferred |
| 366 | 0x5793a4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x286, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x286, 4) | inferred |
| 367 | 0x5793a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x286, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x286, 4) | inferred |
| 368 | 0x5793a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x286, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x286, 4) | inferred |
| 369 | 0x5793a4 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x5793a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022d, 8), (const, 0xc4, 8) | inferred |
| 371 | 0x5793a8 | *((unique, 0xbe00, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4000, 2) | exact |
| 372 | 0x5793a8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x289, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x289, 4) | inferred |
| 373 | 0x5793a8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x289, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x289, 4) | inferred |
| 374 | 0x5793a8 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x289, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x289, 4) | inferred |
| 375 | 0x5793a8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x289, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x289, 4) | inferred |
| 376 | 0x5793a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x289, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x289, 4) | inferred |
| 377 | 0x5793a8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x289, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x289, 4) | inferred |
| 378 | 0x5793a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x289, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x289, 4) | inferred |
| 379 | 0x5793a8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x289, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x289, 4) | inferred |
| 380 | 0x5793a8 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5793a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023d, 8), (const, 0xd4, 8) | inferred |
| 382 | 0x5793ac | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 383 | 0x5793ac | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 384 | 0x5793b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 385 | 0x5793b0 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x291, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x291, 4) | inferred |
| 386 | 0x5793b0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x291, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x291, 4) | inferred |
| 387 | 0x5793b0 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x291, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x291, 4) | inferred |
| 388 | 0x5793b0 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x291, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x291, 4) | inferred |
| 389 | 0x5793b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x291, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x291, 4) | inferred |
| 390 | 0x5793b0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x291, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x291, 4) | inferred |
| 391 | 0x5793b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x291, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x291, 4) | inferred |
| 392 | 0x5793b0 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x291, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x291, 4) | inferred |
| 393 | 0x5793b0 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5793b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024d, 8), (const, 0xc0, 8) | inferred |
| 395 | 0x5793b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 396 | 0x5793b4 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x293, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x293, 4) | inferred |
| 397 | 0x5793b4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x293, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x293, 4) | inferred |
| 398 | 0x5793b4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x293, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x293, 4) | inferred |
| 399 | 0x5793b4 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x293, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x293, 4) | inferred |
| 400 | 0x5793b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x293, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x293, 4) | inferred |
| 401 | 0x5793b4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x293, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x293, 4) | inferred |
| 402 | 0x5793b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x293, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x293, 4) | inferred |
| 403 | 0x5793b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x293, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x293, 4) | inferred |
| 404 | 0x5793b4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5793b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0xd8, 8) | inferred |
| 406 | 0x5793b8 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 407 | 0x5793b8 | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x296, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x296, 4) | inferred |
| 408 | 0x5793b8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x296, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x296, 4) | inferred |
| 409 | 0x5793b8 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x296, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x296, 4) | inferred |
| 410 | 0x5793b8 | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x296, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x296, 4) | inferred |
| 411 | 0x5793b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x296, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x296, 4) | inferred |
| 412 | 0x5793b8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x296, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x296, 4) | inferred |
| 413 | 0x5793b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x296, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x296, 4) | inferred |
| 414 | 0x5793b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x296, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x296, 4) | inferred |
| 415 | 0x5793b8 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x5793b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026d, 8), (const, 0xdc, 8) | inferred |
| 417 | 0x5793bc | (ram, 0x5769ec, 8)((unique, 0x1000048a, 8), (register, 0x4020, 4)) |  | (ram, 0x5769ec, 8), (unique, 0x1000048a, 8), (register, 0x4020, 4) | inferred |
| 418 | 0x5793bc | (ram, 0xa729d8, 4) = indirect((ram, 0xa729d8, 4), (const, 0x298, 4)) | (ram, 0xa729d8, 4) | (ram, 0xa729d8, 4), (const, 0x298, 4) | inferred |
| 419 | 0x5793bc | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x298, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x298, 4) | inferred |
| 420 | 0x5793bc | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x298, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x298, 4) | inferred |
| 421 | 0x5793bc | (ram, 0xcb6430, 8) = indirect((ram, 0xcb6430, 8), (const, 0x298, 4)) | (ram, 0xcb6430, 8) | (ram, 0xcb6430, 8), (const, 0x298, 4) | inferred |
| 422 | 0x5793bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x298, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x298, 4) | inferred |
| 423 | 0x5793bc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x298, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x298, 4) | inferred |
| 424 | 0x5793bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x298, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x298, 4) | inferred |
| 425 | 0x5793bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x298, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x298, 4) | inferred |
| 426 | 0x5793bc | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x5790c4\n0x579108"]
    BB1["Block 1\n0x57910c\n0x579110"]
    BB2["Block 2\n0x579114\n0x579120"]
    BB3["Block 3\n0x579124\n0x579128"]
    BB4["Block 4\n0x57912c\n0x579138"]
    BB5["Block 5\n0x57913c\n0x579144"]
    BB6["Block 6\n0x579148\n0x57914c"]
    BB7["Block 7\n0x579350\n0x579358"]
    BB8["Block 8\n0x57935c\n0x579364"]
    BB9["Block 9\n0x579368\n0x57936c"]
    BB10["Block 10\n0x579150\n0x579160"]
    BB11["Block 11\n0x57918c\n0x579198"]
    BB12["Block 12\n0x579168\n0x579188"]
    BB13["Block 13\n0x57919c\n0x5791a0"]
    BB14["Block 14\n0x579168\n0x579188"]
    BB15["Block 15\n0x5791a4\n0x5791a8"]
    BB16["Block 16\n0x5791ac\n0x5791b0"]
    BB17["Block 17\n0x5791b4\n0x5791b8"]
    BB18["Block 18\n0x5791bc\n0x5791c8"]
    BB19["Block 19\n0x5791cc\n0x5791e8"]
    BB20["Block 20\n0x5791ec\n0x5791f8"]
    BB21["Block 21\n0x5791fc\n0x579214"]
    BB22["Block 22\n0x579214\n0x579214"]
    BB23["Block 23\n0x579214\n0x579220"]
    BB24["Block 24\n0x579220\n0x579220"]
    BB25["Block 25\n0x579220\n0x579258"]
    BB26["Block 26\n0x57925c\n0x579274"]
    BB27["Block 27\n0x579278\n0x57928c"]
    BB28["Block 28\n0x579290\n0x579298"]
    BB29["Block 29\n0x57929c\n0x5792a4"]
    BB30["Block 30\n0x5792a8\n0x5792c0"]
    BB31["Block 31\n0x5792c4\n0x5792d0"]
    BB32["Block 32\n0x5792d4\n0x5792e4"]
    BB33["Block 33\n0x5792e8\n0x5792f0"]
    BB34["Block 34\n0x5792f4\n0x5792fc"]
    BB35["Block 35\n0x579300\n0x579338"]
    BB36["Block 36\n0x579374\n0x57937c"]
    BB37["Block 37\n0x57933c\n0x57934c"]
    BB38["Block 38\n0x579380\n0x579380"]
    BB39["Block 39\n0x579168\n0x5793c0"]
    BB40["Block 40\n0x579168\n0x579188"]
    BB0 -->|"branch false"| BB40
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB40
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB40
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB40
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB40
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB40
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB40
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB40
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB40
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB40
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5790c4 | 0x579108 | 0 | 2 |
| 1 | 0x57910c | 0x579110 | 1 | 2 |
| 2 | 0x579114 | 0x579120 | 1 | 2 |
| 3 | 0x579124 | 0x579128 | 1 | 2 |
| 4 | 0x57912c | 0x579138 | 1 | 2 |
| 5 | 0x57913c | 0x579144 | 1 | 2 |
| 6 | 0x579148 | 0x57914c | 1 | 2 |
| 7 | 0x579350 | 0x579358 | 1 | 2 |
| 8 | 0x57935c | 0x579364 | 1 | 2 |
| 9 | 0x579368 | 0x57936c | 1 | 2 |
| 10 | 0x579150 | 0x579160 | 6 | 2 |
| 11 | 0x57918c | 0x579198 | 1 | 2 |
| 12 | 0x579168 | 0x579188 | 1 | 0 |
| 13 | 0x57919c | 0x5791a0 | 1 | 2 |
| 14 | 0x579168 | 0x579188 | 1 | 0 |
| 15 | 0x5791a4 | 0x5791a8 | 1 | 2 |
| 16 | 0x5791ac | 0x5791b0 | 1 | 2 |
| 17 | 0x5791b4 | 0x5791b8 | 2 | 2 |
| 18 | 0x5791bc | 0x5791c8 | 1 | 2 |
| 19 | 0x5791cc | 0x5791e8 | 1 | 2 |
| 20 | 0x5791ec | 0x5791f8 | 1 | 2 |
| 21 | 0x5791fc | 0x579214 | 2 | 2 |
| 22 | 0x579214 | 0x579214 | 1 | 1 |
| 23 | 0x579214 | 0x579220 | 2 | 2 |
| 24 | 0x579220 | 0x579220 | 1 | 1 |
| 25 | 0x579220 | 0x579258 | 2 | 2 |
| 26 | 0x57925c | 0x579274 | 1 | 2 |
| 27 | 0x579278 | 0x57928c | 1 | 2 |
| 28 | 0x579290 | 0x579298 | 1 | 2 |
| 29 | 0x57929c | 0x5792a4 | 1 | 1 |
| 30 | 0x5792a8 | 0x5792c0 | 2 | 2 |
| 31 | 0x5792c4 | 0x5792d0 | 1 | 1 |
| 32 | 0x5792d4 | 0x5792e4 | 2 | 2 |
| 33 | 0x5792e8 | 0x5792f0 | 1 | 2 |
| 34 | 0x5792f4 | 0x5792fc | 2 | 2 |
| 35 | 0x579300 | 0x579338 | 1 | 2 |
| 36 | 0x579374 | 0x57937c | 1 | 1 |
| 37 | 0x57933c | 0x57934c | 1 | 1 |
| 38 | 0x579380 | 0x579380 | 2 | 1 |
| 39 | 0x579168 | 0x5793c0 | 3 | 0 |
| 40 | 0x579168 | 0x579188 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x5790c4\n0x57910b"]
    BB1["Block 1\n0x57910c\n0x579113"]
    BB2["Block 2\n0x579114\n0x579123"]
    BB3["Block 3\n0x579124\n0x57912b"]
    BB4["Block 4\n0x57912c\n0x57913b"]
    BB5["Block 5\n0x57913c\n0x579147"]
    BB6["Block 6\n0x579148\n0x57914f"]
    BB7["Block 7\n0x579150\n0x579163"]
    BB8["Block 8\n0x579164\n0x579167"]
    BB9["Block 9\n0x579168\n0x57918b"]
    BB10["Block 10\n0x57918c\n0x57919b"]
    BB11["Block 11\n0x57919c\n0x5791a3"]
    BB12["Block 12\n0x5791a4\n0x5791ab"]
    BB13["Block 13\n0x5791ac\n0x5791b3"]
    BB14["Block 14\n0x5791b4\n0x5791bb"]
    BB15["Block 15\n0x5791bc\n0x5791cb"]
    BB16["Block 16\n0x5791cc\n0x5791eb"]
    BB17["Block 17\n0x5791ec\n0x5791fb"]
    BB18["Block 18\n0x5791fc\n0x57925b"]
    BB19["Block 19\n0x57925c\n0x579277"]
    BB20["Block 20\n0x579278\n0x57928f"]
    BB21["Block 21\n0x579290\n0x57929b"]
    BB22["Block 22\n0x57929c\n0x5792a7"]
    BB23["Block 23\n0x5792a8\n0x5792c3"]
    BB24["Block 24\n0x5792c4\n0x5792d3"]
    BB25["Block 25\n0x5792d4\n0x5792e7"]
    BB26["Block 26\n0x5792e8\n0x5792f3"]
    BB27["Block 27\n0x5792f4\n0x5792ff"]
    BB28["Block 28\n0x579300\n0x57933b"]
    BB29["Block 29\n0x57933c\n0x57934f"]
    BB30["Block 30\n0x579350\n0x57935b"]
    BB31["Block 31\n0x57935c\n0x579367"]
    BB32["Block 32\n0x579368\n0x57936f"]
    BB33["Block 33\n0x579370\n0x579373"]
    BB34["Block 34\n0x579374\n0x57937f"]
    BB35["Block 35\n0x579380\n0x579383"]
    BB36["Block 36\n0x579384\n0x5793c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB30
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB9
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB8
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB8
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB7
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB7
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB8
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB7
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5790c4 | 0x57910b | 18 |
| 1 | 0x57910c | 0x579113 | 2 |
| 2 | 0x579114 | 0x579123 | 4 |
| 3 | 0x579124 | 0x57912b | 2 |
| 4 | 0x57912c | 0x57913b | 4 |
| 5 | 0x57913c | 0x579147 | 3 |
| 6 | 0x579148 | 0x57914f | 2 |
| 7 | 0x579150 | 0x579163 | 5 |
| 8 | 0x579164 | 0x579167 | 1 |
| 9 | 0x579168 | 0x57918b | 9 |
| 10 | 0x57918c | 0x57919b | 4 |
| 11 | 0x57919c | 0x5791a3 | 2 |
| 12 | 0x5791a4 | 0x5791ab | 2 |
| 13 | 0x5791ac | 0x5791b3 | 2 |
| 14 | 0x5791b4 | 0x5791bb | 2 |
| 15 | 0x5791bc | 0x5791cb | 4 |
| 16 | 0x5791cc | 0x5791eb | 8 |
| 17 | 0x5791ec | 0x5791fb | 4 |
| 18 | 0x5791fc | 0x57925b | 24 |
| 19 | 0x57925c | 0x579277 | 7 |
| 20 | 0x579278 | 0x57928f | 6 |
| 21 | 0x579290 | 0x57929b | 3 |
| 22 | 0x57929c | 0x5792a7 | 3 |
| 23 | 0x5792a8 | 0x5792c3 | 7 |
| 24 | 0x5792c4 | 0x5792d3 | 4 |
| 25 | 0x5792d4 | 0x5792e7 | 5 |
| 26 | 0x5792e8 | 0x5792f3 | 3 |
| 27 | 0x5792f4 | 0x5792ff | 3 |
| 28 | 0x579300 | 0x57933b | 15 |
| 29 | 0x57933c | 0x57934f | 5 |
| 30 | 0x579350 | 0x57935b | 3 |
| 31 | 0x57935c | 0x579367 | 3 |
| 32 | 0x579368 | 0x57936f | 2 |
| 33 | 0x579370 | 0x579373 | 1 |
| 34 | 0x579374 | 0x57937f | 3 |
| 35 | 0x579380 | 0x579383 | 1 |
| 36 | 0x579384 | 0x5793c3 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pEntityAttachedTo | CEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | Probability | float |
| parameter | StartTimeDelay | typedef UInt32 dword |
| parameter | bForceAudible | typedef Bool8 uchar |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | this | CAEPedlessSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330320, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| call_arg | callee: (ram, 0x575fc8, 8) |
| call_arg | callee: (ram, 0x576284, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5769ec, 8) |

## Call Graph

```mermaid
flowchart LR
    AddSayEvent["AddSayEvent"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> AddSayEvent
    ResolveProbability_callee["ResolveProbability"]
    AddSayEvent -->|"call"| ResolveProbability_callee
    CanWePlayGlobalSpeechContext_callee["CanWePlayGlobalSpeechContext"]
    AddSayEvent -->|"call"| CanWePlayGlobalSpeechContext_callee
    GetSoundAndBankIDs_callee["GetSoundAndBankIDs"]
    AddSayEvent -->|"call"| GetSoundAndBankIDs_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    AddSayEvent -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    AddSayEvent -->|"call"| RegisterReference_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    AddSayEvent -->|"call"| GetRandomNumberInRange_callee
    LoadAndPlaySpeech_callee["LoadAndPlaySpeech"]
    AddSayEvent -->|"call"| LoadAndPlaySpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x3262c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResolveProbability` | `CAEAudioUtility` | `0x330320` | `0x57918c` | No | Yes | ResolveProbability |
| `CanWePlayGlobalSpeechContext` | `CAEPedSpeechAudioEntity` | `0x575fc8` | `0x579264` | No | No |  |
| `GetSoundAndBankIDs` | `CAEPedSpeechAudioEntity` | `0x576284` | `0x579284` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5792a0` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5792b4` | No | Yes | RegisterReference |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x579314` | No | Yes | GetRandomNumberInRange |
| `LoadAndPlaySpeech` | `CAEPedSpeechAudioEntity` | `0x5769ec` | `0x5793bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944210` | — | — | DATA | No | Yes |
| `0x3262cc` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876938` | — | — | INDIRECTION | No | Yes |
| `0x8c8170` | — | — | DATA | No | Yes |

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
