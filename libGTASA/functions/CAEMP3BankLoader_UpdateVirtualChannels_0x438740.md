# Function: `UpdateVirtualChannels`

> **Qualified Name:** `CAEMP3BankLoader::UpdateVirtualChannels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438740` |
| **Signature** | `void UpdateVirtualChannels(CAEMP3BankLoader * this, tVirtualChannelSettings * pSettings, Int16 * pSoundLengths, Int16 * pLoopTimes)` |
| **Return Type** | `void` |
| **Namespace** | `CAEMP3BankLoader` |
| **Class** | `CAEMP3BankLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x438740` .. `0x438877` |

## Function Metadata

**Comment:**

AEMP3BankLoader.cpp:596
DWARF DIE: 25b6b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateVirtualChannels(CAEMP3BankLoader * this, tVirtualChannelSettings * pSettings, Int16 * pSoundLengths, Int16 * pLoopTimes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x438740
 * Qualified namespace: CAEMP3BankLoader
 * Class / struct (namespace): CAEMP3BankLoader
 * Signature: void UpdateVirtualChannels(CAEMP3BankLoader * this, tVirtualChannelSettings * pSettings, Int16 * pSoundLengths, Int16 * pLoopTimes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromBytesToMS @ 0x3310c0 | CAEAudioUtility
 * TYPE: CAEMP3BankLoader * | CAEMP3BankLoader
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: short * | short
 * TYPE: ulong | ulong
 * TYPE: SoundData * | SoundData
 * TYPE: long | long
 * TYPE: LoadedBankData * | LoadedBankData
 * TYPE: tVirtualChannelSettings * | tVirtualChannelSettings
 * TYPE: Int16 * | Int16
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* AEMP3BankLoader.cpp:596
   DWARF DIE: 25b6b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateVirtualChannels(CAEMP3BankLoader * this,
   tVirtualChannelSettings * pSettings, Int16 * pSoundLengths, Int16 * pLoopTimes) */

void __thiscall
CAEMP3BankLoader::UpdateVirtualChannels
          (CAEMP3BankLoader *this,tVirtualChannelSettings *pSettings,Int16 *pSoundLengths,
          Int16 *pLoopTimes)

{
  short *psVar1;
  ulong uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  UInt32 NumBytes;
  Int32 IVar6;
  uint uVar7;
  long lVar8;
  LoadedBankData *pLVar9;
  SoundData *pSVar10;
  ulong uVar11;
  SoundData *pSVar12;
  long lVar13;
  
                    /* Unresolved local var: int VirtualChannel@[???]
                       Unresolved local var: int SoundLength@[???]
                       Unresolved local var: int LoopStartTime@[???]
                       Unresolved local var: int SoundBytes@[???]
                       Unresolved local var: int LoopStartOffsetBytes@[???] */
  lVar13 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: short curBankSlot@[???]
                       Unresolved local var: short curSound@[???]
                       Unresolved local var: LoadedBankData * loaded@[???]
                       Unresolved local var: SoundData * data@[???] */
    psVar1 = (short *)((long)pSettings->BankSlotIDs + lVar13);
    uVar11 = (ulong)*psVar1;
    uVar4 = psVar1[300];
    lVar8 = (long)(short)uVar4;
    *(undefined2 *)((long)pSoundLengths + lVar13) = 0xffff;
    *(undefined2 *)((long)pLoopTimes + lVar13) = 0xffff;
    if ((-1 < (long)uVar11) && (-1 < (short)uVar4)) {
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
      pLVar9 = (this->bankSlots).dataPtr;
      uVar11 = uVar11 & 0xffffffff;
      if (pLVar9[uVar11].Bank != 0xffff) {
        uVar3 = pLVar9[uVar11].singleSound;
                    /* Begin: inline uint n(OSArray<SoundData> * this) */
        if (((uVar3 == 0xffff) || ((uint)uVar3 == (int)(short)uVar4)) &&
           ((uVar3 != 0xffff || ((uint)(int)(short)uVar4 < pLVar9[uVar11].sounds.numEntries)))) {
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
          pSVar10 = pLVar9[uVar11].sounds.dataPtr;
          if (uVar3 != 0xffff) {
            lVar8 = 0;
          }
          *(short *)((long)pSoundLengths + lVar13) = (short)pSVar10[lVar8].length;
          if (pSVar10[lVar8].info.LoopStartOffset != -1) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int offset@[???]
                       Begin: inline int GetLoopOffset(CAEMP3BankLoader * this, UInt16 SoundID,
                       Int16 BankSlotID) */
            if ((this->super_CAEBankLoader).m_bInitialised == '\0') {
              NumBytes = 0xffffffff;
            }
            else {
                    /* Begin: inline LoadedBankData *
                       operator[](OSArray<CAEMP3BankLoader::LoadedBankData> * this, uint index) */
              pLVar9 = (this->bankSlots).dataPtr;
                    /* Begin: inline SoundData * operator[](OSArray<SoundData> * this, uint index)
                        */
              pSVar12 = pLVar9[uVar11].sounds.dataPtr;
              uVar2 = 0;
              if ((uint)pLVar9[uVar11].singleSound != (uint)uVar4) {
                uVar2 = (ulong)(uint)uVar4;
              }
              NumBytes = pSVar12[uVar2].info.LoopStartOffset;
              if (0 < (int)NumBytes) {
                uVar5 = pSVar12[uVar2].frequency * NumBytes;
                NumBytes = 0;
                uVar7 = (uint)pSVar12[uVar2].info.Frequency;
                if (uVar7 != 0) {
                  NumBytes = uVar5 / uVar7;
                }
              }
            }
            IVar6 = CAEAudioUtility::ConvertFromBytesToMS(NumBytes,pSVar10[lVar8].frequency,1);
            *(short *)((long)pLoopTimes + lVar13) = (short)IVar6;
          }
        }
      }
    }
    lVar13 = lVar13 + 2;
  } while (lVar13 != 600);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x438764` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x43876c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x43876c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x43876c` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (register, 0x40b8, 8)` | Integer addition |
| 4 | `0x43876c` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 5 | `0x43876c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 6 | `0x438770` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x438770` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x438774` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 9 | `0x438774` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000273, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x438774` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x438774` | **CAST** | `(unique, 0x10000273, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 12 | `0x438778` | **INT_ADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (register, 0x40b8, 8)` | Integer addition |
| 13 | `0x438778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x438778` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 15 | `0x438778` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 16 | `0x43877c` | **INT_ADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (register, 0x40b8, 8)` | Integer addition |
| 17 | `0x43877c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 18 | `0x43877c` | **CAST** | `(unique, 0x10000285, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 19 | `0x43877c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 20 | `0x438780` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x10000295, 8)` | Signed integer less-than (<) |
| 21 | `0x438780` | **CBRANCH** | `` | `(ram, 0x438858, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x438780` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 23 | `0x438784` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 24 | `0x438784` | **CBRANCH** | `` | `(ram, 0x438858, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x438784` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000029d, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x438784` | **CAST** | `(unique, 0x1000029d, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 27 | `0x438788` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x438788` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x438788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x43878c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 31 | `0x438794` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 32 | `0x438794` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x438794` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x438798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 35 | `0x43879c` | **CBRANCH** | `` | `(ram, 0x438858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4387a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x4387a4` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4387a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000083, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4387a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 40 | `0x4387a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4387ac` | **CBRANCH** | `` | `(ram, 0x4387b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4387b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 43 | `0x4387b4` | **CBRANCH** | `` | `(ram, 0x438858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4387b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 45 | `0x4387bc` | **CBRANCH** | `` | `(ram, 0x4387d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4387bc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000029f, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4387bc` | **CAST** | `(unique, 0x1000029f, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 48 | `0x4387c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x4387c4` | **PTRADD** | `(unique, 0x1000009b, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4387c4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4387c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4387cc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100002a1, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x4387cc` | **CBRANCH** | `` | `(ram, 0x438858, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4387cc` | **CAST** | `(unique, 0x100002a1, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 55 | `0x4387d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4387d4` | **PTRADD** | `(unique, 0x100000bb, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4387d4` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4387d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4387d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 60 | `0x4387dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4387dc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x4387dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4387e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x4387e4` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4387e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4387e8` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (register, 0x40b8, 8)` | Integer addition |
| 67 | `0x4387e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 68 | `0x4387e8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x4387e8` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 70 | `0x4387e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 71 | `0x4387ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4387ec` | **PTRADD** | `(unique, 0x10000103, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4387ec` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4387ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4387f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 76 | `0x4387f4` | **CBRANCH** | `` | `(ram, 0x438858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4387f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x4387f8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4387f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4387fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x4387fc` | **CBRANCH** | `` | `(ram, 0x438840, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x438800` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x438800` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x438800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x438804` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x4bb00, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x438804` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x43880c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 88 | `0x43880c` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x43880c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000015b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x438810` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x438810` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x438810` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x438810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x438814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 95 | `0x438814` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x438818` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x438818` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x438818` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000253, 8), (unique, 0x1000025b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x438818` | **COPY** | `(unique, 0x10000253, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 100 | `0x438818` | **COPY** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 101 | `0x438820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x438820` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x438820` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x438820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x438828` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100002b5, 4)` | Signed integer less-than (<) |
| 106 | `0x438828` | **CBRANCH** | `` | `(ram, 0x438844, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x438828` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 108 | `0x43882c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x43882c` | **PTRADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x43882c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x438830` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x438830` | **PTRADD** | `(unique, 0x100001db, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x438830` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x438830` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x438834` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 116 | `0x438838` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x438838` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x438838` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x438838` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x55e00, 4), (register, 0x4040, 4)` | Unsigned integer division |
| 120 | `0x438838` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 121 | `0x438840` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 122 | `0x438844` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x82b00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x438848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x438848` | **PTRADD** | `(unique, 0x100001fb, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x438848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x438850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3310c0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4), (con...` | Direct function call |
| 127 | `0x438854` | **INT_ADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (register, 0x40b8, 8)` | Integer addition |
| 128 | `0x438854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 129 | `0x438854` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x438854` | **CAST** | `(unique, 0x100002b9, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 131 | `0x438854` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 132 | `0x438858` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 133 | `0x43885c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x258, 8)` | Integer inequality comparison (!=) |
| 134 | `0x438860` | **CBRANCH** | `` | `(ram, 0x43876c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x438874` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 689 | 715 | 26 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 280 | 285 | 5 |
| uVar4 | (unique, 0x4bb00, 2) | ? | — | 50 | 763 | 713 |
| IVar6 | (register, 0x4000, 4) | ? | — | 301 | 461 | 160 |
| NumBytes | (unique, 0x48f00, 4) | ? | — | 260 | 767 | 507 |
| NumBytes | (unique, 0x82b00, 4) | ? | — | 282 | 638 | 356 |
| NumBytes | (unique, 0x82b00, 4) | ? | — | 285 | 638 | 353 |
| NumBytes | (register, 0x4000, 4) | ? | — | 301 | 638 | 337 |
| NumBytes | (register, 0x4000, 4) | ? | — | 638 | 639 | 1 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 47 | 755 | 708 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 104 | 580 | 476 |
| uVar2 | (unique, 0x3b500, 8) | ? | — | 437 | 737 | 300 |
| uVar2 | (unique, 0x10000253, 8) | ? | — | 437 | 752 | 315 |
| uVar2 | (unique, 0x1000025b, 8) | ? | — | 437 | 753 | 316 |
| pSVar12 | (register, 0x4050, 8) | ? | — | 236 | 737 | 501 |
| uVar11 | (register, 0x4050, 8) | ? | — | 76 | 723 | 647 |
| uVar11 | (register, 0x4050, 8) | ? | — | 48 | 761 | 713 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 311 | 612 | 301 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 56 | 687 | 631 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 35 | 612 | 577 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 440 | 741 | 301 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 182 | 440 | 258 |
| lVar8 | (register, 0x4040, 8) | ? | — | 51 | 440 | 389 |
| uVar7 | (register, 0x4040, 4) | ? | — | 283 | 560 | 277 |
| pSVar10 | (register, 0x4048, 8) | ? | — | 170 | 741 | 571 |
| pLVar9 | (register, 0x4048, 8) | ? | — | 75 | 701 | 626 |
| pLVar9 | (register, 0x4060, 8) | ? | — | 221 | 723 | 502 |
| pSettings | (register, 0x4008, 8) | ? | — | 686 | 686 | 0 |
| pSoundLengths | (register, 0x4010, 8) | ? | — | 757 | 765 | 8 |
| pLoopTimes | (register, 0x4018, 8) | ? | — | 759 | 768 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3BankLoader * | 1 |
| pSettings | tVirtualChannelSettings * | 1 |
| pSoundLengths | Int16 * | 1 |
| pLoopTimes | Int16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NumBytes | (register, 0x4000, 4) | 0x438844 | CALL@0x438850 |
| uVar2 | (unique, 0x3b500, 8) | 0x438818 | PTRADD@0x438820, PTRADD@0x43882c, PTRADD@0x438830 |
| lVar13 | (register, 0x40b8, 8) | 0x43876c | INT_ADD@0x43876c, INT_ADD@0x438778, INT_ADD@0x43877c, INT_ADD@0x4387e8, INT_ADD@0x43885... |
| lVar8 | (unique, 0x3b500, 8) | 0x4387dc | PTRADD@0x4387e4, PTRADD@0x4387ec, PTRADD@0x438848 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 93

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x438740 | — |
| block_1 | BlockNode | B1 | 0x43876c | — |
| block_2 | BlockNode | B2 | 0x438784 | — |
| block_3 | BlockNode | B3 | 0x438788 | — |
| block_4 | BlockNode | B4 | 0x4387a0 | — |
| block_5 | BlockNode | B5 | 0x4387b0 | — |
| block_6 | BlockNode | B6 | 0x4387b8 | — |
| block_7 | BlockNode | B7 | 0x4387c0 | — |
| block_8 | BlockNode | B8 | 0x4387d0 | — |
| block_9 | BlockNode | B9 | 0x4387dc | — |
| block_10 | BlockNode | B10 | 0x4387dc | — |
| block_11 | BlockNode | B11 | 0x4387f8 | — |
| block_12 | BlockNode | B12 | 0x438840 | — |
| block_13 | BlockNode | B13 | 0x438800 | — |
| block_14 | BlockNode | B14 | 0x438818 | — |
| block_15 | BlockNode | B15 | 0x438818 | — |
| block_16 | BlockNode | B16 | 0x43882c | — |
| block_17 | BlockNode | B17 | 0x438838 | — |
| block_18 | BlockNode | B18 | 0x438844 | — |
| block_19 | BlockNode | B19 | 0x438858 | — |
| block_20 | BlockNode | B20 | 0x438864 | — |
| stmt_0 | StmtNode | assignment | 0x438764 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43876c | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43876c | 2 |
| expr_5 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43876c | 3 |
| expr_7 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (register, 0x40b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43876c | 4 |
| expr_9 | ExprNode | (unique, 0x10000263, 8) (unique, 0x10000043, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43876c | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_12 | StmtNode | load | 0x438770 | 6 |
| expr_13 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x438770 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_16 | StmtNode | load | 0x438774 | 8 |
| expr_17 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x438774 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000273, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x438774 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x438774 | 11 |
| expr_23 | ExprNode | (unique, 0x10000273, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x438778 | 12 |
| expr_25 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x438778 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x438778 | 14 |
| expr_29 | ExprNode | (unique, 0x10000275, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x438778 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43877c | 16 |
| expr_33 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (register, 0x40b8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x43877c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x43877c | 18 |
| expr_37 | ExprNode | (unique, 0x10000285, 8) (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43877c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x438780 | 20 |
| expr_41 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (unique, 0x10000295, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x438780 | 21 |
| expr_43 | ExprNode | None (ram, 0x438858, 1), (unique, 0x30800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x438780 | 22 |
| expr_45 | ExprNode | (unique, 0x10000295, 8) (register, 0x4050, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x438784 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x438784 | 24 |
| expr_49 | ExprNode | None (ram, 0x438858, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x438784 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x1000029d, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x438784 | 26 |
| expr_53 | ExprNode | (unique, 0x1000029d, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_54 | StmtNode | load | 0x438788 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x438788 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x438788 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x43878c | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffff, 8) | — | — |
| stmt_62 | StmtNode | load | 0x438794 | 31 |
| expr_63 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x438794 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_66 | StmtNode | assignment | 0x438794 | 33 |
| expr_67 | ExprNode | (unique, 0x10000073, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x438798 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_70 | StmtNode | branch | 0x43879c | 35 |
| expr_71 | ExprNode | None (ram, 0x438858, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4387a4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4387a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000083, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x4387a4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000083, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4387a8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0xffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4387a8 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x4387ac | 41 |
| expr_83 | ExprNode | None (ram, 0x4387b8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4387b0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4387b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x438858, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4387b8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x4387bc | 45 |
| expr_91 | ExprNode | None (ram, 0x4387d0, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4387bc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (unique, 0x1000029f, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4387bc | 47 |
| expr_95 | ExprNode | (unique, 0x1000029f, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_96 | StmtNode | load | 0x4387c4 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4387c4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x4387c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4387c4 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4387cc | 52 |
| expr_105 | ExprNode | (unique, 0x2000, 1) (unique, 0x100002a1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4387cc | 53 |
| expr_107 | ExprNode | None (ram, 0x438858, 1), (unique, 0x2000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4387cc | 54 |
| expr_109 | ExprNode | (unique, 0x100002a1, 4) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4387d4 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4387d4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x4387d4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4387d4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c3, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4387d8 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x4387dc | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4387dc | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4387dc | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4387e4 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4387e4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_130 | StmtNode | assignment | 0x4387e4 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4387e8 | 66 |
| expr_133 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (register, 0x40b8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4387e8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4387e8 | 68 |
| expr_137 | ExprNode | (unique, 0x74c00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4387e8 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4010, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4387e8 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4387ec | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4387ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000103, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x4387ec | 73 |
| expr_147 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4387ec | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4387f0 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4387f4 | 76 |
| expr_153 | ExprNode | None (ram, 0x438858, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x4387f8 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4387f8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4387f8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4387fc | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x4387fc | 81 |
| expr_163 | ExprNode | None (ram, 0x438840, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x438800 | 82 |
| expr_165 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x438800 | 83 |
| expr_167 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x438800 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x438804 | 85 |
| expr_171 | ExprNode | (unique, 0x24300, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x438804 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_174 | StmtNode | load | 0x43880c | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x43880c | 88 |
| expr_177 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_178 | StmtNode | assignment | 0x43880c | 89 |
| expr_179 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000015b, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x438810 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x438810 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x438810 | 92 |
| expr_185 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x438810 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x438814 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x438814 | 95 |
| expr_191 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x438818 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x438818 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x438818 | 98 |
| expr_197 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x438818 | 99 |
| expr_199 | ExprNode | (unique, 0x10000253, 8) (unique, 0x3b500, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x438818 | 100 |
| expr_201 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | load | 0x438820 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x438820 | 102 |
| expr_205 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4050, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x438820 | 103 |
| expr_207 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x438820 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x438828 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100002b5, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x438828 | 106 |
| expr_213 | ExprNode | None (ram, 0x438844, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x438828 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | load | 0x43882c | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x43882c | 109 |
| expr_219 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4050, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_220 | StmtNode | assignment | 0x43882c | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x438830 | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x438830 | 112 |
| expr_225 | ExprNode | (unique, 0x100001db, 8) (register, 0x4050, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_226 | StmtNode | assignment | 0x438830 | 113 |
| expr_227 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x14, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x438830 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e3, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x438834 | 115 |
| expr_231 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x438838 | 116 |
| expr_233 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x438838 | 117 |
| expr_235 | ExprNode | (unique, 0x82c00, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x438838 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x438838 | 119 |
| expr_239 | ExprNode | (unique, 0x82b00, 4) (unique, 0x55e00, 4), (register, 0x4040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x438838 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x438840 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x438844 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0... | — | — |
| stmt_246 | StmtNode | load | 0x438848 | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x438848 | 124 |
| expr_249 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4048, 8), (unique, 0x3b500, 8), (const, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x438848 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x438850 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x3310c0, 8), (register, 0x4000, 4), (unique, 0x4... | — | — |
| stmt_254 | StmtNode | assignment | 0x438854 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (register, 0x40b8, 8) | — | — |
| stmt_256 | StmtNode | store | 0x438854 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x438854 | 129 |
| expr_259 | ExprNode | (unique, 0x74c00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x438854 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4018, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x438854 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x438858 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x43885c | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x258, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x438860 | 134 |
| expr_269 | ExprNode | None (ram, 0x43876c, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | return | 0x438874 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x438764 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x43876c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x43876c | (unique, 0x10000043, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x43876c | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (register, 0x40b8, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (register, 0x40b8, 8) | exact |
| 4 | 0x43876c | (unique, 0x10000263, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x10000263, 8) | (unique, 0x10000043, 8) | inferred |
| 5 | 0x43876c | (unique, 0x24100, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000026b, 8) | inferred |
| 6 | 0x438770 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x438770 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 8 | 0x438774 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 9 | 0x438774 | (register, 0x4040, 8) = int_sext((unique, 0x10000273, 2)) | (register, 0x4040, 8) | (unique, 0x10000273, 2) | inferred |
| 10 | 0x438774 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x12c, 8), (const, 0x2, 8) | inferred |
| 11 | 0x438774 | (unique, 0x10000273, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10000273, 2) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x438778 | (unique, 0x1000027d, 8) = (unique, 0x10000275, 8) + (register, 0x40b8, 8) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (register, 0x40b8, 8) | exact |
| 13 | 0x438778 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 14 | 0x438778 | (unique, 0x10000275, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000275, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x438778 | (unique, 0xe300, 8) = cast((unique, 0x1000027d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027d, 8) | inferred |
| 16 | 0x43877c | (unique, 0x1000028d, 8) = (unique, 0x10000285, 8) + (register, 0x40b8, 8) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (register, 0x40b8, 8) | exact |
| 17 | 0x43877c | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 18 | 0x43877c | (unique, 0x10000285, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000285, 8) | (register, 0x4018, 8) | inferred |
| 19 | 0x43877c | (unique, 0xe300, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028d, 8) | inferred |
| 20 | 0x438780 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x10000295, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x10000295, 8) | inferred |
| 21 | 0x438780 | if ((unique, 0x30800, 1)) goto (ram, 0x438858, 1) |  | (ram, 0x438858, 1), (unique, 0x30800, 1) | inferred |
| 22 | 0x438780 | (unique, 0x10000295, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000295, 8) | (register, 0x4050, 8) | inferred |
| 23 | 0x438784 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4040, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x438784 | if ((unique, 0x30c00, 1)) goto (ram, 0x438858, 1) |  | (ram, 0x438858, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x438784 | (register, 0x4040, 4) = int_sext((unique, 0x1000029d, 2)) | (register, 0x4040, 4) | (unique, 0x1000029d, 2) | inferred |
| 26 | 0x438784 | (unique, 0x1000029d, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x1000029d, 2) | (unique, 0x4bb00, 2) | inferred |
| 27 | 0x438788 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x438788 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 29 | 0x438788 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x8, 8) | inferred |
| 30 | 0x43878c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 31 | 0x438794 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 32 | 0x438794 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 33 | 0x438794 | (unique, 0x10000073, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 34 | 0x438798 | (register, 0x108, 1) = int_notequal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 35 | 0x43879c | if ((register, 0x108, 1)) goto (ram, 0x438858, 1) |  | (ram, 0x438858, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4387a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x4387a4 | (unique, 0x10000083, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x10000083, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 38 | 0x4387a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000083, 8), (const, 0x18, 8) | inferred |
| 39 | 0x4387a8 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 40 | 0x4387a8 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 41 | 0x4387ac | if ((register, 0x108, 1)) goto (ram, 0x4387b8, 1) |  | (ram, 0x4387b8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4387b0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4040, 4) | inferred |
| 43 | 0x4387b4 | if ((register, 0x108, 1)) goto (ram, 0x438858, 1) |  | (ram, 0x438858, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4387b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 45 | 0x4387bc | if ((register, 0x108, 1)) goto (ram, 0x4387d0, 1) |  | (ram, 0x4387d0, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4387bc | (register, 0x4040, 4) = int_sext((unique, 0x1000029f, 2)) | (register, 0x4040, 4) | (unique, 0x1000029f, 2) | inferred |
| 47 | 0x4387bc | (unique, 0x1000029f, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x1000029f, 2) | (unique, 0x4bb00, 2) | inferred |
| 48 | 0x4387c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x4387c4 | (unique, 0x1000009b, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x1000009b, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4387c4 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x8, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (const, 0x8, 8) | inferred |
| 51 | 0x4387c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x4387cc | (unique, 0x2000, 1) = int_less((unique, 0x100002a1, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x100002a1, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x4387cc | if ((unique, 0x2000, 1)) goto (ram, 0x438858, 1) |  | (ram, 0x438858, 1), (unique, 0x2000, 1) | inferred |
| 54 | 0x4387cc | (unique, 0x100002a1, 4) = cast((register, 0x4040, 4)) | (unique, 0x100002a1, 4) | (register, 0x4040, 4) | inferred |
| 55 | 0x4387d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4387d4 | (unique, 0x100000bb, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x100000bb, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 57 | 0x4387d4 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4387d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c3, 8), (const, 0x8, 8) | inferred |
| 59 | 0x4387d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 60 | 0x4387dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x4387dc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x4387dc | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 63 | 0x4387e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x4387e4 | (unique, 0x100000f3, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100000f3, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 65 | 0x4387e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x10, 8) | inferred |
| 66 | 0x4387e8 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (register, 0x40b8, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (register, 0x40b8, 8) | exact |
| 67 | 0x4387e8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 68 | 0x4387e8 | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x4387e8 | (unique, 0x100002a5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100002a5, 8) | (register, 0x4010, 8) | inferred |
| 70 | 0x4387e8 | (unique, 0xe300, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ad, 8) | inferred |
| 71 | 0x4387ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4387ec | (unique, 0x10000103, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x10000103, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 73 | 0x4387ec | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x14, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (const, 0x14, 8) | inferred |
| 74 | 0x4387ec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4387f0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 76 | 0x4387f4 | if ((register, 0x108, 1)) goto (ram, 0x438858, 1) |  | (ram, 0x438858, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4387f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x4387f8 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x4387f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x20, 8) | inferred |
| 80 | 0x4387fc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x4387fc | if ((unique, 0x31500, 1)) goto (ram, 0x438840, 1) |  | (ram, 0x438840, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x438800 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x438800 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 84 | 0x438800 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | inferred |
| 85 | 0x438804 | (unique, 0x24300, 4) = int_zext((unique, 0x4bb00, 2)) | (unique, 0x24300, 4) | (unique, 0x4bb00, 2) | inferred |
| 86 | 0x438804 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 87 | 0x43880c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 88 | 0x43880c | (unique, 0x1000015b, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x1000015b, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 89 | 0x43880c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000015b, 8), (const, 0x18, 8) | inferred |
| 90 | 0x438810 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x438810 | (unique, 0x1000016b, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x20, 8)) | (unique, 0x1000016b, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x20, 8) | inferred |
| 92 | 0x438810 | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 93 | 0x438810 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 94 | 0x438814 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x24300, 4) | inferred |
| 95 | 0x438814 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 96 | 0x438818 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x438818 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x438818 | (unique, 0x3b500, 8) = phi((unique, 0x10000253, 8), (unique, 0x1000025b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000253, 8), (unique, 0x1000025b, 8) | inferred |
| 99 | 0x438818 | (unique, 0x10000253, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000253, 8) | (unique, 0x3b500, 8) | inferred |
| 100 | 0x438818 | (unique, 0x1000025b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8) | inferred |
| 101 | 0x438820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x438820 | (unique, 0x100001b3, 8) = ptradd((register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100001b3, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 103 | 0x438820 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x14, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x14, 8) | inferred |
| 104 | 0x438820 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 105 | 0x438828 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100002b5, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100002b5, 4) | inferred |
| 106 | 0x438828 | if ((unique, 0x2400, 1)) goto (ram, 0x438844, 1) |  | (ram, 0x438844, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x438828 | (unique, 0x100002b5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b5, 4) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x43882c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x43882c | (unique, 0x100001cb, 8) = ptradd((register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100001cb, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 110 | 0x43882c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 111 | 0x438830 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x438830 | (unique, 0x100001db, 8) = ptradd((register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100001db, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 113 | 0x438830 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x14, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x14, 8) | inferred |
| 114 | 0x438830 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e3, 8), (const, 0x8, 8) | inferred |
| 115 | 0x438834 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 116 | 0x438838 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x438838 | (unique, 0x82c00, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 118 | 0x438838 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 119 | 0x438838 | (unique, 0x82b00, 4) = int_div((unique, 0x55e00, 4), (register, 0x4040, 4)) | (unique, 0x82b00, 4) | (unique, 0x55e00, 4), (register, 0x4040, 4) | inferred |
| 120 | 0x438838 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 121 | 0x438840 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 122 | 0x438844 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4), (unique, 0x82b00, 4), ... | inferred |
| 123 | 0x438848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x438848 | (unique, 0x100001fb, 8) = ptradd((register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0x100001fb, 8) | (register, 0x4048, 8), (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 125 | 0x438848 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 126 | 0x438850 | (register, 0x4000, 4) = (ram, 0x3310c0, 8)((register, 0x4000, 4), (unique, 0x48f00, 4), (const, 0x1, 2)) | (register, 0x4000, 4) | (ram, 0x3310c0, 8), (register, 0x4000, 4), (unique, 0x48f00, 4), (c... | inferred |
| 127 | 0x438854 | (unique, 0x100002c1, 8) = (unique, 0x100002b9, 8) + (register, 0x40b8, 8) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (register, 0x40b8, 8) | exact |
| 128 | 0x438854 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 129 | 0x438854 | (unique, 0x74c00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 130 | 0x438854 | (unique, 0x100002b9, 8) = cast((register, 0x4018, 8)) | (unique, 0x100002b9, 8) | (register, 0x4018, 8) | inferred |
| 131 | 0x438854 | (unique, 0xe300, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c1, 8) | inferred |
| 132 | 0x438858 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 133 | 0x43885c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x258, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x258, 8) | inferred |
| 134 | 0x438860 | if ((register, 0x108, 1)) goto (ram, 0x43876c, 1) |  | (ram, 0x43876c, 1), (register, 0x108, 1) | inferred |
| 135 | 0x438874 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x438740\n0x438768"]
    BB1["Block 1\n0x43876c\n0x438780"]
    BB2["Block 2\n0x438784\n0x438784"]
    BB3["Block 3\n0x438788\n0x43879c"]
    BB4["Block 4\n0x4387a0\n0x4387ac"]
    BB5["Block 5\n0x4387b0\n0x4387b4"]
    BB6["Block 6\n0x4387b8\n0x4387bc"]
    BB7["Block 7\n0x4387c0\n0x4387cc"]
    BB8["Block 8\n0x4387d0\n0x4387dc"]
    BB9["Block 9\n0x4387dc\n0x4387dc"]
    BB10["Block 10\n0x4387dc\n0x4387f4"]
    BB11["Block 11\n0x4387f8\n0x4387fc"]
    BB12["Block 12\n0x438840\n0x438840"]
    BB13["Block 13\n0x438800\n0x438818"]
    BB14["Block 14\n0x438818\n0x438818"]
    BB15["Block 15\n0x438818\n0x438828"]
    BB16["Block 16\n0x43882c\n0x438838"]
    BB17["Block 17\n0x438838\n0x438838"]
    BB18["Block 18\n0x438844\n0x438854"]
    BB19["Block 19\n0x438858\n0x438860"]
    BB20["Block 20\n0x438864\n0x438874"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438740 | 0x438768 | 0 | 1 |
| 1 | 0x43876c | 0x438780 | 2 | 2 |
| 2 | 0x438784 | 0x438784 | 1 | 2 |
| 3 | 0x438788 | 0x43879c | 1 | 2 |
| 4 | 0x4387a0 | 0x4387ac | 1 | 2 |
| 5 | 0x4387b0 | 0x4387b4 | 1 | 2 |
| 6 | 0x4387b8 | 0x4387bc | 2 | 2 |
| 7 | 0x4387c0 | 0x4387cc | 1 | 2 |
| 8 | 0x4387d0 | 0x4387dc | 2 | 2 |
| 9 | 0x4387dc | 0x4387dc | 1 | 1 |
| 10 | 0x4387dc | 0x4387f4 | 2 | 2 |
| 11 | 0x4387f8 | 0x4387fc | 1 | 2 |
| 12 | 0x438840 | 0x438840 | 1 | 1 |
| 13 | 0x438800 | 0x438818 | 1 | 2 |
| 14 | 0x438818 | 0x438818 | 1 | 1 |
| 15 | 0x438818 | 0x438828 | 2 | 2 |
| 16 | 0x43882c | 0x438838 | 1 | 2 |
| 17 | 0x438838 | 0x438838 | 1 | 1 |
| 18 | 0x438844 | 0x438854 | 4 | 1 |
| 19 | 0x438858 | 0x438860 | 7 | 2 |
| 20 | 0x438864 | 0x438874 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x438740\n0x43876b"]
    BB1["Block 1\n0x43876c\n0x438783"]
    BB2["Block 2\n0x438784\n0x438787"]
    BB3["Block 3\n0x438788\n0x43879f"]
    BB4["Block 4\n0x4387a0\n0x4387af"]
    BB5["Block 5\n0x4387b0\n0x4387b7"]
    BB6["Block 6\n0x4387b8\n0x4387bf"]
    BB7["Block 7\n0x4387c0\n0x4387cf"]
    BB8["Block 8\n0x4387d0\n0x4387f7"]
    BB9["Block 9\n0x4387f8\n0x4387ff"]
    BB10["Block 10\n0x438800\n0x43882b"]
    BB11["Block 11\n0x43882c\n0x43883f"]
    BB12["Block 12\n0x438840\n0x438843"]
    BB13["Block 13\n0x438844\n0x438857"]
    BB14["Block 14\n0x438858\n0x438863"]
    BB15["Block 15\n0x438864\n0x438877"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x438740 | 0x43876b | 11 |
| 1 | 0x43876c | 0x438783 | 6 |
| 2 | 0x438784 | 0x438787 | 1 |
| 3 | 0x438788 | 0x43879f | 6 |
| 4 | 0x4387a0 | 0x4387af | 4 |
| 5 | 0x4387b0 | 0x4387b7 | 2 |
| 6 | 0x4387b8 | 0x4387bf | 2 |
| 7 | 0x4387c0 | 0x4387cf | 4 |
| 8 | 0x4387d0 | 0x4387f7 | 10 |
| 9 | 0x4387f8 | 0x4387ff | 2 |
| 10 | 0x438800 | 0x43882b | 11 |
| 11 | 0x43882c | 0x43883f | 5 |
| 12 | 0x438840 | 0x438843 | 1 |
| 13 | 0x438844 | 0x438857 | 5 |
| 14 | 0x438858 | 0x438863 | 3 |
| 15 | 0x438864 | 0x438877 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3BankLoader * |
| parameter | pSettings | tVirtualChannelSettings * |
| parameter | pSoundLengths | Int16 * |
| parameter | pLoopTimes | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3310c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateVirtualChannels["UpdateVirtualChannels"]
    UpdateVirtualChannels_caller["UpdateVirtualChannels"]
    UpdateVirtualChannels_caller --> UpdateVirtualChannels
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    UpdateVirtualChannels -->|"call"| ConvertFromBytesToMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateVirtualChannels` | `CAEMP3BankLoader` | `0x32e190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioUtility` | `0x3310c0` | `0x438850` | No | Yes | ConvertFromBytesToMS |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948178` | — | — | DATA | No | Yes |
| `0x32e19c` | CAEMP3BankLoader::UpdateVirtualChannels | CAEMP3BankLoader | COMPUTED_CALL | Yes | Yes |
| `0x86def0` | — | — | INDIRECTION | No | Yes |
| `0x8a4db8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEMP3BankLoader::UpdateVirtualChannels | CAEMP3BankLoader | WRITE | Yes | Yes |

## Class Context: `CAEMP3BankLoader`

```mermaid
classDiagram
    class CAEMP3BankLoader {
        _func_int * * _vptr$CAEMP3BankLoader
        CAEBankLoader super_CAEBankLoader
        bool bankIsLoading
        undefined ?
        undefined ?
        GetSoundHeadroom()
        IsSoundBankLoaded()
        LoadSoundBank()
        IsSoundLoaded()
        GetSoundLoadingStatus()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924dc0`
