# Function: `Initialise`

> **Qualified Name:** `CAEPedSpeechAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5785f8` |
| **Signature** | `void Initialise(CAEPedSpeechAudioEntity * this, CEntity * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x5785f8` .. `0x578773` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1438
DWARF DIE: 8c5564
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Initialise(CAEPedSpeechAudioEntity * this, CEntity * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5785f8
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void Initialise(CAEPedSpeechAudioEntity * this, CEntity * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: IncrementVoice @ 0x32b470 | CPedModelInfo
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: char[20] * | char[20
 */

/* AEPedSpeechAudioEntity.cpp:1438
   DWARF DIE: 8c5564
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Initialise(CAEPedSpeechAudioEntity * this, CEntity * pPed) */

void __thiscall CAEPedSpeechAudioEntity::Initialise(CAEPedSpeechAudioEntity *this,CEntity *pPed)

{
  bool bVar1;
  long lVar2;
  uint32 uVar3;
  int iVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  uint32 uVar8;
  CPedModelInfo *this_00;
  Int16 IVar9;
  long lVar10;
  char (*pString) [20];
  long lVar11;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int32 iModel@[???] */
  (this->super_CAEAudioEntity).m_pGameEntity = pPed;
  this->m_pSound = (CAESound *)0x0;
  this->m_fEventVolume = -100.0;
  this->m_LastUsedGlobalSpeechContext = -1;
  memset(this->m_NextTimeCanSayPain,0,0x4c);
  this->m_bFemale = 0;
  this->m_bPlayingSpeech = '\0';
  this->m_bSpeechDisabled = '\0';
  this->m_bForceAudible = '\0';
  this->m_bSpeechDisabledForScriptSpeech = '\0';
  this->m_bFrontEnd = '\0';
  lVar11 = (long)pPed->m_nModelIndex;
  if (-1 < lVar11) {
                    /* Begin: inline Bool8 GetVoiceAndTypeFromModel(CAEPedSpeechAudioEntity * this,
                       Int32 iModel)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    this_00 = (CPedModelInfo *)CModelInfo::ms_modelInfoPtrs[lVar11];
    uVar5 = this_00->m_AudioPedType;
    this->m_PedType = uVar5;
    if (uVar5 < 6) {
      if (uVar5 == 5) {
                    /* Begin: inline uint32 GetHashKey(CBaseModelInfo * this) */
        uVar3 = (this_00->super_CClumpModelInfo).super_CBaseModelInfo.m_hashKey;
        pString = gSpecialPedVoiceNameLookup;
        lVar10 = 0;
        do {
                    /* Begin: inline Bool8 GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity *
                       this, uint32 HashKey)
                       Unresolved local var: Int16 i@[???] */
          uVar8 = CKeyGen::GetUppercaseKey(*pString);
          if (uVar8 == uVar3) goto LAB_005786d4;
          lVar2 = lVar10 + 1;
          pString = pString + 1;
          bVar1 = lVar10 < 0x2c;
          lVar10 = lVar2;
        } while (bVar1);
        if (((uint)lVar2 & 0xffff) == 0x2d) {
          return;
        }
LAB_005786d4:
        sVar7 = (short)lVar10;
        if (gSpecialPedVoiceLookup[sVar7][0] == -1) {
          return;
        }
        sVar6 = gSpecialPedVoiceLookup[sVar7][1];
        if (sVar6 == -1) {
          return;
        }
        IVar9 = gSpecialPedVoiceLookup[sVar7][2];
        this->m_VoiceID = gSpecialPedVoiceLookup[sVar7][0];
        this->m_PedType = sVar6;
        this->m_bFemale = (ushort)(byte)IVar9;
      }
      else {
        sVar7 = this_00->m_NextVoice;
        this->m_VoiceID = sVar7;
        if (sVar7 < 0) {
          return;
        }
        CPedModelInfo::IncrementVoice(this_00);
      }
                    /* Begin: inline Bool8 GetSexFromModel(CAEPedSpeechAudioEntity * this, Int32
                       iModel)
                       Unresolved local var: CPedModelInfo * pModelInfo@[???] */
      uVar5 = CModelInfo::ms_modelInfoPtrs[lVar11][1].m_txdIndex;
      if (uVar5 < 6) {
        if (uVar5 != 5) {
          iVar4 = *(int *)CModelInfo::ms_modelInfoPtrs[lVar11][1].m_modelName;
          if ((iVar4 == 0x16) || (iVar4 == 5)) {
            IVar9 = 1;
          }
          else {
            IVar9 = 0;
          }
          this->m_bFemale = IVar9;
        }
        this->b_Initialised = '\x01';
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x57862c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x57862c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x57862c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x578630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x578630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x578634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 7 | `0x578634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x578638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 9 | `0x578638` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xdc, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x57863c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 11 | `0x578644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 2)` | Store value to memory address |
| 12 | `0x578644` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x578644` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x578644` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x578644` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0xc1, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x578644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x578644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x578648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x578648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57864c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x57864c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0xc2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57864c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0xc3, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57864c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x578650` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x578650` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x578650` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x578654` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 28 | `0x578654` | **CBRANCH** | `` | `(ram, 0x57875c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x578660` | **LOAD** | `(unique, 0x10000227, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x578660` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x578660` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x578660` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 33 | `0x578664` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x578664` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x578668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 36 | `0x57866c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 37 | `0x57866c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x578670` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| 39 | `0x578670` | **CBRANCH** | `` | `(ram, 0x57875c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x578674` | **CBRANCH** | `` | `(ram, 0x5786bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x57867c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x57867c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57867c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57867c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x578680` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0x9807f6, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x578684` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x578684` | **COPY** | `(unique, 0x10000217, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 48 | `0x578688` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x578688` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000217, 8), (unique, 0x1000021f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x57868c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x1000022f, 8)` | Direct function call |
| 51 | `0x57868c` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x578690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 53 | `0x578694` | **CBRANCH** | `` | `(ram, 0x5786d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x578698` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x5786a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5786a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 8), (const, 0x2c, 8)` | Signed integer less-than (<) |
| 57 | `0x5786a8` | **CBRANCH** | `` | `(ram, 0x578688, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5786a8` | **COPY** | `(unique, 0x1000021f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x5786ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 60 | `0x5786ac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x5786b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 62 | `0x5786b4` | **CBRANCH** | `` | `(ram, 0x5786d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5786bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x5786bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5786c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2)` | Store value to memory address |
| 66 | `0x5786c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5786c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4bb00, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 68 | `0x5786c4` | **CBRANCH** | `` | `(ram, 0x57875c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5786c8` | **CALL** | `` | `(ram, 0x32b470, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x5786cc` | **BRANCH** | `` | `(ram, 0x57871c, 1)` | Unconditional jump to target address |
| 71 | `0x5786d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000021f, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5786dc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x5786dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x5786dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x5786dc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x5786e8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5786e8` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x5786ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8)` | Load value from memory address |
| 79 | `0x5786ec` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5786f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 81 | `0x5786f4` | **CBRANCH** | `` | `(ram, 0x57875c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5786f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x5786f8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5786f8` | **PTRADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5786f8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5786f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5786fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 88 | `0x578700` | **CBRANCH** | `` | `(ram, 0x57875c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x57870c` | **LOAD** | `(unique, 0x1000020d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x57870c` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x57870c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x57870c` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x57870c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x57870c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000175, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x57870c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000020d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x578710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 97 | `0x578710` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x578714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 99 | `0x578714` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x578718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 101 | `0x578718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57871c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 103 | `0x57871c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x57871c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x578720` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x578720` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x578720` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001bd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x578724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 109 | `0x578728` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| 110 | `0x578728` | **CBRANCH** | `` | `(ram, 0x57875c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x57872c` | **CBRANCH** | `` | `(ram, 0x578754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x578730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 113 | `0x578730` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x578730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x578730` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 116 | `0x578734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 117 | `0x578738` | **CBRANCH** | `` | `(ram, 0x578744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x57873c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 119 | `0x578740` | **CBRANCH** | `` | `(ram, 0x57874c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x578744` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 121 | `0x578748` | **BRANCH** | `` | `(ram, 0x578750, 1)` | Unconditional jump to target address |
| 122 | `0x57874c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 123 | `0x578750` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 2)` | Store value to memory address |
| 124 | `0x578750` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x578758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 126 | `0x578758` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x578770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x578770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x578770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x578770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 131 | `0x578770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 756 | 705 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 135 | 808 | 673 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 157 | 158 | 1 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 282 | 300 | 18 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 114 | 126 | 12 |
| sVar6 | (unique, 0x4a500, 2) | ? | — | 230 | 255 | 25 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 92 | 108 | 16 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 265 | 278 | 13 |
| this | (register, 0x4000, 8) | ? | — | 747 | 800 | 53 |
| uVar8 | (register, 0x4000, 4) | ? | — | 121 | 126 | 5 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 320 | 327 | 7 |
| sVar7 | (unique, 0x7c400, 2) | ? | — | 439 | 804 | 365 |
| IVar9 | (unique, 0x1000020d, 2) | ? | — | 248 | 805 | 557 |
| IVar9 | (register, 0x4040, 2) | ? | — | 311 | 739 | 428 |
| IVar9 | (register, 0x4040, 2) | ? | — | 737 | 739 | 2 |
| IVar9 | (register, 0x4040, 2) | ? | — | 738 | 739 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 331 | 809 | 478 |
| pString | (unique, 0x23700, 8) | ? | — | 627 | 781 | 154 |
| pString | (register, 0x40a0, 8) | ? | — | 627 | 810 | 183 |
| pString | (register, 0x40a0, 8) | ? | — | 117 | 627 | 510 |
| lVar10 | (unique, 0x10000217, 8) | ? | — | 637 | 807 | 170 |
| lVar10 | (unique, 0x1000021f, 8) | ? | — | 579 | 808 | 229 |
| lVar10 | (register, 0x4040, 8) | ? | — | 439 | 579 | 140 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 135 | 637 | 502 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 77 | 770 | 693 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CEntity * | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar9 | (register, 0x4040, 2) | 0x578750 | STORE@0x578750 |
| pString | (register, 0x40a0, 8) | 0x578688 | PTRSUB@0x57868c, PTRADD@0x5786a0 |
| lVar10 | (register, 0x4040, 8) | 0x5786d4 | SUBPIECE@0x5786dc |
| lVar10 | (register, 0x40c8, 8) | 0x578688 | INT_ADD@0x578698, INT_SLESS@0x5786a8, MULTIEQUAL@0x5786d4 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 84

## Decompiler AST

Nodes: 290 | Edges: 289

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5785f8 | — |
| block_1 | BlockNode | B1 | 0x578658 | — |
| block_2 | BlockNode | B2 | 0x578674 | — |
| block_3 | BlockNode | B3 | 0x5786bc | — |
| block_4 | BlockNode | B4 | 0x57875c | — |
| block_5 | BlockNode | B5 | 0x5786c8 | — |
| block_6 | BlockNode | B6 | 0x578678 | — |
| block_7 | BlockNode | B7 | 0x578688 | — |
| block_8 | BlockNode | B8 | 0x578698 | — |
| block_9 | BlockNode | B9 | 0x5786ac | — |
| block_10 | BlockNode | B10 | 0x57875c | — |
| block_11 | BlockNode | B11 | 0x5786d4 | — |
| block_12 | BlockNode | B12 | 0x57875c | — |
| block_13 | BlockNode | B13 | 0x5786f8 | — |
| block_14 | BlockNode | B14 | 0x57875c | — |
| block_15 | BlockNode | B15 | 0x578704 | — |
| block_16 | BlockNode | B16 | 0x57871c | — |
| block_17 | BlockNode | B17 | 0x57872c | — |
| block_18 | BlockNode | B18 | 0x578730 | — |
| block_19 | BlockNode | B19 | 0x57873c | — |
| block_20 | BlockNode | B20 | 0x578744 | — |
| block_21 | BlockNode | B21 | 0x57874c | — |
| block_22 | BlockNode | B22 | 0x578750 | — |
| block_23 | BlockNode | B23 | 0x578754 | — |
| block_24 | BlockNode | B24 | 0x57875c | — |
| stmt_0 | StmtNode | assignment | 0x578620 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x57862c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57862c | 2 |
| expr_5 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x57862c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | store | 0x578630 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x578630 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x578634 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x578634 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x578638 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x578638 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xdc, 8) | — | — |
| stmt_20 | StmtNode | call | 0x57863c | 10 |
| expr_21 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x578644 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x578644 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x578644 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x578644 | 14 |
| expr_29 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0xc0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x578644 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0xc1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x578644 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x578644 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | store | 0x578648 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x578648 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x57864c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x57864c | 21 |
| expr_43 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0xc2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57864c | 22 |
| expr_45 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0xc3, 8) | — | — |
| stmt_46 | StmtNode | store | 0x57864c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | load | 0x578650 | 24 |
| expr_49 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x578650 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x578650 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x578654 | 27 |
| expr_55 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x578654 | 28 |
| expr_57 | ExprNode | None (ram, 0x57875c, 1), (unique, 0x30800, 1) | — | — |
| stmt_58 | StmtNode | load | 0x578660 | 29 |
| expr_59 | ExprNode | (unique, 0x10000227, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x578660 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x578660 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x578660 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000227, 8) | — | — |
| stmt_66 | StmtNode | load | 0x578664 | 33 |
| expr_67 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x578664 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x578668 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_72 | StmtNode | store | 0x57866c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x57866c | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x578670 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x6, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x578670 | 39 |
| expr_79 | ExprNode | None (ram, 0x57875c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x578674 | 40 |
| expr_81 | ExprNode | None (ram, 0x5786bc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x57867c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57867c | 42 |
| expr_85 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57867c | 43 |
| expr_87 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57867c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x578680 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0x9807f6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x578684 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x578684 | 47 |
| expr_95 | ExprNode | (unique, 0x10000217, 8) (register, 0x40c8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x578688 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x578688 | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000217, 8), (unique, 0x1000021f, 8) | — | — |
| stmt_100 | StmtNode | call | 0x57868c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57868c | 51 |
| expr_103 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x578690 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x578694 | 53 |
| expr_107 | ExprNode | None (ram, 0x5786d0, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x578698 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5786a0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5786a8 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 8), (const, 0x2c, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x5786a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x578688, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5786a8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5786ac | 59 |
| expr_119 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5786ac | 60 |
| expr_121 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5786b0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2d, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5786b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x5786d4, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | load | 0x5786bc | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5786bc | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_130 | StmtNode | store | 0x5786c0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x5786c0 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5786c4 | 67 |
| expr_135 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4bb00, 2), (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | branch | 0x5786c4 | 68 |
| expr_137 | ExprNode | None (ram, 0x57875c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_138 | StmtNode | call | 0x5786c8 | 69 |
| expr_139 | ExprNode | None (ram, 0x32b470, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x5786cc | 70 |
| expr_141 | ExprNode | None (ram, 0x57871c, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5786d4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x1000021f, 8), (register, 0x40c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5786dc | 72 |
| expr_145 | ExprNode | (unique, 0x7c400, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5786dc | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x5786dc | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5786dc | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x5786e8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5786e8 | 77 |
| expr_155 | ExprNode | (register, 0x4058, 8) (unique, 0x10000055, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_156 | StmtNode | load | 0x5786ec | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001a5, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5786ec | 79 |
| expr_159 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5786f0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x5786f4 | 81 |
| expr_163 | ExprNode | None (ram, 0x57875c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x5786f8 | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5786f8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5786f8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000005d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x5786f8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5786f8 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5786fc | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x578700 | 88 |
| expr_177 | ExprNode | None (ram, 0x57875c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x57870c | 89 |
| expr_179 | ExprNode | (unique, 0x1000020d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x57870c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x57870c | 91 |
| expr_183 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x57870c | 92 |
| expr_185 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x1000006d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x57870c | 93 |
| expr_187 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x57870c | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000175, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x57870c | 95 |
| expr_191 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000020d, 2), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | store | 0x578710 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x578710 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_196 | StmtNode | store | 0x578714 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x578714 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_200 | StmtNode | store | 0x578718 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x578718 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_204 | StmtNode | load | 0x57871c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x57871c | 103 |
| expr_207 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x57871c | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | load | 0x578720 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x578720 | 106 |
| expr_213 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x578720 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001bd, 8), (const, 0x24, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x578724 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x578728 | 109 |
| expr_219 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a500, 2), (const, 0x6, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x578728 | 110 |
| expr_221 | ExprNode | None (ram, 0x57875c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x57872c | 111 |
| expr_223 | ExprNode | None (ram, 0x578754, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x578730 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x578730 | 113 |
| expr_227 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x578730 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cd, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x578730 | 115 |
| expr_231 | ExprNode | (unique, 0x10000237, 8) (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x578734 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x578738 | 117 |
| expr_235 | ExprNode | None (ram, 0x578744, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x57873c | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x578740 | 119 |
| expr_239 | ExprNode | None (ram, 0x57874c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x578744 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_242 | StmtNode | branch | 0x578748 | 121 |
| expr_243 | ExprNode | None (ram, 0x578750, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x57874c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | store | 0x578750 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x578750 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (register, 0x4040, 2) | — | — |
| stmt_250 | StmtNode | store | 0x578758 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x578758 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_254 | StmtNode | return | 0x578770 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | return | 0x578770 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | return | 0x578770 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | return | 0x578770 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | return | 0x578770 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578620 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 1 | 0x57862c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 2 | 0x57862c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x57862c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 4 | 0x578630 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x578630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 6 | 0x578634 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 7 | 0x578634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 8 | 0x578638 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 9 | 0x578638 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xdc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xdc, 8) | inferred |
| 10 | 0x57863c | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 11 | 0x578644 | *((unique, 0x100001e5, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x0, 2) | exact |
| 12 | 0x578644 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 13 | 0x578644 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 14 | 0x578644 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xc0, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0xc0, 8) | inferred |
| 15 | 0x578644 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0xc1, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0xc1, 8) | inferred |
| 16 | 0x578644 | *((unique, 0x100001ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1) | exact |
| 17 | 0x578644 | *((unique, 0x100001f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1) | exact |
| 18 | 0x578648 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x578648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 20 | 0x57864c | *((unique, 0x100001fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1) | exact |
| 21 | 0x57864c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc2, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0xc2, 8) | inferred |
| 22 | 0x57864c | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0xc3, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0xc3, 8) | inferred |
| 23 | 0x57864c | *((unique, 0x10000205, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1) | exact |
| 24 | 0x578650 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x578650 | (register, 0x40b0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40b0, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x578650 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 27 | 0x578654 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x40b0, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x40b0, 8) | inferred |
| 28 | 0x578654 | if ((unique, 0x30800, 1)) goto (ram, 0x57875c, 1) |  | (ram, 0x57875c, 1), (unique, 0x30800, 1) | inferred |
| 29 | 0x578660 | (unique, 0x10000227, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000227, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x578660 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 31 | 0x578660 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x578660 | (register, 0x4000, 8) = cast((unique, 0x10000227, 8)) | (register, 0x4000, 8) | (unique, 0x10000227, 8) | inferred |
| 33 | 0x578664 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x578664 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 35 | 0x578668 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 36 | 0x57866c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 37 | 0x57866c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 38 | 0x578670 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x6, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x6, 2) | inferred |
| 39 | 0x578670 | if ((unique, 0x1d00, 1)) goto (ram, 0x57875c, 1) |  | (ram, 0x57875c, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x578674 | if ((register, 0x108, 1)) goto (ram, 0x5786bc, 1) |  | (ram, 0x5786bc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x57867c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x57867c | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x57867c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x57867c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 45 | 0x578680 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9807f6, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0x9807f6, 8) | inferred |
| 46 | 0x578684 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x578684 | (unique, 0x10000217, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000217, 8) | (register, 0x40c8, 8) | inferred |
| 48 | 0x578688 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x578688 | (register, 0x40c8, 8) = phi((unique, 0x10000217, 8), (unique, 0x1000021f, 8)) | (register, 0x40c8, 8) | (unique, 0x10000217, 8), (unique, 0x1000021f, 8) | inferred |
| 50 | 0x57868c | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x1000022f, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x1000022f, 8) | inferred |
| 51 | 0x57868c | (unique, 0x1000022f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x1000022f, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 52 | 0x578690 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x578694 | if ((register, 0x108, 1)) goto (ram, 0x5786d0, 1) |  | (ram, 0x5786d0, 1), (register, 0x108, 1) | inferred |
| 54 | 0x578698 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 55 | 0x5786a0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 56 | 0x5786a8 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 8), (const, 0x2c, 8)) | (unique, 0x2400, 1) | (register, 0x40c8, 8), (const, 0x2c, 8) | inferred |
| 57 | 0x5786a8 | if ((unique, 0x2400, 1)) goto (ram, 0x578688, 1) |  | (ram, 0x578688, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x5786a8 | (unique, 0x1000021f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021f, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x5786ac | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 60 | 0x5786ac | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5786b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2d, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2d, 4) | inferred |
| 62 | 0x5786b4 | if ((register, 0x108, 1)) goto (ram, 0x5786d4, 1) |  | (ram, 0x5786d4, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5786bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x5786bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 65 | 0x5786c0 | *((unique, 0xbe00, 8)) = (unique, 0x4bb00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2) | exact |
| 66 | 0x5786c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 67 | 0x5786c4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x4bb00, 2), (const, 0x0, 2) | inferred |
| 68 | 0x5786c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x57875c, 1) |  | (ram, 0x57875c, 1), (unique, 0x30c00, 1) | inferred |
| 69 | 0x5786c8 | (ram, 0x32b470, 8)((register, 0x4000, 8)) |  | (ram, 0x32b470, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x5786cc | branch((ram, 0x57871c, 1)) |  | (ram, 0x57871c, 1) | inferred |
| 71 | 0x5786d4 | (register, 0x4040, 8) = phi((unique, 0x1000021f, 8), (register, 0x40c8, 8)) | (register, 0x4040, 8) | (unique, 0x1000021f, 8), (register, 0x40c8, 8) | inferred |
| 72 | 0x5786dc | (unique, 0x7c400, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 73 | 0x5786dc | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 74 | 0x5786dc | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 75 | 0x5786dc | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 76 | 0x5786e8 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 77 | 0x5786e8 | (register, 0x4058, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4058, 8) | (unique, 0x10000055, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 78 | 0x5786ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001a5, 8) | exact |
| 79 | 0x5786ec | (unique, 0x100001a5, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5786f0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 81 | 0x5786f4 | if ((register, 0x108, 1)) goto (ram, 0x57875c, 1) |  | (ram, 0x57875c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x5786f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x5786f8 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 84 | 0x5786f8 | (unique, 0x10000155, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 85 | 0x5786f8 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 86 | 0x5786f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015d, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 87 | 0x5786fc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 88 | 0x578700 | if ((register, 0x108, 1)) goto (ram, 0x57875c, 1) |  | (ram, 0x57875c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x57870c | (unique, 0x1000020d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000020d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x57870c | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 91 | 0x57870c | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 92 | 0x57870c | (unique, 0x1000016d, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x1000016d, 8) | (unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 93 | 0x57870c | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 94 | 0x57870c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000175, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000175, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 95 | 0x57870c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000020d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000020d, 2), (const, 0x0, 4) | inferred |
| 96 | 0x578710 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 97 | 0x578710 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 98 | 0x578714 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 99 | 0x578714 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 100 | 0x578718 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 101 | 0x578718 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 102 | 0x57871c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 103 | 0x57871c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 104 | 0x57871c | (unique, 0xe300, 8) = ptradd((unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000085, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 105 | 0x578720 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x578720 | (unique, 0x100001bd, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001bd, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 107 | 0x578720 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001bd, 8), (const, 0x24, 8) | inferred |
| 108 | 0x578724 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 109 | 0x578728 | (unique, 0x1d00, 1) = int_less((unique, 0x4a500, 2), (const, 0x6, 2)) | (unique, 0x1d00, 1) | (unique, 0x4a500, 2), (const, 0x6, 2) | inferred |
| 110 | 0x578728 | if ((unique, 0x1d00, 1)) goto (ram, 0x57875c, 1) |  | (ram, 0x57875c, 1), (unique, 0x1d00, 1) | inferred |
| 111 | 0x57872c | if ((register, 0x108, 1)) goto (ram, 0x578754, 1) |  | (ram, 0x578754, 1), (register, 0x108, 1) | inferred |
| 112 | 0x578730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 113 | 0x578730 | (unique, 0x100001cd, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 114 | 0x578730 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cd, 8), (const, 0xc, 8) | inferred |
| 115 | 0x578730 | (unique, 0x10000237, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000237, 8) | (unique, 0xc000, 8) | inferred |
| 116 | 0x578734 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 117 | 0x578738 | if ((register, 0x108, 1)) goto (ram, 0x578744, 1) |  | (ram, 0x578744, 1), (register, 0x108, 1) | inferred |
| 118 | 0x57873c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 119 | 0x578740 | if ((register, 0x108, 1)) goto (ram, 0x57874c, 1) |  | (ram, 0x57874c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x578744 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 121 | 0x578748 | branch((ram, 0x578750, 1)) |  | (ram, 0x578750, 1) | inferred |
| 122 | 0x57874c | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 123 | 0x578750 | *((register, 0x40a8, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 2) | exact |
| 124 | 0x578750 | (register, 0x4040, 2) = phi((register, 0x4040, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (register, 0x4040, 2) | inferred |
| 125 | 0x578758 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 126 | 0x578758 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 127 | 0x578770 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x578770 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x578770 | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x578770 | return  |  | (const, 0x0, 8) | inferred |
| 131 | 0x578770 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x5785f8\n0x578654"]
    BB1["Block 1\n0x578658\n0x578670"]
    BB2["Block 2\n0x578674\n0x578674"]
    BB3["Block 3\n0x5786bc\n0x5786c4"]
    BB4["Block 4\n0x57875c\n0x578770"]
    BB5["Block 5\n0x5786c8\n0x5786cc"]
    BB6["Block 6\n0x578678\n0x578684"]
    BB7["Block 7\n0x578688\n0x578694"]
    BB8["Block 8\n0x578698\n0x5786a8"]
    BB9["Block 9\n0x5786ac\n0x5786b4"]
    BB10["Block 10\n0x57875c\n0x578770"]
    BB11["Block 11\n0x5786d4\n0x5786f4"]
    BB12["Block 12\n0x57875c\n0x578770"]
    BB13["Block 13\n0x5786f8\n0x578700"]
    BB14["Block 14\n0x57875c\n0x578770"]
    BB15["Block 15\n0x578704\n0x578718"]
    BB16["Block 16\n0x57871c\n0x578728"]
    BB17["Block 17\n0x57872c\n0x57872c"]
    BB18["Block 18\n0x578730\n0x578738"]
    BB19["Block 19\n0x57873c\n0x578740"]
    BB20["Block 20\n0x578744\n0x578748"]
    BB21["Block 21\n0x57874c\n0x57874c"]
    BB22["Block 22\n0x578750\n0x578750"]
    BB23["Block 23\n0x578754\n0x578758"]
    BB24["Block 24\n0x57875c\n0x578770"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB24
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB24
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB24
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5785f8 | 0x578654 | 0 | 2 |
| 1 | 0x578658 | 0x578670 | 1 | 2 |
| 2 | 0x578674 | 0x578674 | 1 | 2 |
| 3 | 0x5786bc | 0x5786c4 | 1 | 2 |
| 4 | 0x57875c | 0x578770 | 1 | 0 |
| 5 | 0x5786c8 | 0x5786cc | 1 | 1 |
| 6 | 0x578678 | 0x578684 | 1 | 1 |
| 7 | 0x578688 | 0x578694 | 2 | 2 |
| 8 | 0x578698 | 0x5786a8 | 1 | 2 |
| 9 | 0x5786ac | 0x5786b4 | 1 | 2 |
| 10 | 0x57875c | 0x578770 | 1 | 0 |
| 11 | 0x5786d4 | 0x5786f4 | 2 | 2 |
| 12 | 0x57875c | 0x578770 | 1 | 0 |
| 13 | 0x5786f8 | 0x578700 | 1 | 2 |
| 14 | 0x57875c | 0x578770 | 1 | 0 |
| 15 | 0x578704 | 0x578718 | 1 | 1 |
| 16 | 0x57871c | 0x578728 | 2 | 2 |
| 17 | 0x57872c | 0x57872c | 1 | 2 |
| 18 | 0x578730 | 0x578738 | 1 | 2 |
| 19 | 0x57873c | 0x578740 | 1 | 2 |
| 20 | 0x578744 | 0x578748 | 2 | 1 |
| 21 | 0x57874c | 0x57874c | 1 | 1 |
| 22 | 0x578750 | 0x578750 | 2 | 1 |
| 23 | 0x578754 | 0x578758 | 2 | 1 |
| 24 | 0x57875c | 0x578770 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5785f8\n0x578657"]
    BB1["Block 1\n0x578658\n0x578673"]
    BB2["Block 2\n0x578674\n0x578677"]
    BB3["Block 3\n0x578678\n0x578687"]
    BB4["Block 4\n0x578688\n0x578697"]
    BB5["Block 5\n0x578698\n0x5786ab"]
    BB6["Block 6\n0x5786ac\n0x5786b7"]
    BB7["Block 7\n0x5786b8\n0x5786bb"]
    BB8["Block 8\n0x5786bc\n0x5786c7"]
    BB9["Block 9\n0x5786c8\n0x5786cf"]
    BB10["Block 10\n0x5786d0\n0x5786d3"]
    BB11["Block 11\n0x5786d4\n0x5786f7"]
    BB12["Block 12\n0x5786f8\n0x578703"]
    BB13["Block 13\n0x578704\n0x57871b"]
    BB14["Block 14\n0x57871c\n0x57872b"]
    BB15["Block 15\n0x57872c\n0x57872f"]
    BB16["Block 16\n0x578730\n0x57873b"]
    BB17["Block 17\n0x57873c\n0x578743"]
    BB18["Block 18\n0x578744\n0x57874b"]
    BB19["Block 19\n0x57874c\n0x57874f"]
    BB20["Block 20\n0x578750\n0x578753"]
    BB21["Block 21\n0x578754\n0x57875b"]
    BB22["Block 22\n0x57875c\n0x578773"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5785f8 | 0x578657 | 24 |
| 1 | 0x578658 | 0x578673 | 7 |
| 2 | 0x578674 | 0x578677 | 1 |
| 3 | 0x578678 | 0x578687 | 4 |
| 4 | 0x578688 | 0x578697 | 4 |
| 5 | 0x578698 | 0x5786ab | 5 |
| 6 | 0x5786ac | 0x5786b7 | 3 |
| 7 | 0x5786b8 | 0x5786bb | 1 |
| 8 | 0x5786bc | 0x5786c7 | 3 |
| 9 | 0x5786c8 | 0x5786cf | 2 |
| 10 | 0x5786d0 | 0x5786d3 | 1 |
| 11 | 0x5786d4 | 0x5786f7 | 9 |
| 12 | 0x5786f8 | 0x578703 | 3 |
| 13 | 0x578704 | 0x57871b | 6 |
| 14 | 0x57871c | 0x57872b | 4 |
| 15 | 0x57872c | 0x57872f | 1 |
| 16 | 0x578730 | 0x57873b | 3 |
| 17 | 0x57873c | 0x578743 | 2 |
| 18 | 0x578744 | 0x57874b | 2 |
| 19 | 0x57874c | 0x57874f | 1 |
| 20 | 0x578750 | 0x578753 | 1 |
| 21 | 0x578754 | 0x57875b | 2 |
| 22 | 0x57875c | 0x578773 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 11 |
| 11 | 13 |
| 13 | 15 |
| 2 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 19 | 21 |
| 18 | 22 |
| 17 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CEntity * |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b470, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    memset_callee["memset"]
    Initialise -->|"call"| memset_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    Initialise -->|"call"| GetUppercaseKey_callee
    IncrementVoice_callee["IncrementVoice"]
    Initialise -->|"call"| IncrementVoice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEPedSpeechAudioEntity` | `0x3247a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x57863c` | No | Yes | memset |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x57868c` | No | Yes | GetUppercaseKey |
| `IncrementVoice` | `CPedModelInfo` | `0x32b470` | `0x5786c8` | No | Yes | IncrementVoice |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943480` | — | — | DATA | No | Yes |
| `0x3247ac` | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876878` | — | — | INDIRECTION | No | Yes |
| `0x8c7ee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEPedSpeechAudioEntity::Initialise | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
