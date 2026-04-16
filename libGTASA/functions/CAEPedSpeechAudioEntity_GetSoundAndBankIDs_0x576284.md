# Function: `GetSoundAndBankIDs`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetSoundAndBankIDs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x576284` |
| **Signature** | `Int16 GetSoundAndBankIDs(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext, Int16 * pSpecificSpeechContext)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 302 |
| **Body Range** | `0x576284` .. `0x57673b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1970
DWARF DIE: 8c2c5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 GetSoundAndBankIDs(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext, Int16 * pSpecificSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x576284
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetSoundAndBankIDs(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext, Int16 * pSpecificSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentCJMood @ 0x5780d4 | CAEPedSpeechAudioEntity
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short[18][2] * | short[18][2
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: Int16 * | Int16
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: short[2] * | short[2
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* AEPedSpeechAudioEntity.cpp:1970
   DWARF DIE: 8c2c5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 GetSoundAndBankIDs(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext, Int16 * pSpecificSpeechContext) */

Int16 __thiscall
CAEPedSpeechAudioEntity::GetSoundAndBankIDs
          (CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext,Int16 *pSpecificSpeechContext)

{
  ulong uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  Int16 IVar10;
  uint uVar11;
  Int32 IVar12;
  ushort uVar13;
  long lVar14;
  ushort uVar15;
  short sVar16;
  short (*pasVar17) [2];
  uint uVar18;
  long lVar19;
  short *psVar20;
  ulong uVar21;
  short sVar22;
  short (*paasVar23) [18] [2];
  ulong uVar24;
  Int16 *pIVar25;
  long lVar26;
  Int16 IStack_200a0;
  short asStack_2009e [65535];
  Int16 local_a0;
  short asStack_9e [39];
  
                    /* Unresolved local var: Int16[20][2] RandomSoundID@[DW_OP_breg31(sp): 0]
                       Unresolved local var: Int16 Try@[???]
                       Unresolved local var: Int16 RepeatedPhrase@[???]
                       Unresolved local var: Int16 nOldestPhraseAge@[???]
                       Unresolved local var: Int16 FirstID@[???]
                       Unresolved local var: Int16 LastID@[???]
                       Unresolved local var: Int16 PedTypeSpecificSpeechContext@[???]
                       Unresolved local var: Int16 PainVoice@[???]
                       Unresolved local var: Int16 BankID@[???]
                       Unresolved local var: Int16 MoodToUse@[???]
                       Unresolved local var: Int16 VoiceToUse@[???]
                       Unresolved local var: Int16 nFirstTry@[???]
                       Unresolved local var: Int16 nMaxTries@[???]
                       Unresolved local var: Int16 nOldestPhrase@[???] */
  if (0x167 < (ushort)GlobalSpeechContext) {
    return -1;
  }
  if (5 < (ulong)(long)this->m_PedType) {
    return -1;
  }
  uVar11 = 0;
  do {
    uVar18 = uVar11;
                    /* Begin: inline Int16 GetSpecificSpeechContext(CAEPedSpeechAudioEntity * this,
                       Int16 GlobalSpeechContext, Int16 m_PedType) */
    sVar16 = *(short *)((long)gSpeechContextLookup[0] +
                       (-((ulong)(uVar18 >> 0xf) & 1) & 0xfffffffffff00000 |
                       ((ulong)uVar18 & 0xffff) << 4));
    if (sVar16 == -1) break;
    uVar11 = uVar18 + 1;
  } while (sVar16 != GlobalSpeechContext);
  if (sVar16 == -1) {
    return -1;
  }
  sVar16 = gSpeechContextLookup[(short)uVar18][(long)this->m_PedType + 1];
  lVar26 = (long)sVar16;
  if (lVar26 < 0) {
    return -1;
  }
  *pSpecificSpeechContext = sVar16;
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
  if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
    if (this->m_PedType == 2) {
      lVar14 = 0;
    }
    else {
      lVar14 = 1;
      if (this->m_bFemale == 0) {
        lVar14 = 2;
      }
    }
    this->m_BankID = gPainVoiceToBankLookup[lVar14];
    psVar20 = (short *)(gPainLookup + lVar26);
  }
  else {
    switch(this->m_PedType) {
    case 0:
      if (0x67 < sVar16) {
        return -1;
      }
      this->m_BankID = gGenSpeechVoiceToBankLookup[this->m_VoiceID];
      bVar5 = gGenSpeechLookup[lVar26][this->m_VoiceID][0];
      uVar13 = (ushort)bVar5;
      if (bVar5 == 0xff) {
        return -1;
      }
      uVar15 = (ushort)gGenSpeechLookup[lVar26][this->m_VoiceID][1];
      goto LAB_0057657c;
    case 1:
      if (0x22 < sVar16) {
        return -1;
      }
      lVar14 = (long)this->m_VoiceID;
      lVar19 = 0xb8;
      sVar16 = gEmgSpeechVoiceToBankLookup[lVar14];
      paasVar23 = (short (*) [18] [2])gEmgSpeechLookup;
      break;
    case 2:
      if (0x6f < sVar16) {
        return -1;
      }
      IVar10 = GetCurrentCJMood();
      do {
                    /* Begin: inline Int16 GetVoiceForMood(CAEPedSpeechAudioEntity * this, Int16
                       Mood) */
        uVar11 = CAEAudioUtility::GetRandomNumberInRange(0,1);
        iVar7 = (int)IVar10;
        switch(iVar7) {
        case 0:
          break;
        case 1:
          uVar11 = uVar11 + 2;
          break;
        case 2:
          uVar11 = uVar11 + 4;
          break;
        case 3:
          uVar11 = uVar11 + 6;
          break;
        case 4:
          uVar11 = uVar11 + 8;
          break;
        case 5:
          uVar11 = uVar11 + 10;
          break;
        case 6:
          uVar11 = uVar11 + 0xc;
          break;
        case 7:
          uVar11 = uVar11 + 0xe;
          break;
        case 8:
          uVar11 = uVar11 + 0x10;
          break;
        case 9:
          uVar11 = uVar11 + 0x12;
          break;
        default:
          uVar11 = (uVar11 & 0xffff) + 10;
        }
        puVar3 = (ushort *)
                 ((long)gPlySpeechLookup[lVar26][0] + ((long)((ulong)uVar11 << 0x30) >> 0x2e));
        if ((iVar7 == 5) || (*puVar3 != 0xffff)) goto LAB_00576708;
                    /* Begin: inline Int16 GetNextMoodToUse(CAEPedSpeechAudioEntity * this, Int16
                       LastMood) */
        IVar10 = 1;
        switch(iVar7) {
        case 0:
        case 7:
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          IVar10 = 5;
          break;
        case 6:
          IVar10 = 0;
          break;
        case 8:
          IVar10 = 4;
          break;
        default:
          IVar10 = 5;
        }
      } while( true );
    case 3:
      if (0x70 < sVar16) {
        return -1;
      }
      lVar14 = (long)this->m_VoiceID;
      lVar19 = 0xd0;
      sVar16 = gGngSpeechVoiceToBankLookup[lVar14];
      paasVar23 = (short (*) [18] [2])gGngSpeechLookup;
      break;
    case 4:
      if (0x78 < sVar16) {
        return -1;
      }
      lVar14 = (long)this->m_VoiceID;
      lVar19 = 0x48;
      sVar16 = gGfdSpeechVoiceToBankLookup[lVar14];
      paasVar23 = gGfdSpeechLookup;
      break;
    default:
      return -1;
    }
    psVar20 = (short *)((long)(*paasVar23)[0] + lVar26 * lVar19);
    this->m_BankID = sVar16;
  }
  pasVar17 = (short (*) [2])(psVar20 + lVar14 * 2);
  uVar13 = (*pasVar17)[0];
  if (uVar13 == 0xffff) {
    return -1;
  }
LAB_00576578:
  uVar15 = (*pasVar17)[1];
LAB_0057657c:
  iVar8 = (int)(short)uVar13;
  IVar12 = CAEAudioUtility::GetRandomNumberInRange(0,(short)uVar15 - iVar8);
  iVar7 = ((short)uVar15 + 1) - iVar8;
  uVar11 = (uint)(short)iVar7;
  if (0x13 < iVar7) {
    uVar11 = 0x14;
  }
  if ((int)uVar11 < 1) {
    uVar18 = 0;
    bVar9 = false;
  }
  else {
    uVar21 = 0;
    do {
      iVar2 = (int)uVar21 + (int)(short)IVar12;
      iVar6 = 0;
      if (iVar7 != 0) {
        iVar6 = iVar2 / iVar7;
      }
      uVar18 = (iVar2 - iVar6 * iVar7) + iVar8;
      IVar10 = (Int16)uVar18;
      this->m_SoundID = IVar10;
      *(Int16 *)((long)&local_a0 +
                (-(uVar21 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar21 & 0xffff) << 2)) = IVar10;
      pIVar25 = s_PhraseMemory[0] + 1;
      uVar24 = 0;
      do {
        if (((uint)(ushort)(*(Int16 (*) [2])(pIVar25 + -1))[0] == (uVar18 & 0xffff)) &&
           (this->m_BankID == *pIVar25)) {
          asStack_9e[(long)(short)uVar21 * 2] = (short)uVar24;
          goto LAB_0057662c;
        }
        uVar1 = uVar24 + 1;
        pIVar25 = pIVar25 + 2;
        bVar9 = (long)uVar24 < 0x95;
        uVar24 = uVar1;
      } while (bVar9);
      uVar24 = uVar1 & 0xffffffff;
LAB_0057662c:
      uVar4 = (uint)uVar24 & 0xffff;
      uVar18 = (uint)(short)((short)uVar21 + 1);
      uVar21 = (ulong)uVar18;
      bVar9 = uVar4 == 0x96;
    } while (((int)uVar18 < (int)uVar11) && (uVar4 != 0x96));
  }
  if ((uVar11 == uVar18) && (!bVar9)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: Int16 i@[???] */
    if (0 < (int)uVar11) {
      sVar16 = 0;
      sVar22 = 0;
      do {
        if (sVar22 < asStack_9e[(long)sVar16 * 2]) {
          local_a0 = asStack_9e[(long)sVar16 * 2 + -1];
          sVar22 = asStack_9e[(long)sVar16 * 2];
        }
        sVar16 = sVar16 + 1;
      } while ((int)sVar16 < (int)uVar11);
    }
    this->m_SoundID = local_a0;
  }
  lVar14 = 0x96;
  lVar26 = 0xcab84e;
  do {
                    /* Begin: lexical_block_5
                       Unresolved local var: Int16 i@[???] */
    lVar14 = lVar14 + -1;
    *(undefined4 *)(lVar26 + -2) = *(undefined4 *)(lVar26 + -6);
    lVar26 = lVar26 + -4;
  } while (1 < lVar14);
  s_PhraseMemory[0][1] = this->m_BankID;
  s_PhraseMemory[0][0] = this->m_SoundID;
  return this->m_SoundID - uVar13;
LAB_00576708:
  this->m_BankID = gPlySpeechVoiceToBankLookup[(short)uVar11];
  uVar13 = *puVar3;
  if (uVar13 == 0xffff) {
    return -1;
  }
  pasVar17 = gPlySpeechLookup[lVar26] + (short)uVar11;
  goto LAB_00576578;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5762ac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x167, 2), (unique, 0x10000702, 2)` | Unsigned integer less-than (<) |
| 1 | `0x5762ac` | **CBRANCH** | `` | `(ram, 0x5762b8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5762ac` | **CAST** | `(unique, 0x10000702, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 3 | `0x5762b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x5762b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5762b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5762c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x5, 8), (unique, 0x10000704, 8)` | Unsigned integer less-than (<) |
| 7 | `0x5762c4` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5762c4` | **CAST** | `(unique, 0x10000704, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 9 | `0x5762d0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5762d0` | **COPY** | `(unique, 0x100006f2, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 11 | `0x5762d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5762d4` | **MULTIEQUAL** | `(unique, 0x100006fa, 4)` | `(unique, 0x100006f2, 4), (unique, 0x100006f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5762d4` | **COPY** | `(register, 0x4050, 4)` | `(unique, 0x100006fa, 4)` | Direct copy/assignment of a value |
| 14 | `0x5762d8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8)` | Left bit shift |
| 15 | `0x5762d8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000003b, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5762d8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 17 | `0x5762d8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 18 | `0x5762d8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 19 | `0x5762d8` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 20 | `0x5762d8` | **INT_RIGHT** | `(unique, 0x1000003b, 4)` | `(register, 0x4050, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x5762d8` | **INT_AND** | `(unique, 0x1000010f, 8)` | `(register, 0x4058, 8), (const, 0xffff, 8)` | Bitwise AND |
| 22 | `0x5762dc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x5762dc` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5762dc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5762dc` | **INT_ADD** | `(unique, 0x10000714, 8)` | `(unique, 0x1000070c, 8), (register, 0x4060, 8)` | Integer addition |
| 26 | `0x5762dc` | **CAST** | `(unique, 0x1000070c, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 27 | `0x5762dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000714, 8)` | Type cast without changing bit representation |
| 28 | `0x5762e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 29 | `0x5762e4` | **CBRANCH** | `` | `(ram, 0x5762f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5762e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 31 | `0x5762ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x5762f0` | **CBRANCH** | `` | `(ram, 0x5762d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5762f0` | **COPY** | `(unique, 0x100006f6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 34 | `0x5762f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 35 | `0x5762fc` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x576300` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x576300` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x57630c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x57630c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x57630c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57630c` | **PTRADD** | `(unique, 0x10000363, 8)` | `(unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x57630c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57630c` | **INT_ADD** | `(unique, 0x100003ac, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x57630c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036b, 8), (unique, 0x100003ac, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x576310` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 46 | `0x576310` | **CBRANCH** | `` | `(ram, 0x5762b0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x576314` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 48 | `0x576314` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x576314` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x576318` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x576318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x576320` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 53 | `0x576328` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000071c, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 54 | `0x576328` | **CBRANCH** | `` | `(ram, 0x57633c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x576328` | **CAST** | `(unique, 0x1000071c, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 56 | `0x57632c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 57 | `0x576330` | **CBRANCH** | `` | `(ram, 0x5763a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x576334` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x576338` | **BRANCH** | `` | `(ram, 0x5763b4, 1)` | Unconditional jump to target address |
| 60 | `0x576354` | **BRANCHIND** | `` | `(unique, 0x4bb00, 2)` | Indirect (computed) branch; target from register/memory |
| 61 | `0x57635c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x67, 2), (unique, 0x4c100, 2)` | Signed integer less-than (<) |
| 62 | `0x57635c` | **CBRANCH** | `` | `(ram, 0x5762b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 63 | `0x576360` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x576360` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x576360` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x576360` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x576378` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 68 | `0x576378` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x96994c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x576378` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x576380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 71 | `0x576380` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x576380` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x576380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x576388` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x969aee, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x57638c` | **PTRADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000014b, 8), (register, 0x40a8, 8), (const, 0x1a2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x57638c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57638c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x576390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8)` | Load value from memory address |
| 79 | `0x576390` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x576390` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x576394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 82 | `0x576398` | **CBRANCH** | `` | `(ram, 0x5762b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x57639c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x57639c` | **INT_ZEXT** | `(register, 0x4048, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x57639c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x57639c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5763a0` | **BRANCH** | `` | `(ram, 0x57657c, 1)` | Unconditional jump to target address |
| 88 | `0x5763a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x5763a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5763a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 91 | `0x5763b0` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 92 | `0x5763b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5763b0` | **COPY** | `(unique, 0x34c00, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 94 | `0x5763b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5763c8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 96 | `0x5763c8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0x9806e8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5763c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5763d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 99 | `0x5763d0` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5763d0` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5763d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5763d8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0x9806ee, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5763d8` | **PTRADD** | `(unique, 0x1000071e, 8)` | `(unique, 0x1000018b, 8), (register, 0x40a8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5763d8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000071e, 8)` | Type cast without changing bit representation |
| 105 | `0x5763dc` | **BRANCH** | `` | `(ram, 0x576568, 1)` | Unconditional jump to target address |
| 106 | `0x5763e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x22, 2), (unique, 0x4c100, 2)` | Signed integer less-than (<) |
| 107 | `0x5763e8` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5763f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 109 | `0x5763f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x5763f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5763fc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xb8, 8)` | Direct copy/assignment of a value |
| 112 | `0x576400` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x576400` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(const, 0x0, 8), (const, 0x9746b4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x576400` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000153, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x576404` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x974710, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x576408` | **BRANCH** | `` | `(ram, 0x576560, 1)` | Unconditional jump to target address |
| 117 | `0x576408` | **COPY** | `(unique, 0x100006da, 8)` | `(unique, 0x10000746, 8)` | Direct copy/assignment of a value |
| 118 | `0x576408` | **CAST** | `(unique, 0x10000746, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 119 | `0x576410` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x6f, 2), (unique, 0x4c100, 2)` | Signed integer less-than (<) |
| 120 | `0x576410` | **CBRANCH** | `` | `(ram, 0x5762b0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x576414` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x5780d4, 8)` | Direct function call |
| 122 | `0x576414` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x576414` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x576414` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x576434` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x976138, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x57643c` | **BRANCH** | `` | `(ram, 0x576444, 1)` | Unconditional jump to target address |
| 127 | `0x576440` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 128 | `0x576444` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x4000, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x576444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x576444` | **MULTIEQUAL** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x576444` | **MULTIEQUAL** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x57644c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 133 | `0x57644c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x57644c` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x57644c` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x576450` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x576464` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 138 | `0x576468` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer addition |
| 139 | `0x57646c` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 140 | `0x576470` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 141 | `0x576474` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer addition |
| 142 | `0x576478` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 143 | `0x57647c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x576480` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 145 | `0x576484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer addition |
| 146 | `0x576488` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 147 | `0x57648c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 148 | `0x576490` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 149 | `0x576494` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer addition |
| 150 | `0x576498` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 151 | `0x57649c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer addition |
| 152 | `0x5764a0` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 153 | `0x5764a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Integer addition |
| 154 | `0x5764a8` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 155 | `0x5764ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x5764b0` | **BRANCH** | `` | `(ram, 0x5764b8, 1)` | Unconditional jump to target address |
| 157 | `0x5764b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x12, 4)` | Integer addition |
| 158 | `0x5764b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x5764b8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5764bc` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Left bit shift |
| 161 | `0x5764c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 162 | `0x5764c4` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x1000072e, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 163 | `0x5764c4` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000163, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5764c4` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5764c4` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5764c4` | **INT_ADD** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000736, 8), (unique, 0x8c00, 8)` | Integer addition |
| 167 | `0x5764c4` | **CAST** | `(unique, 0x1000072e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 168 | `0x5764c4` | **CAST** | `(unique, 0x10000736, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 169 | `0x5764c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000073e, 8)` | Type cast without changing bit representation |
| 170 | `0x5764c8` | **CBRANCH** | `` | `(ram, 0x576708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5764cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 172 | `0x5764d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 173 | `0x5764d4` | **CBRANCH** | `` | `(ram, 0x576708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5764e4` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 175 | `0x5764ec` | **BRANCHIND** | `` | `(unique, 0x7cb00, 4)` | Indirect (computed) branch; target from register/memory |
| 176 | `0x5764f0` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 177 | `0x5764f4` | **BRANCH** | `` | `(ram, 0x576444, 1)` | Unconditional jump to target address |
| 178 | `0x5764f8` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 179 | `0x5764fc` | **BRANCH** | `` | `(ram, 0x576444, 1)` | Unconditional jump to target address |
| 180 | `0x576500` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 181 | `0x576504` | **BRANCH** | `` | `(ram, 0x576444, 1)` | Unconditional jump to target address |
| 182 | `0x576510` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x70, 2), (unique, 0x4c100, 2)` | Signed integer less-than (<) |
| 183 | `0x576510` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 184 | `0x576518` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 185 | `0x576518` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x576518` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x576524` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xd0, 8)` | Direct copy/assignment of a value |
| 188 | `0x576528` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 189 | `0x576528` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0x9787f8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x576528` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x57652c` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x978860, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x576530` | **BRANCH** | `` | `(ram, 0x576560, 1)` | Unconditional jump to target address |
| 193 | `0x576530` | **COPY** | `(unique, 0x100006d2, 8)` | `(unique, 0x10000726, 8)` | Direct copy/assignment of a value |
| 194 | `0x576530` | **CAST** | `(unique, 0x10000726, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 195 | `0x57653c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x78, 2), (unique, 0x4c100, 2)` | Signed integer less-than (<) |
| 196 | `0x57653c` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x576544` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 198 | `0x576544` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 199 | `0x576544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x576550` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x48, 8)` | Direct copy/assignment of a value |
| 201 | `0x576554` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x576554` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x97e4c8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x576554` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x576558` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x97e4ec, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x576560` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40a8, 8), (register, 0x4050, 8)` | Integer multiplication |
| 206 | `0x576560` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x576560` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x576560` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x100006d2, 8), (unique, 0x100006da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x576560` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x576560` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x576560` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x576560` | **INT_ADD** | `(unique, 0x10000756, 8)` | `(unique, 0x1000074e, 8), (unique, 0x51700, 8)` | Integer addition |
| 213 | `0x576560` | **CAST** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 214 | `0x576560` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000756, 8)` | Type cast without changing bit representation |
| 215 | `0x576564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 216 | `0x576564` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x576564` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x576564` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x576568` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x576568` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x576568` | **MULTIEQUAL** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x576568` | **MULTIEQUAL** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x576568` | **INT_MULT** | `(unique, 0x10000538, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 224 | `0x576568` | **PTRADD** | `(unique, 0x1000075e, 8)` | `(register, 0x4050, 8), (unique, 0x10000538, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x576568` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000075e, 8)` | Type cast without changing bit representation |
| 226 | `0x57656c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 227 | `0x57656c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x576570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 229 | `0x576574` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x576578` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x576578` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x576578` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x576578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x576578` | **MULTIEQUAL** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x576578` | **MULTIEQUAL** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x576578` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x576578` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x57657c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000766, 2)` | Sign-extend integer to a larger bit-width |
| 239 | `0x57657c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x57657c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x57657c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x57657c` | **MULTIEQUAL** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x57657c` | **MULTIEQUAL** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x57657c` | **CAST** | `(unique, 0x10000766, 2)` | `(register, 0x4048, 2)` | Type cast without changing bit representation |
| 245 | `0x576580` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000768, 2)` | Sign-extend integer to a larger bit-width |
| 246 | `0x576580` | **CAST** | `(unique, 0x10000768, 2)` | `(register, 0x4040, 2)` | Type cast without changing bit representation |
| 247 | `0x576584` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 248 | `0x57658c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x79a00, 4)` | Direct function call |
| 249 | `0x57658c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x57658c` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x57658c` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x576590` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Integer addition |
| 253 | `0x576594` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x7cb00, 4)` | Integer subtraction |
| 254 | `0x576598` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 255 | `0x576598` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x5765a4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x13, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 257 | `0x5765a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x5765a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 259 | `0x5765a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x7cb00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5765ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000076a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 261 | `0x5765ac` | **CBRANCH** | `` | `(ram, 0x576654, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5765ac` | **CAST** | `(unique, 0x1000076a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 263 | `0x5765b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 264 | `0x5765bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 265 | `0x5765bc` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x5765c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x7cb00, 4)` | Integer addition |
| 267 | `0x5765c4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x5765c4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x5765c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5765c8` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 271 | `0x5765c8` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 272 | `0x5765c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5765c8` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x79a00, 4)` | Signed integer division |
| 274 | `0x5765c8` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5765cc` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 276 | `0x5765cc` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 277 | `0x5765d0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000011f, 8), (const, 0x2, 8)` | Left bit shift |
| 278 | `0x5765d0` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x4050, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 279 | `0x5765d0` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 280 | `0x5765d0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 281 | `0x5765d0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)` | Bitwise AND |
| 282 | `0x5765d0` | **INT_OR** | `(register, 0x4088, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 283 | `0x5765d0` | **INT_AND** | `(unique, 0x1000011f, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 284 | `0x5765d4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (unique, 0x7cb00, 4)` | Integer addition |
| 285 | `0x5765d8` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x5765dc` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x5765dc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 288 | `0x5765e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 289 | `0x5765e0` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x5765e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5765e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 292 | `0x5765e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5765e4` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5765e4` | **INT_ADD** | `(unique, 0x10000776, 8)` | `(unique, 0x1000076e, 8), (register, 0x4088, 8)` | Integer addition |
| 295 | `0x5765e4` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x100004c0, 8)` | Type cast without changing bit representation |
| 296 | `0x5765e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000776, 8)` | Type cast without changing bit representation |
| 297 | `0x5765e8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xcab5f8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5765e8` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5765e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5765e8` | **COPY** | `(unique, 0x100006e2, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 301 | `0x5765ec` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 302 | `0x5765ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100006e2, 8), (unique, 0x100006ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5765ec` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5765ec` | **PTRADD** | `(unique, 0x1000077e, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x5765ec` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5765ec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000077e, 8)` | Type cast without changing bit representation |
| 307 | `0x5765f0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 308 | `0x5765f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 309 | `0x5765f0` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x10000786, 2)` | Zero-extend integer to a larger bit-width |
| 310 | `0x5765f0` | **CAST** | `(unique, 0x10000786, 2)` | `(unique, 0x4d600, 2)` | Type cast without changing bit representation |
| 311 | `0x5765f4` | **CBRANCH** | `` | `(ram, 0x576608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x5765f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 313 | `0x5765f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5765fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 315 | `0x576600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 316 | `0x576604` | **CBRANCH** | `` | `(ram, 0x576624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x576608` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 318 | `0x576610` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x576618` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000788, 8), (const, 0x95, 8)` | Signed integer less-than (<) |
| 320 | `0x576618` | **CBRANCH** | `` | `(ram, 0x5765ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 321 | `0x576618` | **COPY** | `(unique, 0x100006ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 322 | `0x576618` | **CAST** | `(unique, 0x10000788, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 323 | `0x57661c` | **INT_AND** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 324 | `0x576620` | **BRANCH** | `` | `(ram, 0x57662c, 1)` | Unconditional jump to target address |
| 325 | `0x576628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 326 | `0x576628` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 327 | `0x576628` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x576628` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff62, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x576628` | **INT_MULT** | `(unique, 0x10000668, 8)` | `(register, 0x4078, 8), (const, 0x2, 8)` | Integer multiplication |
| 330 | `0x576628` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000658, 8), (unique, 0x10000668, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x57662c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x7c400, 2), (const, 0x1, 2)` | Integer addition |
| 332 | `0x57662c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x57662c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x576630` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xffff, 4)` | Bitwise AND |
| 335 | `0x576630` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x576634` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000790, 2)` | Sign-extend integer to a larger bit-width |
| 337 | `0x576634` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7cb00, 4)` | Zero-extend integer to a larger bit-width |
| 338 | `0x576634` | **CAST** | `(unique, 0x10000790, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 339 | `0x576638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x96, 4)` | Integer equality comparison (==) |
| 340 | `0x576644` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000792, 4), (unique, 0x10000796, 4)` | Signed integer less-than (<) |
| 341 | `0x576644` | **CBRANCH** | `` | `(ram, 0x57665c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x576644` | **CAST** | `(unique, 0x10000792, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 343 | `0x576644` | **CAST** | `(unique, 0x10000796, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 344 | `0x576648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x96, 4)` | Integer inequality comparison (!=) |
| 345 | `0x57664c` | **CBRANCH** | `` | `(ram, 0x5765c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 346 | `0x576654` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x576658` | **COPY** | `(unique, 0x10000136, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 348 | `0x57665c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 349 | `0x57665c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x7cb00, 4), (register, 0x4050, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x57665c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x57665c` | **MULTIEQUAL** | `(unique, 0x10000135, 1)` | `(register, 0x108, 1), (unique, 0x10000136, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x576660` | **CBRANCH** | `` | `(ram, 0x5766b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 353 | `0x576664` | **CBRANCH** | `` | `(ram, 0x5766b0, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 354 | `0x576664` | **BOOL_NEGATE** | `(unique, 0x10000138, 1)` | `(unique, 0x10000135, 1)` | Boolean NOT (logical negation) |
| 355 | `0x576670` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000079a, 4)` | Signed integer less-than (<) |
| 356 | `0x576670` | **CBRANCH** | `` | `(ram, 0x5766ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 357 | `0x576670` | **CAST** | `(unique, 0x1000079a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 358 | `0x576674` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 359 | `0x576678` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 360 | `0x576680` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 361 | `0x576680` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(stack, 0xffffffffffffff60, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x576680` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x576680` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x576684` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 365 | `0x576684` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff62, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x576684` | **INT_MULT** | `(unique, 0x10000698, 8)` | `(unique, 0xb500, 8), (const, 0x2, 8)` | Integer multiplication |
| 367 | `0x576684` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000688, 8), (unique, 0x10000698, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x576688` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 369 | `0x576690` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4058, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 370 | `0x576690` | **CBRANCH** | `` | `(ram, 0x5766a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x576690` | **COPY** | `(unique, 0x100006fe, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 372 | `0x576698` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 373 | `0x576698` | **INT_MULT** | `(unique, 0x10000454, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer multiplication |
| 374 | `0x576698` | **INT_ADD** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 375 | `0x576698` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff62, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x576698` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006b8, 8), (unique, 0x1000045c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x57669c` | **COPY** | `(unique, 0x10000700, 2)` | `(unique, 0x4bb00, 2)` | Direct copy/assignment of a value |
| 378 | `0x5766a0` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x4a900, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5766a0` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x100006fe, 2), (unique, 0x10000700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5766a0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4060, 2), (const, 0x1, 2)` | Integer addition |
| 381 | `0x5766a4` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 382 | `0x5766a8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x9f00, 4), (unique, 0x1000079e, 4)` | Signed integer less-than (<) |
| 383 | `0x5766a8` | **CBRANCH** | `` | `(ram, 0x576680, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 384 | `0x5766a8` | **CAST** | `(unique, 0x1000079e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 385 | `0x5766ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 386 | `0x5766ac` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(stack, 0xffffffffffffff60, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5766ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5766b8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x96, 8)` | Direct copy/assignment of a value |
| 389 | `0x5766bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0xcab84e, 8)` | Direct copy/assignment of a value |
| 390 | `0x5766c0` | **INT_ADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 391 | `0x5766c0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 392 | `0x5766c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5766c0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5766c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007a2, 8)` | Type cast without changing bit representation |
| 395 | `0x5766c4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 396 | `0x5766cc` | **INT_ADD** | `(unique, 0x100007aa, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 397 | `0x5766cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 398 | `0x5766cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 399 | `0x5766d0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 400 | `0x5766d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 401 | `0x5766d4` | **CBRANCH** | `` | `(ram, 0x5766c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5766d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 403 | `0x5766d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5766e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 405 | `0x5766e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5766e4` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4a500, 2), (register, 0x4040, 2)` | Integer subtraction |
| 407 | `0x5766ec` | **COPY** | `(ram, 0xcab5f8, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 408 | `0x5766ec` | **COPY** | `(ram, 0xcab5fa, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 409 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 410 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x79a00, 2)` | Direct copy/assignment of a value |
| 411 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 412 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 413 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 414 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 415 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 416 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 417 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 418 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 419 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 420 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 421 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 422 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 423 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 424 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 425 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 426 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 427 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 428 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 429 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 430 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 431 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 432 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 433 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 434 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 435 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 436 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 437 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 438 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 439 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 440 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 441 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 442 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 443 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 444 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 445 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 446 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 447 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 448 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 449 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 450 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 451 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 452 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 453 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 454 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 455 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 456 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 457 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 458 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 459 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 460 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 461 | `0x576704` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 462 | `0x576704` | **COPY** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2)` | Direct copy/assignment of a value |
| 463 | `0x576704` | **COPY** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2)` | Direct copy/assignment of a value |
| 464 | `0x576704` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 465 | `0x576710` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x576710` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 467 | `0x576710` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 468 | `0x576718` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 469 | `0x576718` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x976110, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x576718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x57671c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 472 | `0x57671c` | **INDIRECT** | `(ram, 0xcab5f8, 2)` | `(ram, 0xcab5f8, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x57671c` | **INDIRECT** | `(ram, 0xcab5fa, 2)` | `(ram, 0xcab5fa, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x57671c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xd2, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x576720` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 476 | `0x576724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 477 | `0x576728` | **CBRANCH** | `` | `(ram, 0x5766ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x576730` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0x976138, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x576734` | **PTRADD** | `(unique, 0x10000343, 8)` | `(unique, 0x1000016b, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x576734` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x576734` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000034b, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x576738` | **BRANCH** | `` | `(ram, 0x576578, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_a0 | (unique, 0x4a900, 2) | ? | — | 592 | 2576 | 1984 |
| local_a0 | (register, 0x4048, 2) | ? | — | 2575 | 2576 | 1 |
| local_a0 | (register, 0x4048, 2) | ? | — | 621 | 2574 | 1953 |
| local_a0 | (register, 0x4048, 2) | ? | — | 2574 | 2576 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2625 | 2638 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2625 | 2637 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2626 | 2637 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2626 | 2637 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2636 | 2638 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2627 | 2638 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2627 | 2634 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2628 | 2634 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2628 | 2632 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2629 | 2632 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2632 | 2634 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 2574 | 2633 | 59 |
| paasVar23 | (unique, 0x100006d2, 8) | ? | — | 2269 | 3136 | 867 |
| paasVar23 | (unique, 0x100006da, 8) | ? | — | 2269 | 3137 | 868 |
| paasVar23 | (register, 0x4058, 8) | ? | — | 2269 | 2948 | 679 |
| paasVar23 | (register, 0x4058, 8) | ? | — | 771 | 2269 | 1498 |
| uVar24 | (unique, 0x100006e2, 8) | ? | — | 2327 | 3138 | 811 |
| uVar24 | (unique, 0x100006ea, 8) | ? | — | 2327 | 3139 | 812 |
| uVar24 | (register, 0x4070, 8) | ? | — | 2318 | 2324 | 6 |
| uVar24 | (register, 0x4070, 8) | ? | — | 469 | 2324 | 1855 |
| uVar24 | (register, 0x4070, 8) | ? | — | 445 | 3166 | 2721 |
| uVar21 | (register, 0x4050, 8) | ? | — | 374 | 2618 | 2244 |
| uVar21 | (register, 0x4050, 8) | ? | — | 347 | 2238 | 1891 |
| uVar21 | (register, 0x4050, 8) | ? | — | 482 | 2238 | 1756 |
| sVar22 | (unique, 0x100006fe, 2) | ? | — | 2591 | 3143 | 552 |
| sVar22 | (unique, 0x10000700, 2) | ? | — | 2591 | 3144 | 553 |
| sVar22 | (register, 0x4058, 2) | ? | — | 585 | 3143 | 2558 |
| sVar22 | (register, 0x4058, 2) | ? | — | 2592 | 2594 | 2 |
| sVar22 | (register, 0x4058, 2) | ? | — | 2591 | 2592 | 1 |
| pIVar25 | (unique, 0x23700, 8) | ? | — | 2368 | 2955 | 587 |
| pIVar25 | (unique, 0x23700, 8) | ? | — | 2368 | 2914 | 546 |
| pIVar25 | (register, 0x4088, 8) | ? | — | 430 | 2914 | 2484 |
| lVar26 | (unique, 0x23700, 8) | ? | — | 629 | 2208 | 1579 |
| lVar26 | (register, 0x4048, 8) | ? | — | 633 | 2208 | 1575 |
| lVar26 | (register, 0x4048, 8) | ? | — | 650 | 2208 | 1558 |
| lVar26 | (register, 0x40a8, 8) | ? | — | 200 | 2926 | 2726 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 310 | 1797 | 1487 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 857 | 961 | 104 |
| iVar8 | (unique, 0x7cb00, 4) | ? | — | 295 | 385 | 90 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1084 | 2537 | 1453 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 364 | 1747 | 1383 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 359 | 1747 | 1388 |
| iVar6 | (unique, 0x6bf00, 4) | ? | — | 362 | 1747 | 1385 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 892 | 2511 | 1619 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1104 | 2511 | 1407 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1111 | 2511 | 1400 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1119 | 2511 | 1392 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1127 | 2511 | 1384 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1135 | 2511 | 1376 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1143 | 2511 | 1368 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1151 | 2511 | 1360 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1159 | 2511 | 1352 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1167 | 2511 | 1344 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 523 | 3171 | 2648 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 329 | 1604 | 1275 |
| uVar11 | (unique, 0x7cb00, 4) | ? | — | 313 | 1604 | 1291 |
| uVar11 | (unique, 0x100006f2, 4) | ? | — | 2460 | 3140 | 680 |
| uVar11 | (unique, 0x100006f6, 4) | ? | — | 2460 | 3141 | 681 |
| uVar11 | (unique, 0x100006fa, 4) | ? | — | 2460 | 3142 | 682 |
| uVar11 | (register, 0x4000, 4) | ? | — | 897 | 2511 | 1614 |
| uVar11 | (register, 0x4000, 4) | ? | — | 855 | 2511 | 1656 |
| IVar12 | (register, 0x4000, 4) | ? | — | 302 | 1798 | 1496 |
| bVar9 | (unique, 0x2400, 1) | ? | — | 467 | 468 | 1 |
| bVar9 | (unique, 0x10000135, 1) | ? | — | 2787 | 2790 | 3 |
| bVar9 | (unique, 0x10000136, 1) | ? | — | 2787 | 2788 | 1 |
| bVar9 | (register, 0x108, 1) | ? | — | 488 | 2787 | 2299 |
| IVar10 | (unique, 0x74a00, 2) | ? | — | 394 | 1758 | 1364 |
| IVar10 | (register, 0x4000, 2) | ? | — | 826 | 2499 | 1673 |
| IVar10 | (register, 0x40a0, 2) | ? | — | 857 | 2499 | 1642 |
| IVar10 | (register, 0x40a0, 2) | ? | — | 2499 | 2507 | 8 |
| IVar10 | (register, 0x40a0, 2) | ? | — | 2499 | 2506 | 7 |
| IVar10 | (register, 0x40a0, 2) | ? | — | 2499 | 2505 | 6 |
| IVar10 | (register, 0x40a0, 2) | ? | — | 2499 | 2503 | 4 |
| IVar10 | (register, 0x40a0, 2) | ? | — | 2499 | 2502 | 3 |
| uVar15 | (unique, 0x4a500, 2) | ? | — | 289 | 2531 | 2242 |
| uVar15 | (register, 0x4048, 2) | ? | — | 2531 | 3159 | 628 |
| uVar15 | (register, 0x4048, 2) | ? | — | 1099 | 2531 | 1432 |
| sVar16 | (unique, 0x22f00, 2) | ? | — | 603 | 2793 | 2190 |
| sVar16 | (unique, 0x4a900, 2) | ? | — | 133 | 174 | 41 |
| sVar16 | (unique, 0x4a900, 2) | ? | — | 768 | 2489 | 1721 |
| sVar16 | (unique, 0x4a900, 2) | ? | — | 806 | 2489 | 1683 |
| sVar16 | (unique, 0x4a900, 2) | ? | — | 1035 | 2489 | 1454 |
| sVar16 | (unique, 0x4c100, 2) | ? | — | 199 | 1052 | 853 |
| sVar16 | (register, 0x4048, 2) | ? | — | 776 | 2489 | 1713 |
| sVar16 | (register, 0x4060, 2) | ? | — | 556 | 2793 | 2237 |
| sVar16 | (register, 0x4060, 2) | ? | — | 2792 | 2795 | 3 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 2612 | 2780 | 168 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 276 | 2612 | 2336 |
| uVar13 | (unique, 0x4a500, 2) | ? | — | 982 | 2612 | 1630 |
| uVar13 | (register, 0x4040, 2) | ? | — | 664 | 3160 | 2496 |
| uVar13 | (register, 0x4040, 2) | ? | — | 2537 | 2780 | 243 |
| lVar14 | (unique, 0x34c00, 8) | ? | — | 698 | 2174 | 1476 |
| lVar14 | (unique, 0x34c00, 8) | ? | — | 701 | 2174 | 1473 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2173 | 2993 | 820 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2173 | 2891 | 718 |
| lVar14 | (register, 0x4040, 8) | ? | — | 2170 | 2173 | 3 |
| lVar14 | (register, 0x4040, 8) | ? | — | 759 | 2903 | 2144 |
| lVar14 | (register, 0x4040, 8) | ? | — | 797 | 2901 | 2104 |
| lVar14 | (register, 0x4040, 8) | ? | — | 1026 | 2895 | 1869 |
| lVar14 | (register, 0x4040, 8) | ? | — | 241 | 2174 | 1933 |
| lVar14 | (register, 0x4050, 8) | ? | — | 636 | 2243 | 1607 |
| lVar14 | (register, 0x4050, 8) | ? | — | 625 | 2243 | 1618 |
| lVar14 | (register, 0x4050, 8) | ? | — | 636 | 2243 | 1607 |
| lVar19 | (register, 0x4050, 8) | ? | — | 772 | 2244 | 1472 |
| lVar19 | (register, 0x4050, 8) | ? | — | 763 | 2244 | 1481 |
| lVar19 | (register, 0x4050, 8) | ? | — | 801 | 2244 | 1443 |
| lVar19 | (register, 0x4050, 8) | ? | — | 1030 | 2244 | 1214 |
| psVar20 | (register, 0x4050, 8) | ? | — | 2247 | 2994 | 747 |
| psVar20 | (register, 0x4050, 8) | ? | — | 2247 | 3150 | 903 |
| psVar20 | (register, 0x4050, 8) | ? | — | 2247 | 3157 | 910 |
| pasVar17 | (unique, 0x24100, 8) | ? | — | 2200 | 3158 | 958 |
| pasVar17 | (unique, 0x24100, 8) | ? | — | 2200 | 2964 | 764 |
| pasVar17 | (register, 0x4048, 8) | ? | — | 2200 | 2953 | 753 |
| uVar18 | (unique, 0x23d00, 4) | ? | — | 385 | 1758 | 1373 |
| uVar18 | (unique, 0x7cb00, 4) | ? | — | 481 | 3168 | 2687 |
| uVar18 | (register, 0x4050, 4) | ? | — | 113 | 3142 | 3029 |
| uVar18 | (register, 0x4050, 4) | ? | — | 523 | 2572 | 2049 |
| uVar18 | (register, 0x4050, 4) | ? | — | 2571 | 2572 | 1 |
| this | (register, 0x4000, 8) | ? | — | 2878 | 2924 | 46 |
| pSpecificSpeechContext | (register, 0x4010, 8) | ? | — | 208 | 208 | 0 |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 153 | 3145 | 2992 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 919 | 3154 | 2235 |
| uVar4 | (unique, 0x24300, 4) | ? | — | 478 | 511 | 33 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 445 | 3139 | 2694 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 355 | 365 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| pSpecificSpeechContext | Int16 * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar10 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (register, 0x4048, 2) | 0x576680 | MULTIEQUAL@0x5766a0 |
| local_a0 | (register, 0x4048, 2) | 0x5766ac | STORE@0x5766ac |
| local_a0 | (register, 0x4048, 2) | 0x5766a0 | MULTIEQUAL@0x576680, MULTIEQUAL@0x5766ac |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x576444 | INDIRECT@0x57644c |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x576578 | MULTIEQUAL@0x57657c |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x57657c | INDIRECT@0x57658c |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x5765c4 | INDIRECT@0x5765e4 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x57662c | MULTIEQUAL@0x5765c4, MULTIEQUAL@0x57665c, MULTIEQUAL@0x57665c |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x57665c | MULTIEQUAL@0x576680, MULTIEQUAL@0x5766ac |
| paasVar23 | (register, 0x4058, 8) | 0x576560 | PTRSUB@0x576560 |
| uVar24 | (register, 0x4070, 8) | 0x57662c | SUBPIECE@0x576630 |
| uVar24 | (register, 0x4070, 8) | 0x5765ec | SUBPIECE@0x576628, INT_ADD@0x576608, CAST@0x576618, MULTIEQUAL@0x57662c |
| uVar21 | (register, 0x4050, 8) | 0x5765c4 | SUBPIECE@0x5765c4, INT_AND@0x5765d0, INT_RIGHT@0x5765d0, SUBPIECE@0x5765dc |
| sVar22 | (register, 0x4058, 2) | 0x576680 | INT_SLESS@0x576690, COPY@0x576690 |
| sVar22 | (register, 0x4058, 2) | 0x5766a0 | MULTIEQUAL@0x576680 |
| pIVar25 | (register, 0x4088, 8) | 0x5765ec | PTRADD@0x5765ec, LOAD@0x5765fc, PTRADD@0x576610 |
| lVar26 | (register, 0x4048, 8) | 0x5766c0 | INT_ADD@0x5766c0, INT_ADD@0x5766cc, INT_ADD@0x5766d0 |
| iVar6 | (unique, 0x6bf00, 4) | 0x5765c8 | INT_MULT@0x5765cc |
| uVar11 | (unique, 0x3b200, 4) | 0x5765a4 | CAST@0x5765ac, CAST@0x576644, INT_EQUAL@0x57665c, CAST@0x576670, CAST@0x5766a8 |
| uVar11 | (unique, 0x100006fa, 4) | 0x5762d4 | COPY@0x5762d4 |
| uVar11 | (register, 0x4000, 4) | 0x5764b8 | INT_ZEXT@0x5764b8, SUBPIECE@0x576710 |
| bVar9 | (unique, 0x10000135, 1) | 0x57665c | BOOL_NEGATE@0x576664 |
| IVar10 | (register, 0x40a0, 2) | 0x576444 | INT_SEXT@0x576450 |
| uVar15 | (register, 0x4048, 2) | 0x57657c | CAST@0x57657c |
| sVar16 | (register, 0x4048, 2) | 0x576560 | STORE@0x576564 |
| sVar16 | (register, 0x4060, 2) | 0x576680 | INT_SEXT@0x576680, INT_SEXT@0x576688, INT_ADD@0x5766a0 |
| uVar13 | (unique, 0x4a500, 2) | 0x576578 | MULTIEQUAL@0x57657c |
| uVar13 | (register, 0x4040, 2) | 0x57657c | CAST@0x576580, INT_SUB@0x5766e4 |
| lVar14 | (register, 0x4040, 8) | 0x576568 | INT_MULT@0x576568 |
| lVar14 | (register, 0x4040, 8) | 0x5763b4 | PTRADD@0x5763c8, MULTIEQUAL@0x576568 |
| lVar14 | (register, 0x4040, 8) | 0x576560 | MULTIEQUAL@0x576568 |
| lVar14 | (register, 0x4050, 8) | 0x5766c0 | INT_ADD@0x5766c4 |
| lVar19 | (register, 0x4050, 8) | 0x576560 | INT_MULT@0x576560 |
| psVar20 | (register, 0x4050, 8) | 0x576568 | PTRADD@0x576568 |
| pasVar17 | (register, 0x4048, 8) | 0x576578 | PTRSUB@0x576578 |
| uVar18 | (register, 0x4050, 4) | 0x57665c | INT_EQUAL@0x57665c |

### SSA Def-Use Graph

Nodes: 129 | Edges: 357

## Decompiler AST

Nodes: 1054 | Edges: 1053

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x576284 | — |
| block_1 | BlockNode | B1 | 0x5762b0 | — |
| block_2 | BlockNode | B2 | 0x5762b8 | — |
| block_3 | BlockNode | B3 | 0x5766ec | — |
| block_4 | BlockNode | B4 | 0x5762c8 | — |
| block_5 | BlockNode | B5 | 0x5762d4 | — |
| block_6 | BlockNode | B6 | 0x5762e8 | — |
| block_7 | BlockNode | B7 | 0x5762f4 | — |
| block_8 | BlockNode | B8 | 0x5766ec | — |
| block_9 | BlockNode | B9 | 0x576300 | — |
| block_10 | BlockNode | B10 | 0x5762b0 | — |
| block_11 | BlockNode | B11 | 0x576314 | — |
| block_12 | BlockNode | B12 | 0x57632c | — |
| block_13 | BlockNode | B13 | 0x5763a4 | — |
| block_14 | BlockNode | B14 | 0x5763b0 | — |
| block_15 | BlockNode | B15 | 0x576334 | — |
| block_16 | BlockNode | B16 | 0x5763b4 | — |
| block_17 | BlockNode | B17 | 0x57633c | — |
| block_18 | BlockNode | B18 | 0x5762b0 | — |
| block_19 | BlockNode | B19 | 0x576534 | — |
| block_20 | BlockNode | B20 | 0x5766ec | — |
| block_21 | BlockNode | B21 | 0x576540 | — |
| block_22 | BlockNode | B22 | 0x576508 | — |
| block_23 | BlockNode | B23 | 0x5766ec | — |
| block_24 | BlockNode | B24 | 0x576514 | — |
| block_25 | BlockNode | B25 | 0x57640c | — |
| block_26 | BlockNode | B26 | 0x5762b0 | — |
| block_27 | BlockNode | B27 | 0x576414 | — |
| block_28 | BlockNode | B28 | 0x576444 | — |
| block_29 | BlockNode | B29 | 0x576470 | — |
| block_30 | BlockNode | B30 | 0x5764b4 | — |
| block_31 | BlockNode | B31 | 0x5764ac | — |
| block_32 | BlockNode | B32 | 0x5764a4 | — |
| block_33 | BlockNode | B33 | 0x57649c | — |
| block_34 | BlockNode | B34 | 0x576494 | — |
| block_35 | BlockNode | B35 | 0x57648c | — |
| block_36 | BlockNode | B36 | 0x576484 | — |
| block_37 | BlockNode | B37 | 0x57647c | — |
| block_38 | BlockNode | B38 | 0x576468 | — |
| block_39 | BlockNode | B39 | 0x5764b8 | — |
| block_40 | BlockNode | B40 | 0x5764cc | — |
| block_41 | BlockNode | B41 | 0x576708 | — |
| block_42 | BlockNode | B42 | 0x5766ec | — |
| block_43 | BlockNode | B43 | 0x57672c | — |
| block_44 | BlockNode | B44 | 0x5764d8 | — |
| block_45 | BlockNode | B45 | 0x5764f8 | — |
| block_46 | BlockNode | B46 | 0x576500 | — |
| block_47 | BlockNode | B47 | 0x5764f0 | — |
| block_48 | BlockNode | B48 | 0x576440 | — |
| block_49 | BlockNode | B49 | 0x5763e0 | — |
| block_50 | BlockNode | B50 | 0x5766ec | — |
| block_51 | BlockNode | B51 | 0x5763ec | — |
| block_52 | BlockNode | B52 | 0x576560 | — |
| block_53 | BlockNode | B53 | 0x576568 | — |
| block_54 | BlockNode | B54 | 0x5766ec | — |
| block_55 | BlockNode | B55 | 0x576578 | — |
| block_56 | BlockNode | B56 | 0x576358 | — |
| block_57 | BlockNode | B57 | 0x5762b0 | — |
| block_58 | BlockNode | B58 | 0x576360 | — |
| block_59 | BlockNode | B59 | 0x5762b0 | — |
| block_60 | BlockNode | B60 | 0x57639c | — |
| block_61 | BlockNode | B61 | 0x57657c | — |
| block_62 | BlockNode | B62 | 0x5765a4 | — |
| block_63 | BlockNode | B63 | 0x5765a4 | — |
| block_64 | BlockNode | B64 | 0x576654 | — |
| block_65 | BlockNode | B65 | 0x5765b0 | — |
| block_66 | BlockNode | B66 | 0x5765c4 | — |
| block_67 | BlockNode | B67 | 0x5765c8 | — |
| block_68 | BlockNode | B68 | 0x5765c8 | — |
| block_69 | BlockNode | B69 | 0x5765ec | — |
| block_70 | BlockNode | B70 | 0x5765f8 | — |
| block_71 | BlockNode | B71 | 0x576624 | — |
| block_72 | BlockNode | B72 | 0x576608 | — |
| block_73 | BlockNode | B73 | 0x57661c | — |
| block_74 | BlockNode | B74 | 0x57662c | — |
| block_75 | BlockNode | B75 | 0x576648 | — |
| block_76 | BlockNode | B76 | 0x57665c | — |
| block_77 | BlockNode | B77 | 0x576664 | — |
| block_78 | BlockNode | B78 | 0x576668 | — |
| block_79 | BlockNode | B79 | 0x576674 | — |
| block_80 | BlockNode | B80 | 0x576680 | — |
| block_81 | BlockNode | B81 | 0x576694 | — |
| block_82 | BlockNode | B82 | 0x5766a0 | — |
| block_83 | BlockNode | B83 | 0x5766ac | — |
| block_84 | BlockNode | B84 | 0x5766b0 | — |
| block_85 | BlockNode | B85 | 0x5766c0 | — |
| block_86 | BlockNode | B86 | 0x5766d8 | — |
| stmt_0 | StmtNode | assignment | 0x5762ac | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x167, 2), (unique, 0x10000702, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x5762ac | 1 |
| expr_3 | ExprNode | None (ram, 0x5762b8, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5762ac | 2 |
| expr_5 | ExprNode | (unique, 0x10000702, 2) (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | load | 0x5762b8 | 3 |
| expr_7 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5762b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5762b8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5762c4 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (const, 0x5, 8), (unique, 0x10000704, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x5762c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x5766ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5762c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000704, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5762d0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5762d0 | 10 |
| expr_21 | ExprNode | (unique, 0x100006f2, 4) (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5762d4 | 11 |
| expr_23 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5762d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100006fa, 4) (unique, 0x100006f2, 4), (unique, 0x100006f6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5762d4 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (unique, 0x100006fa, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5762d8 | 14 |
| expr_29 | ExprNode | (unique, 0x67500, 8) (unique, 0x1000010f, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5762d8 | 15 |
| expr_31 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000003b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5762d8 | 16 |
| expr_33 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5762d8 | 17 |
| expr_35 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5762d8 | 18 |
| expr_37 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5762d8 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5762d8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 4) (register, 0x4050, 4), (const, 0xf, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5762d8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4058, 8), (const, 0xffff, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5762dc | 22 |
| expr_45 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5762dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5762dc | 24 |
| expr_49 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5762dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000714, 8) (unique, 0x1000070c, 8), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5762dc | 26 |
| expr_53 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5762dc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000714, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5762e0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x5762e4 | 29 |
| expr_59 | ExprNode | None (ram, 0x5762f4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5762e8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5762ec | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5762f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5762d4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5762f0 | 33 |
| expr_67 | ExprNode | (unique, 0x100006f6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5762f8 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x5762fc | 35 |
| expr_71 | ExprNode | None (ram, 0x5766ec, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x576300 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (unique, 0x7c400, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x576300 | 37 |
| expr_75 | ExprNode | (unique, 0x7c400, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x57630c | 38 |
| expr_77 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57630c | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x57630c | 40 |
| expr_81 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57630c | 41 |
| expr_83 | ExprNode | (unique, 0x10000363, 8) (unique, 0x1000019b, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x57630c | 42 |
| expr_85 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57630c | 43 |
| expr_87 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57630c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000036b, 8), (unique, 0x100003ac, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x576310 | 45 |
| expr_91 | ExprNode | (unique, 0x30800, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x576310 | 46 |
| expr_93 | ExprNode | None (ram, 0x5762b0, 1), (unique, 0x30800, 1) | — | — |
| stmt_94 | StmtNode | store | 0x576314 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4c100, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x576314 | 48 |
| expr_97 | ExprNode | (ram, 0xcab5f8, 2) (ram, 0xcab5f8, 2), (const, 0xd0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x576314 | 49 |
| expr_99 | ExprNode | (ram, 0xcab5fa, 2) (ram, 0xcab5fa, 2), (const, 0xd0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x576318 | 50 |
| expr_101 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x576318 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x576320 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x576328 | 53 |
| expr_107 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000071c, 2), (const, 0x13, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x576328 | 54 |
| expr_109 | ExprNode | None (ram, 0x57633c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x576328 | 55 |
| expr_111 | ExprNode | (unique, 0x1000071c, 2) (unique, 0x24300, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x57632c | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x576330 | 57 |
| expr_115 | ExprNode | None (ram, 0x5763a4, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x576334 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x576338 | 59 |
| expr_119 | ExprNode | None (ram, 0x5763b4, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x576354 | 60 |
| expr_121 | ExprNode | None (unique, 0x4bb00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x57635c | 61 |
| expr_123 | ExprNode | (unique, 0x2800, 1) (const, 0x67, 2), (unique, 0x4c100, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x57635c | 62 |
| expr_125 | ExprNode | None (ram, 0x5762b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_126 | StmtNode | load | 0x576360 | 63 |
| expr_127 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x576360 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x576360 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x576360 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_134 | StmtNode | load | 0x576378 | 67 |
| expr_135 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x576378 | 68 |
| expr_137 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0x96994c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x576378 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | store | 0x576380 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x576380 | 71 |
| expr_143 | ExprNode | (ram, 0xcab5f8, 2) (ram, 0xcab5f8, 2), (const, 0x431, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x576380 | 72 |
| expr_145 | ExprNode | (ram, 0xcab5fa, 2) (ram, 0xcab5fa, 2), (const, 0x431, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x576380 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x576388 | 74 |
| expr_149 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0x969aee, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x57638c | 75 |
| expr_151 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000014b, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x57638c | 76 |
| expr_153 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57638c | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000213, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_156 | StmtNode | load | 0x576390 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100003c4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x576390 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x576390 | 80 |
| expr_161 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x576394 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x576398 | 82 |
| expr_165 | ExprNode | None (ram, 0x5762b0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x57639c | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x57639c | 84 |
| expr_169 | ExprNode | (register, 0x4048, 2) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x57639c | 85 |
| expr_171 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x57639c | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x5763a0 | 87 |
| expr_175 | ExprNode | None (ram, 0x57657c, 1) | — | — |
| stmt_176 | StmtNode | load | 0x5763a4 | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5763a4 | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5763a8 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5763b0 | 91 |
| expr_183 | ExprNode | (unique, 0x34c00, 8) (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x5763b0 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5763b0 | 93 |
| expr_187 | ExprNode | (unique, 0x34c00, 8) (const, 0x2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5763b4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x34c00, 8), (unique, 0... | — | — |
| stmt_190 | StmtNode | load | 0x5763c8 | 95 |
| expr_191 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5763c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0x9806e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5763c8 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_196 | StmtNode | store | 0x5763d0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5763d0 | 99 |
| expr_199 | ExprNode | (ram, 0xcab5f8, 2) (ram, 0xcab5f8, 2), (const, 0x107, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5763d0 | 100 |
| expr_201 | ExprNode | (ram, 0xcab5fa, 2) (ram, 0xcab5fa, 2), (const, 0x107, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5763d0 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xd2, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5763d8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0x9806ee, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5763d8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000071e, 8) (unique, 0x1000018b, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x5763d8 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (unique, 0x1000071e, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5763dc | 105 |
| expr_211 | ExprNode | None (ram, 0x576568, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5763e8 | 106 |
| expr_213 | ExprNode | (unique, 0x2800, 1) (const, 0x22, 2), (unique, 0x4c100, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x5763e8 | 107 |
| expr_215 | ExprNode | None (ram, 0x5766ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_216 | StmtNode | load | 0x5763f0 | 108 |
| expr_217 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5763f0 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x5763f0 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5763fc | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (const, 0xb8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x576400 | 112 |
| expr_225 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x576400 | 113 |
| expr_227 | ExprNode | (unique, 0x10000153, 8) (const, 0x0, 8), (const, 0x9746b4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x576400 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000153, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x576404 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x974710, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x576408 | 116 |
| expr_233 | ExprNode | None (ram, 0x576560, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x576408 | 117 |
| expr_235 | ExprNode | (unique, 0x100006da, 8) (unique, 0x10000746, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x576408 | 118 |
| expr_237 | ExprNode | (unique, 0x10000746, 8) (register, 0x4058, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x576410 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (const, 0x6f, 2), (unique, 0x4c100, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x576410 | 120 |
| expr_241 | ExprNode | None (ram, 0x5762b0, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | call | 0x576414 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 2) (ram, 0x5780d4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x576414 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x33a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x576414 | 123 |
| expr_247 | ExprNode | (ram, 0xcab5f8, 2) (ram, 0xcab5f8, 2), (const, 0x33a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x576414 | 124 |
| expr_249 | ExprNode | (ram, 0xcab5fa, 2) (ram, 0xcab5fa, 2), (const, 0x33a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x576434 | 125 |
| expr_251 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x976138, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x57643c | 126 |
| expr_253 | ExprNode | None (ram, 0x576444, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x576440 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 2) (const, 0x5, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x576444 | 128 |
| expr_257 | ExprNode | (register, 0x40a0, 2) (register, 0x4000, 2), (register, 0x40a0, 2), (register... | — | — |
| stmt_258 | StmtNode | assignment | 0x576444 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x576444 | 130 |
| expr_261 | ExprNode | (ram, 0xcab5f8, 2) (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)... | — | — |
| stmt_262 | StmtNode | assignment | 0x576444 | 131 |
| expr_263 | ExprNode | (ram, 0xcab5fa, 2) (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)... | — | — |
| stmt_264 | StmtNode | call | 0x57644c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x57644c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x357, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x57644c | 134 |
| expr_269 | ExprNode | (ram, 0xcab5f8, 2) (ram, 0xcab5f8, 2), (const, 0x357, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57644c | 135 |
| expr_271 | ExprNode | (ram, 0xcab5fa, 2) (ram, 0xcab5fa, 2), (const, 0x357, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x576450 | 136 |
| expr_273 | ExprNode | (unique, 0x7cb00, 4) (register, 0x40a0, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x576464 | 137 |
| expr_275 | ExprNode | None (unique, 0x7cb00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x576468 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x57646c | 139 |
| expr_279 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x576470 | 140 |
| expr_281 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x576474 | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x576478 | 142 |
| expr_285 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x57647c | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x576480 | 144 |
| expr_289 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x576484 | 145 |
| expr_291 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x576488 | 146 |
| expr_293 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x57648c | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x576490 | 148 |
| expr_297 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x576494 | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x576498 | 150 |
| expr_301 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x57649c | 151 |
| expr_303 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x5764a0 | 152 |
| expr_305 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x5764a4 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x5764a8 | 154 |
| expr_309 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x5764ac | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5764b0 | 156 |
| expr_313 | ExprNode | None (ram, 0x5764b8, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5764b4 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x12, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5764b8 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5764b8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x5764bc | 160 |
| expr_321 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5764c0 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5764c4 | 162 |
| expr_325 | ExprNode | (unique, 0x8c00, 8) (unique, 0x1000072e, 8), (const, 0x2e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5764c4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000163, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x5764c4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5764c4 | 165 |
| expr_331 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5764c4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000073e, 8) (unique, 0x10000736, 8), (unique, 0x8c00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5764c4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000072e, 8) (register, 0x4050, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5764c4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000736, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5764c4 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000073e, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5764c8 | 170 |
| expr_341 | ExprNode | None (ram, 0x576708, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x5764cc | 171 |
| expr_343 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5764d0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x5764d4 | 173 |
| expr_347 | ExprNode | None (ram, 0x576708, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5764e4 | 174 |
| expr_349 | ExprNode | (register, 0x40a0, 2) (const, 0x1, 2) | — | — |
| stmt_350 | StmtNode | branch | 0x5764ec | 175 |
| expr_351 | ExprNode | None (unique, 0x7cb00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5764f0 | 176 |
| expr_353 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_354 | StmtNode | branch | 0x5764f4 | 177 |
| expr_355 | ExprNode | None (ram, 0x576444, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x5764f8 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 2) (const, 0x5, 2) | — | — |
| stmt_358 | StmtNode | branch | 0x5764fc | 179 |
| expr_359 | ExprNode | None (ram, 0x576444, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x576500 | 180 |
| expr_361 | ExprNode | (register, 0x40a0, 2) (const, 0x4, 2) | — | — |
| stmt_362 | StmtNode | branch | 0x576504 | 181 |
| expr_363 | ExprNode | None (ram, 0x576444, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x576510 | 182 |
| expr_365 | ExprNode | (unique, 0x2800, 1) (const, 0x70, 2), (unique, 0x4c100, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x576510 | 183 |
| expr_367 | ExprNode | None (ram, 0x5766ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_368 | StmtNode | load | 0x576518 | 184 |
| expr_369 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x576518 | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x576518 | 186 |
| expr_373 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x576524 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (const, 0xd0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x576528 | 188 |
| expr_377 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x576528 | 189 |
| expr_379 | ExprNode | (unique, 0x10000173, 8) (const, 0x0, 8), (const, 0x9787f8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x576528 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x57652c | 191 |
| expr_383 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x978860, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x576530 | 192 |
| expr_385 | ExprNode | None (ram, 0x576560, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x576530 | 193 |
| expr_387 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x10000726, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x576530 | 194 |
| expr_389 | ExprNode | (unique, 0x10000726, 8) (register, 0x4058, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x57653c | 195 |
| expr_391 | ExprNode | (unique, 0x2800, 1) (const, 0x78, 2), (unique, 0x4c100, 2) | — | — |
| stmt_392 | StmtNode | branch | 0x57653c | 196 |
| expr_393 | ExprNode | None (ram, 0x5766ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_394 | StmtNode | load | 0x576544 | 197 |
| expr_395 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x576544 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x576544 | 199 |
| expr_399 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x576550 | 200 |
| expr_401 | ExprNode | (register, 0x4050, 8) (const, 0x48, 8) | — | — |
| stmt_402 | StmtNode | load | 0x576554 | 201 |
| expr_403 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x576554 | 202 |
| expr_405 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0x97e4c8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x576554 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x576558 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x97e4ec, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x576560 | 205 |
| expr_411 | ExprNode | (unique, 0x51700, 8) (register, 0x40a8, 8), (register, 0x4050, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5762ac | (unique, 0x2000, 1) = int_less((const, 0x167, 2), (unique, 0x10000702, 2)) | (unique, 0x2000, 1) | (const, 0x167, 2), (unique, 0x10000702, 2) | inferred |
| 1 | 0x5762ac | if ((unique, 0x2000, 1)) goto (ram, 0x5762b8, 1) |  | (ram, 0x5762b8, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x5762ac | (unique, 0x10000702, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000702, 2) | (register, 0x4008, 2) | inferred |
| 3 | 0x5762b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x5762b8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 5 | 0x5762b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 6 | 0x5762c4 | (unique, 0x1d00, 1) = int_less((const, 0x5, 8), (unique, 0x10000704, 8)) | (unique, 0x1d00, 1) | (const, 0x5, 8), (unique, 0x10000704, 8) | inferred |
| 7 | 0x5762c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x5762c4 | (unique, 0x10000704, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000704, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x5762d0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5762d0 | (unique, 0x100006f2, 4) = copy((register, 0x4050, 4)) | (unique, 0x100006f2, 4) | (register, 0x4050, 4) | inferred |
| 11 | 0x5762d4 | (register, 0x4058, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 12 | 0x5762d4 | (unique, 0x100006fa, 4) = phi((unique, 0x100006f2, 4), (unique, 0x100006f6, 4)) | (unique, 0x100006fa, 4) | (unique, 0x100006f2, 4), (unique, 0x100006f6, 4) | inferred |
| 13 | 0x5762d4 | (register, 0x4050, 4) = copy((unique, 0x100006fa, 4)) | (register, 0x4050, 4) | (unique, 0x100006fa, 4) | inferred |
| 14 | 0x5762d8 | (unique, 0x67500, 8) = int_left((unique, 0x1000010f, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8) | inferred |
| 15 | 0x5762d8 | (unique, 0x67600, 8) = int_zext((unique, 0x1000003b, 4)) | (unique, 0x67600, 8) | (unique, 0x1000003b, 4) | inferred |
| 16 | 0x5762d8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5762d8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 18 | 0x5762d8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 19 | 0x5762d8 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 20 | 0x5762d8 | (unique, 0x1000003b, 4) = int_right((register, 0x4050, 4), (const, 0xf, 8)) | (unique, 0x1000003b, 4) | (register, 0x4050, 4), (const, 0xf, 8) | inferred |
| 21 | 0x5762d8 | (unique, 0x1000010f, 8) = int_and((register, 0x4058, 8), (const, 0xffff, 8)) | (unique, 0x1000010f, 8) | (register, 0x4058, 8), (const, 0xffff, 8) | inferred |
| 22 | 0x5762dc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x5762dc | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 24 | 0x5762dc | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5762dc | (unique, 0x10000714, 8) = (unique, 0x1000070c, 8) + (register, 0x4060, 8) | (unique, 0x10000714, 8) | (unique, 0x1000070c, 8), (register, 0x4060, 8) | exact |
| 26 | 0x5762dc | (unique, 0x1000070c, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100001cb, 8) | inferred |
| 27 | 0x5762dc | (unique, 0xe300, 8) = cast((unique, 0x10000714, 8)) | (unique, 0xe300, 8) | (unique, 0x10000714, 8) | inferred |
| 28 | 0x5762e0 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 29 | 0x5762e4 | if ((register, 0x108, 1)) goto (ram, 0x5762f4, 1) |  | (ram, 0x5762f4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5762e8 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 31 | 0x5762ec | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 32 | 0x5762f0 | if ((register, 0x108, 1)) goto (ram, 0x5762d4, 1) |  | (ram, 0x5762d4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5762f0 | (unique, 0x100006f6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100006f6, 4) | (unique, 0x22f00, 4) | inferred |
| 34 | 0x5762f8 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 35 | 0x5762fc | if ((register, 0x108, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (register, 0x108, 1) | inferred |
| 36 | 0x576300 | (register, 0x4050, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4050, 8) | (unique, 0x7c400, 2) | inferred |
| 37 | 0x576300 | (unique, 0x7c400, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 38 | 0x57630c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x57630c | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 40 | 0x57630c | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 41 | 0x57630c | (unique, 0x10000363, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000019b, 8), (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 42 | 0x57630c | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 43 | 0x57630c | (unique, 0x100003ac, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100003ac, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 44 | 0x57630c | (unique, 0xbe00, 8) = ptradd((unique, 0x1000036b, 8), (unique, 0x100003ac, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036b, 8), (unique, 0x100003ac, 8), (const, 0x2, 8) | inferred |
| 45 | 0x576310 | (unique, 0x30800, 1) = int_sless((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x576310 | if ((unique, 0x30800, 1)) goto (ram, 0x5762b0, 1) |  | (ram, 0x5762b0, 1), (unique, 0x30800, 1) | inferred |
| 47 | 0x576314 | *((register, 0x4010, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x4c100, 2) | exact |
| 48 | 0x576314 | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0xd0, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0xd0, 4) | inferred |
| 49 | 0x576314 | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0xd0, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0xd0, 4) | inferred |
| 50 | 0x576318 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x576318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 52 | 0x576320 | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 53 | 0x576328 | (unique, 0x1d00, 1) = int_less((unique, 0x1000071c, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000071c, 2), (const, 0x13, 2) | inferred |
| 54 | 0x576328 | if ((unique, 0x1d00, 1)) goto (ram, 0x57633c, 1) |  | (ram, 0x57633c, 1), (unique, 0x1d00, 1) | inferred |
| 55 | 0x576328 | (unique, 0x1000071c, 2) = cast((unique, 0x24300, 2)) | (unique, 0x1000071c, 2) | (unique, 0x24300, 2) | inferred |
| 56 | 0x57632c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 57 | 0x576330 | if ((register, 0x108, 1)) goto (ram, 0x5763a4, 1) |  | (ram, 0x5763a4, 1), (register, 0x108, 1) | inferred |
| 58 | 0x576334 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x576338 | branch((ram, 0x5763b4, 1)) |  | (ram, 0x5763b4, 1) | inferred |
| 60 | 0x576354 | goto *((unique, 0x4bb00, 2)) |  | (unique, 0x4bb00, 2) | inferred |
| 61 | 0x57635c | (unique, 0x2800, 1) = int_sless((const, 0x67, 2), (unique, 0x4c100, 2)) | (unique, 0x2800, 1) | (const, 0x67, 2), (unique, 0x4c100, 2) | inferred |
| 62 | 0x57635c | if ((unique, 0x2800, 1)) goto (ram, 0x5762b0, 1) |  | (ram, 0x5762b0, 1), (unique, 0x2800, 1) | inferred |
| 63 | 0x576360 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x576360 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 65 | 0x576360 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 66 | 0x576360 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 67 | 0x576378 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 68 | 0x576378 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x96994c, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x96994c, 8) | inferred |
| 69 | 0x576378 | (unique, 0xe300, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 70 | 0x576380 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 71 | 0x576380 | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x431, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x431, 4) | inferred |
| 72 | 0x576380 | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x431, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x431, 4) | inferred |
| 73 | 0x576380 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 74 | 0x576388 | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x969aee, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x969aee, 8) | inferred |
| 75 | 0x57638c | (unique, 0x1000020b, 8) = ptradd((unique, 0x1000014b, 8), (register, 0x40a8, 8), (const, 0x1a2, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000014b, 8), (register, 0x40a8, 8), (const, 0x1a2, 8) | inferred |
| 76 | 0x57638c | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x0, 8) | inferred |
| 77 | 0x57638c | (unique, 0x24100, 8) = ptradd((unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000213, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 78 | 0x576390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100003c4, 8) | exact |
| 79 | 0x576390 | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x576390 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 81 | 0x576394 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 82 | 0x576398 | if ((register, 0x108, 1)) goto (ram, 0x5762b0, 1) |  | (ram, 0x5762b0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x57639c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x57639c | (register, 0x4048, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 2) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x57639c | (unique, 0x100003cc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 86 | 0x57639c | (unique, 0xbc00, 8) = ptradd((unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cc, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x5763a0 | branch((ram, 0x57657c, 1)) |  | (ram, 0x57657c, 1) | inferred |
| 88 | 0x5763a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x5763a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 90 | 0x5763a8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 91 | 0x5763b0 | (unique, 0x34c00, 8) = copy((const, 0x1, 8)) | (unique, 0x34c00, 8) | (const, 0x1, 8) | inferred |
| 92 | 0x5763b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 93 | 0x5763b0 | (unique, 0x34c00, 8) = copy((const, 0x2, 8)) | (unique, 0x34c00, 8) | (const, 0x2, 8) | inferred |
| 94 | 0x5763b4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x34c00, 8), (unique, 0x34c00, 8) | inferred |
| 95 | 0x5763c8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 96 | 0x5763c8 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0x9806e8, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0x9806e8, 8) | inferred |
| 97 | 0x5763c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000183, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 98 | 0x5763d0 | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 99 | 0x5763d0 | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x107, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x107, 4) | inferred |
| 100 | 0x5763d0 | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x107, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x107, 4) | inferred |
| 101 | 0x5763d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 102 | 0x5763d8 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0x9806ee, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0x9806ee, 8) | inferred |
| 103 | 0x5763d8 | (unique, 0x1000071e, 8) = ptradd((unique, 0x1000018b, 8), (register, 0x40a8, 8), (const, 0xc, 8)) | (unique, 0x1000071e, 8) | (unique, 0x1000018b, 8), (register, 0x40a8, 8), (const, 0xc, 8) | inferred |
| 104 | 0x5763d8 | (register, 0x4050, 8) = cast((unique, 0x1000071e, 8)) | (register, 0x4050, 8) | (unique, 0x1000071e, 8) | inferred |
| 105 | 0x5763dc | branch((ram, 0x576568, 1)) |  | (ram, 0x576568, 1) | inferred |
| 106 | 0x5763e8 | (unique, 0x2800, 1) = int_sless((const, 0x22, 2), (unique, 0x4c100, 2)) | (unique, 0x2800, 1) | (const, 0x22, 2), (unique, 0x4c100, 2) | inferred |
| 107 | 0x5763e8 | if ((unique, 0x2800, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (unique, 0x2800, 1) | inferred |
| 108 | 0x5763f0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 109 | 0x5763f0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 110 | 0x5763f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 111 | 0x5763fc | (register, 0x4050, 8) = copy((const, 0xb8, 8)) | (register, 0x4050, 8) | (const, 0xb8, 8) | inferred |
| 112 | 0x576400 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x576400 | (unique, 0x10000153, 8) = ptrsub((const, 0x0, 8), (const, 0x9746b4, 8)) | (unique, 0x10000153, 8) | (const, 0x0, 8), (const, 0x9746b4, 8) | inferred |
| 114 | 0x576400 | (unique, 0xe300, 8) = ptradd((unique, 0x10000153, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000153, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 115 | 0x576404 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x974710, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x974710, 8) | inferred |
| 116 | 0x576408 | branch((ram, 0x576560, 1)) |  | (ram, 0x576560, 1) | inferred |
| 117 | 0x576408 | (unique, 0x100006da, 8) = copy((unique, 0x10000746, 8)) | (unique, 0x100006da, 8) | (unique, 0x10000746, 8) | inferred |
| 118 | 0x576408 | (unique, 0x10000746, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000746, 8) | (register, 0x4058, 8) | inferred |
| 119 | 0x576410 | (unique, 0x2800, 1) = int_sless((const, 0x6f, 2), (unique, 0x4c100, 2)) | (unique, 0x2800, 1) | (const, 0x6f, 2), (unique, 0x4c100, 2) | inferred |
| 120 | 0x576410 | if ((unique, 0x2800, 1)) goto (ram, 0x5762b0, 1) |  | (ram, 0x5762b0, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x576414 | (register, 0x4000, 2) = (ram, 0x5780d4, 8)() | (register, 0x4000, 2) | (ram, 0x5780d4, 8) | inferred |
| 122 | 0x576414 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x33a, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x33a, 4) | inferred |
| 123 | 0x576414 | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x33a, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x33a, 4) | inferred |
| 124 | 0x576414 | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x33a, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x33a, 4) | inferred |
| 125 | 0x576434 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x976138, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x976138, 8) | inferred |
| 126 | 0x57643c | branch((ram, 0x576444, 1)) |  | (ram, 0x576444, 1) | inferred |
| 127 | 0x576440 | (register, 0x40a0, 2) = copy((const, 0x5, 2)) | (register, 0x40a0, 2) | (const, 0x5, 2) | inferred |
| 128 | 0x576444 | (register, 0x40a0, 2) = phi((register, 0x4000, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2), (register, 0x40a0, 2)) | (register, 0x40a0, 2) | (register, 0x4000, 2), (register, 0x40a0, 2), (register, 0x40a0, 2)... | inferred |
| 129 | 0x576444 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 130 | 0x576444 | (ram, 0xcab5f8, 2) = phi((ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2), (ram, 0... | inferred |
| 131 | 0x576444 | (ram, 0xcab5fa, 2) = phi((ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2), (ram, 0... | inferred |
| 132 | 0x57644c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 133 | 0x57644c | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x357, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x357, 4) | inferred |
| 134 | 0x57644c | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x357, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x357, 4) | inferred |
| 135 | 0x57644c | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x357, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x357, 4) | inferred |
| 136 | 0x576450 | (unique, 0x7cb00, 4) = int_sext((register, 0x40a0, 2)) | (unique, 0x7cb00, 4) | (register, 0x40a0, 2) | inferred |
| 137 | 0x576464 | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 138 | 0x576468 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | exact |
| 139 | 0x57646c | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 140 | 0x576470 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 141 | 0x576474 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0xa, 4) | exact |
| 142 | 0x576478 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 143 | 0x57647c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x4, 4) | exact |
| 144 | 0x576480 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 145 | 0x576484 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x6, 4) | exact |
| 146 | 0x576488 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 147 | 0x57648c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 148 | 0x576490 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 149 | 0x576494 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xa, 4) | exact |
| 150 | 0x576498 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 151 | 0x57649c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xc, 4) | exact |
| 152 | 0x5764a0 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 153 | 0x5764a4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xe, 4) | exact |
| 154 | 0x5764a8 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 155 | 0x5764ac | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | exact |
| 156 | 0x5764b0 | branch((ram, 0x5764b8, 1)) |  | (ram, 0x5764b8, 1) | inferred |
| 157 | 0x5764b4 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x12, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x12, 4) | exact |
| 158 | 0x5764b8 | (register, 0x4048, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 159 | 0x5764b8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), ... | inferred |
| 160 | 0x5764bc | (register, 0x4050, 8) = int_left((register, 0x4048, 8), (const, 0x30, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 161 | 0x5764c0 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x5, 4) | inferred |
| 162 | 0x5764c4 | (unique, 0x8c00, 8) = int_sright((unique, 0x1000072e, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x1000072e, 8), (const, 0x2e, 4) | inferred |
| 163 | 0x5764c4 | (unique, 0x1000025b, 8) = ptradd((unique, 0x10000163, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000163, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 164 | 0x5764c4 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5764c4 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5764c4 | (unique, 0x1000073e, 8) = (unique, 0x10000736, 8) + (unique, 0x8c00, 8) | (unique, 0x1000073e, 8) | (unique, 0x10000736, 8), (unique, 0x8c00, 8) | exact |
| 167 | 0x5764c4 | (unique, 0x1000072e, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000072e, 8) | (register, 0x4050, 8) | inferred |
| 168 | 0x5764c4 | (unique, 0x10000736, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0x10000736, 8) | (unique, 0x100003dc, 8) | inferred |
| 169 | 0x5764c4 | (unique, 0x24100, 8) = cast((unique, 0x1000073e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000073e, 8) | inferred |
| 170 | 0x5764c8 | if ((register, 0x108, 1)) goto (ram, 0x576708, 1) |  | (ram, 0x576708, 1), (register, 0x108, 1) | inferred |
| 171 | 0x5764cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 172 | 0x5764d0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 173 | 0x5764d4 | if ((register, 0x108, 1)) goto (ram, 0x576708, 1) |  | (ram, 0x576708, 1), (register, 0x108, 1) | inferred |
| 174 | 0x5764e4 | (register, 0x40a0, 2) = copy((const, 0x1, 2)) | (register, 0x40a0, 2) | (const, 0x1, 2) | inferred |
| 175 | 0x5764ec | goto *((unique, 0x7cb00, 4)) |  | (unique, 0x7cb00, 4) | inferred |
| 176 | 0x5764f0 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 177 | 0x5764f4 | branch((ram, 0x576444, 1)) |  | (ram, 0x576444, 1) | inferred |
| 178 | 0x5764f8 | (register, 0x40a0, 2) = copy((const, 0x5, 2)) | (register, 0x40a0, 2) | (const, 0x5, 2) | inferred |
| 179 | 0x5764fc | branch((ram, 0x576444, 1)) |  | (ram, 0x576444, 1) | inferred |
| 180 | 0x576500 | (register, 0x40a0, 2) = copy((const, 0x4, 2)) | (register, 0x40a0, 2) | (const, 0x4, 2) | inferred |
| 181 | 0x576504 | branch((ram, 0x576444, 1)) |  | (ram, 0x576444, 1) | inferred |
| 182 | 0x576510 | (unique, 0x2800, 1) = int_sless((const, 0x70, 2), (unique, 0x4c100, 2)) | (unique, 0x2800, 1) | (const, 0x70, 2), (unique, 0x4c100, 2) | inferred |
| 183 | 0x576510 | if ((unique, 0x2800, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (unique, 0x2800, 1) | inferred |
| 184 | 0x576518 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 185 | 0x576518 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 186 | 0x576518 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 187 | 0x576524 | (register, 0x4050, 8) = copy((const, 0xd0, 8)) | (register, 0x4050, 8) | (const, 0xd0, 8) | inferred |
| 188 | 0x576528 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 189 | 0x576528 | (unique, 0x10000173, 8) = ptrsub((const, 0x0, 8), (const, 0x9787f8, 8)) | (unique, 0x10000173, 8) | (const, 0x0, 8), (const, 0x9787f8, 8) | inferred |
| 190 | 0x576528 | (unique, 0xe300, 8) = ptradd((unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 191 | 0x57652c | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x978860, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x978860, 8) | inferred |
| 192 | 0x576530 | branch((ram, 0x576560, 1)) |  | (ram, 0x576560, 1) | inferred |
| 193 | 0x576530 | (unique, 0x100006d2, 8) = copy((unique, 0x10000726, 8)) | (unique, 0x100006d2, 8) | (unique, 0x10000726, 8) | inferred |
| 194 | 0x576530 | (unique, 0x10000726, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000726, 8) | (register, 0x4058, 8) | inferred |
| 195 | 0x57653c | (unique, 0x2800, 1) = int_sless((const, 0x78, 2), (unique, 0x4c100, 2)) | (unique, 0x2800, 1) | (const, 0x78, 2), (unique, 0x4c100, 2) | inferred |
| 196 | 0x57653c | if ((unique, 0x2800, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x576544 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 198 | 0x576544 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 199 | 0x576544 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 200 | 0x576550 | (register, 0x4050, 8) = copy((const, 0x48, 8)) | (register, 0x4050, 8) | (const, 0x48, 8) | inferred |
| 201 | 0x576554 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x576554 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x97e4c8, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x97e4c8, 8) | inferred |
| 203 | 0x576554 | (unique, 0xe300, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017b, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 204 | 0x576558 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x97e4ec, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x97e4ec, 8) | inferred |
| 205 | 0x576560 | (unique, 0x51700, 8) = int_mult((register, 0x40a8, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x40a8, 8), (register, 0x4050, 8) | inferred |
| 206 | 0x576560 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 207 | 0x576560 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 208 | 0x576560 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x100006d2, 8), (unique, 0x100006da, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x100006d2, 8), (unique, 0x100006da... | inferred |
| 209 | 0x576560 | (register, 0x4048, 2) = phi((unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x4a900, 2)) | (register, 0x4048, 2) | (unique, 0x4a900, 2), (unique, 0x4a900, 2), (unique, 0x4a900, 2) | inferred |
| 210 | 0x576560 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 211 | 0x576560 | (unique, 0x10000490, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 212 | 0x576560 | (unique, 0x10000756, 8) = (unique, 0x1000074e, 8) + (unique, 0x51700, 8) | (unique, 0x10000756, 8) | (unique, 0x1000074e, 8), (unique, 0x51700, 8) | exact |
| 213 | 0x576560 | (unique, 0x1000074e, 8) = cast((unique, 0x10000490, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000490, 8) | inferred |
| 214 | 0x576560 | (register, 0x4050, 8) = cast((unique, 0x10000756, 8)) | (register, 0x4050, 8) | (unique, 0x10000756, 8) | inferred |
| 215 | 0x576564 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 216 | 0x576564 | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x308, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x308, 4) | inferred |
| 217 | 0x576564 | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x308, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x308, 4) | inferred |
| 218 | 0x576564 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 219 | 0x576568 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 220 | 0x576568 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 221 | 0x576568 | (ram, 0xcab5f8, 2) = phi((ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2) | inferred |
| 222 | 0x576568 | (ram, 0xcab5fa, 2) = phi((ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2) | inferred |
| 223 | 0x576568 | (unique, 0x10000538, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000538, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 224 | 0x576568 | (unique, 0x1000075e, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000538, 8), (const, 0x2, 8)) | (unique, 0x1000075e, 8) | (register, 0x4050, 8), (unique, 0x10000538, 8), (const, 0x2, 8) | inferred |
| 225 | 0x576568 | (unique, 0x24100, 8) = cast((unique, 0x1000075e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000075e, 8) | inferred |
| 226 | 0x57656c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 227 | 0x57656c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 228 | 0x576570 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 229 | 0x576574 | if ((register, 0x108, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (register, 0x108, 1) | inferred |
| 230 | 0x576578 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x576578 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 232 | 0x576578 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 233 | 0x576578 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2) | inferred |
| 234 | 0x576578 | (ram, 0xcab5f8, 2) = phi((ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2) | inferred |
| 235 | 0x576578 | (ram, 0xcab5fa, 2) = phi((ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2) | inferred |
| 236 | 0x576578 | (unique, 0x10000414, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 237 | 0x576578 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 238 | 0x57657c | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000766, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000766, 2) | inferred |
| 239 | 0x57657c | (register, 0x4048, 2) = phi((unique, 0x4a500, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2), (register, 0x4048, 2) | inferred |
| 240 | 0x57657c | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2) | inferred |
| 241 | 0x57657c | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (register, 0x4040, 2) | inferred |
| 242 | 0x57657c | (ram, 0xcab5f8, 2) = phi((ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (ram, 0xcab5f8, 2) | inferred |
| 243 | 0x57657c | (ram, 0xcab5fa, 2) = phi((ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (ram, 0xcab5fa, 2) | inferred |
| 244 | 0x57657c | (unique, 0x10000766, 2) = cast((register, 0x4048, 2)) | (unique, 0x10000766, 2) | (register, 0x4048, 2) | inferred |
| 245 | 0x576580 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000768, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000768, 2) | inferred |
| 246 | 0x576580 | (unique, 0x10000768, 2) = cast((register, 0x4040, 2)) | (unique, 0x10000768, 2) | (register, 0x4040, 2) | inferred |
| 247 | 0x576584 | (unique, 0x79a00, 4) = (unique, 0x7cb00, 4) - (unique, 0x7cb00, 4) | (unique, 0x79a00, 4) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | exact |
| 248 | 0x57658c | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x0, 4), (unique, 0x79a00, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x79a00, 4) | inferred |
| 249 | 0x57658c | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x12e, 4) | inferred |
| 250 | 0x57658c | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x12e, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x12e, 4) | inferred |
| 251 | 0x57658c | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x12e, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x12e, 4) | inferred |
| 252 | 0x576590 | (unique, 0x22f00, 4) = (unique, 0x7cb00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x7cb00, 4), (const, 0x1, 4) | exact |
| 253 | 0x576594 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x7cb00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x7cb00, 4) | exact |
| 254 | 0x576598 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 255 | 0x576598 | (unique, 0x7c800, 2) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 256 | 0x5765a4 | (unique, 0x3d00, 1) = int_sless((const, 0x13, 4), (unique, 0x79a00, 4)) | (unique, 0x3d00, 1) | (const, 0x13, 4), (unique, 0x79a00, 4) | inferred |
| 257 | 0x5765a4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 258 | 0x5765a4 | (unique, 0x3b200, 4) = copy((const, 0x14, 4)) | (unique, 0x3b200, 4) | (const, 0x14, 4) | inferred |
| 259 | 0x5765a4 | (unique, 0x3b200, 4) = phi((unique, 0x7cb00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x7cb00, 4), (unique, 0x3b200, 4) | inferred |
| 260 | 0x5765ac | (unique, 0x2400, 1) = int_sless((unique, 0x1000076a, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x1000076a, 4), (const, 0x1, 4) | inferred |
| 261 | 0x5765ac | if ((unique, 0x2400, 1)) goto (ram, 0x576654, 1) |  | (ram, 0x576654, 1), (unique, 0x2400, 1) | inferred |
| 262 | 0x5765ac | (unique, 0x1000076a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000076a, 4) | (unique, 0x3b200, 4) | inferred |
| 263 | 0x5765b8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 264 | 0x5765bc | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 265 | 0x5765bc | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 266 | 0x5765c4 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x7cb00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x7cb00, 4) | exact |
| 267 | 0x5765c4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 268 | 0x5765c4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 269 | 0x5765c4 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2) | inferred |
| 270 | 0x5765c8 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 271 | 0x5765c8 | (unique, 0x6c000, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x5765c8 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 273 | 0x5765c8 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x79a00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x79a00, 4) | inferred |
| 274 | 0x5765c8 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 275 | 0x5765cc | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x79a00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x79a00, 4) | inferred |
| 276 | 0x5765cc | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 277 | 0x5765d0 | (unique, 0x67500, 8) = int_left((unique, 0x1000011f, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x1000011f, 8), (const, 0x2, 8) | inferred |
| 278 | 0x5765d0 | (unique, 0x67600, 8) = int_right((register, 0x4050, 8), (const, 0xf, 8)) | (unique, 0x67600, 8) | (register, 0x4050, 8), (const, 0xf, 8) | inferred |
| 279 | 0x5765d0 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 280 | 0x5765d0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 281 | 0x5765d0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffc0000, 8) | inferred |
| 282 | 0x5765d0 | (register, 0x4088, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4088, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 283 | 0x5765d0 | (unique, 0x1000011f, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x1000011f, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 284 | 0x5765d4 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (unique, 0x7cb00, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (unique, 0x7cb00, 4) | exact |
| 285 | 0x5765d8 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x5765dc | (register, 0x4078, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4078, 8) | (unique, 0x7c400, 2) | inferred |
| 287 | 0x5765dc | (unique, 0x7c400, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 288 | 0x5765e0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 289 | 0x5765e0 | (unique, 0x74a00, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 290 | 0x5765e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 291 | 0x5765e4 | *((unique, 0xe300, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74a00, 2) | exact |
| 292 | 0x5765e4 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x190, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x190, 4) | inferred |
| 293 | 0x5765e4 | (unique, 0x100004c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x100004c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 294 | 0x5765e4 | (unique, 0x10000776, 8) = (unique, 0x1000076e, 8) + (register, 0x4088, 8) | (unique, 0x10000776, 8) | (unique, 0x1000076e, 8), (register, 0x4088, 8) | exact |
| 295 | 0x5765e4 | (unique, 0x1000076e, 8) = cast((unique, 0x100004c0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x100004c0, 8) | inferred |
| 296 | 0x5765e4 | (unique, 0xe300, 8) = cast((unique, 0x10000776, 8)) | (unique, 0xe300, 8) | (unique, 0x10000776, 8) | inferred |
| 297 | 0x5765e8 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xcab5f8, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xcab5f8, 8) | inferred |
| 298 | 0x5765e8 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5765e8 | (unique, 0x23700, 8) = ptradd((unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c3, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 300 | 0x5765e8 | (unique, 0x100006e2, 8) = copy((register, 0x4070, 8)) | (unique, 0x100006e2, 8) | (register, 0x4070, 8) | inferred |
| 301 | 0x5765ec | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 302 | 0x5765ec | (register, 0x4070, 8) = phi((unique, 0x100006e2, 8), (unique, 0x100006ea, 8)) | (register, 0x4070, 8) | (unique, 0x100006e2, 8), (unique, 0x100006ea, 8) | inferred |
| 303 | 0x5765ec | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x5765ec | (unique, 0x1000077e, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x1000077e, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 305 | 0x5765ec | (unique, 0x1000042c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5765ec | (unique, 0xcb00, 8) = cast((unique, 0x1000077e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000077e, 8) | inferred |
| 307 | 0x5765f0 | (unique, 0x9700, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 308 | 0x5765f0 | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (unique, 0x9700, 4) | inferred |
| 309 | 0x5765f0 | (register, 0x4090, 4) = int_zext((unique, 0x10000786, 2)) | (register, 0x4090, 4) | (unique, 0x10000786, 2) | inferred |
| 310 | 0x5765f0 | (unique, 0x10000786, 2) = cast((unique, 0x4d600, 2)) | (unique, 0x10000786, 2) | (unique, 0x4d600, 2) | inferred |
| 311 | 0x5765f4 | if ((register, 0x108, 1)) goto (ram, 0x576608, 1) |  | (ram, 0x576608, 1), (register, 0x108, 1) | inferred |
| 312 | 0x5765f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 313 | 0x5765f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 314 | 0x5765fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 315 | 0x576600 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 316 | 0x576604 | if ((register, 0x108, 1)) goto (ram, 0x576624, 1) |  | (ram, 0x576624, 1), (register, 0x108, 1) | inferred |
| 317 | 0x576608 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 318 | 0x576610 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 319 | 0x576618 | (unique, 0x2400, 1) = int_sless((unique, 0x10000788, 8), (const, 0x95, 8)) | (unique, 0x2400, 1) | (unique, 0x10000788, 8), (const, 0x95, 8) | inferred |
| 320 | 0x576618 | if ((unique, 0x2400, 1)) goto (ram, 0x5765ec, 1) |  | (ram, 0x5765ec, 1), (unique, 0x2400, 1) | inferred |
| 321 | 0x576618 | (unique, 0x100006ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006ea, 8) | (unique, 0x23700, 8) | inferred |
| 322 | 0x576618 | (unique, 0x10000788, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000788, 8) | (register, 0x4070, 8) | inferred |
| 323 | 0x57661c | (register, 0x4070, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffff, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (const, 0xffffffff, 8) | inferred |
| 324 | 0x576620 | branch((ram, 0x57662c, 1)) |  | (ram, 0x57662c, 1) | inferred |
| 325 | 0x576628 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 326 | 0x576628 | (unique, 0x74a00, 2) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 327 | 0x576628 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x2a7, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x2a7, 4) | inferred |
| 328 | 0x576628 | (unique, 0x10000658, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff62, 8)) | (unique, 0x10000658, 8) | (register, 0x8, 8), (const, 0xffffffffffffff62, 8) | inferred |
| 329 | 0x576628 | (unique, 0x10000668, 8) = int_mult((register, 0x4078, 8), (const, 0x2, 8)) | (unique, 0x10000668, 8) | (register, 0x4078, 8), (const, 0x2, 8) | inferred |
| 330 | 0x576628 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000658, 8), (unique, 0x10000668, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000658, 8), (unique, 0x10000668, 8), (const, 0x2, 8) | inferred |
| 331 | 0x57662c | (unique, 0x7c800, 2) = (unique, 0x7c400, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x7c400, 2), (const, 0x1, 2) | exact |
| 332 | 0x57662c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 333 | 0x57662c | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2) | inferred |
| 334 | 0x576630 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0xffff, 4) | inferred |
| 335 | 0x576630 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 336 | 0x576634 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000790, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000790, 2) | inferred |
| 337 | 0x576634 | (register, 0x4050, 8) = int_zext((unique, 0x7cb00, 4)) | (register, 0x4050, 8) | (unique, 0x7cb00, 4) | inferred |
| 338 | 0x576634 | (unique, 0x10000790, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000790, 2) | (unique, 0x7c800, 2) | inferred |
| 339 | 0x576638 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x96, 4) | inferred |
| 340 | 0x576644 | (unique, 0x2b00, 1) = int_sless((unique, 0x10000792, 4), (unique, 0x10000796, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000792, 4), (unique, 0x10000796, 4) | inferred |
| 341 | 0x576644 | if ((unique, 0x2b00, 1)) goto (ram, 0x57665c, 1) |  | (ram, 0x57665c, 1), (unique, 0x2b00, 1) | inferred |
| 342 | 0x576644 | (unique, 0x10000792, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x10000792, 4) | (unique, 0x7cb00, 4) | inferred |
| 343 | 0x576644 | (unique, 0x10000796, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000796, 4) | (unique, 0x3b200, 4) | inferred |
| 344 | 0x576648 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x96, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x96, 4) | inferred |
| 345 | 0x57664c | if ((register, 0x108, 1)) goto (ram, 0x5765c4, 1) |  | (ram, 0x5765c4, 1), (register, 0x108, 1) | inferred |
| 346 | 0x576654 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x576658 | (unique, 0x10000136, 1) = copy((const, 0x0, 1)) | (unique, 0x10000136, 1) | (const, 0x0, 1) | inferred |
| 348 | 0x57665c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (register, 0x4050, 4) | inferred |
| 349 | 0x57665c | (register, 0x4050, 4) = phi((unique, 0x7cb00, 4), (register, 0x4050, 4), (unique, 0x7cb00, 4)) | (register, 0x4050, 4) | (unique, 0x7cb00, 4), (register, 0x4050, 4), (unique, 0x7cb00, 4) | inferred |
| 350 | 0x57665c | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 351 | 0x57665c | (unique, 0x10000135, 1) = phi((register, 0x108, 1), (unique, 0x10000136, 1), (register, 0x108, 1)) | (unique, 0x10000135, 1) | (register, 0x108, 1), (unique, 0x10000136, 1), (register, 0x108, 1) | inferred |
| 352 | 0x576660 | if ((register, 0x108, 1)) goto (ram, 0x5766b0, 1) |  | (ram, 0x5766b0, 1), (register, 0x108, 1) | inferred |
| 353 | 0x576664 | if ((unique, 0x10000138, 1)) goto (ram, 0x5766b0, 1) |  | (ram, 0x5766b0, 1), (unique, 0x10000138, 1) | inferred |
| 354 | 0x576664 | (unique, 0x10000138, 1) = bool_negate((unique, 0x10000135, 1)) | (unique, 0x10000138, 1) | (unique, 0x10000135, 1) | inferred |
| 355 | 0x576670 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000079a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000079a, 4) | inferred |
| 356 | 0x576670 | if ((unique, 0x2400, 1)) goto (ram, 0x5766ac, 1) |  | (ram, 0x5766ac, 1), (unique, 0x2400, 1) | inferred |
| 357 | 0x576670 | (unique, 0x1000079a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000079a, 4) | (unique, 0x3b200, 4) | inferred |
| 358 | 0x576674 | (register, 0x4060, 2) = copy((const, 0x0, 2)) | (register, 0x4060, 2) | (const, 0x0, 2) | inferred |
| 359 | 0x576678 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 360 | 0x576680 | (unique, 0xb500, 8) = int_sext((register, 0x4060, 2)) | (unique, 0xb500, 8) | (register, 0x4060, 2) | inferred |
| 361 | 0x576680 | (register, 0x4048, 2) = phi((stack, 0xffffffffffffff60, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (stack, 0xffffffffffffff60, 2), (register, 0x4048, 2) | inferred |
| 362 | 0x576680 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (register, 0x4058, 2) | inferred |
| 363 | 0x576680 | (register, 0x4060, 2) = phi((register, 0x4060, 2), (unique, 0x22f00, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (unique, 0x22f00, 2) | inferred |
| 364 | 0x576684 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 365 | 0x576684 | (unique, 0x10000688, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff62, 8)) | (unique, 0x10000688, 8) | (register, 0x8, 8), (const, 0xffffffffffffff62, 8) | inferred |
| 366 | 0x576684 | (unique, 0x10000698, 8) = int_mult((unique, 0xb500, 8), (const, 0x2, 8)) | (unique, 0x10000698, 8) | (unique, 0xb500, 8), (const, 0x2, 8) | inferred |
| 367 | 0x576684 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000688, 8), (unique, 0x10000698, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000688, 8), (unique, 0x10000698, 8), (const, 0x2, 8) | inferred |
| 368 | 0x576688 | (register, 0x4060, 8) = int_sext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 369 | 0x576690 | (unique, 0x2b00, 1) = int_sless((register, 0x4058, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (register, 0x4058, 2), (unique, 0x4bb00, 2) | inferred |
| 370 | 0x576690 | if ((unique, 0x2b00, 1)) goto (ram, 0x5766a0, 1) |  | (ram, 0x5766a0, 1), (unique, 0x2b00, 1) | inferred |
| 371 | 0x576690 | (unique, 0x100006fe, 2) = copy((register, 0x4058, 2)) | (unique, 0x100006fe, 2) | (register, 0x4058, 2) | inferred |
| 372 | 0x576698 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 373 | 0x576698 | (unique, 0x10000454, 8) = int_mult((register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0x10000454, 8) | (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 374 | 0x576698 | (unique, 0x1000045c, 8) = (unique, 0x10000454, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0xffffffffffffffff, 8) | exact |
| 375 | 0x576698 | (unique, 0x100006b8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff62, 8)) | (unique, 0x100006b8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff62, 8) | inferred |
| 376 | 0x576698 | (unique, 0xe300, 8) = ptradd((unique, 0x100006b8, 8), (unique, 0x1000045c, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100006b8, 8), (unique, 0x1000045c, 8), (const, 0x2, 8) | inferred |
| 377 | 0x57669c | (unique, 0x10000700, 2) = copy((unique, 0x4bb00, 2)) | (unique, 0x10000700, 2) | (unique, 0x4bb00, 2) | inferred |
| 378 | 0x5766a0 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x4a900, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x4a900, 2) | inferred |
| 379 | 0x5766a0 | (register, 0x4058, 2) = phi((unique, 0x100006fe, 2), (unique, 0x10000700, 2)) | (register, 0x4058, 2) | (unique, 0x100006fe, 2), (unique, 0x10000700, 2) | inferred |
| 380 | 0x5766a0 | (unique, 0x22f00, 2) = (register, 0x4060, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4060, 2), (const, 0x1, 2) | exact |
| 381 | 0x5766a4 | (unique, 0x9f00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x9f00, 4) | (unique, 0x22f00, 2) | inferred |
| 382 | 0x5766a8 | (unique, 0x2800, 1) = int_sless((unique, 0x9f00, 4), (unique, 0x1000079e, 4)) | (unique, 0x2800, 1) | (unique, 0x9f00, 4), (unique, 0x1000079e, 4) | inferred |
| 383 | 0x5766a8 | if ((unique, 0x2800, 1)) goto (ram, 0x576680, 1) |  | (ram, 0x576680, 1), (unique, 0x2800, 1) | inferred |
| 384 | 0x5766a8 | (unique, 0x1000079e, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000079e, 4) | (unique, 0x3b200, 4) | inferred |
| 385 | 0x5766ac | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 386 | 0x5766ac | (register, 0x4048, 2) = phi((stack, 0xffffffffffffff60, 2), (register, 0x4048, 2)) | (register, 0x4048, 2) | (stack, 0xffffffffffffff60, 2), (register, 0x4048, 2) | inferred |
| 387 | 0x5766ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 388 | 0x5766b8 | (register, 0x4050, 8) = copy((const, 0x96, 8)) | (register, 0x4050, 8) | (const, 0x96, 8) | inferred |
| 389 | 0x5766bc | (unique, 0x23700, 8) = copy((const, 0xcab84e, 8)) | (unique, 0x23700, 8) | (const, 0xcab84e, 8) | inferred |
| 390 | 0x5766c0 | (unique, 0x100007a2, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x100007a2, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 391 | 0x5766c0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 392 | 0x5766c0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 393 | 0x5766c0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 394 | 0x5766c0 | (unique, 0xcb00, 8) = cast((unique, 0x100007a2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007a2, 8) | inferred |
| 395 | 0x5766c4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 396 | 0x5766cc | (unique, 0x100007aa, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x100007aa, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 397 | 0x5766cc | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 398 | 0x5766cc | (unique, 0xcb00, 8) = cast((unique, 0x100007aa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007aa, 8) | inferred |
| 399 | 0x5766d0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 400 | 0x5766d4 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x4050, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x4050, 8) | inferred |
| 401 | 0x5766d4 | if ((unique, 0x2800, 1)) goto (ram, 0x5766c0, 1) |  | (ram, 0x5766c0, 1), (unique, 0x2800, 1) | inferred |
| 402 | 0x5766d8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 403 | 0x5766d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 404 | 0x5766e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 405 | 0x5766e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 406 | 0x5766e4 | (unique, 0x79a00, 2) = (unique, 0x4a500, 2) - (register, 0x4040, 2) | (unique, 0x79a00, 2) | (unique, 0x4a500, 2), (register, 0x4040, 2) | exact |
| 407 | 0x5766ec | (ram, 0xcab5f8, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcab5f8, 2) | (unique, 0x4a500, 2) | inferred |
| 408 | 0x5766ec | (ram, 0xcab5fa, 2) = copy((unique, 0x4a500, 2)) | (ram, 0xcab5fa, 2) | (unique, 0x4a500, 2) | inferred |
| 409 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 410 | 0x576704 | (register, 0x4000, 2) = copy((unique, 0x79a00, 2)) | (register, 0x4000, 2) | (unique, 0x79a00, 2) | inferred |
| 411 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 412 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 413 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 414 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 415 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 416 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 417 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 418 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 419 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 420 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 421 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 422 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 423 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 424 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 425 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 426 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 427 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 428 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 429 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 430 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 431 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 432 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 433 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 434 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 435 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 436 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 437 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 438 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 439 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 440 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 441 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 442 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 443 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 444 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 445 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 446 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 447 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 448 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 449 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 450 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 451 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 452 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 453 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 454 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 455 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 456 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 457 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 458 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 459 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 460 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 461 | 0x576704 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 462 | 0x576704 | (ram, 0xcab5f8, 2) = copy((ram, 0xcab5f8, 2)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2) | inferred |
| 463 | 0x576704 | (ram, 0xcab5fa, 2) = copy((ram, 0xcab5fa, 2)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2) | inferred |
| 464 | 0x576704 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 465 | 0x576710 | (unique, 0x7c400, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 466 | 0x576710 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 467 | 0x576710 | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 468 | 0x576718 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 469 | 0x576718 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x976110, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x976110, 8) | inferred |
| 470 | 0x576718 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015b, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 471 | 0x57671c | *((unique, 0xbe00, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a900, 2) | exact |
| 472 | 0x57671c | (ram, 0xcab5f8, 2) = indirect((ram, 0xcab5f8, 2), (const, 0x3d4, 4)) | (ram, 0xcab5f8, 2) | (ram, 0xcab5f8, 2), (const, 0x3d4, 4) | inferred |
| 473 | 0x57671c | (ram, 0xcab5fa, 2) = indirect((ram, 0xcab5fa, 2), (const, 0x3d4, 4)) | (ram, 0xcab5fa, 2) | (ram, 0xcab5fa, 2), (const, 0x3d4, 4) | inferred |
| 474 | 0x57671c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xd2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xd2, 8) | inferred |
| 475 | 0x576720 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 476 | 0x576724 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 477 | 0x576728 | if ((register, 0x108, 1)) goto (ram, 0x5766ec, 1) |  | (ram, 0x5766ec, 1), (register, 0x108, 1) | inferred |
| 478 | 0x576730 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0x976138, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0x976138, 8) | inferred |
| 479 | 0x576734 | (unique, 0x10000343, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000016b, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 480 | 0x576734 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 481 | 0x576734 | (unique, 0x24100, 8) = ptradd((unique, 0x1000034b, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000034b, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 482 | 0x576738 | branch((ram, 0x576578, 1)) |  | (ram, 0x576578, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x576284\n0x5762ac"]
    BB1["Block 1\n0x5762b0\n0x576704"]
    BB2["Block 2\n0x5762b8\n0x5762c4"]
    BB3["Block 3\n0x5766ec\n0x576704"]
    BB4["Block 4\n0x5762c8\n0x5762d0"]
    BB5["Block 5\n0x5762d4\n0x5762e4"]
    BB6["Block 6\n0x5762e8\n0x5762f0"]
    BB7["Block 7\n0x5762f4\n0x5762fc"]
    BB8["Block 8\n0x5766ec\n0x576704"]
    BB9["Block 9\n0x576300\n0x576310"]
    BB10["Block 10\n0x5762b0\n0x576704"]
    BB11["Block 11\n0x576314\n0x576328"]
    BB12["Block 12\n0x57632c\n0x576330"]
    BB13["Block 13\n0x5763a4\n0x5763b0"]
    BB14["Block 14\n0x5763b0\n0x5763b0"]
    BB15["Block 15\n0x576334\n0x576338"]
    BB16["Block 16\n0x5763b4\n0x5763dc"]
    BB17["Block 17\n0x57633c\n0x576354"]
    BB18["Block 18\n0x5762b0\n0x576704"]
    BB19["Block 19\n0x576534\n0x57653c"]
    BB20["Block 20\n0x5766ec\n0x576704"]
    BB21["Block 21\n0x576540\n0x576558"]
    BB22["Block 22\n0x576508\n0x576510"]
    BB23["Block 23\n0x5766ec\n0x576704"]
    BB24["Block 24\n0x576514\n0x576530"]
    BB25["Block 25\n0x57640c\n0x576410"]
    BB26["Block 26\n0x5762b0\n0x576704"]
    BB27["Block 27\n0x576414\n0x57643c"]
    BB28["Block 28\n0x576444\n0x576464"]
    BB29["Block 29\n0x576470\n0x576478"]
    BB30["Block 30\n0x5764b4\n0x5764b4"]
    BB31["Block 31\n0x5764ac\n0x5764b0"]
    BB32["Block 32\n0x5764a4\n0x5764a8"]
    BB33["Block 33\n0x57649c\n0x5764a0"]
    BB34["Block 34\n0x576494\n0x576498"]
    BB35["Block 35\n0x57648c\n0x576490"]
    BB36["Block 36\n0x576484\n0x576488"]
    BB37["Block 37\n0x57647c\n0x576480"]
    BB38["Block 38\n0x576468\n0x57646c"]
    BB39["Block 39\n0x5764b8\n0x5764c8"]
    BB40["Block 40\n0x5764cc\n0x5764d4"]
    BB41["Block 41\n0x576708\n0x576728"]
    BB42["Block 42\n0x5766ec\n0x576704"]
    BB43["Block 43\n0x57672c\n0x576738"]
    BB44["Block 44\n0x5764d8\n0x5764ec"]
    BB45["Block 45\n0x5764f8\n0x5764fc"]
    BB46["Block 46\n0x576500\n0x576504"]
    BB47["Block 47\n0x5764f0\n0x5764f4"]
    BB48["Block 48\n0x576440\n0x576440"]
    BB49["Block 49\n0x5763e0\n0x5763e8"]
    BB50["Block 50\n0x5766ec\n0x576704"]
    BB51["Block 51\n0x5763ec\n0x576408"]
    BB52["Block 52\n0x576560\n0x576564"]
    BB53["Block 53\n0x576568\n0x576574"]
    BB54["Block 54\n0x5766ec\n0x576704"]
    BB55["Block 55\n0x576578\n0x576578"]
    BB56["Block 56\n0x576358\n0x57635c"]
    BB57["Block 57\n0x5762b0\n0x576704"]
    BB58["Block 58\n0x576360\n0x576398"]
    BB59["Block 59\n0x5762b0\n0x576704"]
    BB60["Block 60\n0x57639c\n0x5763a0"]
    BB61["Block 61\n0x57657c\n0x5765a4"]
    BB62["Block 62\n0x5765a4\n0x5765a4"]
    BB63["Block 63\n0x5765a4\n0x5765ac"]
    BB64["Block 64\n0x576654\n0x576658"]
    BB65["Block 65\n0x5765b0\n0x5765c0"]
    BB66["Block 66\n0x5765c4\n0x5765c8"]
    BB67["Block 67\n0x5765c8\n0x5765c8"]
    BB68["Block 68\n0x5765c8\n0x5765e8"]
    BB69["Block 69\n0x5765ec\n0x5765f4"]
    BB70["Block 70\n0x5765f8\n0x576604"]
    BB71["Block 71\n0x576624\n0x576628"]
    BB72["Block 72\n0x576608\n0x576618"]
    BB73["Block 73\n0x57661c\n0x576620"]
    BB74["Block 74\n0x57662c\n0x576644"]
    BB75["Block 75\n0x576648\n0x57664c"]
    BB76["Block 76\n0x57665c\n0x576660"]
    BB77["Block 77\n0x576664\n0x576664"]
    BB78["Block 78\n0x576668\n0x576670"]
    BB79["Block 79\n0x576674\n0x57667c"]
    BB80["Block 80\n0x576680\n0x576690"]
    BB81["Block 81\n0x576694\n0x57669c"]
    BB82["Block 82\n0x5766a0\n0x5766a8"]
    BB83["Block 83\n0x5766ac\n0x5766ac"]
    BB84["Block 84\n0x5766b0\n0x5766bc"]
    BB85["Block 85\n0x5766c0\n0x5766d4"]
    BB86["Block 86\n0x5766d8\n0x576704"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB59
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB54
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB54
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB59
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB53
    BB17 -->|"switch case"| BB56
    BB17 -->|"switch case"| BB49
    BB17 -->|"switch case"| BB25
    BB17 -->|"switch case"| BB22
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB59
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB54
    BB21 -->|"fallthrough"| BB52
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB54
    BB24 -->|"fallthrough"| BB52
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB59
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"switch case"| BB39
    BB28 -->|"switch case"| BB38
    BB28 -->|"switch case"| BB37
    BB28 -->|"switch case"| BB36
    BB28 -->|"switch case"| BB35
    BB28 -->|"switch case"| BB34
    BB28 -->|"switch case"| BB33
    BB28 -->|"switch case"| BB32
    BB28 -->|"switch case"| BB31
    BB28 -->|"switch case"| BB30
    BB28 -->|"switch case"| BB29
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB54
    BB43 -->|"fallthrough"| BB55
    BB44 -->|"switch case"| BB28
    BB44 -->|"switch case"| BB48
    BB44 -->|"switch case"| BB47
    BB44 -->|"switch case"| BB46
    BB44 -->|"switch case"| BB45
    BB45 -->|"fallthrough"| BB28
    BB46 -->|"fallthrough"| BB28
    BB47 -->|"fallthrough"| BB28
    BB48 -->|"fallthrough"| BB28
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB54
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB76
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB69
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB66
    BB76 -->|"branch false"| BB84
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB84
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB83
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB80
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x576284 | 0x5762ac | 0 | 2 |
| 1 | 0x5762b0 | 0x576704 | 1 | 0 |
| 2 | 0x5762b8 | 0x5762c4 | 1 | 2 |
| 3 | 0x5766ec | 0x576704 | 1 | 0 |
| 4 | 0x5762c8 | 0x5762d0 | 1 | 1 |
| 5 | 0x5762d4 | 0x5762e4 | 2 | 2 |
| 6 | 0x5762e8 | 0x5762f0 | 1 | 2 |
| 7 | 0x5762f4 | 0x5762fc | 2 | 2 |
| 8 | 0x5766ec | 0x576704 | 1 | 0 |
| 9 | 0x576300 | 0x576310 | 1 | 2 |
| 10 | 0x5762b0 | 0x576704 | 1 | 0 |
| 11 | 0x576314 | 0x576328 | 1 | 2 |
| 12 | 0x57632c | 0x576330 | 1 | 2 |
| 13 | 0x5763a4 | 0x5763b0 | 1 | 2 |
| 14 | 0x5763b0 | 0x5763b0 | 1 | 1 |
| 15 | 0x576334 | 0x576338 | 1 | 1 |
| 16 | 0x5763b4 | 0x5763dc | 3 | 1 |
| 17 | 0x57633c | 0x576354 | 1 | 6 |
| 18 | 0x5762b0 | 0x576704 | 1 | 0 |
| 19 | 0x576534 | 0x57653c | 1 | 2 |
| 20 | 0x5766ec | 0x576704 | 1 | 0 |
| 21 | 0x576540 | 0x576558 | 1 | 1 |
| 22 | 0x576508 | 0x576510 | 1 | 2 |
| 23 | 0x5766ec | 0x576704 | 1 | 0 |
| 24 | 0x576514 | 0x576530 | 1 | 1 |
| 25 | 0x57640c | 0x576410 | 1 | 2 |
| 26 | 0x5762b0 | 0x576704 | 1 | 0 |
| 27 | 0x576414 | 0x57643c | 1 | 1 |
| 28 | 0x576444 | 0x576464 | 6 | 11 |
| 29 | 0x576470 | 0x576478 | 1 | 1 |
| 30 | 0x5764b4 | 0x5764b4 | 1 | 1 |
| 31 | 0x5764ac | 0x5764b0 | 1 | 1 |
| 32 | 0x5764a4 | 0x5764a8 | 1 | 1 |
| 33 | 0x57649c | 0x5764a0 | 1 | 1 |
| 34 | 0x576494 | 0x576498 | 1 | 1 |
| 35 | 0x57648c | 0x576490 | 1 | 1 |
| 36 | 0x576484 | 0x576488 | 1 | 1 |
| 37 | 0x57647c | 0x576480 | 1 | 1 |
| 38 | 0x576468 | 0x57646c | 1 | 1 |
| 39 | 0x5764b8 | 0x5764c8 | 11 | 2 |
| 40 | 0x5764cc | 0x5764d4 | 1 | 2 |
| 41 | 0x576708 | 0x576728 | 2 | 2 |
| 42 | 0x5766ec | 0x576704 | 1 | 0 |
| 43 | 0x57672c | 0x576738 | 1 | 1 |
| 44 | 0x5764d8 | 0x5764ec | 1 | 5 |
| 45 | 0x5764f8 | 0x5764fc | 1 | 1 |
| 46 | 0x576500 | 0x576504 | 1 | 1 |
| 47 | 0x5764f0 | 0x5764f4 | 1 | 1 |
| 48 | 0x576440 | 0x576440 | 1 | 1 |
| 49 | 0x5763e0 | 0x5763e8 | 1 | 2 |
| 50 | 0x5766ec | 0x576704 | 1 | 0 |
| 51 | 0x5763ec | 0x576408 | 1 | 1 |
| 52 | 0x576560 | 0x576564 | 3 | 1 |
| 53 | 0x576568 | 0x576574 | 2 | 2 |
| 54 | 0x5766ec | 0x576704 | 1 | 0 |
| 55 | 0x576578 | 0x576578 | 2 | 1 |
| 56 | 0x576358 | 0x57635c | 1 | 2 |
| 57 | 0x5762b0 | 0x576704 | 1 | 0 |
| 58 | 0x576360 | 0x576398 | 1 | 2 |
| 59 | 0x5762b0 | 0x576704 | 1 | 0 |
| 60 | 0x57639c | 0x5763a0 | 1 | 1 |
| 61 | 0x57657c | 0x5765a4 | 2 | 2 |
| 62 | 0x5765a4 | 0x5765a4 | 1 | 1 |
| 63 | 0x5765a4 | 0x5765ac | 2 | 2 |
| 64 | 0x576654 | 0x576658 | 1 | 1 |
| 65 | 0x5765b0 | 0x5765c0 | 1 | 1 |
| 66 | 0x5765c4 | 0x5765c8 | 2 | 2 |
| 67 | 0x5765c8 | 0x5765c8 | 1 | 1 |
| 68 | 0x5765c8 | 0x5765e8 | 2 | 1 |
| 69 | 0x5765ec | 0x5765f4 | 2 | 2 |
| 70 | 0x5765f8 | 0x576604 | 1 | 2 |
| 71 | 0x576624 | 0x576628 | 1 | 1 |
| 72 | 0x576608 | 0x576618 | 2 | 2 |
| 73 | 0x57661c | 0x576620 | 1 | 1 |
| 74 | 0x57662c | 0x576644 | 2 | 2 |
| 75 | 0x576648 | 0x57664c | 1 | 2 |
| 76 | 0x57665c | 0x576660 | 3 | 2 |
| 77 | 0x576664 | 0x576664 | 1 | 2 |
| 78 | 0x576668 | 0x576670 | 1 | 2 |
| 79 | 0x576674 | 0x57667c | 1 | 1 |
| 80 | 0x576680 | 0x576690 | 2 | 2 |
| 81 | 0x576694 | 0x57669c | 1 | 1 |
| 82 | 0x5766a0 | 0x5766a8 | 2 | 2 |
| 83 | 0x5766ac | 0x5766ac | 2 | 1 |
| 84 | 0x5766b0 | 0x5766bc | 3 | 1 |
| 85 | 0x5766c0 | 0x5766d4 | 2 | 2 |
| 86 | 0x5766d8 | 0x576704 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x576284\n0x5762af"]
    BB1["Block 1\n0x5762b0\n0x5762b7"]
    BB2["Block 2\n0x5762b8\n0x5762c7"]
    BB3["Block 3\n0x5762c8\n0x5762d3"]
    BB4["Block 4\n0x5762d4\n0x5762e7"]
    BB5["Block 5\n0x5762e8\n0x5762f3"]
    BB6["Block 6\n0x5762f4\n0x5762ff"]
    BB7["Block 7\n0x576300\n0x576313"]
    BB8["Block 8\n0x576314\n0x57632b"]
    BB9["Block 9\n0x57632c\n0x576333"]
    BB10["Block 10\n0x576334\n0x57633b"]
    BB11["Block 11\n0x57633c\n0x576343"]
    BB12["Block 12\n0x576344\n0x576353"]
    BB13["Block 13\n0x576354\n0x576357"]
    BB14["Block 14\n0x576358\n0x57635f"]
    BB15["Block 15\n0x576360\n0x57639b"]
    BB16["Block 16\n0x57639c\n0x5763a3"]
    BB17["Block 17\n0x5763a4\n0x5763b3"]
    BB18["Block 18\n0x5763b4\n0x5763df"]
    BB19["Block 19\n0x5763e0\n0x5763eb"]
    BB20["Block 20\n0x5763ec\n0x57640b"]
    BB21["Block 21\n0x57640c\n0x576413"]
    BB22["Block 22\n0x576414\n0x57643f"]
    BB23["Block 23\n0x576440\n0x576443"]
    BB24["Block 24\n0x576444\n0x57645b"]
    BB25["Block 25\n0x57645c\n0x576463"]
    BB26["Block 26\n0x576464\n0x576467"]
    BB27["Block 27\n0x576468\n0x57646f"]
    BB28["Block 28\n0x576470\n0x57647b"]
    BB29["Block 29\n0x57647c\n0x576483"]
    BB30["Block 30\n0x576484\n0x57648b"]
    BB31["Block 31\n0x57648c\n0x576493"]
    BB32["Block 32\n0x576494\n0x57649b"]
    BB33["Block 33\n0x57649c\n0x5764a3"]
    BB34["Block 34\n0x5764a4\n0x5764ab"]
    BB35["Block 35\n0x5764ac\n0x5764b3"]
    BB36["Block 36\n0x5764b4\n0x5764b7"]
    BB37["Block 37\n0x5764b8\n0x5764cb"]
    BB38["Block 38\n0x5764cc\n0x5764d7"]
    BB39["Block 39\n0x5764d8\n0x5764df"]
    BB40["Block 40\n0x5764e0\n0x5764eb"]
    BB41["Block 41\n0x5764ec\n0x5764ef"]
    BB42["Block 42\n0x5764f0\n0x5764f7"]
    BB43["Block 43\n0x5764f8\n0x5764ff"]
    BB44["Block 44\n0x576500\n0x576507"]
    BB45["Block 45\n0x576508\n0x576513"]
    BB46["Block 46\n0x576514\n0x576533"]
    BB47["Block 47\n0x576534\n0x57653f"]
    BB48["Block 48\n0x576540\n0x57655f"]
    BB49["Block 49\n0x576560\n0x576567"]
    BB50["Block 50\n0x576568\n0x576577"]
    BB51["Block 51\n0x576578\n0x57657b"]
    BB52["Block 52\n0x57657c\n0x5765af"]
    BB53["Block 53\n0x5765b0\n0x5765c3"]
    BB54["Block 54\n0x5765c4\n0x5765eb"]
    BB55["Block 55\n0x5765ec\n0x5765f7"]
    BB56["Block 56\n0x5765f8\n0x576607"]
    BB57["Block 57\n0x576608\n0x57661b"]
    BB58["Block 58\n0x57661c\n0x576623"]
    BB59["Block 59\n0x576624\n0x57662b"]
    BB60["Block 60\n0x57662c\n0x576647"]
    BB61["Block 61\n0x576648\n0x57664f"]
    BB62["Block 62\n0x576650\n0x576653"]
    BB63["Block 63\n0x576654\n0x57665b"]
    BB64["Block 64\n0x57665c\n0x576663"]
    BB65["Block 65\n0x576664\n0x576667"]
    BB66["Block 66\n0x576668\n0x576673"]
    BB67["Block 67\n0x576674\n0x57667f"]
    BB68["Block 68\n0x576680\n0x576693"]
    BB69["Block 69\n0x576694\n0x57669f"]
    BB70["Block 70\n0x5766a0\n0x5766ab"]
    BB71["Block 71\n0x5766ac\n0x5766af"]
    BB72["Block 72\n0x5766b0\n0x5766bf"]
    BB73["Block 73\n0x5766c0\n0x5766d7"]
    BB74["Block 74\n0x5766d8\n0x5766eb"]
    BB75["Block 75\n0x5766ec\n0x576707"]
    BB76["Block 76\n0x576708\n0x57672b"]
    BB77["Block 77\n0x57672c\n0x57673b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB75
    BB2 -->|"CONDITIONAL JUMP"| BB75
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB75
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB19
    BB13 -->|"COMPUTED JUMP"| BB21
    BB13 -->|"COMPUTED JUMP"| BB45
    BB13 -->|"COMPUTED JUMP"| BB47
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB52
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB50
    BB19 -->|"CONDITIONAL JUMP"| BB75
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB49
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"COMPUTED JUMP"| BB37
    BB26 -->|"COMPUTED JUMP"| BB27
    BB26 -->|"COMPUTED JUMP"| BB29
    BB26 -->|"COMPUTED JUMP"| BB30
    BB26 -->|"COMPUTED JUMP"| BB31
    BB26 -->|"COMPUTED JUMP"| BB32
    BB26 -->|"COMPUTED JUMP"| BB33
    BB26 -->|"COMPUTED JUMP"| BB34
    BB26 -->|"COMPUTED JUMP"| BB35
    BB26 -->|"COMPUTED JUMP"| BB36
    BB27 -->|"UNCONDITIONAL JUMP"| BB37
    BB28 -->|"UNCONDITIONAL JUMP"| BB37
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"UNCONDITIONAL JUMP"| BB37
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB76
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB76
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"COMPUTED JUMP"| BB24
    BB41 -->|"COMPUTED JUMP"| BB23
    BB41 -->|"COMPUTED JUMP"| BB42
    BB41 -->|"COMPUTED JUMP"| BB44
    BB41 -->|"COMPUTED JUMP"| BB43
    BB42 -->|"UNCONDITIONAL JUMP"| BB24
    BB43 -->|"UNCONDITIONAL JUMP"| BB24
    BB44 -->|"UNCONDITIONAL JUMP"| BB24
    BB45 -->|"CONDITIONAL JUMP"| BB75
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"CONDITIONAL JUMP"| BB75
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB75
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB63
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB55
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB54
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB68
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"CONDITIONAL JUMP"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x576284 | 0x5762af | 11 |
| 1 | 0x5762b0 | 0x5762b7 | 2 |
| 2 | 0x5762b8 | 0x5762c7 | 4 |
| 3 | 0x5762c8 | 0x5762d3 | 3 |
| 4 | 0x5762d4 | 0x5762e7 | 5 |
| 5 | 0x5762e8 | 0x5762f3 | 3 |
| 6 | 0x5762f4 | 0x5762ff | 3 |
| 7 | 0x576300 | 0x576313 | 5 |
| 8 | 0x576314 | 0x57632b | 6 |
| 9 | 0x57632c | 0x576333 | 2 |
| 10 | 0x576334 | 0x57633b | 2 |
| 11 | 0x57633c | 0x576343 | 2 |
| 12 | 0x576344 | 0x576353 | 4 |
| 13 | 0x576354 | 0x576357 | 1 |
| 14 | 0x576358 | 0x57635f | 2 |
| 15 | 0x576360 | 0x57639b | 15 |
| 16 | 0x57639c | 0x5763a3 | 2 |
| 17 | 0x5763a4 | 0x5763b3 | 4 |
| 18 | 0x5763b4 | 0x5763df | 11 |
| 19 | 0x5763e0 | 0x5763eb | 3 |
| 20 | 0x5763ec | 0x57640b | 8 |
| 21 | 0x57640c | 0x576413 | 2 |
| 22 | 0x576414 | 0x57643f | 11 |
| 23 | 0x576440 | 0x576443 | 1 |
| 24 | 0x576444 | 0x57645b | 6 |
| 25 | 0x57645c | 0x576463 | 2 |
| 26 | 0x576464 | 0x576467 | 1 |
| 27 | 0x576468 | 0x57646f | 2 |
| 28 | 0x576470 | 0x57647b | 3 |
| 29 | 0x57647c | 0x576483 | 2 |
| 30 | 0x576484 | 0x57648b | 2 |
| 31 | 0x57648c | 0x576493 | 2 |
| 32 | 0x576494 | 0x57649b | 2 |
| 33 | 0x57649c | 0x5764a3 | 2 |
| 34 | 0x5764a4 | 0x5764ab | 2 |
| 35 | 0x5764ac | 0x5764b3 | 2 |
| 36 | 0x5764b4 | 0x5764b7 | 1 |
| 37 | 0x5764b8 | 0x5764cb | 5 |
| 38 | 0x5764cc | 0x5764d7 | 3 |
| 39 | 0x5764d8 | 0x5764df | 2 |
| 40 | 0x5764e0 | 0x5764eb | 3 |
| 41 | 0x5764ec | 0x5764ef | 1 |
| 42 | 0x5764f0 | 0x5764f7 | 2 |
| 43 | 0x5764f8 | 0x5764ff | 2 |
| 44 | 0x576500 | 0x576507 | 2 |
| 45 | 0x576508 | 0x576513 | 3 |
| 46 | 0x576514 | 0x576533 | 8 |
| 47 | 0x576534 | 0x57653f | 3 |
| 48 | 0x576540 | 0x57655f | 8 |
| 49 | 0x576560 | 0x576567 | 2 |
| 50 | 0x576568 | 0x576577 | 4 |
| 51 | 0x576578 | 0x57657b | 1 |
| 52 | 0x57657c | 0x5765af | 13 |
| 53 | 0x5765b0 | 0x5765c3 | 5 |
| 54 | 0x5765c4 | 0x5765eb | 10 |
| 55 | 0x5765ec | 0x5765f7 | 3 |
| 56 | 0x5765f8 | 0x576607 | 4 |
| 57 | 0x576608 | 0x57661b | 5 |
| 58 | 0x57661c | 0x576623 | 2 |
| 59 | 0x576624 | 0x57662b | 2 |
| 60 | 0x57662c | 0x576647 | 7 |
| 61 | 0x576648 | 0x57664f | 2 |
| 62 | 0x576650 | 0x576653 | 1 |
| 63 | 0x576654 | 0x57665b | 2 |
| 64 | 0x57665c | 0x576663 | 2 |
| 65 | 0x576664 | 0x576667 | 1 |
| 66 | 0x576668 | 0x576673 | 3 |
| 67 | 0x576674 | 0x57667f | 3 |
| 68 | 0x576680 | 0x576693 | 5 |
| 69 | 0x576694 | 0x57669f | 3 |
| 70 | 0x5766a0 | 0x5766ab | 3 |
| 71 | 0x5766ac | 0x5766af | 1 |
| 72 | 0x5766b0 | 0x5766bf | 4 |
| 73 | 0x5766c0 | 0x5766d7 | 6 |
| 74 | 0x5766d8 | 0x5766eb | 5 |
| 75 | 0x5766ec | 0x576707 | 7 |
| 76 | 0x576708 | 0x57672b | 9 |
| 77 | 0x57672c | 0x57673b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 11 | 17 |
| 17 | 19 |
| 19 | 21 |
| 17 | 22 |
| 22 | 24 |
| 17 | 25 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 28 | 32 |
| 28 | 33 |
| 28 | 34 |
| 28 | 35 |
| 28 | 36 |
| 28 | 37 |
| 28 | 38 |
| 28 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 43 |
| 40 | 44 |
| 44 | 45 |
| 44 | 46 |
| 44 | 47 |
| 44 | 48 |
| 17 | 49 |
| 49 | 51 |
| 17 | 52 |
| 11 | 53 |
| 2 | 54 |
| 11 | 55 |
| 17 | 56 |
| 56 | 58 |
| 0 | 59 |
| 58 | 60 |
| 11 | 61 |
| 63 | 64 |
| 63 | 65 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 69 | 74 |
| 74 | 75 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 78 | 83 |
| 76 | 84 |
| 84 | 85 |
| 85 | 86 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 6 | 0..5 | 56, 49, 25, 22, 19, 59 | out_edges=6 |
| cfg_multiway | 28 | — | 11 | 0..10 | 39, 38, 37, 36, 35, 34, 33, 32, 31, 30, 29 | out_edges=11 |
| cfg_multiway | 44 | — | 5 | 0..4 | 28, 48, 47, 46, 45 | out_edges=5 |
| jump_table_candidate | 1 | 0x576354 | None | unknown |  | LOAD |
| indirect_branch | 1 | 0x576464 | None | unknown |  | branchind_only |
| jump_table_candidate | 1 | 0x5764ec | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | pSpecificSpeechContext | Int16 * |
| parameter | GlobalSpeechContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5780d4, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    GetSoundAndBankIDs["GetSoundAndBankIDs"]
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> GetSoundAndBankIDs
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> GetSoundAndBankIDs
    GetCurrentCJMood_callee["GetCurrentCJMood"]
    GetSoundAndBankIDs -->|"call"| GetCurrentCJMood_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    GetSoundAndBankIDs -->|"call"| GetRandomNumberInRange_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    GetSoundAndBankIDs -->|"call"| GetRandomNumberInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `AddSayEvent` | `CAEPedlessSpeechAudioEntity` | `0x5790c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentCJMood` | `CAEPedSpeechAudioEntity` | `0x5780d4` | `0x576414` | No | No |  |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57644c` | No | Yes | GetRandomNumberInRange |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x57658c` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767b0` | — | — | INDIRECTION | No | Yes |
| `0x8c7bb8` | — | — | DATA | No | Yes |
| `0x575bc0` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x579284` | CAEPedlessSpeechAudioEntity::AddSayEvent | CAEPedlessSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
