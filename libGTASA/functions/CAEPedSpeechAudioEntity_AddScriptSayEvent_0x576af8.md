# Function: `AddScriptSayEvent`

> **Qualified Name:** `CAEPedSpeechAudioEntity::AddScriptSayEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576af8` |
| **Signature** | `void AddScriptSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 184 |
| **Body Range** | `0x576af8` .. `0x576dd7` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:389
DWARF DIE: 8c30c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddScriptSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x576af8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void AddScriptSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: GetBankAndSoundFromScriptSlotAudioEvent @ 0x32bc40 | CAEAudioUtility
 * CALLEE: FindVehicleOfPlayer @ 0x331480 | CAEAudioUtility
 * CALLEE: LoadAndPlaySpeech @ 0x5769ec | CAEPedSpeechAudioEntity
 * TYPE: char | char
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:389
   DWARF DIE: 8c30c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddScriptSayEvent(CAEPedSpeechAudioEntity * this, tAudioEvent
   AudioEvent, tAudioEvent ScriptID, Bool8 OverideSilence, Bool8 bForceAudible, Bool8 bFrontEnd) */

void __thiscall
CAEPedSpeechAudioEntity::AddScriptSayEvent
          (CAEPedSpeechAudioEntity *this,tAudioEvent AudioEvent,tAudioEvent ScriptID,
          Bool8 OverideSilence,Bool8 bForceAudible,Bool8 bFrontEnd)

{
  char cVar1;
  bool bVar2;
  CVehicle *pCVar3;
  CEntity *pCVar4;
  int iVar5;
  CVehicle *pCVar6;
  uint uVar7;
  uint local_44;
  uint local_38;
  tAudioEvent tStack_34;
  
                    /* Unresolved local var: Int16 FreeSlot@[???] */
  if ((((AudioEvent == 0x35) && (this->b_Initialised != '\0')) &&
      (!TheCamera.m_WideScreenOn && s_bAllSpeechDisabled == '\0')) &&
     (((OverideSilence != '\0' || (this->m_bSpeechDisabled == '\0')) &&
      ((this->m_bPlayingSpeech == '\0' && (bVar2 = CStreaming::IsVeryBusy(), !bVar2)))))) {
    if (this->m_PedType == 2) {
      if ((s_bAPlayerSpeaking != '\0') && (this->m_bPlayingSpeech == '\0')) {
        return;
      }
      uVar7 = 5;
    }
    else {
                    /* Begin: inline Int16 CanWePlayScriptedSpeech(CAEPedSpeechAudioEntity * this)
                       Unresolved local var: Int16 i@[???] */
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
      uVar7 = (int)s_NextSpeechSlot +
              (((int)s_NextSpeechSlot / 5 + ((int)s_NextSpeechSlot >> 0x1f)) -
              (int)((long)s_NextSpeechSlot * 0x66666667 >> 0x3f)) * -5;
      if ((s_PedSpeechSlots[(short)uVar7].m_InUse != 0) &&
         (uVar7 = (s_NextSpeechSlot + 1) % 5, s_PedSpeechSlots[(short)uVar7].m_InUse != 0)) {
        iVar5 = (int)s_NextSpeechSlot;
        uVar7 = (iVar5 + 2) % 5;
        if ((s_PedSpeechSlots[(short)uVar7].m_InUse != 0) &&
           ((uVar7 = (iVar5 + 3) % 5, s_PedSpeechSlots[(short)uVar7].m_InUse != 0 &&
            (uVar7 = (iVar5 + 4) % 5, s_PedSpeechSlots[(short)uVar7].m_InUse != 0)))) {
          return;
        }
      }
      iVar5 = uVar7 + 1;
      s_NextSpeechSlot =
           (short)iVar5 +
           ((short)(uint)((ulong)((long)iVar5 * 0x66666667) >> 0x21) - (short)(iVar5 >> 0x1f)) * -5;
      if (4 < (uVar7 & 0xffff)) {
        return;
      }
    }
                    /* Begin: inline Bool8
                       GetSoundAndBankIDsForScriptedSpeech(CAEPedSpeechAudioEntity * this,
                       tAudioEvent ScriptID)
                       Unresolved local var: int BankID@[???]
                       Unresolved local var: int SoundID@[???] */
    this->m_SoundID = -1;
    this->m_BankID = -1;
    local_38 = 0xffffffff;
    local_44 = 0xffffffff;
    tStack_34 = ScriptID;
    CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent
              (&tStack_34,(int *)&local_38,(int *)&local_44,-1);
    if (-1 < (int)(local_44 | local_38)) {
      this->m_BankID = (Int16)local_38;
      this->m_SoundID = (Int16)local_44;
      cVar1 = CAEAudioEntity::m_pAudioEventVolumes[0x35];
      pCVar4 = (this->super_CAEAudioEntity).m_pGameEntity;
      this->m_bFrontEnd = bFrontEnd;
      this->m_bForceAudible = bForceAudible;
      this->m_fEventVolume = (float)(int)cVar1;
      pCVar6 = *(CVehicle **)&pCVar4[0x12].m_nScanCode;
      if (((pCVar6 != (CVehicle *)0x0) &&
          (((ulong)pCVar4[0xe].m_pLastRenderedLink & 0x10000000000) != 0)) &&
         (pCVar3 = CAEAudioUtility::FindVehicleOfPlayer(), pCVar6 == pCVar3)) {
        this->m_bFrontEnd = '\x01';
      }
      if (this->m_PedType == 2) {
        this->m_PedSpeechSlotID = (Int16)uVar7;
        this->m_bPlayingSpeech = '\x01';
        this->m_fEventVolume = this->m_fEventVolume + 3.0;
        s_bAPlayerSpeaking = '\x01';
      }
      else {
        this->m_PedSpeechSlotID = (Int16)uVar7;
        this->m_bPlayingSpeech = '\x01';
      }
      this->m_LastUsedGlobalSpeechContext = -1;
      LoadAndPlaySpeech(this,0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x576b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x35, 4)` | Integer equality comparison (==) |
| 1 | `0x576b24` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x576b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x576b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x576b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x576b2c` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x576b50` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 7 | `0x576b50` | **BOOL_NEGATE** | `(unique, 0x100000f2, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 8 | `0x576b50` | **INT_EQUAL** | `(unique, 0x100000f3, 1)` | `(ram, 0xcab97c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x576b50` | **BOOL_AND** | `(unique, 0x10000136, 1)` | `(unique, 0x100000f2, 1), (unique, 0x100000f3, 1)` | Boolean AND |
| 10 | `0x576b58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x576b58` | **CBRANCH** | `` | `(ram, 0x576b64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x576b5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x576b5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x576b60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x576b60` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x576b64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x576b64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x576b68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x576b68` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x576b6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 21 | `0x576b6c` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x576b6c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x576b6c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x576b6c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x576b6c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x576b70` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x1000013b, 1)` | Conditional branch based on boolean condition |
| 27 | `0x576b70` | **BOOL_NEGATE** | `(unique, 0x1000013b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 28 | `0x576b74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x576b74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x576b78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 31 | `0x576b7c` | **CBRANCH** | `` | `(ram, 0x576ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x576b8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab97d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x576b8c` | **CBRANCH** | `` | `(ram, 0x576b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x576b90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x576b90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x576b94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x576b94` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x576b98` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 39 | `0x576b9c` | **BRANCH** | `` | `(ram, 0x576ce4, 1)` | Unconditional jump to target address |
| 40 | `0x576bb4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 41 | `0x576bb8` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 42 | `0x576bc4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x1000003c, 4)` | Integer subtraction |
| 43 | `0x576bc4` | **INT_ADD** | `(register, 0x4060, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | Integer addition |
| 44 | `0x576bc4` | **SUBPIECE** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000301, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x576bc4` | **INT_SEXT** | `(unique, 0x10000108, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x576bc4` | **INT_SDIV** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x5, 4)` | Signed integer division |
| 47 | `0x576bc4` | **INT_SRIGHT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000108, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 48 | `0x576bc4` | **INT_SRIGHT** | `(unique, 0x10000301, 8)` | `(register, 0x4060, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 49 | `0x576bcc` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x100000f4, 4)` | Integer addition |
| 50 | `0x576bcc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x576bcc` | **INT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x23d00, 4), (const, 0xfffffffb, 4)` | Integer multiplication |
| 52 | `0x576bd0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x576bd0` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x576be0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 55 | `0x576be0` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x576be0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x576be0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x576be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 59 | `0x576be4` | **CBRANCH** | `` | `(ram, 0x576cb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x576be8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x576c00` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 62 | `0x576c04` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x576c04` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x576c10` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 65 | `0x576c10` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x576c10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x576c10` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x576c14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 69 | `0x576c14` | **CBRANCH** | `` | `(ram, 0x576cb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x576c1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 71 | `0x576c1c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(ram, 0xcab940, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x576c38` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 73 | `0x576c3c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x576c3c` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x576c48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 76 | `0x576c48` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x576c48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a1, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x576c48` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x576c4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 80 | `0x576c4c` | **CBRANCH** | `` | `(ram, 0x576cb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x576c50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer addition |
| 82 | `0x576c68` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 83 | `0x576c6c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x576c6c` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x576c78` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 86 | `0x576c78` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x576c78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x576c78` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x576c7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 90 | `0x576c7c` | **CBRANCH** | `` | `(ram, 0x576cb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x576c84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x576ca0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Signed integer remainder / modulo |
| 93 | `0x576ca4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x576ca4` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x576cb0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 96 | `0x576cb0` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x576cb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x576cb0` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x576cb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 100 | `0x576cb4` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x576cb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x576cb8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x576cbc` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x576cbc` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x70200, 8), (const, 0x66666667, 8)` | Integer multiplication |
| 105 | `0x576cc8` | **INT_SUB** | `(unique, 0x100000ea, 2)` | `(unique, 0x10000161, 2), (unique, 0x10000165, 2)` | Integer subtraction |
| 106 | `0x576cc8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x10000309, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x576cc8` | **INT_RIGHT** | `(unique, 0x10000309, 8)` | `(unique, 0x10000331, 8), (const, 0x21, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x576cc8` | **CAST** | `(unique, 0x10000331, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 109 | `0x576ccc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 110 | `0x576cd4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e2, 2), (unique, 0x1000018f, 2)` | Integer addition |
| 111 | `0x576cd4` | **INT_MULT** | `(unique, 0x1000018f, 2)` | `(unique, 0x100000ea, 2), (const, 0xfffb, 2)` | Integer multiplication |
| 112 | `0x576cdc` | **SUBPIECE** | `(unique, 0x100000e2, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x576cdc` | **SUBPIECE** | `(unique, 0x10000161, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x576cdc` | **SUBPIECE** | `(unique, 0x10000165, 2)` | `(unique, 0x10000311, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x576cdc` | **INT_SRIGHT** | `(unique, 0x10000311, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 116 | `0x576ce0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 117 | `0x576ce0` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x576ce4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x576ce4` | **MULTIEQUAL** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (unique, 0x74a00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x576ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x576cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x576cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x576cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0xffff, 2)` | Store value to memory address |
| 124 | `0x576cf8` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x576cf8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x576cf8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x576cf8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x576cf8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x576cf8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x576cf8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x576cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 132 | `0x576cfc` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 133 | `0x576d00` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 134 | `0x576d04` | **CALL** | `` | `(ram, 0x32bc40, 8), (unique, 0x23700, 8), (unique, 0x10000339, 8), (u...` | Direct function call |
| 135 | `0x576d04` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x576d04` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x576d04` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000032d, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x576d04` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x576d04` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x576d04` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x576d04` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x576d04` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x576d04` | **COPY** | `(unique, 0x1000032d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 144 | `0x576d04` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 145 | `0x576d04` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x576d10` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc8, 4)` | Bitwise OR |
| 147 | `0x576d14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000349, 4)` | Signed integer less-than (<) |
| 148 | `0x576d14` | **CBRANCH** | `` | `(ram, 0x576dc0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x576d14` | **CAST** | `(unique, 0x10000349, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 150 | `0x576d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 151 | `0x576d18` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x576d18` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x576d18` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x576d18` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x576d18` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x576d18` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x576d18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x576d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 159 | `0x576d1c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x576d1c` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x576d1c` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x576d1c` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x576d1c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x576d1c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x576d1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x576d2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(ram, 0xd55b70, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x576d2c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x576d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x576d30` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x576d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000239, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x576d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 172 | `0x576d34` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x576d34` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x576d34` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x576d34` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x576d34` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x576d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x576d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 179 | `0x576d38` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x576d38` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x576d38` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x576d38` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x576d38` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x576d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x576d3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 186 | `0x576d3c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 187 | `0x576d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 188 | `0x576d40` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x576d40` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x576d40` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x576d40` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x576d40` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x576d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x576d44` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 195 | `0x576d44` | **PTRADD** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x576d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x576d44` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 198 | `0x576d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x576d48` | **CBRANCH** | `` | `(ram, 0x576d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x576d4c` | **LOAD** | `(unique, 0x10000325, 8)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 201 | `0x576d4c` | **PTRADD** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x576d4c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x576d50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b1, 1), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x576d50` | **CBRANCH** | `` | `(ram, 0x576d68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x576d50` | **INT_AND** | `(unique, 0x100000b1, 1)` | `(unique, 0x10000355, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 206 | `0x576d50` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 207 | `0x576d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x331480, 8)` | Direct function call |
| 208 | `0x576d54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x576d54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x576d54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x576d54` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x576d54` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x576d54` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x576d54` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x576d54` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x576d58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 217 | `0x576d5c` | **CBRANCH** | `` | `(ram, 0x576d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x576d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 219 | `0x576d64` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x576d64` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x576d64` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x576d64` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x576d64` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x576d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x576d68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 226 | `0x576d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x576d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x576d68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x576d68` | **MULTIEQUAL** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x576d68` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x576d68` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x576d68` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x576d68` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x576d68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x576d6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 236 | `0x576d70` | **CBRANCH** | `` | `(ram, 0x576da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x576d70` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x576d74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x576d74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x576d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 241 | `0x576d78` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x576d78` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x576d78` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x576d78` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x576d78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x576d8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 247 | `0x576d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 248 | `0x576d90` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x576d90` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x576d90` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x576d90` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x576d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x576d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 254 | `0x576d94` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x576d94` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x576d94` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x576d94` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x576d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x576d98` | **COPY** | `(ram, 0xcab97d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x576d9c` | **BRANCH** | `` | `(ram, 0x576dac, 1)` | Unconditional jump to target address |
| 261 | `0x576da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 262 | `0x576da4` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x576da4` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x576da4` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x576da4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x576da4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x576da4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x576da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 269 | `0x576da8` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x576da8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x576da8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x576da8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x576da8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x576da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x576dac` | **MULTIEQUAL** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (ram, 0xcab940, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x576dac` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x576dac` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x576dac` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x576dac` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x576db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 281 | `0x576db8` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x576db8` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x576db8` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x576db8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x576db8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x576db8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x576dbc` | **CALL** | `` | `(ram, 0x5769ec, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 288 | `0x576dbc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x576dbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x576dbc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x576dbc` | **INDIRECT** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x576dbc` | **INDIRECT** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x576dbc` | **INDIRECT** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x576dbc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x576dbc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x576dc0` | **MULTIEQUAL** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x576dc0` | **MULTIEQUAL** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x576dc0` | **MULTIEQUAL** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x576dc0` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x576dc0` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x576dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x576dd4` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 303 | `0x576dd4` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 304 | `0x576dd4` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 305 | `0x576dd4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 306 | `0x576dd4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 307 | `0x576dd4` | **COPY** | `(ram, 0xcab940, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 308 | `0x576dd4` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 309 | `0x576dd4` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 310 | `0x576dd4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 311 | `0x576dd4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 312 | `0x576dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 313 | `0x576dd4` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 314 | `0x576dd4` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 315 | `0x576dd4` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 316 | `0x576dd4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 317 | `0x576dd4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 318 | `0x576dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 319 | `0x576dd4` | **COPY** | `(ram, 0xcab940, 2)` | `(ram, 0xcab940, 2)` | Direct copy/assignment of a value |
| 320 | `0x576dd4` | **COPY** | `(ram, 0xcab97c, 1)` | `(ram, 0xcab97c, 1)` | Direct copy/assignment of a value |
| 321 | `0x576dd4` | **COPY** | `(ram, 0xcab97d, 1)` | `(ram, 0xcab97d, 1)` | Direct copy/assignment of a value |
| 322 | `0x576dd4` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 323 | `0x576dd4` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |
| 324 | `0x576dd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SDIV | Signed integer division |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SREM | Signed integer remainder / modulo |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 178 | 893 | 715 |
| tStack_34 | (unique, 0x1000032d, 4) | ? | — | 1285 | 1556 | 271 |
| tStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1285 | 1289 | 4 |
| tStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1286 | 1289 | 3 |
| tStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1287 | 1289 | 2 |
| tStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1287 | 1287 | 0 |
| this | (register, 0x4000, 8) | ? | — | 281 | 1554 | 1273 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 208 | 213 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 82 | 1333 | 1251 |
| OverideSilence | (register, 0x4018, 1) | ? | — | 69 | 69 | 0 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 538 | 1552 | 1014 |
| iVar5 | (register, 0x4050, 4) | ? | — | 408 | 921 | 513 |
| ScriptID | (register, 0x4010, 4) | ? | — | 1556 | 1556 | 0 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 181 | 1532 | 1351 |
| bFrontEnd | (register, 0x4028, 1) | ? | — | 184 | 184 | 0 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 347 | 1157 | 810 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 390 | 1157 | 767 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 435 | 1157 | 722 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 476 | 1157 | 681 |
| uVar7 | (unique, 0x79a00, 4) | ? | — | 521 | 1157 | 636 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 1158 | 1227 | 69 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 1158 | 1159 | 1 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 538 | 1158 | 620 |
| bForceAudible | (register, 0x4020, 1) | ? | — | 187 | 187 | 0 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 196 | 213 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 150 | 1267 | 1117 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 159 | 1271 | 1112 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1268 | 1271 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1269 | 1271 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1269 | 1269 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 146 | 1279 | 1133 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 159 | 1283 | 1124 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1280 | 1283 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1281 | 1283 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1281 | 1281 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| OverideSilence | typedef Bool8 uchar | 1 |
| ScriptID | typedef tAudioEvent int | 1 |
| bFrontEnd | typedef Bool8 uchar | 1 |
| bForceAudible | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tStack_34 | (stack, 0xffffffffffffffcc, 4) | 0x576d68 | INDIRECT@0x576dbc |
| uVar7 | (register, 0x40b8, 4) | 0x576ce4 | SUBPIECE@0x576d70 |
| uVar7 | (register, 0x40b8, 4) | 0x576cb8 | INT_ADD@0x576cb8, INT_AND@0x576ccc, MULTIEQUAL@0x576ce4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x576d68 | INDIRECT@0x576dbc |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x576d68 | INDIRECT@0x576dbc |

### SSA Def-Use Graph

Nodes: 36 | Edges: 111

## Decompiler AST

Nodes: 681 | Edges: 680

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x576af8 | — |
| block_1 | BlockNode | B1 | 0x576b28 | — |
| block_2 | BlockNode | B2 | 0x576b30 | — |
| block_3 | BlockNode | B3 | 0x576b54 | — |
| block_4 | BlockNode | B4 | 0x576b5c | — |
| block_5 | BlockNode | B5 | 0x576b64 | — |
| block_6 | BlockNode | B6 | 0x576b6c | — |
| block_7 | BlockNode | B7 | 0x576b74 | — |
| block_8 | BlockNode | B8 | 0x576ba0 | — |
| block_9 | BlockNode | B9 | 0x576be8 | — |
| block_10 | BlockNode | B10 | 0x576c18 | — |
| block_11 | BlockNode | B11 | 0x576c50 | — |
| block_12 | BlockNode | B12 | 0x576c80 | — |
| block_13 | BlockNode | B13 | 0x576dc0 | — |
| block_14 | BlockNode | B14 | 0x576cb8 | — |
| block_15 | BlockNode | B15 | 0x576dc0 | — |
| block_16 | BlockNode | B16 | 0x576b80 | — |
| block_17 | BlockNode | B17 | 0x576b90 | — |
| block_18 | BlockNode | B18 | 0x576dc0 | — |
| block_19 | BlockNode | B19 | 0x576b98 | — |
| block_20 | BlockNode | B20 | 0x576ce4 | — |
| block_21 | BlockNode | B21 | 0x576d18 | — |
| block_22 | BlockNode | B22 | 0x576d4c | — |
| block_23 | BlockNode | B23 | 0x576d54 | — |
| block_24 | BlockNode | B24 | 0x576d60 | — |
| block_25 | BlockNode | B25 | 0x576d68 | — |
| block_26 | BlockNode | B26 | 0x576da0 | — |
| block_27 | BlockNode | B27 | 0x576d74 | — |
| block_28 | BlockNode | B28 | 0x576dac | — |
| block_29 | BlockNode | B29 | 0x576dc0 | — |
| stmt_0 | StmtNode | assignment | 0x576b1c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x35, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x576b24 | 1 |
| expr_3 | ExprNode | None (ram, 0x576dc0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x576b28 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x576b28 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x576b2c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x576b2c | 5 |
| expr_11 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x576b50 | 6 |
| expr_13 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x10000136, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x576b50 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f2, 1) (ram, 0xcba913, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x576b50 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f3, 1) (ram, 0xcab97c, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x576b50 | 9 |
| expr_19 | ExprNode | (unique, 0x10000136, 1) (unique, 0x100000f2, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x576b58 | 10 |
| expr_21 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x576b58 | 11 |
| expr_23 | ExprNode | None (ram, 0x576b64, 1), (unique, 0x31300, 1) | — | — |
| stmt_24 | StmtNode | load | 0x576b5c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x576b5c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x576b60 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x576b60 | 15 |
| expr_31 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | load | 0x576b64 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x576b64 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x576b68 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x576b68 | 19 |
| expr_39 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | call | 0x576b6c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x576b6c | 21 |
| expr_43 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0x52, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x576b6c | 22 |
| expr_45 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x52, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x576b6c | 23 |
| expr_47 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x576b6c | 24 |
| expr_49 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x52, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x576b6c | 25 |
| expr_51 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x576b70 | 26 |
| expr_53 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x1000013b, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x576b70 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013b, 1) (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | load | 0x576b74 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x576b74 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x576b78 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x576b7c | 31 |
| expr_63 | ExprNode | None (ram, 0x576ba0, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x576b8c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab97d, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x576b8c | 33 |
| expr_67 | ExprNode | None (ram, 0x576b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | load | 0x576b90 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x576b90 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x576b94 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x576b94 | 37 |
| expr_75 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x576b98 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 4) (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x576b9c | 39 |
| expr_79 | ExprNode | None (ram, 0x576ce4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x576bb4 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (ram, 0xcab940, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x576bb8 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0x66666667, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x576bc4 | 42 |
| expr_85 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x576bc4 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 4) (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x576bc4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000301, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x576bc4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000108, 4) (ram, 0xcab940, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x576bc4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x10000108, 4), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x576bc4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000110, 4) (unique, 0x10000108, 4), (const, 0x1f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x576bc4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000301, 8) (register, 0x4060, 8), (const, 0x3f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x576bcc | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (unique, 0x100000f4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x576bcc | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (ram, 0xcab940, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x576bcc | 51 |
| expr_103 | ExprNode | (unique, 0x100000f4, 4) (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x576bd0 | 52 |
| expr_105 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x576bd0 | 53 |
| expr_107 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x576be0 | 54 |
| expr_109 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x576be0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x576be0 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000191, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x576be0 | 57 |
| expr_115 | ExprNode | (unique, 0x100002d1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x576be4 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x576be4 | 59 |
| expr_119 | ExprNode | None (ram, 0x576cb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x576be8 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x576c00 | 61 |
| expr_123 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x576c04 | 62 |
| expr_125 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x576c04 | 63 |
| expr_127 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | load | 0x576c10 | 64 |
| expr_129 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x576c10 | 65 |
| expr_131 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x576c10 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x576c10 | 67 |
| expr_135 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x576c14 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x576c14 | 69 |
| expr_139 | ExprNode | None (ram, 0x576cb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x576c1c | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x576c1c | 71 |
| expr_143 | ExprNode | (register, 0x4050, 4) (ram, 0xcab940, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x576c38 | 72 |
| expr_145 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x576c3c | 73 |
| expr_147 | ExprNode | (register, 0x4068, 8) (unique, 0x7c400, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x576c3c | 74 |
| expr_149 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | load | 0x576c48 | 75 |
| expr_151 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100002e1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x576c48 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x576c48 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a1, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | assignment | 0x576c48 | 78 |
| expr_157 | ExprNode | (unique, 0x100002e1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x576c4c | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x576c4c | 80 |
| expr_161 | ExprNode | None (ram, 0x576cb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x576c50 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x576c68 | 82 |
| expr_165 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x576c6c | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x576c6c | 84 |
| expr_169 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | load | 0x576c78 | 85 |
| expr_171 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x576c78 | 86 |
| expr_173 | ExprNode | (unique, 0x100001a9, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x576c78 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x576c78 | 88 |
| expr_177 | ExprNode | (unique, 0x100002e9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x576c7c | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_180 | StmtNode | branch | 0x576c7c | 90 |
| expr_181 | ExprNode | None (ram, 0x576cb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x576c84 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x576ca0 | 92 |
| expr_185 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x576ca4 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x7c400, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x576ca4 | 94 |
| expr_189 | ExprNode | (unique, 0x7c400, 2) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x576cb0 | 95 |
| expr_191 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x576cb0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x576cb0 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b1, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x576cb0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002f1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x576cb4 | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | branch | 0x576cb4 | 100 |
| expr_201 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x576cb8 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x576cb8 | 102 |
| expr_205 | ExprNode | (register, 0x40b8, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x576cbc | 103 |
| expr_207 | ExprNode | (unique, 0x70200, 8) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x576cbc | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x70200, 8), (const, 0x66666667, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x576cc8 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ea, 2) (unique, 0x10000161, 2), (unique, 0x10000165, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x576cc8 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (unique, 0x10000309, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x576cc8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000331, 8), (const, 0x21, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x576cc8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000331, 8) (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x576ccc | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0xffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x576cd4 | 110 |
| expr_221 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000e2, 2), (unique, 0x1000018f, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x576cd4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000018f, 2) (unique, 0x100000ea, 2), (const, 0xfffb, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x576cdc | 112 |
| expr_225 | ExprNode | (unique, 0x100000e2, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x576cdc | 113 |
| expr_227 | ExprNode | (unique, 0x10000161, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x576cdc | 114 |
| expr_229 | ExprNode | (unique, 0x10000165, 2) (unique, 0x10000311, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x576cdc | 115 |
| expr_231 | ExprNode | (unique, 0x10000311, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x576ce0 | 116 |
| expr_233 | ExprNode | (unique, 0x1d00, 1) (const, 0x4, 4), (unique, 0x24300, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x576ce0 | 117 |
| expr_235 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x576ce4 | 118 |
| expr_237 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (register, 0x40b8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x576ce4 | 119 |
| expr_239 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (unique, 0x74a00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x576ce8 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x576cec | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x576cf0 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_246 | StmtNode | store | 0x576cf8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0xffff, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x576cf8 | 124 |
| expr_249 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0x8e, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x576cf8 | 125 |
| expr_251 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x8e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x576cf8 | 126 |
| expr_253 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x8e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x576cf8 | 127 |
| expr_255 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x576cf8 | 128 |
| expr_257 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x8e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x576cf8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x576cf8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_262 | StmtNode | store | 0x576cf8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0xffff, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x576cfc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x576d00 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | call | 0x576d04 | 134 |
| expr_269 | ExprNode | None (ram, 0x32bc40, 8), (unique, 0x23700, 8), (unique, 0x10000339, 8), (uniq... | — | — |
| stmt_270 | StmtNode | assignment | 0x576d04 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x98, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x576d04 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x576d04 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000032d, 4), (const, 0x98, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x576d04 | 138 |
| expr_277 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0x98, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x576d04 | 139 |
| expr_279 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0x98, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x576d04 | 140 |
| expr_281 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0x98, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x576d04 | 141 |
| expr_283 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x98, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x576d04 | 142 |
| expr_285 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x98, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x576d04 | 143 |
| expr_287 | ExprNode | (unique, 0x1000032d, 4) (register, 0x4010, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x576d04 | 144 |
| expr_289 | ExprNode | (unique, 0x10000339, 8) (unique, 0x23700, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x576d04 | 145 |
| expr_291 | ExprNode | (unique, 0x10000341, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x576d10 | 146 |
| expr_293 | ExprNode | (unique, 0x5a100, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x576d14 | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000349, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x576d14 | 148 |
| expr_297 | ExprNode | None (ram, 0x576dc0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x576d14 | 149 |
| expr_299 | ExprNode | (unique, 0x10000349, 4) (unique, 0x5a100, 4) | — | — |
| stmt_300 | StmtNode | store | 0x576d18 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x576d18 | 151 |
| expr_303 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x576d18 | 152 |
| expr_305 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xa8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x576d18 | 153 |
| expr_307 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xa8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x576d18 | 154 |
| expr_309 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xa8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x576d18 | 155 |
| expr_311 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xa8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x576d18 | 156 |
| expr_313 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x576d18 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_316 | StmtNode | store | 0x576d1c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x576d1c | 159 |
| expr_319 | ExprNode | (unique, 0x74a00, 2) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x576d1c | 160 |
| expr_321 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xab, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x576d1c | 161 |
| expr_323 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x576d1c | 162 |
| expr_325 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xab, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x576d1c | 163 |
| expr_327 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x576d1c | 164 |
| expr_329 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xab, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x576d1c | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x576d2c | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd55b70, 8), (const, 0x35, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | load | 0x576d2c | 167 |
| expr_335 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | load | 0x576d30 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x576d30 | 169 |
| expr_339 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x576d30 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000239, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x576d34 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x576d34 | 172 |
| expr_345 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xb8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x576d34 | 173 |
| expr_347 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xb8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x576d34 | 174 |
| expr_349 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xb8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x576d34 | 175 |
| expr_351 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x576d34 | 176 |
| expr_353 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x576d34 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_356 | StmtNode | store | 0x576d38 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x576d38 | 179 |
| expr_359 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xbb, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x576d38 | 180 |
| expr_361 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xbb, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x576d38 | 181 |
| expr_363 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xbb, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x576d38 | 182 |
| expr_365 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xbb, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x576d38 | 183 |
| expr_367 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xbb, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x576d38 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x576d3c | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x4048, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x576d3c | 186 |
| expr_373 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_374 | StmtNode | store | 0x576d40 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x576d40 | 188 |
| expr_377 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xc2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x576d40 | 189 |
| expr_379 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xc2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x576d40 | 190 |
| expr_381 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xc2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x576d40 | 191 |
| expr_383 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xc2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x576d40 | 192 |
| expr_385 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xc2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x576d40 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_388 | StmtNode | load | 0x576d44 | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x576d44 | 195 |
| expr_391 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_392 | StmtNode | assignment | 0x576d44 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x48, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x576d44 | 197 |
| expr_395 | ExprNode | (unique, 0x1000034d, 8) (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x576d48 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x576d48 | 199 |
| expr_399 | ExprNode | None (ram, 0x576d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | load | 0x576d4c | 200 |
| expr_401 | ExprNode | (unique, 0x10000325, 8) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x576d4c | 201 |
| expr_403 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x576d4c | 202 |
| expr_405 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x40, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x576d50 | 203 |
| expr_407 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b1, 1), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x576d50 | 204 |
| expr_409 | ExprNode | None (ram, 0x576d68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x576d50 | 205 |
| expr_411 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x10000355, 8), (const, 0x10000000000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x576d50 | 206 |
| expr_413 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000325, 8) | — | — |
| stmt_414 | StmtNode | call | 0x576d54 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x331480, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x576d54 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x576d54 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x576d54 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x576d54 | 211 |
| expr_423 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xd0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x576d54 | 212 |
| expr_425 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xd0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x576d54 | 213 |
| expr_427 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xd0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x576d54 | 214 |
| expr_429 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xd0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x576d54 | 215 |
| expr_431 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x576d58 | 216 |
| expr_433 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x576d5c | 217 |
| expr_435 | ExprNode | None (ram, 0x576d68, 1), (register, 0x108, 1) | — | — |
| stmt_436 | StmtNode | store | 0x576d64 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x576d64 | 219 |
| expr_439 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (const, 0xdf, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x576d64 | 220 |
| expr_441 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (const, 0xdf, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x576d64 | 221 |
| expr_443 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (const, 0xdf, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x576d64 | 222 |
| expr_445 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xdf, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x576d64 | 223 |
| expr_447 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xdf, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x576d64 | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_450 | StmtNode | load | 0x576d68 | 225 |
| expr_451 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x576d68 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x576d68 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x576d68 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x576d68 | 229 |
| expr_459 | ExprNode | (ram, 0xcab940, 2) (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2)... | — | — |
| stmt_460 | StmtNode | assignment | 0x576d68 | 230 |
| expr_461 | ExprNode | (ram, 0xcab97c, 1) (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)... | — | — |
| stmt_462 | StmtNode | assignment | 0x576d68 | 231 |
| expr_463 | ExprNode | (ram, 0xcab97d, 1) (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)... | — | — |
| stmt_464 | StmtNode | assignment | 0x576d68 | 232 |
| expr_465 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_466 | StmtNode | assignment | 0x576d68 | 233 |
| expr_467 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_468 | StmtNode | assignment | 0x576d68 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x576b1c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x35, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x35, 4) | inferred |
| 1 | 0x576b24 | if ((register, 0x108, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x576b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x576b28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 4 | 0x576b2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x576b2c | if ((unique, 0x31500, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x576b50 | if ((unique, 0x10000136, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x10000136, 1) | inferred |
| 7 | 0x576b50 | (unique, 0x100000f2, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x100000f2, 1) | (ram, 0xcba913, 1) | inferred |
| 8 | 0x576b50 | (unique, 0x100000f3, 1) = int_equal((ram, 0xcab97c, 1), (const, 0x0, 1)) | (unique, 0x100000f3, 1) | (ram, 0xcab97c, 1), (const, 0x0, 1) | inferred |
| 9 | 0x576b50 | (unique, 0x10000136, 1) = bool_and((unique, 0x100000f2, 1), (unique, 0x100000f3, 1)) | (unique, 0x10000136, 1) | (unique, 0x100000f2, 1), (unique, 0x100000f3, 1) | inferred |
| 10 | 0x576b58 | (unique, 0x31300, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 11 | 0x576b58 | if ((unique, 0x31300, 1)) goto (ram, 0x576b64, 1) |  | (ram, 0x576b64, 1), (unique, 0x31300, 1) | inferred |
| 12 | 0x576b5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x576b5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 14 | 0x576b60 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x576b60 | if ((unique, 0x31300, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x576b64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x576b64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 18 | 0x576b68 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x576b68 | if ((unique, 0x31300, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x576b6c | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 21 | 0x576b6c | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x52, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x52, 4) | inferred |
| 22 | 0x576b6c | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x52, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x52, 4) | inferred |
| 23 | 0x576b6c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x52, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x52, 4) | inferred |
| 24 | 0x576b6c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x52, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x52, 4) | inferred |
| 25 | 0x576b6c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x52, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x52, 4) | inferred |
| 26 | 0x576b70 | if ((unique, 0x1000013b, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x1000013b, 1) | inferred |
| 27 | 0x576b70 | (unique, 0x1000013b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000013b, 1) | (register, 0x4000, 1) | inferred |
| 28 | 0x576b74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x576b74 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 30 | 0x576b78 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 31 | 0x576b7c | if ((register, 0x108, 1)) goto (ram, 0x576ba0, 1) |  | (ram, 0x576ba0, 1), (register, 0x108, 1) | inferred |
| 32 | 0x576b8c | (unique, 0x31500, 1) = int_notequal((ram, 0xcab97d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab97d, 1), (const, 0x0, 1) | inferred |
| 33 | 0x576b8c | if ((unique, 0x31500, 1)) goto (ram, 0x576b98, 1) |  | (ram, 0x576b98, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x576b90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x576b90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 36 | 0x576b94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x576b94 | if ((unique, 0x31500, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x576b98 | (register, 0x40b8, 4) = copy((const, 0x5, 4)) | (register, 0x40b8, 4) | (const, 0x5, 4) | inferred |
| 39 | 0x576b9c | branch((ram, 0x576ce4, 1)) |  | (ram, 0x576ce4, 1) | inferred |
| 40 | 0x576bb4 | (register, 0x4050, 8) = int_sext((ram, 0xcab940, 2)) | (register, 0x4050, 8) | (ram, 0xcab940, 2) | inferred |
| 41 | 0x576bb8 | (register, 0x4060, 8) = int_mult((register, 0x4050, 8), (const, 0x66666667, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0x66666667, 8) | inferred |
| 42 | 0x576bc4 | (unique, 0x23d00, 4) = (register, 0x4060, 4) - (unique, 0x1000003c, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x1000003c, 4) | exact |
| 43 | 0x576bc4 | (register, 0x4060, 4) = (unique, 0x1000010c, 4) + (unique, 0x10000110, 4) | (register, 0x4060, 4) | (unique, 0x1000010c, 4), (unique, 0x10000110, 4) | exact |
| 44 | 0x576bc4 | (unique, 0x1000003c, 4) = subpiece((unique, 0x10000301, 8), (const, 0x0, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000301, 8), (const, 0x0, 4) | inferred |
| 45 | 0x576bc4 | (unique, 0x10000108, 4) = int_sext((ram, 0xcab940, 2)) | (unique, 0x10000108, 4) | (ram, 0xcab940, 2) | inferred |
| 46 | 0x576bc4 | (unique, 0x1000010c, 4) = int_sdiv((unique, 0x10000108, 4), (const, 0x5, 4)) | (unique, 0x1000010c, 4) | (unique, 0x10000108, 4), (const, 0x5, 4) | inferred |
| 47 | 0x576bc4 | (unique, 0x10000110, 4) = int_sright((unique, 0x10000108, 4), (const, 0x1f, 4)) | (unique, 0x10000110, 4) | (unique, 0x10000108, 4), (const, 0x1f, 4) | inferred |
| 48 | 0x576bc4 | (unique, 0x10000301, 8) = int_sright((register, 0x4060, 8), (const, 0x3f, 4)) | (unique, 0x10000301, 8) | (register, 0x4060, 8), (const, 0x3f, 4) | inferred |
| 49 | 0x576bcc | (unique, 0x79a00, 4) = (register, 0x4050, 4) + (unique, 0x100000f4, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x100000f4, 4) | exact |
| 50 | 0x576bcc | (register, 0x4050, 4) = int_sext((ram, 0xcab940, 2)) | (register, 0x4050, 4) | (ram, 0xcab940, 2) | inferred |
| 51 | 0x576bcc | (unique, 0x100000f4, 4) = int_mult((unique, 0x23d00, 4), (const, 0xfffffffb, 4)) | (unique, 0x100000f4, 4) | (unique, 0x23d00, 4), (const, 0xfffffffb, 4) | inferred |
| 52 | 0x576bd0 | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 53 | 0x576bd0 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x576be0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 55 | 0x576be0 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 56 | 0x576be0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000191, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 57 | 0x576be0 | (unique, 0x100002d1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 58 | 0x576be4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 59 | 0x576be4 | if ((unique, 0x31500, 1)) goto (ram, 0x576cb8, 1) |  | (ram, 0x576cb8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x576be8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 61 | 0x576c00 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 62 | 0x576c04 | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 63 | 0x576c04 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x576c10 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 65 | 0x576c10 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 66 | 0x576c10 | (unique, 0xe300, 8) = ptradd((unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 67 | 0x576c10 | (unique, 0x100002d9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 68 | 0x576c14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 69 | 0x576c14 | if ((unique, 0x31500, 1)) goto (ram, 0x576cb8, 1) |  | (ram, 0x576cb8, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x576c1c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 71 | 0x576c1c | (register, 0x4050, 4) = int_sext((ram, 0xcab940, 2)) | (register, 0x4050, 4) | (ram, 0xcab940, 2) | inferred |
| 72 | 0x576c38 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 73 | 0x576c3c | (register, 0x4068, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4068, 8) | (unique, 0x7c400, 2) | inferred |
| 74 | 0x576c3c | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x576c48 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 76 | 0x576c48 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 77 | 0x576c48 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a1, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 78 | 0x576c48 | (unique, 0x100002e1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 79 | 0x576c4c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 80 | 0x576c4c | if ((unique, 0x31500, 1)) goto (ram, 0x576cb8, 1) |  | (ram, 0x576cb8, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x576c50 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x3, 4) | exact |
| 82 | 0x576c68 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 83 | 0x576c6c | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 84 | 0x576c6c | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x576c78 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 86 | 0x576c78 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 87 | 0x576c78 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 88 | 0x576c78 | (unique, 0x100002e9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 89 | 0x576c7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 90 | 0x576c7c | if ((unique, 0x31500, 1)) goto (ram, 0x576cb8, 1) |  | (ram, 0x576cb8, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x576c84 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | exact |
| 92 | 0x576ca0 | (unique, 0x79a00, 4) = int_srem((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 93 | 0x576ca4 | (register, 0x4050, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4050, 8) | (unique, 0x7c400, 2) | inferred |
| 94 | 0x576ca4 | (unique, 0x7c400, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x576cb0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 96 | 0x576cb0 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 97 | 0x576cb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b1, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 98 | 0x576cb0 | (unique, 0x100002f1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 99 | 0x576cb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 100 | 0x576cb4 | if ((unique, 0x31300, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x576cb8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 102 | 0x576cb8 | (register, 0x40b8, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (register, 0x40b8, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (... | inferred |
| 103 | 0x576cbc | (unique, 0x70200, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x70200, 8) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x576cbc | (register, 0x4048, 8) = int_mult((unique, 0x70200, 8), (const, 0x66666667, 8)) | (register, 0x4048, 8) | (unique, 0x70200, 8), (const, 0x66666667, 8) | inferred |
| 105 | 0x576cc8 | (unique, 0x100000ea, 2) = (unique, 0x10000161, 2) - (unique, 0x10000165, 2) | (unique, 0x100000ea, 2) | (unique, 0x10000161, 2), (unique, 0x10000165, 2) | exact |
| 106 | 0x576cc8 | (register, 0x4048, 4) = subpiece((unique, 0x10000309, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x10000309, 8), (const, 0x0, 4) | inferred |
| 107 | 0x576cc8 | (unique, 0x10000309, 8) = int_right((unique, 0x10000331, 8), (const, 0x21, 4)) | (unique, 0x10000309, 8) | (unique, 0x10000331, 8), (const, 0x21, 4) | inferred |
| 108 | 0x576cc8 | (unique, 0x10000331, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000331, 8) | (register, 0x4048, 8) | inferred |
| 109 | 0x576ccc | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xffff, 4) | inferred |
| 110 | 0x576cd4 | (unique, 0x74a00, 2) = (unique, 0x100000e2, 2) + (unique, 0x1000018f, 2) | (unique, 0x74a00, 2) | (unique, 0x100000e2, 2), (unique, 0x1000018f, 2) | exact |
| 111 | 0x576cd4 | (unique, 0x1000018f, 2) = int_mult((unique, 0x100000ea, 2), (const, 0xfffb, 2)) | (unique, 0x1000018f, 2) | (unique, 0x100000ea, 2), (const, 0xfffb, 2) | inferred |
| 112 | 0x576cdc | (unique, 0x100000e2, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x100000e2, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x576cdc | (unique, 0x10000161, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x10000161, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 114 | 0x576cdc | (unique, 0x10000165, 2) = subpiece((unique, 0x10000311, 4), (const, 0x0, 4)) | (unique, 0x10000165, 2) | (unique, 0x10000311, 4), (const, 0x0, 4) | inferred |
| 115 | 0x576cdc | (unique, 0x10000311, 4) = int_sright((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x10000311, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 116 | 0x576ce0 | (unique, 0x1d00, 1) = int_less((const, 0x4, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x4, 4), (unique, 0x24300, 4) | inferred |
| 117 | 0x576ce0 | if ((unique, 0x1d00, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x1d00, 1) | inferred |
| 118 | 0x576ce4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 119 | 0x576ce4 | (ram, 0xcab940, 2) = phi((ram, 0xcab940, 2), (unique, 0x74a00, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (unique, 0x74a00, 2) | inferred |
| 120 | 0x576ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 121 | 0x576cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 122 | 0x576cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 123 | 0x576cf8 | *((unique, 0x10000315, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0xffff, 2) | exact |
| 124 | 0x576cf8 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x8e, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x8e, 4) | inferred |
| 125 | 0x576cf8 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x8e, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x8e, 4) | inferred |
| 126 | 0x576cf8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x8e, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x8e, 4) | inferred |
| 127 | 0x576cf8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8e, 4) | inferred |
| 128 | 0x576cf8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x8e, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x8e, 4) | inferred |
| 129 | 0x576cf8 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 130 | 0x576cf8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 131 | 0x576cf8 | *((unique, 0x1000031d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0xffff, 2) | exact |
| 132 | 0x576cfc | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xffffffff, 4) | inferred |
| 133 | 0x576d00 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0xffffffff, 4) | inferred |
| 134 | 0x576d04 | (ram, 0x32bc40, 8)((unique, 0x23700, 8), (unique, 0x10000339, 8), (unique, 0x10000341, 8), (const, 0xffffffff, 4)) |  | (ram, 0x32bc40, 8), (unique, 0x23700, 8), (unique, 0x10000339, 8), ... | inferred |
| 135 | 0x576d04 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x98, 4) | inferred |
| 136 | 0x576d04 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x98, 4) | inferred |
| 137 | 0x576d04 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x1000032d, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000032d, 4), (const, 0x98, 4) | inferred |
| 138 | 0x576d04 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x98, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x98, 4) | inferred |
| 139 | 0x576d04 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x98, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x98, 4) | inferred |
| 140 | 0x576d04 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x98, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x98, 4) | inferred |
| 141 | 0x576d04 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x98, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x98, 4) | inferred |
| 142 | 0x576d04 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x98, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x98, 4) | inferred |
| 143 | 0x576d04 | (unique, 0x1000032d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000032d, 4) | (register, 0x4010, 4) | inferred |
| 144 | 0x576d04 | (unique, 0x10000339, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000339, 8) | (unique, 0x23700, 8) | inferred |
| 145 | 0x576d04 | (unique, 0x10000341, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000341, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x576d10 | (unique, 0x5a100, 4) = int_or((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x5a100, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 147 | 0x576d14 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000349, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000349, 4) | inferred |
| 148 | 0x576d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x576dc0, 1) |  | (ram, 0x576dc0, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x576d14 | (unique, 0x10000349, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x10000349, 4) | (unique, 0x5a100, 4) | inferred |
| 150 | 0x576d18 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 151 | 0x576d18 | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 152 | 0x576d18 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xa8, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xa8, 4) | inferred |
| 153 | 0x576d18 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xa8, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xa8, 4) | inferred |
| 154 | 0x576d18 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xa8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xa8, 4) | inferred |
| 155 | 0x576d18 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xa8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xa8, 4) | inferred |
| 156 | 0x576d18 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa8, 4) | inferred |
| 157 | 0x576d18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 158 | 0x576d1c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 159 | 0x576d1c | (unique, 0x74a00, 2) = subpiece((stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | inferred |
| 160 | 0x576d1c | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xab, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xab, 4) | inferred |
| 161 | 0x576d1c | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xab, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xab, 4) | inferred |
| 162 | 0x576d1c | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xab, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xab, 4) | inferred |
| 163 | 0x576d1c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xab, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xab, 4) | inferred |
| 164 | 0x576d1c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xab, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xab, 4) | inferred |
| 165 | 0x576d1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 166 | 0x576d2c | (unique, 0xbc00, 8) = ptradd((ram, 0xd55b70, 8), (const, 0x35, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (ram, 0xd55b70, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 167 | 0x576d2c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x576d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x576d30 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x576d30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000239, 8), (const, 0x8, 8) | inferred |
| 171 | 0x576d34 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 172 | 0x576d34 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xb8, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xb8, 4) | inferred |
| 173 | 0x576d34 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xb8, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xb8, 4) | inferred |
| 174 | 0x576d34 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xb8, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xb8, 4) | inferred |
| 175 | 0x576d34 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xb8, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xb8, 4) | inferred |
| 176 | 0x576d34 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb8, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb8, 4) | inferred |
| 177 | 0x576d34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 178 | 0x576d38 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 179 | 0x576d38 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xbb, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xbb, 4) | inferred |
| 180 | 0x576d38 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xbb, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xbb, 4) | inferred |
| 181 | 0x576d38 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xbb, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xbb, 4) | inferred |
| 182 | 0x576d38 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xbb, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xbb, 4) | inferred |
| 183 | 0x576d38 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xbb, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xbb, 4) | inferred |
| 184 | 0x576d38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 185 | 0x576d3c | (register, 0x5000, 4) = int2float((register, 0x4048, 4)) | (register, 0x5000, 4) | (register, 0x4048, 4) | inferred |
| 186 | 0x576d3c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 187 | 0x576d40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 188 | 0x576d40 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xc2, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xc2, 4) | inferred |
| 189 | 0x576d40 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xc2, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xc2, 4) | inferred |
| 190 | 0x576d40 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xc2, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xc2, 4) | inferred |
| 191 | 0x576d40 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xc2, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xc2, 4) | inferred |
| 192 | 0x576d40 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xc2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xc2, 4) | inferred |
| 193 | 0x576d40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 194 | 0x576d44 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 195 | 0x576d44 | (unique, 0x10000261, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 196 | 0x576d44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x48, 8) | inferred |
| 197 | 0x576d44 | (unique, 0x1000034d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000034d, 8) | (unique, 0xc200, 8) | inferred |
| 198 | 0x576d48 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 199 | 0x576d48 | if ((unique, 0x31600, 1)) goto (ram, 0x576d68, 1) |  | (ram, 0x576d68, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x576d4c | (unique, 0x10000325, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000325, 8) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 201 | 0x576d4c | (unique, 0x10000271, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 202 | 0x576d4c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x40, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x40, 8) | inferred |
| 203 | 0x576d50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b1, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100000b1, 1), (const, 0x0, 8) | inferred |
| 204 | 0x576d50 | if ((unique, 0x30c00, 1)) goto (ram, 0x576d68, 1) |  | (ram, 0x576d68, 1), (unique, 0x30c00, 1) | inferred |
| 205 | 0x576d50 | (unique, 0x100000b1, 1) = int_and((unique, 0x10000355, 8), (const, 0x10000000000, 8)) | (unique, 0x100000b1, 1) | (unique, 0x10000355, 8), (const, 0x10000000000, 8) | inferred |
| 206 | 0x576d50 | (unique, 0x10000355, 8) = cast((unique, 0x10000325, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000325, 8) | inferred |
| 207 | 0x576d54 | (register, 0x4000, 8) = (ram, 0x331480, 8)() | (register, 0x4000, 8) | (ram, 0x331480, 8) | inferred |
| 208 | 0x576d54 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd0, 4) | inferred |
| 209 | 0x576d54 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | inferred |
| 210 | 0x576d54 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4) | inferred |
| 211 | 0x576d54 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xd0, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xd0, 4) | inferred |
| 212 | 0x576d54 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xd0, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xd0, 4) | inferred |
| 213 | 0x576d54 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xd0, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xd0, 4) | inferred |
| 214 | 0x576d54 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xd0, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xd0, 4) | inferred |
| 215 | 0x576d54 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd0, 4) | inferred |
| 216 | 0x576d58 | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 217 | 0x576d5c | if ((register, 0x108, 1)) goto (ram, 0x576d68, 1) |  | (ram, 0x576d68, 1), (register, 0x108, 1) | inferred |
| 218 | 0x576d64 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 219 | 0x576d64 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xdf, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xdf, 4) | inferred |
| 220 | 0x576d64 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xdf, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xdf, 4) | inferred |
| 221 | 0x576d64 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0xdf, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0xdf, 4) | inferred |
| 222 | 0x576d64 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xdf, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xdf, 4) | inferred |
| 223 | 0x576d64 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xdf, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xdf, 4) | inferred |
| 224 | 0x576d64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 225 | 0x576d68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 226 | 0x576d68 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 227 | 0x576d68 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 228 | 0x576d68 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 229 | 0x576d68 | (ram, 0xcab940, 2) = phi((ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0... | inferred |
| 230 | 0x576d68 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0... | inferred |
| 231 | 0x576d68 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 232 | 0x576d68 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 233 | 0x576d68 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 234 | 0x576d68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 235 | 0x576d6c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 236 | 0x576d70 | if ((register, 0x108, 1)) goto (ram, 0x576da0, 1) |  | (ram, 0x576da0, 1), (register, 0x108, 1) | inferred |
| 237 | 0x576d70 | (unique, 0x74a00, 2) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 238 | 0x576d74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x576d74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 240 | 0x576d78 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 241 | 0x576d78 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0xf7, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0xf7, 4) | inferred |
| 242 | 0x576d78 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0xf7, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0xf7, 4) | inferred |
| 243 | 0x576d78 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xf7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xf7, 4) | inferred |
| 244 | 0x576d78 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xf7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xf7, 4) | inferred |
| 245 | 0x576d78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 246 | 0x576d8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 247 | 0x576d90 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 248 | 0x576d90 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x108, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x108, 4) | inferred |
| 249 | 0x576d90 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x108, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x108, 4) | inferred |
| 250 | 0x576d90 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x108, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x108, 4) | inferred |
| 251 | 0x576d90 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x108, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x108, 4) | inferred |
| 252 | 0x576d90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 253 | 0x576d94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 254 | 0x576d94 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x10a, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x10a, 4) | inferred |
| 255 | 0x576d94 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x10a, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x10a, 4) | inferred |
| 256 | 0x576d94 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x10a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x10a, 4) | inferred |
| 257 | 0x576d94 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x10a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x10a, 4) | inferred |
| 258 | 0x576d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 259 | 0x576d98 | (ram, 0xcab97d, 1) = copy((const, 0x1, 1)) | (ram, 0xcab97d, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x576d9c | branch((ram, 0x576dac, 1)) |  | (ram, 0x576dac, 1) | inferred |
| 261 | 0x576da4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 262 | 0x576da4 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x13a, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x13a, 4) | inferred |
| 263 | 0x576da4 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x13a, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x13a, 4) | inferred |
| 264 | 0x576da4 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x13a, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x13a, 4) | inferred |
| 265 | 0x576da4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x13a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x13a, 4) | inferred |
| 266 | 0x576da4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x13a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x13a, 4) | inferred |
| 267 | 0x576da4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd4, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd4, 8) | inferred |
| 268 | 0x576da8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 269 | 0x576da8 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x13d, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x13d, 4) | inferred |
| 270 | 0x576da8 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x13d, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x13d, 4) | inferred |
| 271 | 0x576da8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x13d, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x13d, 4) | inferred |
| 272 | 0x576da8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x13d, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x13d, 4) | inferred |
| 273 | 0x576da8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x13d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x13d, 4) | inferred |
| 274 | 0x576da8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 275 | 0x576dac | (ram, 0xcab940, 2) = phi((ram, 0xcab940, 2), (ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (ram, 0xcab940, 2) | inferred |
| 276 | 0x576dac | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1) | inferred |
| 277 | 0x576dac | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1) | inferred |
| 278 | 0x576dac | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 279 | 0x576dac | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 280 | 0x576db8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 281 | 0x576db8 | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x117, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x117, 4) | inferred |
| 282 | 0x576db8 | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x117, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x117, 4) | inferred |
| 283 | 0x576db8 | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x117, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x117, 4) | inferred |
| 284 | 0x576db8 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x117, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x117, 4) | inferred |
| 285 | 0x576db8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x117, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x117, 4) | inferred |
| 286 | 0x576db8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 287 | 0x576dbc | (ram, 0x5769ec, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x5769ec, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 288 | 0x576dbc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x119, 4) | inferred |
| 289 | 0x576dbc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x119, 4) | inferred |
| 290 | 0x576dbc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x119, 4) | inferred |
| 291 | 0x576dbc | (ram, 0xcab940, 2) = indirect((ram, 0xcab940, 2), (const, 0x119, 4)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (const, 0x119, 4) | inferred |
| 292 | 0x576dbc | (ram, 0xcab97c, 1) = indirect((ram, 0xcab97c, 1), (const, 0x119, 4)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (const, 0x119, 4) | inferred |
| 293 | 0x576dbc | (ram, 0xcab97d, 1) = indirect((ram, 0xcab97d, 1), (const, 0x119, 4)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (const, 0x119, 4) | inferred |
| 294 | 0x576dbc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x119, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x119, 4) | inferred |
| 295 | 0x576dbc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x119, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x119, 4) | inferred |
| 296 | 0x576dc0 | (ram, 0xcab940, 2) = phi((ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0xcab940, 2), (ram, 0... | inferred |
| 297 | 0x576dc0 | (ram, 0xcab97c, 1) = phi((ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0xcab97c, 1), (ram, 0... | inferred |
| 298 | 0x576dc0 | (ram, 0xcab97d, 1) = phi((ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0xcab97d, 1), (ram, 0... | inferred |
| 299 | 0x576dc0 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 300 | 0x576dc0 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 301 | 0x576dd4 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x576dd4 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 303 | 0x576dd4 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 304 | 0x576dd4 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 305 | 0x576dd4 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 306 | 0x576dd4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 307 | 0x576dd4 | (ram, 0xcab940, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xcab940, 2) | (unique, 0x74a00, 2) | inferred |
| 308 | 0x576dd4 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 309 | 0x576dd4 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 310 | 0x576dd4 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 311 | 0x576dd4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 312 | 0x576dd4 | return  |  | (const, 0x0, 8) | inferred |
| 313 | 0x576dd4 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 314 | 0x576dd4 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 315 | 0x576dd4 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 316 | 0x576dd4 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 317 | 0x576dd4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 318 | 0x576dd4 | return  |  | (const, 0x0, 8) | inferred |
| 319 | 0x576dd4 | (ram, 0xcab940, 2) = copy((ram, 0xcab940, 2)) | (ram, 0xcab940, 2) | (ram, 0xcab940, 2) | inferred |
| 320 | 0x576dd4 | (ram, 0xcab97c, 1) = copy((ram, 0xcab97c, 1)) | (ram, 0xcab97c, 1) | (ram, 0xcab97c, 1) | inferred |
| 321 | 0x576dd4 | (ram, 0xcab97d, 1) = copy((ram, 0xcab97d, 1)) | (ram, 0xcab97d, 1) | (ram, 0xcab97d, 1) | inferred |
| 322 | 0x576dd4 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 323 | 0x576dd4 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |
| 324 | 0x576dd4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x576af8\n0x576b24"]
    BB1["Block 1\n0x576b28\n0x576b2c"]
    BB2["Block 2\n0x576b30\n0x576b50"]
    BB3["Block 3\n0x576b54\n0x576b58"]
    BB4["Block 4\n0x576b5c\n0x576b60"]
    BB5["Block 5\n0x576b64\n0x576b68"]
    BB6["Block 6\n0x576b6c\n0x576b70"]
    BB7["Block 7\n0x576b74\n0x576b7c"]
    BB8["Block 8\n0x576ba0\n0x576be4"]
    BB9["Block 9\n0x576be8\n0x576c14"]
    BB10["Block 10\n0x576c18\n0x576c4c"]
    BB11["Block 11\n0x576c50\n0x576c7c"]
    BB12["Block 12\n0x576c80\n0x576cb4"]
    BB13["Block 13\n0x576dc0\n0x576dd4"]
    BB14["Block 14\n0x576cb8\n0x576ce0"]
    BB15["Block 15\n0x576dc0\n0x576dd4"]
    BB16["Block 16\n0x576b80\n0x576b8c"]
    BB17["Block 17\n0x576b90\n0x576b94"]
    BB18["Block 18\n0x576dc0\n0x576dd4"]
    BB19["Block 19\n0x576b98\n0x576b9c"]
    BB20["Block 20\n0x576ce4\n0x576d14"]
    BB21["Block 21\n0x576d18\n0x576d48"]
    BB22["Block 22\n0x576d4c\n0x576d50"]
    BB23["Block 23\n0x576d54\n0x576d5c"]
    BB24["Block 24\n0x576d60\n0x576d64"]
    BB25["Block 25\n0x576d68\n0x576d70"]
    BB26["Block 26\n0x576da0\n0x576da8"]
    BB27["Block 27\n0x576d74\n0x576d9c"]
    BB28["Block 28\n0x576dac\n0x576dbc"]
    BB29["Block 29\n0x576dc0\n0x576dd4"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB29
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB29
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB29
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB29
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576af8 | 0x576b24 | 0 | 2 |
| 1 | 0x576b28 | 0x576b2c | 1 | 2 |
| 2 | 0x576b30 | 0x576b50 | 1 | 2 |
| 3 | 0x576b54 | 0x576b58 | 1 | 2 |
| 4 | 0x576b5c | 0x576b60 | 1 | 2 |
| 5 | 0x576b64 | 0x576b68 | 2 | 2 |
| 6 | 0x576b6c | 0x576b70 | 1 | 2 |
| 7 | 0x576b74 | 0x576b7c | 1 | 2 |
| 8 | 0x576ba0 | 0x576be4 | 1 | 2 |
| 9 | 0x576be8 | 0x576c14 | 1 | 2 |
| 10 | 0x576c18 | 0x576c4c | 1 | 2 |
| 11 | 0x576c50 | 0x576c7c | 1 | 2 |
| 12 | 0x576c80 | 0x576cb4 | 1 | 2 |
| 13 | 0x576dc0 | 0x576dd4 | 1 | 0 |
| 14 | 0x576cb8 | 0x576ce0 | 5 | 2 |
| 15 | 0x576dc0 | 0x576dd4 | 1 | 0 |
| 16 | 0x576b80 | 0x576b8c | 1 | 2 |
| 17 | 0x576b90 | 0x576b94 | 1 | 2 |
| 18 | 0x576dc0 | 0x576dd4 | 1 | 0 |
| 19 | 0x576b98 | 0x576b9c | 2 | 1 |
| 20 | 0x576ce4 | 0x576d14 | 2 | 2 |
| 21 | 0x576d18 | 0x576d48 | 1 | 2 |
| 22 | 0x576d4c | 0x576d50 | 1 | 2 |
| 23 | 0x576d54 | 0x576d5c | 1 | 2 |
| 24 | 0x576d60 | 0x576d64 | 1 | 1 |
| 25 | 0x576d68 | 0x576d70 | 4 | 2 |
| 26 | 0x576da0 | 0x576da8 | 1 | 1 |
| 27 | 0x576d74 | 0x576d9c | 1 | 1 |
| 28 | 0x576dac | 0x576dbc | 2 | 1 |
| 29 | 0x576dc0 | 0x576dd4 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x576af8\n0x576b27"]
    BB1["Block 1\n0x576b28\n0x576b2f"]
    BB2["Block 2\n0x576b30\n0x576b53"]
    BB3["Block 3\n0x576b54\n0x576b5b"]
    BB4["Block 4\n0x576b5c\n0x576b63"]
    BB5["Block 5\n0x576b64\n0x576b6b"]
    BB6["Block 6\n0x576b6c\n0x576b73"]
    BB7["Block 7\n0x576b74\n0x576b7f"]
    BB8["Block 8\n0x576b80\n0x576b8f"]
    BB9["Block 9\n0x576b90\n0x576b97"]
    BB10["Block 10\n0x576b98\n0x576b9f"]
    BB11["Block 11\n0x576ba0\n0x576be7"]
    BB12["Block 12\n0x576be8\n0x576c17"]
    BB13["Block 13\n0x576c18\n0x576c4f"]
    BB14["Block 14\n0x576c50\n0x576c7f"]
    BB15["Block 15\n0x576c80\n0x576cb7"]
    BB16["Block 16\n0x576cb8\n0x576ce3"]
    BB17["Block 17\n0x576ce4\n0x576d17"]
    BB18["Block 18\n0x576d18\n0x576d4b"]
    BB19["Block 19\n0x576d4c\n0x576d53"]
    BB20["Block 20\n0x576d54\n0x576d5f"]
    BB21["Block 21\n0x576d60\n0x576d67"]
    BB22["Block 22\n0x576d68\n0x576d73"]
    BB23["Block 23\n0x576d74\n0x576d9f"]
    BB24["Block 24\n0x576da0\n0x576dab"]
    BB25["Block 25\n0x576dac\n0x576dbf"]
    BB26["Block 26\n0x576dc0\n0x576dd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB26
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB26
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x576af8 | 0x576b27 | 12 |
| 1 | 0x576b28 | 0x576b2f | 2 |
| 2 | 0x576b30 | 0x576b53 | 9 |
| 3 | 0x576b54 | 0x576b5b | 2 |
| 4 | 0x576b5c | 0x576b63 | 2 |
| 5 | 0x576b64 | 0x576b6b | 2 |
| 6 | 0x576b6c | 0x576b73 | 2 |
| 7 | 0x576b74 | 0x576b7f | 3 |
| 8 | 0x576b80 | 0x576b8f | 4 |
| 9 | 0x576b90 | 0x576b97 | 2 |
| 10 | 0x576b98 | 0x576b9f | 2 |
| 11 | 0x576ba0 | 0x576be7 | 18 |
| 12 | 0x576be8 | 0x576c17 | 12 |
| 13 | 0x576c18 | 0x576c4f | 14 |
| 14 | 0x576c50 | 0x576c7f | 12 |
| 15 | 0x576c80 | 0x576cb7 | 14 |
| 16 | 0x576cb8 | 0x576ce3 | 11 |
| 17 | 0x576ce4 | 0x576d17 | 13 |
| 18 | 0x576d18 | 0x576d4b | 13 |
| 19 | 0x576d4c | 0x576d53 | 2 |
| 20 | 0x576d54 | 0x576d5f | 3 |
| 21 | 0x576d60 | 0x576d67 | 2 |
| 22 | 0x576d68 | 0x576d73 | 3 |
| 23 | 0x576d74 | 0x576d9f | 11 |
| 24 | 0x576da0 | 0x576dab | 3 |
| 25 | 0x576dac | 0x576dbf | 5 |
| 26 | 0x576dc0 | 0x576dd7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 14 |
| 7 | 16 |
| 16 | 17 |
| 16 | 19 |
| 7 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | OverideSilence | typedef Bool8 uchar |
| parameter | ScriptID | typedef tAudioEvent int |
| parameter | bFrontEnd | typedef Bool8 uchar |
| parameter | bForceAudible | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b590, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x1000031d, 8) |
| call_arg | callee: (ram, 0x32bc40, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5769ec, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddScriptSayEvent["AddScriptSayEvent"]
    AddScriptSayEvent_caller["AddScriptSayEvent"]
    AddScriptSayEvent_caller --> AddScriptSayEvent
    IsVeryBusy_callee["IsVeryBusy"]
    AddScriptSayEvent -->|"call"| IsVeryBusy_callee
    GetBankAndSoundFromScriptSlotAudioEvent_callee["GetBankAndSoundFromScriptSlotAudioEvent"]
    AddScriptSayEvent -->|"call"| GetBankAndSoundFromScriptSlotAudioEvent_callee
    FindVehicleOfPlayer_callee["FindVehicleOfPlayer"]
    AddScriptSayEvent -->|"call"| FindVehicleOfPlayer_callee
    LoadAndPlaySpeech_callee["LoadAndPlaySpeech"]
    AddScriptSayEvent -->|"call"| LoadAndPlaySpeech_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x3234f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x576b6c` | No | Yes | IsVeryBusy |
| `GetBankAndSoundFromScriptSlotAudioEvent` | `CAEAudioUtility` | `0x32bc40` | `0x576d04` | No | Yes | GetBankAndSoundFromScriptSlotAudioEvent |
| `FindVehicleOfPlayer` | `CAEAudioUtility` | `0x331480` | `0x576d54` | No | Yes | FindVehicleOfPlayer |
| `LoadAndPlaySpeech` | `CAEPedSpeechAudioEntity` | `0x5769ec` | `0x576dbc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942b28` | — | — | DATA | No | Yes |
| `0x3234fc` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8767d0` | — | — | INDIRECTION | No | Yes |
| `0x8c7c50` | — | — | DATA | No | Yes |
| `0x92f658` | — | — | DATA | No | Yes |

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
