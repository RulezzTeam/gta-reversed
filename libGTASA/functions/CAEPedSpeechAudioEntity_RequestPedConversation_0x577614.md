# Function: `RequestPedConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::RequestPedConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577614` |
| **Signature** | `Bool8 RequestPedConversation(CPed * pPed1, CPed * pPed2)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x577614` .. `0x57788f` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:864
DWARF DIE: 8c37ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577614
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 RequestPedConversation(CPed * pPed1, CPed * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedHoldConversation @ 0x329e90 | CPed
 * CALLEE: GetPedTalking @ 0x322320 | CPed
 * CALLEE: SetUpConversation @ 0x577898 | CAEPedSpeechAudioEntity
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:864
   DWARF DIE: 8c37ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CAEPedSpeechAudioEntity::RequestPedConversation(CPed *pPed1,CPed *pPed2)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  short sVar3;
  Bool8 BVar4;
  CMatrix *pCVar5;
  long lVar6;
  short sVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: CVector RelativePosition@[???] */
  if ((((((s_bAllSpeechDisabled == '\0') &&
         ((pPed1->m_PedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech == '\0')) &&
        ((pPed1->m_PedSpeechAudioEntity).m_bSpeechDisabled == '\0')) &&
       (((pPed2->m_PedSpeechAudioEntity).m_bSpeechDisabledForScriptSpeech == '\0' &&
        (((pPed2->m_PedSpeechAudioEntity).m_bSpeechDisabled == '\0' &&
         s_bPedConversationHappening == '\0') && s_bPlayerConversationHappening == '\0')))) &&
      (((pPed1->m_PedSpeechAudioEntity).m_VoiceID != (pPed2->m_PedSpeechAudioEntity).m_VoiceID &&
       ((BVar4 = CPed::CanPedHoldConversation(pPed1), BVar4 != '\0' &&
        (BVar4 = CPed::CanPedHoldConversation(pPed2), BVar4 != '\0')))))) &&
     ((BVar4 = CPed::GetPedTalking(pPed1), BVar4 == '\0' &&
      (BVar4 = CPed::GetPedTalking(pPed2), BVar4 == '\0')))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed1->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed1->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar8 = (pCVar1->m_translate).super_RwV3d.x;
    fVar9 = (pCVar1->m_translate).super_RwV3d.y;
    fVar10 = (pCVar1->m_translate).super_RwV3d.z;
    fVar12 = (pCVar2->m_translate).super_RwV3d.y - fVar9;
    fVar11 = (pCVar2->m_translate).super_RwV3d.x - fVar8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = (pCVar2->m_translate).super_RwV3d.z - fVar10;
    if (fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13 <= 1600.0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar5->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = (pCVar2->m_translate).super_RwV3d.y - fVar9;
      fVar8 = (pCVar2->m_translate).super_RwV3d.x - fVar8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = (pCVar2->m_translate).super_RwV3d.z - fVar10;
      if (fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 <= 1600.0) {
                    /* Begin: inline Bool8 ReservePedConversationSpeechSlots(void)
                       Unresolved local var: Int16 FirstFreeSlot@[???]
                       Unresolved local var: Int16 SecondFreeSlot@[???]
                       Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
        sVar7 = -(ushort)(s_PedSpeechSlots[0].m_InUse != 0);
        if (s_PedSpeechSlots[1].m_InUse == 0) {
          sVar7 = 1;
        }
        if (s_PedSpeechSlots[1].m_InUse == 0 && s_PedSpeechSlots[0].m_InUse == 0) {
          sVar7 = 0;
          lVar6 = 1;
        }
        else {
          sVar3 = sVar7;
          if (s_PedSpeechSlots[2].m_InUse == 0) {
            lVar6 = 2;
            sVar3 = 2;
            if (sVar7 != -1) goto LAB_00577828;
          }
          sVar7 = sVar3;
          sVar3 = sVar7;
          if (s_PedSpeechSlots[3].m_InUse == 0) {
            lVar6 = 3;
            sVar3 = 3;
            if (sVar7 != -1) goto LAB_00577828;
          }
          sVar7 = sVar3;
          if (sVar7 == -1) {
            return '\0';
          }
          if (s_PedSpeechSlots[4].m_InUse != 0) {
            return '\0';
          }
          lVar6 = 4;
        }
LAB_00577828:
                    /* Begin: inline void SetReservedForPedConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
                    /* Begin: inline void SetReservedForPedConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
        s_bPedConversationHappening = '\x01';
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
        s_pConversationPedSlot2 = (Int16)lVar6;
        s_pConversationPed1 = pPed1;
        s_pConversationPedSlot1 = sVar7;
        s_PedSpeechSlots[sVar7].m_ReservedForPedConversation = '\x01';
        s_PedSpeechSlots[lVar6].m_ReservedForPedConversation = '\x01';
        s_PedSpeechSlots[sVar7].m_InUse = 4;
        s_PedSpeechSlots[lVar6].m_InUse = 4;
        s_pConversationPed2 = pPed2;
        SetUpConversation();
        return '\x01';
      }
    }
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab97c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x577638` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57763c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x57763c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x57763c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x577640` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x577640` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x577644` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x577644` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x577644` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c8, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x577648` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x577648` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57764c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x57764c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57764c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x577650` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x577650` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x577658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x577658` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4008, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x577658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57767c` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 21 | `0x57767c` | **INT_EQUAL** | `(unique, 0x10000062, 1)` | `(ram, 0xcab969, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x57767c` | **INT_EQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x57767c` | **INT_EQUAL** | `(unique, 0x10000066, 1)` | `(ram, 0xcab968, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x57767c` | **BOOL_AND** | `(unique, 0x1000006b, 1)` | `(unique, 0x1000006c, 1), (unique, 0x10000062, 1)` | Boolean AND |
| 25 | `0x57767c` | **BOOL_AND** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000065, 1), (unique, 0x10000066, 1)` | Boolean AND |
| 26 | `0x577680` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x577680` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x577680` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f8, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x577684` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x577684` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4008, 8), (const, 0x340, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x577684` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000108, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x577688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 33 | `0x57768c` | **CBRANCH** | `` | `(ram, 0x577774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x577694` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329e90, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x577694` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x577694` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x577694` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x577694` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x577694` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x577694` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x577694` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x577694` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x577694` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x577694` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x577694` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x577694` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x577694` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x57769c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x57769c` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5776a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329e90, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5776a4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5776a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5776ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x5776ac` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5776b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322320, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5776b4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5776b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5776bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x5776bc` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5776c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322320, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5776c4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5776c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5776cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x5776cc` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5776d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x5776d4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5776d4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5776d4` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5776d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5776e4` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5776e4` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5776e4` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5776e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5776ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x5776f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5776f4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5776f4` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5776f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000140, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5776f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5776f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000410, 8), (unique, 0x10000418, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5776f8` | **COPY** | `(unique, 0x10000410, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x5776f8` | **COPY** | `(unique, 0x10000418, 8)` | `(unique, 0x1000043e, 8)` | Direct copy/assignment of a value |
| 116 | `0x5776f8` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 117 | `0x5776fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x577700` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x577704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x577704` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000400, 8), (unique, 0x10000408, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x577704` | **COPY** | `(unique, 0x10000400, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 122 | `0x577704` | **COPY** | `(unique, 0x10000408, 8)` | `(unique, 0x10000446, 8)` | Direct copy/assignment of a value |
| 123 | `0x577704` | **CAST** | `(unique, 0x10000446, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x577708` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 125 | `0x577708` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 126 | `0x577708` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x577708` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x577708` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x577708` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x577708` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x577708` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x57770c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c8, 8)` | Load value from memory address |
| 133 | `0x57770c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x57770c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x57770c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x57770c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x57770c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x57770c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x57770c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000358, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x577710` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x577710` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x577710` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x577710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x577714` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x577714` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x577714` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x577714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x577718` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 149 | `0x57771c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 150 | `0x577720` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 151 | `0x577724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 152 | `0x577724` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x577728` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 154 | `0x57772c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 155 | `0x57772c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x577734` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (const, 0x44c80000, 4)` | Floating-point less-than-or-equal |
| 157 | `0x577734` | **CBRANCH** | `` | `(ram, 0x577774, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 158 | `0x577738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x577738` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x577738` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x577738` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x577738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x57773c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x57773c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57773c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x57773c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x577740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x577744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x577748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x577748` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003f0, 8), (unique, 0x100003f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x577748` | **COPY** | `(unique, 0x100003f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x577748` | **COPY** | `(unique, 0x100003f8, 8)` | `(unique, 0x1000044e, 8)` | Direct copy/assignment of a value |
| 173 | `0x577748` | **CAST** | `(unique, 0x1000044e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x57774c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 175 | `0x57774c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 176 | `0x57774c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x57774c` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x57774c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x57774c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x57774c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x57774c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x577750` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x577750` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x577750` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x577750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x577754` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 187 | `0x577758` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 188 | `0x57775c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 189 | `0x577760` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 190 | `0x577764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 191 | `0x577764` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 192 | `0x577768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 193 | `0x577768` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 194 | `0x577770` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x44c80000, 4)` | Floating-point less-than-or-equal |
| 195 | `0x577770` | **CBRANCH** | `` | `(ram, 0x577788, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x577774` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x577778` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 210 | `0x577778` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 211 | `0x577778` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 212 | `0x577778` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 213 | `0x577778` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 214 | `0x577778` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 215 | `0x577778` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 216 | `0x577778` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 217 | `0x577778` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 218 | `0x577778` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 219 | `0x577778` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 220 | `0x577778` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 221 | `0x577778` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 222 | `0x577784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 223 | `0x577784` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x577784` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 225 | `0x577784` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 226 | `0x577784` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 227 | `0x577784` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 228 | `0x577784` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 229 | `0x577784` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 230 | `0x577784` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 231 | `0x577784` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 232 | `0x577784` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 233 | `0x577784` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 234 | `0x577784` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 235 | `0x577784` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 236 | `0x577784` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 237 | `0x577784` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 238 | `0x577784` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 239 | `0x577784` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 240 | `0x577784` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 241 | `0x577784` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 242 | `0x577784` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 243 | `0x577784` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 244 | `0x577784` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 245 | `0x577784` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 246 | `0x577784` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 247 | `0x577784` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 248 | `0x577784` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 249 | `0x577784` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 250 | `0x577784` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 251 | `0x577784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 252 | `0x577784` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 253 | `0x577784` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 254 | `0x577784` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 255 | `0x577784` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 256 | `0x577784` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 257 | `0x577784` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 258 | `0x577784` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 259 | `0x577784` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 260 | `0x577784` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 261 | `0x577784` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 262 | `0x577784` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 263 | `0x577784` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 264 | `0x577784` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 265 | `0x577784` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 266 | `0x577784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 267 | `0x577784` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 268 | `0x577784` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 269 | `0x577784` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 270 | `0x577784` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 271 | `0x577784` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 272 | `0x577784` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 273 | `0x577784` | **COPY** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8)` | Direct copy/assignment of a value |
| 274 | `0x577784` | **COPY** | `(ram, 0xcab950, 8)` | `(ram, 0xcab950, 8)` | Direct copy/assignment of a value |
| 275 | `0x577784` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 276 | `0x577784` | **COPY** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2)` | Direct copy/assignment of a value |
| 277 | `0x577784` | **COPY** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1)` | Direct copy/assignment of a value |
| 278 | `0x577784` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 279 | `0x577784` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 280 | `0x577784` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 281 | `0x577784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 282 | `0x577798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 283 | `0x5777a0` | **INT_ZEXT** | `(unique, 0x3bb00, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 284 | `0x5777a0` | **INT_2COMP** | `(unique, 0x3be00, 2)` | `(unique, 0x3bb00, 2)` | Two's complement negation (unary minus) |
| 285 | `0x5777a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 286 | `0x5777a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x5777a8` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(unique, 0x3be00, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5777a8` | **COPY** | `(unique, 0x3c500, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 289 | `0x5777b0` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000063, 1), (unique, 0x10000064, 1)` | Boolean AND |
| 290 | `0x5777b0` | **CBRANCH** | `` | `(ram, 0x5777d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5777b0` | **INT_EQUAL** | `(unique, 0x10000063, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 292 | `0x5777b0` | **INT_EQUAL** | `(unique, 0x10000064, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 293 | `0x5777b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 294 | `0x5777b8` | **CBRANCH** | `` | `(ram, 0x5777dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 295 | `0x5777b8` | **COPY** | `(unique, 0x10000422, 2)` | `(unique, 0x3c500, 2)` | Direct copy/assignment of a value |
| 296 | `0x5777c0` | **MULTIEQUAL** | `(unique, 0x10000424, 2)` | `(unique, 0x10000420, 2), (unique, 0x10000422, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5777c0` | **COPY** | `(register, 0x4050, 2)` | `(unique, 0x10000424, 2)` | Direct copy/assignment of a value |
| 298 | `0x5777c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 299 | `0x5777c4` | **CBRANCH** | `` | `(ram, 0x5777f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x5777c4` | **COPY** | `(unique, 0x10000428, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 301 | `0x5777d0` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 302 | `0x5777d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 303 | `0x5777d8` | **BRANCH** | `` | `(ram, 0x577828, 1)` | Unconditional jump to target address |
| 304 | `0x5777e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 305 | `0x5777e4` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 306 | `0x5777e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x3c500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 307 | `0x5777e8` | **CBRANCH** | `` | `(ram, 0x577828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5777e8` | **COPY** | `(unique, 0x10000420, 2)` | `(register, 0x4050, 2)` | Direct copy/assignment of a value |
| 309 | `0x5777f8` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 310 | `0x577800` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 311 | `0x577804` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 312 | `0x577804` | **CBRANCH** | `` | `(ram, 0x577828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 313 | `0x577804` | **COPY** | `(unique, 0x10000426, 2)` | `(register, 0x4060, 2)` | Direct copy/assignment of a value |
| 314 | `0x577808` | **MULTIEQUAL** | `(unique, 0x1000042a, 2)` | `(unique, 0x10000426, 2), (unique, 0x10000428, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x577808` | **COPY** | `(register, 0x4060, 2)` | `(unique, 0x1000042a, 2)` | Direct copy/assignment of a value |
| 316 | `0x577814` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 317 | `0x577814` | **CBRANCH** | `` | `(ram, 0x577778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x57781c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcab8f0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 319 | `0x57781c` | **CBRANCH** | `` | `(ram, 0x577778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x577820` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 321 | `0x577828` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x577828` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4060, 2), (register, 0x4050, 2), (unique, 0x3c500, 2), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x577828` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 324 | `0x577828` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 325 | `0x577834` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x577834` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x577838` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x577838` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000088, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x577844` | **COPY** | `(ram, 0xcab968, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 330 | `0x577868` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x577870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 332 | `0x577870` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x577870` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x577870` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x577870` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x577870` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x577870` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(unique, 0x1000042c, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x577870` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(unique, 0x1000043c, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x577870` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(unique, 0x74a00, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x577870` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x577870` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x577870` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x577870` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x577870` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x577870` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x10000090, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x577870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000200, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x577870` | **COPY** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 348 | `0x577870` | **COPY** | `(unique, 0x1000043c, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 349 | `0x577874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 350 | `0x577874` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x577874` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x577874` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x577874` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x577874` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x577874` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x577874` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x577874` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x577874` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x577874` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x577874` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x577874` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x577874` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x577874` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x577874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x577878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x4, 2)` | Store value to memory address |
| 366 | `0x577878` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x577878` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x577878` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x577878` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x577878` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x577878` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x577878` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x577878` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x577878` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x577878` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x577878` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x577878` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x577878` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x57787c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x4, 2)` | Store value to memory address |
| 380 | `0x57787c` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x57787c` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x57787c` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x57787c` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x57787c` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x57787c` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x57787c` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x57787c` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x57787c` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x57787c` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x57787c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x57787c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x57787c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x577884` | **CALL** | `` | `(ram, 0x577898, 8)` | Direct function call |
| 394 | `0x577884` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x577884` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x577884` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x577884` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x577884` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x577884` | **INDIRECT** | `(ram, 0xcab948, 8)` | `(ram, 0xcab948, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x577884` | **INDIRECT** | `(ram, 0xcab950, 8)` | `(unique, 0x10000434, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x577884` | **INDIRECT** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x577884` | **INDIRECT** | `(ram, 0xcab95a, 2)` | `(ram, 0xcab95a, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x577884` | **INDIRECT** | `(ram, 0xcab968, 1)` | `(ram, 0xcab968, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x577884` | **INDIRECT** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x577884` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x577884` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x577884` | **COPY** | `(unique, 0x10000434, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_AND | Boolean AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed2 | (register, 0x4008, 8) | ? | — | 95 | 1634 | 1539 |
| pPed1 | (register, 0x4000, 8) | ? | — | 88 | 1633 | 1545 |
| fVar12 | (register, 0x50a0, 4) | ? | — | 220 | 230 | 10 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 237 | 242 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 599 | 1493 | 894 |
| pCVar1 | (unique, 0x10000400, 8) | ? | — | 599 | 1623 | 1024 |
| pCVar1 | (unique, 0x10000408, 8) | ? | — | 599 | 1624 | 1025 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 600 | 1453 | 853 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 596 | 1464 | 868 |
| pCVar2 | (unique, 0x100003f0, 8) | ? | — | 596 | 1621 | 1025 |
| pCVar2 | (unique, 0x100003f8, 8) | ? | — | 596 | 1622 | 1026 |
| pCVar2 | (unique, 0x10000410, 8) | ? | — | 600 | 1625 | 1025 |
| pCVar2 | (unique, 0x10000418, 8) | ? | — | 600 | 1626 | 1026 |
| sVar3 | (unique, 0x10000420, 2) | ? | — | 1255 | 1627 | 372 |
| sVar3 | (unique, 0x10000422, 2) | ? | — | 1255 | 1628 | 373 |
| sVar3 | (unique, 0x10000424, 2) | ? | — | 1255 | 1629 | 374 |
| sVar3 | (unique, 0x10000426, 2) | ? | — | 1257 | 1630 | 373 |
| sVar3 | (unique, 0x10000428, 2) | ? | — | 1257 | 1631 | 374 |
| sVar3 | (unique, 0x1000042a, 2) | ? | — | 1257 | 1632 | 375 |
| fVar8 | (register, 0x5020, 4) | ? | — | 313 | 328 | 15 |
| fVar8 | (register, 0x5020, 4) | ? | — | 197 | 313 | 116 |
| fVar9 | (register, 0x5040, 4) | ? | — | 308 | 318 | 10 |
| fVar9 | (register, 0x5040, 4) | ? | — | 203 | 308 | 105 |
| fVar10 | (register, 0x5060, 4) | ? | — | 323 | 330 | 7 |
| fVar10 | (register, 0x5060, 4) | ? | — | 215 | 323 | 108 |
| fVar11 | (register, 0x5080, 4) | ? | — | 225 | 235 | 10 |
| BVar4 | (register, 0x4000, 1) | ? | — | 88 | 91 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 95 | 98 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 102 | 105 | 3 |
| BVar4 | (register, 0x4000, 1) | ? | — | 109 | 112 | 3 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 116 | 1445 | 1329 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 261 | 1460 | 1199 |
| lVar6 | (register, 0x4050, 8) | ? | — | 626 | 1472 | 846 |
| lVar6 | (register, 0x4050, 8) | ? | — | 439 | 803 | 364 |
| lVar6 | (register, 0x4050, 8) | ? | — | 504 | 803 | 299 |
| lVar6 | (register, 0x4050, 8) | ? | — | 511 | 803 | 292 |
| lVar6 | (register, 0x4050, 8) | ? | — | 517 | 803 | 286 |
| sVar7 | (unique, 0x3be00, 2) | ? | — | 1253 | 1265 | 12 |
| sVar7 | (unique, 0x3c500, 2) | ? | — | 512 | 1628 | 1116 |
| sVar7 | (unique, 0x3c500, 2) | ? | — | 1253 | 1264 | 11 |
| sVar7 | (register, 0x4050, 2) | ? | — | 505 | 1631 | 1126 |
| sVar7 | (register, 0x4058, 2) | ? | — | 1254 | 1635 | 381 |
| sVar7 | (register, 0x4058, 2) | ? | — | 1254 | 1263 | 9 |
| sVar7 | (register, 0x4060, 2) | ? | — | 432 | 1632 | 1200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CPed * | 1 |
| pPed1 | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar4 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x577704 | PTRSUB@0x57770c, PTRSUB@0x57770c, PTRSUB@0x577714 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5776f8 | PTRSUB@0x577708, PTRSUB@0x577708, PTRSUB@0x577710 |
| pCVar2 | (unique, 0x3b500, 8) | 0x577748 | PTRSUB@0x57774c, PTRSUB@0x57774c, PTRSUB@0x577750 |
| sVar3 | (unique, 0x10000424, 2) | 0x5777c0 | COPY@0x5777c0 |
| sVar3 | (unique, 0x1000042a, 2) | 0x577808 | COPY@0x577808 |
| lVar6 | (register, 0x4050, 8) | 0x577828 | PTRADD@0x577838, SUBPIECE@0x577868, PTRADD@0x577874 |
| sVar7 | (unique, 0x3c500, 2) | 0x5777a8 | COPY@0x5777b8, INT_NOTEQUAL@0x5777e8, MULTIEQUAL@0x577828 |
| sVar7 | (register, 0x4058, 2) | 0x577828 | INT_SEXT@0x577828, INT_SEXT@0x577828, COPY@0x577870 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 126

## Decompiler AST

Nodes: 850 | Edges: 849

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577614 | — |
| block_1 | BlockNode | B1 | 0x57763c | — |
| block_2 | BlockNode | B2 | 0x577644 | — |
| block_3 | BlockNode | B3 | 0x57764c | — |
| block_4 | BlockNode | B4 | 0x577654 | — |
| block_5 | BlockNode | B5 | 0x577680 | — |
| block_6 | BlockNode | B6 | 0x577690 | — |
| block_7 | BlockNode | B7 | 0x5776a0 | — |
| block_8 | BlockNode | B8 | 0x5776b0 | — |
| block_9 | BlockNode | B9 | 0x5776c0 | — |
| block_10 | BlockNode | B10 | 0x5776d0 | — |
| block_11 | BlockNode | B11 | 0x5776f8 | — |
| block_12 | BlockNode | B12 | 0x5776f8 | — |
| block_13 | BlockNode | B13 | 0x577704 | — |
| block_14 | BlockNode | B14 | 0x577704 | — |
| block_15 | BlockNode | B15 | 0x577738 | — |
| block_16 | BlockNode | B16 | 0x577748 | — |
| block_17 | BlockNode | B17 | 0x577748 | — |
| block_18 | BlockNode | B18 | 0x577788 | — |
| block_19 | BlockNode | B19 | 0x5777a8 | — |
| block_20 | BlockNode | B20 | 0x5777a8 | — |
| block_21 | BlockNode | B21 | 0x5777d0 | — |
| block_22 | BlockNode | B22 | 0x5777b4 | — |
| block_23 | BlockNode | B23 | 0x5777dc | — |
| block_24 | BlockNode | B24 | 0x5777c0 | — |
| block_25 | BlockNode | B25 | 0x5777f0 | — |
| block_26 | BlockNode | B26 | 0x577808 | — |
| block_27 | BlockNode | B27 | 0x577778 | — |
| block_28 | BlockNode | B28 | 0x577818 | — |
| block_29 | BlockNode | B29 | 0x577778 | — |
| block_30 | BlockNode | B30 | 0x577820 | — |
| block_31 | BlockNode | B31 | 0x577778 | — |
| block_32 | BlockNode | B32 | 0x577774 | — |
| stmt_0 | StmtNode | assignment | 0x577638 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0xcab97c, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x577638 | 1 |
| expr_3 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | load | 0x57763c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57763c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x57763c | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8), (const, 0xc2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x577640 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x577640 | 6 |
| expr_13 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x577644 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x577644 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x577644 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c8, 8), (const, 0xc1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x577648 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x577648 | 11 |
| expr_23 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x57764c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57764c | 13 |
| expr_27 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57764c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0xc2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x577650 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x577650 | 16 |
| expr_33 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | load | 0x577658 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x577658 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4008, 8), (const, 0x340, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x577658 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0xc1, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x57767c | 20 |
| expr_41 | ExprNode | None (ram, 0x577774, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57767c | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 1) (ram, 0xcab969, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57767c | 22 |
| expr_45 | ExprNode | (unique, 0x10000065, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x57767c | 23 |
| expr_47 | ExprNode | (unique, 0x10000066, 1) (ram, 0xcab968, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57767c | 24 |
| expr_49 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x1000006c, 1), (unique, 0x10000062, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x57767c | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 1) (unique, 0x10000065, 1), (unique, 0x10000066, 1) | — | — |
| stmt_52 | StmtNode | load | 0x577680 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x577680 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x340, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x577680 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f8, 8), (const, 0xbc, 8) | — | — |
| stmt_58 | StmtNode | load | 0x577684 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x577684 | 30 |
| expr_61 | ExprNode | (unique, 0x10000108, 8) (register, 0x4008, 8), (const, 0x340, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x577684 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000108, 8), (const, 0xbc, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x577688 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x57768c | 33 |
| expr_67 | ExprNode | None (ram, 0x577774, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x577694 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x329e90, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x577694 | 35 |
| expr_71 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x577694 | 36 |
| expr_73 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x577694 | 37 |
| expr_75 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x577694 | 38 |
| expr_77 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x577694 | 39 |
| expr_79 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x577694 | 40 |
| expr_81 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x577694 | 41 |
| expr_83 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x58, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x577694 | 42 |
| expr_85 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x577694 | 43 |
| expr_87 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x577694 | 44 |
| expr_89 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x577694 | 45 |
| expr_91 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x58, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x577694 | 46 |
| expr_93 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x577694 | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x57769c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x57769c | 49 |
| expr_99 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5776a4 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x329e90, 8), (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5776a4 | 51 |
| expr_103 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5776a4 | 52 |
| expr_105 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5776a4 | 53 |
| expr_107 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5776a4 | 54 |
| expr_109 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5776a4 | 55 |
| expr_111 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5776a4 | 56 |
| expr_113 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5776a4 | 57 |
| expr_115 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5776a4 | 58 |
| expr_117 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x5f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5776a4 | 59 |
| expr_119 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x5f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5776a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x5f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5776a4 | 61 |
| expr_123 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x5f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5776a4 | 62 |
| expr_125 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x5f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5776a4 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5776ac | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x5776ac | 65 |
| expr_131 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x5776b4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x322320, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5776b4 | 67 |
| expr_135 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x66, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5776b4 | 68 |
| expr_137 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x66, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5776b4 | 69 |
| expr_139 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x66, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5776b4 | 70 |
| expr_141 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x66, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5776b4 | 71 |
| expr_143 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x66, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5776b4 | 72 |
| expr_145 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x66, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5776b4 | 73 |
| expr_147 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x66, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5776b4 | 74 |
| expr_149 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5776b4 | 75 |
| expr_151 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x66, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5776b4 | 76 |
| expr_153 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x66, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5776b4 | 77 |
| expr_155 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x66, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5776b4 | 78 |
| expr_157 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x66, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5776b4 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x66, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5776bc | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x5776bc | 81 |
| expr_163 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x5776c4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x322320, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5776c4 | 83 |
| expr_167 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x6d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5776c4 | 84 |
| expr_169 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x6d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5776c4 | 85 |
| expr_171 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x6d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5776c4 | 86 |
| expr_173 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x6d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5776c4 | 87 |
| expr_175 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x6d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5776c4 | 88 |
| expr_177 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (const, 0x6d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5776c4 | 89 |
| expr_179 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (const, 0x6d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5776c4 | 90 |
| expr_181 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (const, 0x6d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5776c4 | 91 |
| expr_183 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (const, 0x6d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5776c4 | 92 |
| expr_185 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (const, 0x6d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5776c4 | 93 |
| expr_187 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (const, 0x6d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5776c4 | 94 |
| expr_189 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x6d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5776c4 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5776cc | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x5776cc | 97 |
| expr_195 | ExprNode | None (ram, 0x577774, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | load | 0x5776d4 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5776d4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5776d4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5776d4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5776d4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000320, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5776e4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5776e4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5776e4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5776e4 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5776ec | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5776f0 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5776f4 | 109 |
| expr_219 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5776f4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5776f4 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000140, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5776f8 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5776f8 | 113 |
| expr_227 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000410, 8), (unique, 0x10000418, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5776f8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000410, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5776f8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000418, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5776f8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5776fc | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x577700 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x577704 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x577704 | 120 |
| expr_241 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000400, 8), (unique, 0x10000408, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x577704 | 121 |
| expr_243 | ExprNode | (unique, 0x10000400, 8) (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x577704 | 122 |
| expr_245 | ExprNode | (unique, 0x10000408, 8) (unique, 0x10000446, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x577704 | 123 |
| expr_247 | ExprNode | (unique, 0x10000446, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x577708 | 124 |
| expr_249 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_250 | StmtNode | load | 0x577708 | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x577708 | 126 |
| expr_253 | ExprNode | (unique, 0x10000158, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x577708 | 127 |
| expr_255 | ExprNode | (unique, 0x10000160, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x577708 | 128 |
| expr_257 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x577708 | 129 |
| expr_259 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x577708 | 130 |
| expr_261 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x577708 | 131 |
| expr_263 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000280, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x57770c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003c8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x57770c | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x57770c | 134 |
| expr_269 | ExprNode | (unique, 0x10000290, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x57770c | 135 |
| expr_271 | ExprNode | (unique, 0x10000298, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x57770c | 136 |
| expr_273 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x57770c | 137 |
| expr_275 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x57770c | 138 |
| expr_277 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x57770c | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000358, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x577710 | 140 |
| expr_281 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x577710 | 141 |
| expr_283 | ExprNode | (unique, 0x10000178, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x577710 | 142 |
| expr_285 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x577710 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | load | 0x577714 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x577714 | 145 |
| expr_291 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x577714 | 146 |
| expr_293 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x577714 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x577718 | 148 |
| expr_297 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57771c | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x577720 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x577724 | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x577724 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x577728 | 153 |
| expr_307 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x57772c | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x57772c | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x577734 | 156 |
| expr_313 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (const, 0x44c80000, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x577734 | 157 |
| expr_315 | ExprNode | None (ram, 0x577774, 1), (unique, 0x2800, 1) | — | — |
| stmt_316 | StmtNode | load | 0x577738 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x577738 | 159 |
| expr_319 | ExprNode | (unique, 0x10000190, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x577738 | 160 |
| expr_321 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x577738 | 161 |
| expr_323 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x577738 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x57773c | 163 |
| expr_327 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x57773c | 164 |
| expr_329 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57773c | 165 |
| expr_331 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x57773c | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000390, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x577740 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x577744 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x577748 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x577748 | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003f0, 8), (unique, 0x100003f8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x577748 | 171 |
| expr_343 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x577748 | 172 |
| expr_345 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x577748 | 173 |
| expr_347 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x57774c | 174 |
| expr_349 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x57774c | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57774c | 176 |
| expr_353 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x57774c | 177 |
| expr_355 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x57774c | 178 |
| expr_357 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x57774c | 179 |
| expr_359 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x57774c | 180 |
| expr_361 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x57774c | 181 |
| expr_363 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f0, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | load | 0x577750 | 182 |
| expr_365 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x577750 | 183 |
| expr_367 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x577750 | 184 |
| expr_369 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x577750 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x577754 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x577758 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x57775c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x577760 | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x577764 | 190 |
| expr_381 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x577764 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x577768 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x577768 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x577770 | 194 |
| expr_389 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x44c80000, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x577770 | 195 |
| expr_391 | ExprNode | None (ram, 0x577788, 1), (unique, 0x2b00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x577774 | 196 |
| expr_393 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2)... | — | — |
| stmt_394 | StmtNode | assignment | 0x577774 | 197 |
| expr_395 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2)... | — | — |
| stmt_396 | StmtNode | assignment | 0x577774 | 198 |
| expr_397 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2)... | — | — |
| stmt_398 | StmtNode | assignment | 0x577774 | 199 |
| expr_399 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2)... | — | — |
| stmt_400 | StmtNode | assignment | 0x577774 | 200 |
| expr_401 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2)... | — | — |
| stmt_402 | StmtNode | assignment | 0x577774 | 201 |
| expr_403 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)... | — | — |
| stmt_404 | StmtNode | assignment | 0x577774 | 202 |
| expr_405 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)... | — | — |
| stmt_406 | StmtNode | assignment | 0x577774 | 203 |
| expr_407 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)... | — | — |
| stmt_408 | StmtNode | assignment | 0x577774 | 204 |
| expr_409 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)... | — | — |
| stmt_410 | StmtNode | assignment | 0x577774 | 205 |
| expr_411 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)... | — | — |
| stmt_412 | StmtNode | assignment | 0x577774 | 206 |
| expr_413 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)... | — | — |
| stmt_414 | StmtNode | assignment | 0x577774 | 207 |
| expr_415 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)... | — | — |
| stmt_416 | StmtNode | assignment | 0x577774 | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_418 | StmtNode | assignment | 0x577778 | 209 |
| expr_419 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x577778 | 210 |
| expr_421 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x577778 | 211 |
| expr_423 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x577778 | 212 |
| expr_425 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x577778 | 213 |
| expr_427 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x577778 | 214 |
| expr_429 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x577778 | 215 |
| expr_431 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x577778 | 216 |
| expr_433 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_434 | StmtNode | assignment | 0x577778 | 217 |
| expr_435 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x577778 | 218 |
| expr_437 | ExprNode | (ram, 0xcab968, 1) (ram, 0xcab968, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x577778 | 219 |
| expr_439 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x577778 | 220 |
| expr_441 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x577778 | 221 |
| expr_443 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_444 | StmtNode | return | 0x577784 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x577784 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x577784 | 224 |
| expr_449 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x577784 | 225 |
| expr_451 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x577784 | 226 |
| expr_453 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x577784 | 227 |
| expr_455 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x577784 | 228 |
| expr_457 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x577784 | 229 |
| expr_459 | ExprNode | (ram, 0xcab948, 8) (ram, 0xcab948, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x577784 | 230 |
| expr_461 | ExprNode | (ram, 0xcab950, 8) (ram, 0xcab950, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x577784 | 231 |
| expr_463 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x577784 | 232 |
| expr_465 | ExprNode | (ram, 0xcab95a, 2) (ram, 0xcab95a, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577638 | (unique, 0x31300, 1) = int_equal((ram, 0xcab97c, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xcab97c, 1), (const, 0x0, 1) | inferred |
| 1 | 0x577638 | if ((unique, 0x31300, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x57763c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x57763c | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 4 | 0x57763c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8), (const, 0xc2, 8) | inferred |
| 5 | 0x577640 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x577640 | if ((unique, 0x31300, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x577644 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x577644 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 9 | 0x577644 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c8, 8), (const, 0xc1, 8) | inferred |
| 10 | 0x577648 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x577648 | if ((unique, 0x31300, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x57764c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x57764c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x340, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x340, 8) | inferred |
| 14 | 0x57764c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xc2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0xc2, 8) | inferred |
| 15 | 0x577650 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x577650 | if ((unique, 0x31300, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x577658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x577658 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x340, 8)) | (unique, 0x100000e8, 8) | (register, 0x4008, 8), (const, 0x340, 8) | inferred |
| 19 | 0x577658 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0xc1, 8) | inferred |
| 20 | 0x57767c | if ((unique, 0x1000006b, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x1000006b, 1) | inferred |
| 21 | 0x57767c | (unique, 0x10000062, 1) = int_equal((ram, 0xcab969, 1), (const, 0x0, 1)) | (unique, 0x10000062, 1) | (ram, 0xcab969, 1), (const, 0x0, 1) | inferred |
| 22 | 0x57767c | (unique, 0x10000065, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000065, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x57767c | (unique, 0x10000066, 1) = int_equal((ram, 0xcab968, 1), (const, 0x0, 1)) | (unique, 0x10000066, 1) | (ram, 0xcab968, 1), (const, 0x0, 1) | inferred |
| 24 | 0x57767c | (unique, 0x1000006b, 1) = bool_and((unique, 0x1000006c, 1), (unique, 0x10000062, 1)) | (unique, 0x1000006b, 1) | (unique, 0x1000006c, 1), (unique, 0x10000062, 1) | inferred |
| 25 | 0x57767c | (unique, 0x1000006c, 1) = bool_and((unique, 0x10000065, 1), (unique, 0x10000066, 1)) | (unique, 0x1000006c, 1) | (unique, 0x10000065, 1), (unique, 0x10000066, 1) | inferred |
| 26 | 0x577680 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x577680 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x340, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x340, 8) | inferred |
| 28 | 0x577680 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f8, 8), (const, 0xbc, 8) | inferred |
| 29 | 0x577684 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x577684 | (unique, 0x10000108, 8) = ptrsub((register, 0x4008, 8), (const, 0x340, 8)) | (unique, 0x10000108, 8) | (register, 0x4008, 8), (const, 0x340, 8) | inferred |
| 31 | 0x577684 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000108, 8), (const, 0xbc, 8) | inferred |
| 32 | 0x577688 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 33 | 0x57768c | if ((register, 0x108, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (register, 0x108, 1) | inferred |
| 34 | 0x577694 | (register, 0x4000, 1) = (ram, 0x329e90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x329e90, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x577694 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x58, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x58, 4) | inferred |
| 36 | 0x577694 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x58, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x58, 4) | inferred |
| 37 | 0x577694 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x58, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x58, 4) | inferred |
| 38 | 0x577694 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x58, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x58, 4) | inferred |
| 39 | 0x577694 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x58, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x58, 4) | inferred |
| 40 | 0x577694 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x58, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x58, 4) | inferred |
| 41 | 0x577694 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x58, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x58, 4) | inferred |
| 42 | 0x577694 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x58, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x58, 4) | inferred |
| 43 | 0x577694 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x58, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x58, 4) | inferred |
| 44 | 0x577694 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x58, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x58, 4) | inferred |
| 45 | 0x577694 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x58, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x58, 4) | inferred |
| 46 | 0x577694 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x58, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x58, 4) | inferred |
| 47 | 0x577694 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x58, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x58, 4) | inferred |
| 48 | 0x57769c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 49 | 0x57769c | if ((unique, 0x31500, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x5776a4 | (register, 0x4000, 1) = (ram, 0x329e90, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329e90, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x5776a4 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x5f, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x5f, 4) | inferred |
| 52 | 0x5776a4 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x5f, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x5f, 4) | inferred |
| 53 | 0x5776a4 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x5f, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x5f, 4) | inferred |
| 54 | 0x5776a4 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x5f, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x5f, 4) | inferred |
| 55 | 0x5776a4 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x5f, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x5f, 4) | inferred |
| 56 | 0x5776a4 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x5f, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x5f, 4) | inferred |
| 57 | 0x5776a4 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x5f, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x5f, 4) | inferred |
| 58 | 0x5776a4 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x5f, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x5f, 4) | inferred |
| 59 | 0x5776a4 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x5f, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x5f, 4) | inferred |
| 60 | 0x5776a4 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x5f, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x5f, 4) | inferred |
| 61 | 0x5776a4 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x5f, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x5f, 4) | inferred |
| 62 | 0x5776a4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x5f, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x5f, 4) | inferred |
| 63 | 0x5776a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5f, 4) | inferred |
| 64 | 0x5776ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 65 | 0x5776ac | if ((unique, 0x31500, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x5776b4 | (register, 0x4000, 1) = (ram, 0x322320, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x322320, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x5776b4 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x66, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x66, 4) | inferred |
| 68 | 0x5776b4 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x66, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x66, 4) | inferred |
| 69 | 0x5776b4 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x66, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x66, 4) | inferred |
| 70 | 0x5776b4 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x66, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x66, 4) | inferred |
| 71 | 0x5776b4 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x66, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x66, 4) | inferred |
| 72 | 0x5776b4 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x66, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x66, 4) | inferred |
| 73 | 0x5776b4 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x66, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x66, 4) | inferred |
| 74 | 0x5776b4 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x66, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x66, 4) | inferred |
| 75 | 0x5776b4 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x66, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x66, 4) | inferred |
| 76 | 0x5776b4 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x66, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x66, 4) | inferred |
| 77 | 0x5776b4 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x66, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x66, 4) | inferred |
| 78 | 0x5776b4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x66, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x66, 4) | inferred |
| 79 | 0x5776b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x66, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x66, 4) | inferred |
| 80 | 0x5776bc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 81 | 0x5776bc | if ((unique, 0x31300, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x5776c4 | (register, 0x4000, 1) = (ram, 0x322320, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x322320, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x5776c4 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x6d, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x6d, 4) | inferred |
| 84 | 0x5776c4 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x6d, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x6d, 4) | inferred |
| 85 | 0x5776c4 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x6d, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x6d, 4) | inferred |
| 86 | 0x5776c4 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x6d, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x6d, 4) | inferred |
| 87 | 0x5776c4 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x6d, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x6d, 4) | inferred |
| 88 | 0x5776c4 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x6d, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x6d, 4) | inferred |
| 89 | 0x5776c4 | (ram, 0xcab950, 8) = indirect((ram, 0xcab950, 8), (const, 0x6d, 4)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (const, 0x6d, 4) | inferred |
| 90 | 0x5776c4 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x6d, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x6d, 4) | inferred |
| 91 | 0x5776c4 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x6d, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x6d, 4) | inferred |
| 92 | 0x5776c4 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x6d, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x6d, 4) | inferred |
| 93 | 0x5776c4 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x6d, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x6d, 4) | inferred |
| 94 | 0x5776c4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x6d, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x6d, 4) | inferred |
| 95 | 0x5776c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6d, 4) | inferred |
| 96 | 0x5776cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 97 | 0x5776cc | if ((unique, 0x31300, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x5776d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x5776d4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5776d4 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5776d4 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 102 | 0x5776d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0x18, 8) | inferred |
| 103 | 0x5776e4 | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5776e4 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5776e4 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5776e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 107 | 0x5776ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5776f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 109 | 0x5776f4 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 110 | 0x5776f4 | (unique, 0x10000140, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5776f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000140, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5776f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 113 | 0x5776f8 | (unique, 0x3b500, 8) = phi((unique, 0x10000410, 8), (unique, 0x10000418, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000410, 8), (unique, 0x10000418, 8) | inferred |
| 114 | 0x5776f8 | (unique, 0x10000410, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000410, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x5776f8 | (unique, 0x10000418, 8) = copy((unique, 0x1000043e, 8)) | (unique, 0x10000418, 8) | (unique, 0x1000043e, 8) | inferred |
| 116 | 0x5776f8 | (unique, 0x1000043e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000043e, 8) | (unique, 0x23700, 8) | inferred |
| 117 | 0x5776fc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 118 | 0x577700 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x577704 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x577704 | (unique, 0x3b500, 8) = phi((unique, 0x10000400, 8), (unique, 0x10000408, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000400, 8), (unique, 0x10000408, 8) | inferred |
| 121 | 0x577704 | (unique, 0x10000400, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000400, 8) | (unique, 0x23700, 8) | inferred |
| 122 | 0x577704 | (unique, 0x10000408, 8) = copy((unique, 0x10000446, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000446, 8) | inferred |
| 123 | 0x577704 | (unique, 0x10000446, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000446, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x577708 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 125 | 0x577708 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 126 | 0x577708 | (unique, 0x10000158, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x577708 | (unique, 0x10000160, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x577708 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 129 | 0x577708 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 130 | 0x577708 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 131 | 0x577708 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | inferred |
| 132 | 0x57770c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003c8, 8) | exact |
| 133 | 0x57770c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x57770c | (unique, 0x10000290, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x57770c | (unique, 0x10000298, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x57770c | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 137 | 0x57770c | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 138 | 0x57770c | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 139 | 0x57770c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000358, 8), (const, 0x4, 8) | inferred |
| 140 | 0x577710 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x577710 | (unique, 0x10000178, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 142 | 0x577710 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 143 | 0x577710 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 144 | 0x577714 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x577714 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x577714 | (unique, 0x10000370, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x577714 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x8, 8) | inferred |
| 148 | 0x577718 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 149 | 0x57771c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x577720 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 151 | 0x577724 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x577724 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x577728 | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 154 | 0x57772c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 155 | 0x57772c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x577734 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (const, 0x44c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (const, 0x44c80000, 4) | inferred |
| 157 | 0x577734 | if ((unique, 0x2800, 1)) goto (ram, 0x577774, 1) |  | (ram, 0x577774, 1), (unique, 0x2800, 1) | inferred |
| 158 | 0x577738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x577738 | (unique, 0x10000190, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x577738 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 161 | 0x577738 | (unique, 0x10000380, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 162 | 0x577738 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8), (const, 0x18, 8) | inferred |
| 163 | 0x57773c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x57773c | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 165 | 0x57773c | (unique, 0x10000390, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x57773c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 167 | 0x577740 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 168 | 0x577744 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x577748 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x577748 | (unique, 0x3b500, 8) = phi((unique, 0x100003f0, 8), (unique, 0x100003f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003f0, 8), (unique, 0x100003f8, 8) | inferred |
| 171 | 0x577748 | (unique, 0x100003f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f0, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x577748 | (unique, 0x100003f8, 8) = copy((unique, 0x1000044e, 8)) | (unique, 0x100003f8, 8) | (unique, 0x1000044e, 8) | inferred |
| 173 | 0x577748 | (unique, 0x1000044e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044e, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x57774c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 175 | 0x57774c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 176 | 0x57774c | (unique, 0x100001b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 177 | 0x57774c | (unique, 0x100001c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 178 | 0x57774c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 179 | 0x57774c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 180 | 0x57774c | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 181 | 0x57774c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f0, 8), (const, 0x4, 8) | inferred |
| 182 | 0x577750 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x577750 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 184 | 0x577750 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 185 | 0x577750 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 186 | 0x577754 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x577758 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 188 | 0x57775c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x577760 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 190 | 0x577764 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x577764 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 192 | 0x577768 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 193 | 0x577768 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 194 | 0x577770 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x44c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x44c80000, 4) | inferred |
| 195 | 0x577770 | if ((unique, 0x2b00, 1)) goto (ram, 0x577788, 1) |  | (ram, 0x577788, 1), (unique, 0x2b00, 1) | inferred |
| 196 | 0x577774 | (ram, 0xcab850, 2) = phi((ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0xcab850, 2), (ram, 0... | inferred |
| 197 | 0x577774 | (ram, 0xcab878, 2) = phi((ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0xcab878, 2), (ram, 0... | inferred |
| 198 | 0x577774 | (ram, 0xcab8a0, 2) = phi((ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0xcab8a0, 2), (ram, 0... | inferred |
| 199 | 0x577774 | (ram, 0xcab8c8, 2) = phi((ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0xcab8c8, 2), (ram, 0... | inferred |
| 200 | 0x577774 | (ram, 0xcab8f0, 2) = phi((ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0xcab8f0, 2), (ram, 0... | inferred |
| 201 | 0x577774 | (ram, 0xcab948, 8) = phi((ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0xcab948, 8), (ram, 0... | inferred |
| 202 | 0x577774 | (ram, 0xcab950, 8) = phi((ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0xcab950, 8), (ram, 0... | inferred |
| 203 | 0x577774 | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0xcab958, 2), (ram, 0... | inferred |
| 204 | 0x577774 | (ram, 0xcab95a, 2) = phi((ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0xcab95a, 2), (ram, 0... | inferred |
| 205 | 0x577774 | (ram, 0xcab968, 1) = phi((ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0xcab968, 1), (ram, 0... | inferred |
| 206 | 0x577774 | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0xcab969, 1), (ram, 0... | inferred |
| 207 | 0x577774 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0... | inferred |
| 208 | 0x577774 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 209 | 0x577778 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 210 | 0x577778 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 211 | 0x577778 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 212 | 0x577778 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 213 | 0x577778 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 214 | 0x577778 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 215 | 0x577778 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 216 | 0x577778 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 217 | 0x577778 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 218 | 0x577778 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 219 | 0x577778 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 220 | 0x577778 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 221 | 0x577778 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 222 | 0x577784 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 223 | 0x577784 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 224 | 0x577784 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 225 | 0x577784 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 226 | 0x577784 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 227 | 0x577784 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 228 | 0x577784 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 229 | 0x577784 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 230 | 0x577784 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 231 | 0x577784 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 232 | 0x577784 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 233 | 0x577784 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 234 | 0x577784 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 235 | 0x577784 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 236 | 0x577784 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 237 | 0x577784 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 238 | 0x577784 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 239 | 0x577784 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 240 | 0x577784 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 241 | 0x577784 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 242 | 0x577784 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 243 | 0x577784 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 244 | 0x577784 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 245 | 0x577784 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 246 | 0x577784 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 247 | 0x577784 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 248 | 0x577784 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 249 | 0x577784 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 250 | 0x577784 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 251 | 0x577784 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 252 | 0x577784 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 253 | 0x577784 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 254 | 0x577784 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 255 | 0x577784 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 256 | 0x577784 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 257 | 0x577784 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 258 | 0x577784 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 259 | 0x577784 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 260 | 0x577784 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 261 | 0x577784 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 262 | 0x577784 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 263 | 0x577784 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 264 | 0x577784 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 265 | 0x577784 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 266 | 0x577784 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 267 | 0x577784 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 268 | 0x577784 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 269 | 0x577784 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 270 | 0x577784 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 271 | 0x577784 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 272 | 0x577784 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 273 | 0x577784 | (ram, 0xcab948, 8) = copy((ram, 0xcab948, 8)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8) | inferred |
| 274 | 0x577784 | (ram, 0xcab950, 8) = copy((ram, 0xcab950, 8)) | (ram, 0xcab950, 8) | (ram, 0xcab950, 8) | inferred |
| 275 | 0x577784 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 276 | 0x577784 | (ram, 0xcab95a, 2) = copy((ram, 0xcab95a, 2)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2) | inferred |
| 277 | 0x577784 | (ram, 0xcab968, 1) = copy((ram, 0xcab968, 1)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1) | inferred |
| 278 | 0x577784 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 279 | 0x577784 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 280 | 0x577784 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 281 | 0x577784 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 282 | 0x577798 | (register, 0x108, 1) = int_notequal((ram, 0xcab850, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 283 | 0x5777a0 | (unique, 0x3bb00, 2) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 2) | (register, 0x108, 1) | inferred |
| 284 | 0x5777a0 | (unique, 0x3be00, 2) = int_2comp((unique, 0x3bb00, 2)) | (unique, 0x3be00, 2) | (unique, 0x3bb00, 2) | inferred |
| 285 | 0x5777a4 | (register, 0x108, 1) = int_equal((ram, 0xcab878, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 286 | 0x5777a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 287 | 0x5777a8 | (unique, 0x3c500, 2) = phi((unique, 0x3be00, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (unique, 0x3be00, 2), (unique, 0x3c500, 2) | inferred |
| 288 | 0x5777a8 | (unique, 0x3c500, 2) = copy((const, 0x1, 2)) | (unique, 0x3c500, 2) | (const, 0x1, 2) | inferred |
| 289 | 0x5777b0 | (unique, 0x31500, 1) = bool_and((unique, 0x10000063, 1), (unique, 0x10000064, 1)) | (unique, 0x31500, 1) | (unique, 0x10000063, 1), (unique, 0x10000064, 1) | inferred |
| 290 | 0x5777b0 | if ((unique, 0x31500, 1)) goto (ram, 0x5777d0, 1) |  | (ram, 0x5777d0, 1), (unique, 0x31500, 1) | inferred |
| 291 | 0x5777b0 | (unique, 0x10000063, 1) = int_equal((ram, 0xcab878, 2), (const, 0x0, 2)) | (unique, 0x10000063, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 292 | 0x5777b0 | (unique, 0x10000064, 1) = int_equal((ram, 0xcab850, 2), (const, 0x0, 2)) | (unique, 0x10000064, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 293 | 0x5777b8 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8a0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8a0, 2), (const, 0x0, 2) | inferred |
| 294 | 0x5777b8 | if ((unique, 0x31500, 1)) goto (ram, 0x5777dc, 1) |  | (ram, 0x5777dc, 1), (unique, 0x31500, 1) | inferred |
| 295 | 0x5777b8 | (unique, 0x10000422, 2) = copy((unique, 0x3c500, 2)) | (unique, 0x10000422, 2) | (unique, 0x3c500, 2) | inferred |
| 296 | 0x5777c0 | (unique, 0x10000424, 2) = phi((unique, 0x10000420, 2), (unique, 0x10000422, 2)) | (unique, 0x10000424, 2) | (unique, 0x10000420, 2), (unique, 0x10000422, 2) | inferred |
| 297 | 0x5777c0 | (register, 0x4050, 2) = copy((unique, 0x10000424, 2)) | (register, 0x4050, 2) | (unique, 0x10000424, 2) | inferred |
| 298 | 0x5777c4 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8c8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8c8, 2), (const, 0x0, 2) | inferred |
| 299 | 0x5777c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5777f0, 1) |  | (ram, 0x5777f0, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x5777c4 | (unique, 0x10000428, 2) = copy((register, 0x4050, 2)) | (unique, 0x10000428, 2) | (register, 0x4050, 2) | inferred |
| 301 | 0x5777d0 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 302 | 0x5777d4 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 303 | 0x5777d8 | branch((ram, 0x577828, 1)) |  | (ram, 0x577828, 1) | inferred |
| 304 | 0x5777e4 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 305 | 0x5777e4 | (register, 0x4050, 2) = copy((const, 0x2, 2)) | (register, 0x4050, 2) | (const, 0x2, 2) | inferred |
| 306 | 0x5777e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x3c500, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (unique, 0x3c500, 2), (const, 0xffff, 2) | inferred |
| 307 | 0x5777e8 | if ((unique, 0x31300, 1)) goto (ram, 0x577828, 1) |  | (ram, 0x577828, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x5777e8 | (unique, 0x10000420, 2) = copy((register, 0x4050, 2)) | (unique, 0x10000420, 2) | (register, 0x4050, 2) | inferred |
| 309 | 0x5777f8 | (register, 0x4060, 2) = copy((const, 0x3, 2)) | (register, 0x4060, 2) | (const, 0x3, 2) | inferred |
| 310 | 0x577800 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 311 | 0x577804 | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 2), (const, 0xffff, 2)) | (unique, 0x31300, 1) | (register, 0x4050, 2), (const, 0xffff, 2) | inferred |
| 312 | 0x577804 | if ((unique, 0x31300, 1)) goto (ram, 0x577828, 1) |  | (ram, 0x577828, 1), (unique, 0x31300, 1) | inferred |
| 313 | 0x577804 | (unique, 0x10000426, 2) = copy((register, 0x4060, 2)) | (unique, 0x10000426, 2) | (register, 0x4060, 2) | inferred |
| 314 | 0x577808 | (unique, 0x1000042a, 2) = phi((unique, 0x10000426, 2), (unique, 0x10000428, 2)) | (unique, 0x1000042a, 2) | (unique, 0x10000426, 2), (unique, 0x10000428, 2) | inferred |
| 315 | 0x577808 | (register, 0x4060, 2) = copy((unique, 0x1000042a, 2)) | (register, 0x4060, 2) | (unique, 0x1000042a, 2) | inferred |
| 316 | 0x577814 | (unique, 0x31500, 1) = int_equal((register, 0x4060, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4060, 2), (const, 0xffff, 2) | inferred |
| 317 | 0x577814 | if ((unique, 0x31500, 1)) goto (ram, 0x577778, 1) |  | (ram, 0x577778, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x57781c | (unique, 0x31300, 1) = int_notequal((ram, 0xcab8f0, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (ram, 0xcab8f0, 2), (const, 0x0, 2) | inferred |
| 319 | 0x57781c | if ((unique, 0x31300, 1)) goto (ram, 0x577778, 1) |  | (ram, 0x577778, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x577820 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 321 | 0x577828 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 322 | 0x577828 | (register, 0x4058, 2) = phi((register, 0x4060, 2), (register, 0x4050, 2), (unique, 0x3c500, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (register, 0x4060, 2), (register, 0x4050, 2), (unique, 0x3c500, 2),... | inferred |
| 323 | 0x577828 | (register, 0x4060, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4060, 8) | (register, 0x4058, 2) | inferred |
| 324 | 0x577828 | (register, 0x4060, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4060, 8) | (register, 0x4058, 2) | inferred |
| 325 | 0x577834 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 326 | 0x577834 | (register, 0x4060, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (register, 0x4060, 8) | (unique, 0x10000080, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 327 | 0x577838 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 328 | 0x577838 | (register, 0x4048, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4048, 8) | (unique, 0x10000088, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 329 | 0x577844 | (ram, 0xcab968, 1) = copy((const, 0x1, 1)) | (ram, 0xcab968, 1) | (const, 0x1, 1) | inferred |
| 330 | 0x577868 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 331 | 0x577870 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 332 | 0x577870 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x1de, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x1de, 4) | inferred |
| 333 | 0x577870 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x1de, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x1de, 4) | inferred |
| 334 | 0x577870 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x1de, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x1de, 4) | inferred |
| 335 | 0x577870 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x1de, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x1de, 4) | inferred |
| 336 | 0x577870 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x1de, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x1de, 4) | inferred |
| 337 | 0x577870 | (ram, 0xcab948, 8) = indirect((unique, 0x1000042c, 8), (const, 0x1de, 4)) | (ram, 0xcab948, 8) | (unique, 0x1000042c, 8), (const, 0x1de, 4) | inferred |
| 338 | 0x577870 | (ram, 0xcab958, 2) = indirect((unique, 0x1000043c, 2), (const, 0x1de, 4)) | (ram, 0xcab958, 2) | (unique, 0x1000043c, 2), (const, 0x1de, 4) | inferred |
| 339 | 0x577870 | (ram, 0xcab95a, 2) = indirect((unique, 0x74a00, 2), (const, 0x1de, 4)) | (ram, 0xcab95a, 2) | (unique, 0x74a00, 2), (const, 0x1de, 4) | inferred |
| 340 | 0x577870 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x1de, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x1de, 4) | inferred |
| 341 | 0x577870 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x1de, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x1de, 4) | inferred |
| 342 | 0x577870 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1de, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1de, 4) | inferred |
| 343 | 0x577870 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1de, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1de, 4) | inferred |
| 344 | 0x577870 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 345 | 0x577870 | (unique, 0x10000200, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000090, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 346 | 0x577870 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000200, 8), (const, 0x25, 8) | inferred |
| 347 | 0x577870 | (unique, 0x1000042c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8) | inferred |
| 348 | 0x577870 | (unique, 0x1000043c, 2) = copy((register, 0x4058, 2)) | (unique, 0x1000043c, 2) | (register, 0x4058, 2) | inferred |
| 349 | 0x577874 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 350 | 0x577874 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x1e1, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x1e1, 4) | inferred |
| 351 | 0x577874 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x1e1, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x1e1, 4) | inferred |
| 352 | 0x577874 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x1e1, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x1e1, 4) | inferred |
| 353 | 0x577874 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x1e1, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x1e1, 4) | inferred |
| 354 | 0x577874 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x1e1, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x1e1, 4) | inferred |
| 355 | 0x577874 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x1e1, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x1e1, 4) | inferred |
| 356 | 0x577874 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x1e1, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x1e1, 4) | inferred |
| 357 | 0x577874 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x1e1, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x1e1, 4) | inferred |
| 358 | 0x577874 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x1e1, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x1e1, 4) | inferred |
| 359 | 0x577874 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x1e1, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x1e1, 4) | inferred |
| 360 | 0x577874 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1e1, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1e1, 4) | inferred |
| 361 | 0x577874 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e1, 4) | inferred |
| 362 | 0x577874 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 363 | 0x577874 | (unique, 0x10000210, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000a0, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 364 | 0x577874 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8), (const, 0x25, 8) | inferred |
| 365 | 0x577878 | *((unique, 0x10000310, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (const, 0x4, 2) | exact |
| 366 | 0x577878 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x1e4, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x1e4, 4) | inferred |
| 367 | 0x577878 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x1e4, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x1e4, 4) | inferred |
| 368 | 0x577878 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x1e4, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x1e4, 4) | inferred |
| 369 | 0x577878 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x1e4, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x1e4, 4) | inferred |
| 370 | 0x577878 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x1e4, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x1e4, 4) | inferred |
| 371 | 0x577878 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x1e4, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x1e4, 4) | inferred |
| 372 | 0x577878 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x1e4, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x1e4, 4) | inferred |
| 373 | 0x577878 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x1e4, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x1e4, 4) | inferred |
| 374 | 0x577878 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x1e4, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x1e4, 4) | inferred |
| 375 | 0x577878 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x1e4, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x1e4, 4) | inferred |
| 376 | 0x577878 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1e4, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1e4, 4) | inferred |
| 377 | 0x577878 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e4, 4) | inferred |
| 378 | 0x577878 | (unique, 0x10000310, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 379 | 0x57787c | *((unique, 0x10000318, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x10000318, 8), (const, 0x4, 2) | exact |
| 380 | 0x57787c | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x1e7, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x1e7, 4) | inferred |
| 381 | 0x57787c | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x1e7, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x1e7, 4) | inferred |
| 382 | 0x57787c | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x1e7, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x1e7, 4) | inferred |
| 383 | 0x57787c | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x1e7, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x1e7, 4) | inferred |
| 384 | 0x57787c | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x1e7, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x1e7, 4) | inferred |
| 385 | 0x57787c | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x1e7, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x1e7, 4) | inferred |
| 386 | 0x57787c | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x1e7, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x1e7, 4) | inferred |
| 387 | 0x57787c | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x1e7, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x1e7, 4) | inferred |
| 388 | 0x57787c | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x1e7, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x1e7, 4) | inferred |
| 389 | 0x57787c | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x1e7, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x1e7, 4) | inferred |
| 390 | 0x57787c | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1e7, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1e7, 4) | inferred |
| 391 | 0x57787c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e7, 4) | inferred |
| 392 | 0x57787c | (unique, 0x10000318, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 393 | 0x577884 | (ram, 0x577898, 8)() |  | (ram, 0x577898, 8) | inferred |
| 394 | 0x577884 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x1eb, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x1eb, 4) | inferred |
| 395 | 0x577884 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x1eb, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x1eb, 4) | inferred |
| 396 | 0x577884 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x1eb, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x1eb, 4) | inferred |
| 397 | 0x577884 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x1eb, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x1eb, 4) | inferred |
| 398 | 0x577884 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x1eb, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x1eb, 4) | inferred |
| 399 | 0x577884 | (ram, 0xcab948, 8) = indirect((ram, 0xcab948, 8), (const, 0x1eb, 4)) | (ram, 0xcab948, 8) | (ram, 0xcab948, 8), (const, 0x1eb, 4) | inferred |
| 400 | 0x577884 | (ram, 0xcab950, 8) = indirect((unique, 0x10000434, 8), (const, 0x1eb, 4)) | (ram, 0xcab950, 8) | (unique, 0x10000434, 8), (const, 0x1eb, 4) | inferred |
| 401 | 0x577884 | (ram, 0xcab958, 2) = indirect((ram, 0xcab958, 2), (const, 0x1eb, 4)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (const, 0x1eb, 4) | inferred |
| 402 | 0x577884 | (ram, 0xcab95a, 2) = indirect((ram, 0xcab95a, 2), (const, 0x1eb, 4)) | (ram, 0xcab95a, 2) | (ram, 0xcab95a, 2), (const, 0x1eb, 4) | inferred |
| 403 | 0x577884 | (ram, 0xcab968, 1) = indirect((ram, 0xcab968, 1), (const, 0x1eb, 4)) | (ram, 0xcab968, 1) | (ram, 0xcab968, 1), (const, 0x1eb, 4) | inferred |
| 404 | 0x577884 | (ram, 0xcab969, 1) = indirect((ram, 0xcab969, 1), (const, 0x1eb, 4)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (const, 0x1eb, 4) | inferred |
| 405 | 0x577884 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x1eb, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x1eb, 4) | inferred |
| 406 | 0x577884 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1eb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1eb, 4) | inferred |
| 407 | 0x577884 | (unique, 0x10000434, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000434, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x577614\n0x577638"]
    BB1["Block 1\n0x57763c\n0x577640"]
    BB2["Block 2\n0x577644\n0x577648"]
    BB3["Block 3\n0x57764c\n0x577650"]
    BB4["Block 4\n0x577654\n0x57767c"]
    BB5["Block 5\n0x577680\n0x57768c"]
    BB6["Block 6\n0x577690\n0x57769c"]
    BB7["Block 7\n0x5776a0\n0x5776ac"]
    BB8["Block 8\n0x5776b0\n0x5776bc"]
    BB9["Block 9\n0x5776c0\n0x5776cc"]
    BB10["Block 10\n0x5776d0\n0x5776f8"]
    BB11["Block 11\n0x5776f8\n0x5776f8"]
    BB12["Block 12\n0x5776f8\n0x577704"]
    BB13["Block 13\n0x577704\n0x577704"]
    BB14["Block 14\n0x577704\n0x577734"]
    BB15["Block 15\n0x577738\n0x577748"]
    BB16["Block 16\n0x577748\n0x577748"]
    BB17["Block 17\n0x577748\n0x577770"]
    BB18["Block 18\n0x577788\n0x5777a8"]
    BB19["Block 19\n0x5777a8\n0x5777a8"]
    BB20["Block 20\n0x5777a8\n0x5777b0"]
    BB21["Block 21\n0x5777d0\n0x5777d8"]
    BB22["Block 22\n0x5777b4\n0x5777b8"]
    BB23["Block 23\n0x5777dc\n0x5777e8"]
    BB24["Block 24\n0x5777c0\n0x5777c4"]
    BB25["Block 25\n0x5777f0\n0x577804"]
    BB26["Block 26\n0x577808\n0x577814"]
    BB27["Block 27\n0x577778\n0x577784"]
    BB28["Block 28\n0x577818\n0x57781c"]
    BB29["Block 29\n0x577778\n0x577784"]
    BB30["Block 30\n0x577820\n0x577824"]
    BB31["Block 31\n0x577778\n0x57788c"]
    BB32["Block 32\n0x577774\n0x577784"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB32
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB32
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB32
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB32
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB31
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577614 | 0x577638 | 0 | 2 |
| 1 | 0x57763c | 0x577640 | 1 | 2 |
| 2 | 0x577644 | 0x577648 | 1 | 2 |
| 3 | 0x57764c | 0x577650 | 1 | 2 |
| 4 | 0x577654 | 0x57767c | 1 | 2 |
| 5 | 0x577680 | 0x57768c | 1 | 2 |
| 6 | 0x577690 | 0x57769c | 1 | 2 |
| 7 | 0x5776a0 | 0x5776ac | 1 | 2 |
| 8 | 0x5776b0 | 0x5776bc | 1 | 2 |
| 9 | 0x5776c0 | 0x5776cc | 1 | 2 |
| 10 | 0x5776d0 | 0x5776f8 | 1 | 2 |
| 11 | 0x5776f8 | 0x5776f8 | 1 | 1 |
| 12 | 0x5776f8 | 0x577704 | 2 | 2 |
| 13 | 0x577704 | 0x577704 | 1 | 1 |
| 14 | 0x577704 | 0x577734 | 2 | 2 |
| 15 | 0x577738 | 0x577748 | 1 | 2 |
| 16 | 0x577748 | 0x577748 | 1 | 1 |
| 17 | 0x577748 | 0x577770 | 2 | 2 |
| 18 | 0x577788 | 0x5777a8 | 1 | 2 |
| 19 | 0x5777a8 | 0x5777a8 | 1 | 1 |
| 20 | 0x5777a8 | 0x5777b0 | 2 | 2 |
| 21 | 0x5777d0 | 0x5777d8 | 1 | 1 |
| 22 | 0x5777b4 | 0x5777b8 | 1 | 2 |
| 23 | 0x5777dc | 0x5777e8 | 1 | 2 |
| 24 | 0x5777c0 | 0x5777c4 | 2 | 2 |
| 25 | 0x5777f0 | 0x577804 | 1 | 2 |
| 26 | 0x577808 | 0x577814 | 2 | 2 |
| 27 | 0x577778 | 0x577784 | 1 | 0 |
| 28 | 0x577818 | 0x57781c | 1 | 2 |
| 29 | 0x577778 | 0x577784 | 1 | 0 |
| 30 | 0x577820 | 0x577824 | 1 | 1 |
| 31 | 0x577778 | 0x57788c | 4 | 0 |
| 32 | 0x577774 | 0x577784 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x577614\n0x57763b"]
    BB1["Block 1\n0x57763c\n0x577643"]
    BB2["Block 2\n0x577644\n0x57764b"]
    BB3["Block 3\n0x57764c\n0x577653"]
    BB4["Block 4\n0x577654\n0x57767f"]
    BB5["Block 5\n0x577680\n0x57768f"]
    BB6["Block 6\n0x577690\n0x57769f"]
    BB7["Block 7\n0x5776a0\n0x5776af"]
    BB8["Block 8\n0x5776b0\n0x5776bf"]
    BB9["Block 9\n0x5776c0\n0x5776cf"]
    BB10["Block 10\n0x5776d0\n0x577737"]
    BB11["Block 11\n0x577738\n0x577773"]
    BB12["Block 12\n0x577774\n0x577777"]
    BB13["Block 13\n0x577778\n0x577787"]
    BB14["Block 14\n0x577788\n0x5777b3"]
    BB15["Block 15\n0x5777b4\n0x5777bb"]
    BB16["Block 16\n0x5777bc\n0x5777bf"]
    BB17["Block 17\n0x5777c0\n0x5777c7"]
    BB18["Block 18\n0x5777c8\n0x5777cf"]
    BB19["Block 19\n0x5777d0\n0x5777db"]
    BB20["Block 20\n0x5777dc\n0x5777eb"]
    BB21["Block 21\n0x5777ec\n0x5777ef"]
    BB22["Block 22\n0x5777f0\n0x577807"]
    BB23["Block 23\n0x577808\n0x577817"]
    BB24["Block 24\n0x577818\n0x57781f"]
    BB25["Block 25\n0x577820\n0x577827"]
    BB26["Block 26\n0x577828\n0x57788f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB17
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB13
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577614 | 0x57763b | 10 |
| 1 | 0x57763c | 0x577643 | 2 |
| 2 | 0x577644 | 0x57764b | 2 |
| 3 | 0x57764c | 0x577653 | 2 |
| 4 | 0x577654 | 0x57767f | 11 |
| 5 | 0x577680 | 0x57768f | 4 |
| 6 | 0x577690 | 0x57769f | 4 |
| 7 | 0x5776a0 | 0x5776af | 4 |
| 8 | 0x5776b0 | 0x5776bf | 4 |
| 9 | 0x5776c0 | 0x5776cf | 4 |
| 10 | 0x5776d0 | 0x577737 | 26 |
| 11 | 0x577738 | 0x577773 | 15 |
| 12 | 0x577774 | 0x577777 | 1 |
| 13 | 0x577778 | 0x577787 | 4 |
| 14 | 0x577788 | 0x5777b3 | 11 |
| 15 | 0x5777b4 | 0x5777bb | 2 |
| 16 | 0x5777bc | 0x5777bf | 1 |
| 17 | 0x5777c0 | 0x5777c7 | 2 |
| 18 | 0x5777c8 | 0x5777cf | 2 |
| 19 | 0x5777d0 | 0x5777db | 3 |
| 20 | 0x5777dc | 0x5777eb | 4 |
| 21 | 0x5777ec | 0x5777ef | 1 |
| 22 | 0x5777f0 | 0x577807 | 6 |
| 23 | 0x577808 | 0x577817 | 4 |
| 24 | 0x577818 | 0x57781f | 2 |
| 25 | 0x577820 | 0x577827 | 2 |
| 26 | 0x577828 | 0x57788f | 26 |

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
| 9 | 10 |
| 14 | 15 |
| 17 | 18 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 28 |
| 28 | 30 |
| 20 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CPed * |
| parameter | pPed1 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329e90, 8) |
| call_arg | callee: (ram, 0x329e90, 8) |
| call_arg | callee: (ram, 0x322320, 8) |
| call_arg | callee: (ram, 0x322320, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000310, 8) |
| global_write | addr: (unique, 0x10000318, 8) |
| call_arg | callee: (ram, 0x577898, 8) |

## Call Graph

```mermaid
flowchart LR
    RequestPedConversation["RequestPedConversation"]
    RequestPedConversation_caller["RequestPedConversation"]
    RequestPedConversation_caller --> RequestPedConversation
    CanPedHoldConversation_callee["CanPedHoldConversation"]
    RequestPedConversation -->|"call"| CanPedHoldConversation_callee
    CanPedHoldConversation_callee["CanPedHoldConversation"]
    RequestPedConversation -->|"call"| CanPedHoldConversation_callee
    GetPedTalking_callee["GetPedTalking"]
    RequestPedConversation -->|"call"| GetPedTalking_callee
    GetPedTalking_callee["GetPedTalking"]
    RequestPedConversation -->|"call"| GetPedTalking_callee
    SetUpConversation_callee["SetUpConversation"]
    RequestPedConversation -->|"call"| SetUpConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RequestPedConversation` | `CAEPedSpeechAudioEntity` | `0x31c320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedHoldConversation` | `CPed` | `0x329e90` | `0x577694` | No | Yes | CanPedHoldConversation |
| `CanPedHoldConversation` | `CPed` | `0x329e90` | `0x5776a4` | No | Yes | CanPedHoldConversation |
| `GetPedTalking` | `CPed` | `0x322320` | `0x5776b4` | No | Yes | GetPedTalking |
| `GetPedTalking` | `CPed` | `0x322320` | `0x5776c4` | No | Yes | GetPedTalking |
| `SetUpConversation` | `CAEPedSpeechAudioEntity` | `0x577898` | `0x577884` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f240` | — | — | DATA | No | Yes |
| `0x31c32c` | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876820` | — | — | INDIRECTION | No | Yes |
| `0x8c7d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::RequestPedConversation | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
