# Function: `GetVoiceAndTypeFromModel`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578774` |
| **Signature** | `Bool8 GetVoiceAndTypeFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x578774` .. `0x57886b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1809
DWARF DIE: 8c56e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 GetVoiceAndTypeFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578774
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 GetVoiceAndTypeFromModel(CAEPedSpeechAudioEntity * this, Int32 iModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: IncrementVoice @ 0x32b470 | CPedModelInfo
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPedModelInfo * | CPedModelInfo
 * TYPE: char[20] * | char[20
 */

/* AEPedSpeechAudioEntity.cpp:1809
   DWARF DIE: 8c56e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 GetVoiceAndTypeFromModel(CAEPedSpeechAudioEntity * this, Int32
   iModel) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel(CAEPedSpeechAudioEntity *this,Int32 iModel)

{
  bool bVar1;
  long lVar2;
  uint32 uVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  Int16 IVar7;
  uint32 uVar8;
  CPedModelInfo *this_00;
  long lVar9;
  char (*pString) [20];
  
                    /* Unresolved local var: CPedModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_00 = (CPedModelInfo *)CModelInfo::ms_modelInfoPtrs[iModel];
  uVar4 = this_00->m_AudioPedType;
  this->m_PedType = uVar4;
  if (uVar4 < 6) {
    if (uVar4 == 5) {
                    /* Begin: inline uint32 GetHashKey(CBaseModelInfo * this) */
      uVar3 = (this_00->super_CClumpModelInfo).super_CBaseModelInfo.m_hashKey;
      pString = gSpecialPedVoiceNameLookup;
      lVar9 = 0;
      do {
                    /* Begin: inline Bool8 GetVoiceAndTypeForSpecialPed(CAEPedSpeechAudioEntity *
                       this, uint32 HashKey)
                       Unresolved local var: Int16 i@[???] */
        uVar8 = CKeyGen::GetUppercaseKey(*pString);
        if (uVar8 == uVar3) goto LAB_0057880c;
        lVar2 = lVar9 + 1;
        pString = pString + 1;
        bVar1 = lVar9 < 0x2c;
        lVar9 = lVar2;
      } while (bVar1);
      if (((uint)lVar2 & 0xffff) != 0x2d) {
LAB_0057880c:
        sVar6 = (short)lVar9;
        if (gSpecialPedVoiceLookup[sVar6][0] == -1) {
          return '\0';
        }
        sVar5 = gSpecialPedVoiceLookup[sVar6][1];
        if (sVar5 != -1) {
          IVar7 = gSpecialPedVoiceLookup[sVar6][2];
          this->m_VoiceID = gSpecialPedVoiceLookup[sVar6][0];
          this->m_PedType = sVar5;
          this->m_bFemale = (ushort)(byte)IVar7;
          return '\x01';
        }
        return '\0';
      }
    }
    else {
      sVar6 = this_00->m_NextVoice;
      this->m_VoiceID = sVar6;
      if (-1 < sVar6) {
        CPedModelInfo::IncrementVoice(this_00);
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
| 0 | `0x578790` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x578790` | **LOAD** | `(unique, 0x1000014e, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x578790` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x578790` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x578790` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 5 | `0x578794` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x578794` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x578798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 8 | `0x57879c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 9 | `0x57879c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5787a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a500, 2), (const, 0x6, 2)` | Unsigned integer less-than (<) |
| 11 | `0x5787a0` | **CBRANCH** | `` | `(ram, 0x5787ac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5787ac` | **CBRANCH** | `` | `(ram, 0x5787f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5787b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5787b4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5787b4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5787b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5787b8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0x9807f6, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5787bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x5787bc` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 20 | `0x5787c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x5787c0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000013e, 8), (unique, 0x10000146, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5787c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10000156, 8)` | Direct function call |
| 23 | `0x5787c4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x5787c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 25 | `0x5787cc` | **CBRANCH** | `` | `(ram, 0x578808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5787d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x5787d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5787e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Signed integer less-than (<) |
| 29 | `0x5787e0` | **CBRANCH** | `` | `(ram, 0x5787c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5787e0` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x5787e4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x5787e4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x5787e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2d, 4)` | Integer inequality comparison (!=) |
| 34 | `0x5787ec` | **CBRANCH** | `` | `(ram, 0x57880c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5787f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x5787f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x72, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5787f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2)` | Store value to memory address |
| 38 | `0x5787f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5787fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 40 | `0x5787fc` | **CBRANCH** | `` | `(ram, 0x5787a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x578800` | **CALL** | `` | `(ram, 0x32b470, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x57880c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000146, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x578814` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x578814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x578814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x578814` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x578820` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x578820` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x578824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 50 | `0x578824` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57882c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 52 | `0x578830` | **CBRANCH** | `` | `(ram, 0x57885c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x578834` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x578834` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x578834` | **PTRADD** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x578834` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x578834` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x578838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 59 | `0x57883c` | **CBRANCH** | `` | `(ram, 0x57885c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x578848` | **LOAD** | `(unique, 0x10000134, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x578848` | **INT_ZEXT** | `(register, 0x4040, 2)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x578848` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x980b7a, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x578848` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x578848` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x578848` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x578848` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000134, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x57884c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 68 | `0x57884c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x578850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 70 | `0x578850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xba, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x578854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2)` | Store value to memory address |
| 72 | `0x578854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xbe, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x578868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x578868` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x578868` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x578868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x578868` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x578868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x578868` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x578868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 81 | `0x578868` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x578868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 554 | 564 | 10 |
| iModel | (register, 0x4008, 4) | ? | — | 29 | 29 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 124 | 125 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 102 | 596 | 494 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 81 | 93 | 12 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 35 | 51 | 16 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 170 | 195 | 25 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 202 | 209 | 7 |
| sVar6 | (unique, 0x7c400, 2) | ? | — | 314 | 592 | 278 |
| IVar7 | (unique, 0x10000134, 2) | ? | — | 188 | 593 | 405 |
| uVar8 | (register, 0x4000, 4) | ? | — | 88 | 93 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 213 | 597 | 384 |
| lVar9 | (unique, 0x1000013e, 8) | ? | — | 472 | 595 | 123 |
| lVar9 | (unique, 0x10000146, 8) | ? | — | 416 | 596 | 180 |
| lVar9 | (register, 0x4040, 8) | ? | — | 314 | 416 | 102 |
| lVar9 | (register, 0x40b0, 8) | ? | — | 102 | 472 | 370 |
| pString | (unique, 0x23700, 8) | ? | — | 461 | 573 | 112 |
| pString | (register, 0x40a0, 8) | ? | — | 461 | 598 | 137 |
| pString | (register, 0x40a0, 8) | ? | — | 84 | 461 | 377 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| iModel | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4040, 8) | 0x57880c | SUBPIECE@0x578814 |
| lVar9 | (register, 0x40b0, 8) | 0x5787c0 | INT_ADD@0x5787d0, INT_SLESS@0x5787e0, MULTIEQUAL@0x57880c |
| pString | (register, 0x40a0, 8) | 0x5787c0 | PTRSUB@0x5787c4, PTRADD@0x5787d8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578774 | — |
| block_1 | BlockNode | B1 | 0x5787ac | — |
| block_2 | BlockNode | B2 | 0x5787f4 | — |
| block_3 | BlockNode | B3 | 0x578800 | — |
| block_4 | BlockNode | B4 | 0x5787b0 | — |
| block_5 | BlockNode | B5 | 0x5787c0 | — |
| block_6 | BlockNode | B6 | 0x5787d0 | — |
| block_7 | BlockNode | B7 | 0x5787e4 | — |
| block_8 | BlockNode | B8 | 0x57880c | — |
| block_9 | BlockNode | B9 | 0x57885c | — |
| block_10 | BlockNode | B10 | 0x578834 | — |
| block_11 | BlockNode | B11 | 0x57885c | — |
| block_12 | BlockNode | B12 | 0x578840 | — |
| block_13 | BlockNode | B13 | 0x5787a4 | — |
| stmt_0 | StmtNode | assignment | 0x578790 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x578790 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014e, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x578790 | 2 |
| expr_5 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x578790 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x578790 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_10 | StmtNode | load | 0x578794 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x578794 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x578798 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5, 2) | — | — |
| stmt_16 | StmtNode | store | 0x57879c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x57879c | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5787a0 | 10 |
| expr_21 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a500, 2), (const, 0x6, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5787a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x5787ac, 1), (unique, 0x2000, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5787ac | 12 |
| expr_25 | ExprNode | None (ram, 0x5787f4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5787b4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5787b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5787b4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5787b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5787b8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0x9807f6, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5787bc | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5787bc | 19 |
| expr_39 | ExprNode | (unique, 0x1000013e, 8) (register, 0x40b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5787c0 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5787c0 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000013e, 8), (unique, 0x10000146, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5787c4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (unique, 0x10000156, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5787c4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000156, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5787c8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5787cc | 25 |
| expr_51 | ExprNode | None (ram, 0x578808, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5787d0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5787d8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5787e0 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5787e0 | 29 |
| expr_59 | ExprNode | None (ram, 0x5787c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5787e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5787e4 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5787e4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5787e8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2d, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5787ec | 34 |
| expr_69 | ExprNode | None (ram, 0x57880c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x5787f4 | 35 |
| expr_71 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5787f4 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x72, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5787f8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x5787f8 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5787fc | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x5787fc | 40 |
| expr_81 | ExprNode | None (ram, 0x5787a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | call | 0x578800 | 41 |
| expr_83 | ExprNode | None (ram, 0x32b470, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x57880c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x10000146, 8), (register, 0x40b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x578814 | 43 |
| expr_87 | ExprNode | (unique, 0x7c400, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x578814 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x578814 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x578814 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x578820 | 47 |
| expr_95 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x578820 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (unique, 0x10000033, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_98 | StmtNode | load | 0x578824 | 49 |
| expr_99 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x578824 | 50 |
| expr_101 | ExprNode | (unique, 0x10000113, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57882c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_104 | StmtNode | branch | 0x578830 | 52 |
| expr_105 | ExprNode | None (ram, 0x57885c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x578834 | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x578834 | 54 |
| expr_109 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x578834 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000003b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x578834 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x578834 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x578838 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x57883c | 59 |
| expr_119 | ExprNode | None (ram, 0x57885c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x578848 | 60 |
| expr_121 | ExprNode | (unique, 0x10000134, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x578848 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 2) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x578848 | 62 |
| expr_125 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x980b7a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x578848 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x1000004b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_128 | StmtNode | assignment | 0x578848 | 64 |
| expr_129 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x578848 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x578848 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000134, 2), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | store | 0x57884c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x57884c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x578850 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x578850 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xba, 8) | — | — |
| stmt_142 | StmtNode | store | 0x578854 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x578854 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xbe, 8) | — | — |
| stmt_146 | StmtNode | return | 0x578868 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x578868 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x578868 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | return | 0x578868 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x578868 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | return | 0x578868 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x578868 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | return | 0x578868 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x578868 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | return | 0x578868 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578790 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x578790 | (unique, 0x1000014e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014e, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x578790 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x578790 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x578790 | (register, 0x4000, 8) = cast((unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (unique, 0x1000014e, 8) | inferred |
| 5 | 0x578794 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x578794 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 7 | 0x578798 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x5, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5, 2) | inferred |
| 8 | 0x57879c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 9 | 0x57879c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 10 | 0x5787a0 | (unique, 0x2000, 1) = int_less((unique, 0x4a500, 2), (const, 0x6, 2)) | (unique, 0x2000, 1) | (unique, 0x4a500, 2), (const, 0x6, 2) | inferred |
| 11 | 0x5787a0 | if ((unique, 0x2000, 1)) goto (ram, 0x5787ac, 1) |  | (ram, 0x5787ac, 1), (unique, 0x2000, 1) | inferred |
| 12 | 0x5787ac | if ((register, 0x108, 1)) goto (ram, 0x5787f4, 1) |  | (ram, 0x5787f4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5787b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5787b4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5787b4 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5787b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5787b8 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9807f6, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0x9807f6, 8) | inferred |
| 18 | 0x5787bc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x5787bc | (unique, 0x1000013e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000013e, 8) | (register, 0x40b0, 8) | inferred |
| 20 | 0x5787c0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x5787c0 | (register, 0x40b0, 8) = phi((unique, 0x1000013e, 8), (unique, 0x10000146, 8)) | (register, 0x40b0, 8) | (unique, 0x1000013e, 8), (unique, 0x10000146, 8) | inferred |
| 22 | 0x5787c4 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((unique, 0x10000156, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (unique, 0x10000156, 8) | inferred |
| 23 | 0x5787c4 | (unique, 0x10000156, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000156, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 24 | 0x5787c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x5787cc | if ((register, 0x108, 1)) goto (ram, 0x578808, 1) |  | (ram, 0x578808, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5787d0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 27 | 0x5787d8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 28 | 0x5787e0 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x2c, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x2c, 8) | inferred |
| 29 | 0x5787e0 | if ((unique, 0x2400, 1)) goto (ram, 0x5787c0, 1) |  | (ram, 0x5787c0, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x5787e0 | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x5787e4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x5787e4 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 33 | 0x5787e8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2d, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2d, 4) | inferred |
| 34 | 0x5787ec | if ((register, 0x108, 1)) goto (ram, 0x57880c, 1) |  | (ram, 0x57880c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5787f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x5787f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x72, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x72, 8) | inferred |
| 37 | 0x5787f8 | *((unique, 0xbe00, 8)) = (unique, 0x4bb00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2) | exact |
| 38 | 0x5787f8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 39 | 0x5787fc | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 40 | 0x5787fc | if ((unique, 0x30c00, 1)) goto (ram, 0x5787a4, 1) |  | (ram, 0x5787a4, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x578800 | (ram, 0x32b470, 8)((register, 0x4000, 8)) |  | (ram, 0x32b470, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x57880c | (register, 0x4040, 8) = phi((unique, 0x10000146, 8), (register, 0x40b0, 8)) | (register, 0x4040, 8) | (unique, 0x10000146, 8), (register, 0x40b0, 8) | inferred |
| 43 | 0x578814 | (unique, 0x7c400, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 44 | 0x578814 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 45 | 0x578814 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 46 | 0x578814 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 47 | 0x578820 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 48 | 0x578820 | (register, 0x4058, 8) = ptradd((unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (register, 0x4058, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 49 | 0x578824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 50 | 0x578824 | (unique, 0x10000113, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 51 | 0x57882c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 52 | 0x578830 | if ((register, 0x108, 1)) goto (ram, 0x57885c, 1) |  | (ram, 0x57885c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x578834 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x578834 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 55 | 0x578834 | (unique, 0x100000cb, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000003b, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 56 | 0x578834 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 57 | 0x578834 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d3, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 58 | 0x578838 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 59 | 0x57883c | if ((register, 0x108, 1)) goto (ram, 0x57885c, 1) |  | (ram, 0x57885c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x578848 | (unique, 0x10000134, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000134, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x578848 | (register, 0x4040, 2) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 2) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x578848 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x980b7a, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x980b7a, 8) | inferred |
| 63 | 0x578848 | (unique, 0x100000e3, 8) = ptradd((unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0x100000e3, 8) | (unique, 0x1000004b, 8), (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 64 | 0x578848 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 65 | 0x578848 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000eb, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 66 | 0x578848 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000134, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000134, 2), (const, 0x0, 4) | inferred |
| 67 | 0x57884c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 68 | 0x57884c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbc, 8) | inferred |
| 69 | 0x578850 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 70 | 0x578850 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xba, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xba, 8) | inferred |
| 71 | 0x578854 | *((unique, 0xbe00, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4040, 2) | exact |
| 72 | 0x578854 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xbe, 8) | inferred |
| 73 | 0x578868 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x578868 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x578868 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x578868 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x578868 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x578868 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x578868 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x578868 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 81 | 0x578868 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x578868 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x578774\n0x5787a0"]
    BB1["Block 1\n0x5787ac\n0x5787ac"]
    BB2["Block 2\n0x5787f4\n0x5787fc"]
    BB3["Block 3\n0x578800\n0x578868"]
    BB4["Block 4\n0x5787b0\n0x5787bc"]
    BB5["Block 5\n0x5787c0\n0x5787cc"]
    BB6["Block 6\n0x5787d0\n0x5787e0"]
    BB7["Block 7\n0x5787e4\n0x5787ec"]
    BB8["Block 8\n0x57880c\n0x578830"]
    BB9["Block 9\n0x57885c\n0x578868"]
    BB10["Block 10\n0x578834\n0x57883c"]
    BB11["Block 11\n0x57885c\n0x578868"]
    BB12["Block 12\n0x578840\n0x578868"]
    BB13["Block 13\n0x5787a4\n0x578868"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578774 | 0x5787a0 | 0 | 2 |
| 1 | 0x5787ac | 0x5787ac | 1 | 2 |
| 2 | 0x5787f4 | 0x5787fc | 1 | 2 |
| 3 | 0x578800 | 0x578868 | 1 | 0 |
| 4 | 0x5787b0 | 0x5787bc | 1 | 1 |
| 5 | 0x5787c0 | 0x5787cc | 2 | 2 |
| 6 | 0x5787d0 | 0x5787e0 | 1 | 2 |
| 7 | 0x5787e4 | 0x5787ec | 1 | 2 |
| 8 | 0x57880c | 0x578830 | 2 | 2 |
| 9 | 0x57885c | 0x578868 | 1 | 0 |
| 10 | 0x578834 | 0x57883c | 1 | 2 |
| 11 | 0x57885c | 0x578868 | 1 | 0 |
| 12 | 0x578840 | 0x578868 | 1 | 0 |
| 13 | 0x5787a4 | 0x578868 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x578774\n0x5787a3"]
    BB1["Block 1\n0x5787a4\n0x5787ab"]
    BB2["Block 2\n0x5787ac\n0x5787af"]
    BB3["Block 3\n0x5787b0\n0x5787bf"]
    BB4["Block 4\n0x5787c0\n0x5787cf"]
    BB5["Block 5\n0x5787d0\n0x5787e3"]
    BB6["Block 6\n0x5787e4\n0x5787ef"]
    BB7["Block 7\n0x5787f0\n0x5787f3"]
    BB8["Block 8\n0x5787f4\n0x5787ff"]
    BB9["Block 9\n0x578800\n0x578807"]
    BB10["Block 10\n0x578808\n0x57880b"]
    BB11["Block 11\n0x57880c\n0x578833"]
    BB12["Block 12\n0x578834\n0x57883f"]
    BB13["Block 13\n0x578840\n0x578857"]
    BB14["Block 14\n0x578858\n0x57885b"]
    BB15["Block 15\n0x57885c\n0x57886b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB15
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB1
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578774 | 0x5787a3 | 12 |
| 1 | 0x5787a4 | 0x5787ab | 2 |
| 2 | 0x5787ac | 0x5787af | 1 |
| 3 | 0x5787b0 | 0x5787bf | 4 |
| 4 | 0x5787c0 | 0x5787cf | 4 |
| 5 | 0x5787d0 | 0x5787e3 | 5 |
| 6 | 0x5787e4 | 0x5787ef | 3 |
| 7 | 0x5787f0 | 0x5787f3 | 1 |
| 8 | 0x5787f4 | 0x5787ff | 3 |
| 9 | 0x578800 | 0x578807 | 2 |
| 10 | 0x578808 | 0x57880b | 1 |
| 11 | 0x57880c | 0x578833 | 10 |
| 12 | 0x578834 | 0x57883f | 3 |
| 13 | 0x578840 | 0x578857 | 6 |
| 14 | 0x578858 | 0x57885b | 1 |
| 15 | 0x57885c | 0x57886b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 10 |
| 8 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | iModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b470, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetVoiceAndTypeFromModel["GetVoiceAndTypeFromModel"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetVoiceAndTypeFromModel -->|"call"| GetUppercaseKey_callee
    IncrementVoice_callee["IncrementVoice"]
    GetVoiceAndTypeFromModel -->|"call"| IncrementVoice_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x5787c4` | No | Yes | GetUppercaseKey |
| `IncrementVoice` | `CPedModelInfo` | `0x32b470` | `0x578800` | No | Yes | IncrementVoice |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876880` | — | — | INDIRECTION | No | Yes |
| `0x8c7f10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::GetVoiceAndTypeFromModel | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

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
