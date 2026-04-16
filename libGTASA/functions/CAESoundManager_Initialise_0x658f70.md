# Function: `Initialise`

> **Qualified Name:** `CAESoundManager::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x658f70` |
| **Signature** | `Bool8 Initialise(CAESoundManager * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x658f70` .. `0x6590f7` |

## Function Metadata

**Comment:**

AudioEngineInit_overlay.cpp:485
DWARF DIE: c2222b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 Initialise(CAESoundManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x658f70
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Bool8 Initialise(CAESoundManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumAvailableChannels @ 0x322f30 | CAEAudioHardware
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: Bool16 * | Bool16
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: Int16 * | Int16
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: tSoundReference * | tSoundReference
 * TYPE: long | long
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngineInit_overlay.cpp:485
   DWARF DIE: c2222b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 Initialise(CAESoundManager * this) */

Bool8 __thiscall CAESoundManager::Initialise(CAESoundManager *this)

{
  ushort uVar1;
  ulong *puVar2;
  Int16 *pIVar3;
  tSoundReference *ptVar4;
  long lVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  Bool16 *pBVar10;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: UInt16 AvailableChannels@[???] */
  uVar1 = CAEAudioHardware::GetNumAvailableChannels(&AEAudioHardware);
  if (10 < uVar1) {
    if (299 < uVar1) {
      uVar1 = 300;
    }
    this->m_AllocatedPhysicalChannels = uVar1;
                    /* Begin: inline Int16 AllocateChannels(CAEAudioHardware * this, UInt16
                       NumChannels) */
    if ((ushort)(uVar1 - 1) < AEAudioHardware.m_nAvailableChannels) {
      uVar7 = 0;
      do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int Channel@[???] */
        uVar8 = (uint)AEAudioHardware.m_ClientChannelAllocationList[(int)uVar7];
        if (uVar8 == 0) {
          AEAudioHardware.m_ClientChannelAllocationList[(int)uVar7] = uVar1;
          AEAudioHardware.m_nAvailableChannels = AEAudioHardware.m_nAvailableChannels - uVar1;
          this->m_AudioHardwareHandle = (Int16)uVar7;
          if ((~uVar7 & 0xffff) == 0) {
            return '\0';
          }
          pBVar10 = &this->m_VirtuallyPlayingSoundList[1].m_bCurrentlyInUse;
          uVar1 = this->m_AllocatedPhysicalChannels;
          uVar9 = (ulong)uVar1 * 2;
          puVar2 = operator_new__(uVar9 + 8);
          *puVar2 = (ulong)uVar1;
          this->m_PhysicallyPlayingSoundList = (CAEPhysicallyPlayingSound *)(puVar2 + 1);
          pIVar3 = operator_new__(uVar9);
          this->m_ChannelPosition = pIVar3;
          ptVar4 = operator_new__(uVar9);
          this->m_PrioritisedSoundList = ptVar4;
          lVar5 = 300;
          do {
                    /* Begin: inline void SetCurrentlyInUse(CAESound * this, Bool16 ciu) */
            pBVar10[-0x40] = 0;
            *pBVar10 = 0;
                    /* Begin: inline void SetPhysicallyPlaying(CAESound * this, Bool16 pp) */
            pBVar10[-0x3d] = 0;
            pBVar10[3] = 0;
            lVar5 = lVar5 + -2;
            pBVar10 = pBVar10 + 0x80;
          } while (lVar5 != 0);
                    /* Begin: inline void SetSoundReference(CAEPhysicallyPlayingSound * this,
                       tSoundReference sr) */
          if ((uVar1 != 0) &&
             (((CAEPhysicallyPlayingSound *)(puVar2 + 1))->m_SoundReference = -1,
             1 < this->m_AllocatedPhysicalChannels)) {
            sVar6 = 1;
            do {
              lVar5 = (long)sVar6;
              sVar6 = sVar6 + 1;
              this->m_PhysicallyPlayingSoundList[lVar5].m_SoundReference = -1;
            } while ((int)sVar6 < (int)(uint)this->m_AllocatedPhysicalChannels);
          }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          this->m_TimeLastCalled = CTimer::m_snTimeInMilliseconds;
          this->m_GamePausedLastFrame = '\0';
          this->m_bManualPause = '\0';
          this->m_TimeLastCalledUnpaused = 0;
          return '\x01';
        }
        uVar7 = uVar7 + uVar8;
      } while ((int)uVar7 < 0x1e);
    }
    this->m_AudioHardwareHandle = -1;
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658f94` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322f30, 8), (unique, 0x10000049, 8)` | Direct function call |
| 1 | `0x658f94` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x658f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x658f94` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x658f9c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 2), (register, 0x4000, 2)` | Unsigned integer less-than (<) |
| 5 | `0x658fa0` | **CBRANCH** | `` | `(ram, 0x658fac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x658fac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x12b, 2), (register, 0x4000, 2)` | Unsigned integer less-than (<) |
| 7 | `0x658fb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x658fb4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4000, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x658fb4` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x12c, 2)` | Direct copy/assignment of a value |
| 10 | `0x658fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 11 | `0x658fb8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x658fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x658fb8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x658fc0` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(unique, 0x3b200, 2), (const, 0x1, 2)` | Integer subtraction |
| 15 | `0x658fc8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000015a, 2), (ram, 0xca9688, 2)` | Unsigned integer less-than (<) |
| 16 | `0x658fc8` | **CAST** | `(unique, 0x1000015a, 2)` | `(unique, 0x78c00, 2)` | Type cast without changing bit representation |
| 17 | `0x658fcc` | **CBRANCH** | `` | `(ram, 0x658fec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x658fd0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x658fd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000015c, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x658fd4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x658fd4` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 22 | `0x658fd8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 23 | `0x658fd8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x658fd8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000051, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x658fd8` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x658fdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x658fdc` | **CBRANCH** | `` | `(ram, 0x65900c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x658fdc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x658fe0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Integer addition |
| 30 | `0x658fe8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000016c, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 31 | `0x658fe8` | **CBRANCH** | `` | `(ram, 0x658fd4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x658fe8` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 33 | `0x658ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 34 | `0x658ff4` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x658ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x658ff4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x658ff8` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x658ff8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x659008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x659008` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x659008` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 42 | `0x659008` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 43 | `0x659008` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x659008` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 45 | `0x659008` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 46 | `0x659008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x659008` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x659008` | **COPY** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2)` | Direct copy/assignment of a value |
| 49 | `0x659008` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 50 | `0x659008` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x65900c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 52 | `0x65900c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x659010` | **INT_SUB** | `(unique, 0x74a00, 2)` | `(ram, 0xca9688, 2), (unique, 0x3b200, 2)` | Integer subtraction |
| 54 | `0x659014` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4050, 4)` | Bitwise NOT (one's complement) |
| 55 | `0x65901c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 56 | `0x659020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 57 | `0x659020` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x659020` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(unique, 0x74a00, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x659020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x659020` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x659024` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x659024` | **CBRANCH** | `` | `(ram, 0x658fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x65902c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 64 | `0x65902c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x65902c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x65902c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x65902c` | **PTRADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x80, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x65902c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000139, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x659030` | **INT_MULT** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer multiplication |
| 70 | `0x659034` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 71 | `0x659038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x659038` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x659038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x659044` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 75 | `0x659044` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x659044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x659044` | **PTRADD** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x659044` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 79 | `0x659048` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9608, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x659050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 81 | `0x659050` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x659050` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x659054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40a8, 8)` | Direct function call |
| 84 | `0x659054` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x659054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65905c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x65905c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65905c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65905c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9610, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x659064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x40a8, 8)` | Direct function call |
| 91 | `0x659064` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x659064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x65906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 94 | `0x65906c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x65906c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65906c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9618, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x659070` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 98 | `0x659074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 99 | `0x659074` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x659074` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x659074` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x659074` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x659074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x659074` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x659074` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffc0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x659078` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 2)` | Store value to memory address |
| 107 | `0x659078` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x659078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x65907c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 110 | `0x65907c` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65907c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65907c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffc3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x659080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 114 | `0x659080` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x659080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x659080` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x659084` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 118 | `0x659088` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x80, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x65908c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x65908c` | **CBRANCH** | `` | `(ram, 0x659074, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x659090` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 122 | `0x659090` | **CBRANCH** | `` | `(ram, 0x6590cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x659098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0xffff, 2)` | Store value to memory address |
| 124 | `0x659098` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x659098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x659098` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x65909c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 128 | `0x65909c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6590a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 130 | `0x6590a4` | **CBRANCH** | `` | `(ram, 0x6590cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6590a8` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 132 | `0x6590ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 133 | `0x6590ac` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6590ac` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6590ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x6590b0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x6590b4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 138 | `0x6590b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0xffff, 2)` | Store value to memory address |
| 139 | `0x6590b8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6590b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6590b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6590b8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6590bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 144 | `0x6590bc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6590c0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x6590c4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x6590c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10000168, 4)` | Signed integer less-than (<) |
| 148 | `0x6590c8` | **CBRANCH** | `` | `(ram, 0x6590ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6590c8` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 150 | `0x6590cc` | **MULTIEQUAL** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (ram, 0xca9688, 2), (ram, 0xca9688, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6590cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6590e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 153 | `0x6590e8` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6590e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6590e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9ad0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6590ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x6590ec` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6590ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6590ec` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x9ad4, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6590ec` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x9ad5, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6590ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x6590f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x6590f0` | **INDIRECT** | `(ram, 0xca9688, 2)` | `(ram, 0xca9688, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6590f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6590f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9ad8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBVar10 | (unique, 0x23700, 8) | ? | — | 711 | 887 | 176 |
| pBVar10 | (register, 0x40c0, 8) | ? | — | 237 | 887 | 650 |
| pBVar10 | (register, 0x40c0, 8) | ? | — | 711 | 901 | 190 |
| this | (register, 0x4000, 8) | ? | — | 873 | 910 | 37 |
| uVar8 | (register, 0x4060, 4) | ? | — | 132 | 696 | 564 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 184 | 221 | 37 |
| puVar2 | (register, 0x4000, 8) | ? | — | 193 | 880 | 687 |
| pIVar3 | (register, 0x4000, 8) | ? | — | 211 | 218 | 7 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 99 | 754 | 655 |
| uVar1 | (unique, 0x4a700, 2) | ? | — | 182 | 256 | 74 |
| uVar1 | (register, 0x4000, 2) | ? | — | 37 | 753 | 716 |
| uVar1 | (register, 0x4048, 2) | ? | — | 753 | 755 | 2 |
| sVar6 | (unique, 0x22f00, 2) | ? | — | 301 | 737 | 436 |
| sVar6 | (register, 0x4048, 2) | ? | — | 283 | 737 | 454 |
| sVar6 | (register, 0x4048, 2) | ? | — | 735 | 742 | 7 |
| uVar7 | (unique, 0x23d00, 4) | ? | — | 137 | 916 | 779 |
| uVar7 | (register, 0x4050, 4) | ? | — | 137 | 913 | 776 |
| uVar7 | (register, 0x4050, 4) | ? | — | 722 | 723 | 1 |
| ptVar4 | (register, 0x4000, 8) | ? | — | 221 | 228 | 7 |
| lVar5 | (register, 0x4040, 8) | ? | — | 246 | 633 | 387 |
| lVar5 | (register, 0x4040, 8) | ? | — | 229 | 633 | 404 |
| lVar5 | (register, 0x4040, 8) | ? | — | 246 | 633 | 387 |
| lVar5 | (register, 0x4058, 8) | ? | — | 283 | 890 | 607 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar10 | (register, 0x40c0, 8) | 0x659074 | PTRADD@0x659074, STORE@0x659078, PTRADD@0x65907c, PTRADD@0x659080, PTRADD@0x659088 |
| uVar1 | (unique, 0x3b200, 2) | 0x658fb4 | STORE@0x658fb8, INT_SUB@0x658fc0, STORE@0x65900c, INT_SUB@0x659010 |
| sVar6 | (register, 0x4048, 2) | 0x6590ac | INT_SEXT@0x6590b0, INT_ADD@0x6590b4 |
| uVar7 | (register, 0x4050, 4) | 0x658fd4 | CAST@0x658fd4, INT_NEGATE@0x659014, SUBPIECE@0x659020, INT_ADD@0x658fe0 |
| lVar5 | (register, 0x4040, 8) | 0x659074 | INT_ADD@0x659084 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 79

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x658f70 | — |
| block_1 | BlockNode | B1 | 0x658fac | — |
| block_2 | BlockNode | B2 | 0x658fb4 | — |
| block_3 | BlockNode | B3 | 0x658fb4 | — |
| block_4 | BlockNode | B4 | 0x658fd0 | — |
| block_5 | BlockNode | B5 | 0x658fd4 | — |
| block_6 | BlockNode | B6 | 0x65900c | — |
| block_7 | BlockNode | B7 | 0x659028 | — |
| block_8 | BlockNode | B8 | 0x659074 | — |
| block_9 | BlockNode | B9 | 0x659090 | — |
| block_10 | BlockNode | B10 | 0x659094 | — |
| block_11 | BlockNode | B11 | 0x6590a8 | — |
| block_12 | BlockNode | B12 | 0x6590ac | — |
| block_13 | BlockNode | B13 | 0x658ff8 | — |
| block_14 | BlockNode | B14 | 0x658ff8 | — |
| block_15 | BlockNode | B15 | 0x658fe0 | — |
| block_16 | BlockNode | B16 | 0x658fec | — |
| block_17 | BlockNode | B17 | 0x658ff8 | — |
| stmt_0 | StmtNode | call | 0x658f94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x322f30, 8), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x658f94 | 1 |
| expr_3 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x658f94 | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x658f94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x658f9c | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0xa, 2), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x658fa0 | 5 |
| expr_11 | ExprNode | None (ram, 0x658fac, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x658fac | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x12b, 2), (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x658fb4 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x658fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 2) (register, 0x4000, 2), (register, 0x4048, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x658fb4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 2) (const, 0x12c, 2) | — | — |
| stmt_20 | StmtNode | store | 0x658fb8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x3b200, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x658fb8 | 11 |
| expr_23 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x63, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x658fb8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x658fb8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x658fc0 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 2) (unique, 0x3b200, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x658fc8 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x1000015a, 2), (ram, 0xca9688, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x658fc8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000015a, 2) (unique, 0x78c00, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x658fcc | 17 |
| expr_35 | ExprNode | None (ram, 0x658fec, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x658fd0 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x658fd4 | 19 |
| expr_39 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000015c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x658fd4 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x658fd4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015c, 4) (register, 0x4050, 4) | — | — |
| stmt_44 | StmtNode | load | 0x658fd8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x658fd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000051, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x658fd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000051, 8), (const, 0x4c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x658fd8 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x658fdc | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x658fdc | 27 |
| expr_55 | ExprNode | None (ram, 0x65900c, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x658fdc | 28 |
| expr_57 | ExprNode | (register, 0x4060, 4) (unique, 0x4a700, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x658fe0 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4060, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x658fe8 | 30 |
| expr_61 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000016c, 4), (const, 0x1e, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x658fe8 | 31 |
| expr_63 | ExprNode | None (ram, 0x658fd4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x658fe8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | store | 0x658ff4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x658ff4 | 34 |
| expr_69 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xa1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x658ff4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x658ff4 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x658ff8 | 37 |
| expr_75 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (ram, 0xca9688, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x658ff8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_78 | StmtNode | return | 0x659008 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x659008 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x659008 | 41 |
| expr_83 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x659008 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x659008 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x659008 | 44 |
| expr_89 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x659008 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | return | 0x659008 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x659008 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x659008 | 48 |
| expr_97 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x659008 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_100 | StmtNode | return | 0x659008 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | store | 0x65900c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x3b200, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x65900c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x659010 | 53 |
| expr_107 | ExprNode | (unique, 0x74a00, 2) (ram, 0xca9688, 2), (unique, 0x3b200, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x659014 | 54 |
| expr_109 | ExprNode | (unique, 0x56300, 4) (register, 0x4050, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65901c | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_112 | StmtNode | store | 0x659020 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x659020 | 57 |
| expr_115 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x659020 | 58 |
| expr_117 | ExprNode | (ram, 0xca9688, 2) (unique, 0x74a00, 2), (const, 0xb0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x659020 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x659020 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x659024 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x659024 | 62 |
| expr_125 | ExprNode | None (ram, 0x658fa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | load | 0x65902c | 63 |
| expr_127 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x65902c | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 8) (unique, 0x4a700, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x65902c | 65 |
| expr_131 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x65902c | 66 |
| expr_133 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x65902c | 67 |
| expr_135 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_136 | StmtNode | assignment | 0x65902c | 68 |
| expr_137 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000139, 8), (const, 0x64, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x659030 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x659034 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x659038 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x659038 | 72 |
| expr_145 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xc1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x659038 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_148 | StmtNode | store | 0x659044 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x659044 | 75 |
| expr_151 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xc7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x659044 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x659044 | 77 |
| expr_155 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x659044 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000160, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x659048 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9608, 8) | — | — |
| stmt_160 | StmtNode | store | 0x659050 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x659050 | 81 |
| expr_163 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x659050 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_166 | StmtNode | call | 0x659054 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x659054 | 84 |
| expr_169 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xd3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x659054 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_172 | StmtNode | store | 0x65905c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65905c | 87 |
| expr_175 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xda, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65905c | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xda, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65905c | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9610, 8) | — | — |
| stmt_180 | StmtNode | call | 0x659064 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x40a8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x659064 | 91 |
| expr_183 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x659064 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | store | 0x65906c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x65906c | 94 |
| expr_189 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xe4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x65906c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65906c | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9618, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x659070 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x12c, 8) | — | — |
| stmt_196 | StmtNode | store | 0x659074 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x659074 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x659074 | 100 |
| expr_201 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x659074 | 101 |
| expr_203 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xe9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x659074 | 102 |
| expr_205 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (ram, 0xca9688, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x659074 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x659074 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x659074 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffc0, 8), (c... | — | — |
| stmt_212 | StmtNode | store | 0x659078 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x659078 | 107 |
| expr_215 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xed, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x659078 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_218 | StmtNode | store | 0x65907c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x65907c | 110 |
| expr_221 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xf1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65907c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65907c | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffc3, 8), (c... | — | — |
| stmt_226 | StmtNode | store | 0x659080 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x659080 | 114 |
| expr_229 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0xf5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x659080 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x659080 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x659084 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x659088 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x80, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65908c | 119 |
| expr_239 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x65908c | 120 |
| expr_241 | ExprNode | None (ram, 0x659074, 1), (unique, 0x31400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x659090 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a700, 2), (const, 0x0, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x659090 | 122 |
| expr_245 | ExprNode | None (ram, 0x6590cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | store | 0x659098 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0xffff, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x659098 | 124 |
| expr_249 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x107, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x659098 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x659098 | 126 |
| expr_253 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x65909c | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x65909c | 128 |
| expr_257 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6590a0 | 129 |
| expr_259 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x6590a4 | 130 |
| expr_261 | ExprNode | None (ram, 0x6590cc, 1), (register, 0x105, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6590a8 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 2) (const, 0x1, 2) | — | — |
| stmt_264 | StmtNode | load | 0x6590ac | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6590ac | 133 |
| expr_267 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x22f00, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x6590ac | 134 |
| expr_269 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (ram, 0xca9688, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x6590ac | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6590b0 | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x6590b4 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | store | 0x6590b8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0xffff, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x6590b8 | 139 |
| expr_279 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x128, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6590b8 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6590b8 | 141 |
| expr_283 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2... | — | — |
| stmt_284 | StmtNode | assignment | 0x6590b8 | 142 |
| expr_285 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6590bc | 143 |
| expr_287 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6590bc | 144 |
| expr_289 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6590c0 | 145 |
| expr_291 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x6590c4 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x6590c8 | 147 |
| expr_295 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x10000168, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6590c8 | 148 |
| expr_297 | ExprNode | None (ram, 0x6590ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6590c8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000168, 4) (register, 0x4050, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6590cc | 150 |
| expr_301 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (ram, 0xca9688, 2), (ram, 0xca9688, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x6590cc | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_304 | StmtNode | store | 0x6590e8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6590e8 | 153 |
| expr_307 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x149, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6590e8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x149, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6590e8 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9ad0, 8) | — | — |
| stmt_312 | StmtNode | store | 0x6590ec | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6590ec | 157 |
| expr_315 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x150, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6590ec | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6590ec | 159 |
| expr_319 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x9ad4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6590ec | 160 |
| expr_321 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x9ad5, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6590ec | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | store | 0x6590f0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6590f0 | 163 |
| expr_327 | ExprNode | (ram, 0xca9688, 2) (ram, 0xca9688, 2), (const, 0x157, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6590f0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x157, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6590f0 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9ad8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x658f94 | (register, 0x4000, 2) = (ram, 0x322f30, 8)((unique, 0x10000049, 8)) | (register, 0x4000, 2) | (ram, 0x322f30, 8), (unique, 0x10000049, 8) | inferred |
| 1 | 0x658f94 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x25, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x25, 4) | inferred |
| 2 | 0x658f94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 3 | 0x658f94 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 4 | 0x658f9c | (register, 0x105, 1) = int_less((const, 0xa, 2), (register, 0x4000, 2)) | (register, 0x105, 1) | (const, 0xa, 2), (register, 0x4000, 2) | inferred |
| 5 | 0x658fa0 | if ((register, 0x105, 1)) goto (ram, 0x658fac, 1) |  | (ram, 0x658fac, 1), (register, 0x105, 1) | inferred |
| 6 | 0x658fac | (register, 0x105, 1) = int_less((const, 0x12b, 2), (register, 0x4000, 2)) | (register, 0x105, 1) | (const, 0x12b, 2), (register, 0x4000, 2) | inferred |
| 7 | 0x658fb4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 8 | 0x658fb4 | (unique, 0x3b200, 2) = phi((register, 0x4000, 2), (register, 0x4048, 2)) | (unique, 0x3b200, 2) | (register, 0x4000, 2), (register, 0x4048, 2) | inferred |
| 9 | 0x658fb4 | (register, 0x4048, 2) = copy((const, 0x12c, 2)) | (register, 0x4048, 2) | (const, 0x12c, 2) | inferred |
| 10 | 0x658fb8 | *((unique, 0x10000061, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x3b200, 2) | exact |
| 11 | 0x658fb8 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x63, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x63, 4) | inferred |
| 12 | 0x658fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 13 | 0x658fb8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x658fc0 | (unique, 0x78c00, 2) = (unique, 0x3b200, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (unique, 0x3b200, 2), (const, 0x1, 2) | exact |
| 15 | 0x658fc8 | (register, 0x105, 1) = int_less((unique, 0x1000015a, 2), (ram, 0xca9688, 2)) | (register, 0x105, 1) | (unique, 0x1000015a, 2), (ram, 0xca9688, 2) | inferred |
| 16 | 0x658fc8 | (unique, 0x1000015a, 2) = cast((unique, 0x78c00, 2)) | (unique, 0x1000015a, 2) | (unique, 0x78c00, 2) | inferred |
| 17 | 0x658fcc | if ((register, 0x105, 1)) goto (ram, 0x658fec, 1) |  | (ram, 0x658fec, 1), (register, 0x105, 1) | inferred |
| 18 | 0x658fd0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x658fd4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000015c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000015c, 4) | inferred |
| 20 | 0x658fd4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 21 | 0x658fd4 | (unique, 0x1000015c, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000015c, 4) | (register, 0x4050, 4) | inferred |
| 22 | 0x658fd8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 23 | 0x658fd8 | (unique, 0x10000051, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000051, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 24 | 0x658fd8 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4c, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000051, 8), (const, 0x4c, 8) | inferred |
| 25 | 0x658fd8 | (register, 0x4058, 8) = ptradd((unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (register, 0x4058, 8) | (unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 26 | 0x658fdc | (unique, 0x31500, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 27 | 0x658fdc | if ((unique, 0x31500, 1)) goto (ram, 0x65900c, 1) |  | (ram, 0x65900c, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x658fdc | (register, 0x4060, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4060, 4) | (unique, 0x4a700, 2) | inferred |
| 29 | 0x658fe0 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4060, 4) | exact |
| 30 | 0x658fe8 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000016c, 4), (const, 0x1e, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000016c, 4), (const, 0x1e, 4) | inferred |
| 31 | 0x658fe8 | if ((unique, 0x2b00, 1)) goto (ram, 0x658fd4, 1) |  | (ram, 0x658fd4, 1), (unique, 0x2b00, 1) | inferred |
| 32 | 0x658fe8 | (unique, 0x1000016c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000016c, 4) | (unique, 0x23d00, 4) | inferred |
| 33 | 0x658ff4 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 34 | 0x658ff4 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xa1, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xa1, 4) | inferred |
| 35 | 0x658ff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 36 | 0x658ff4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 37 | 0x658ff8 | (ram, 0xca9688, 2) = phi((ram, 0xca9688, 2), (ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (ram, 0xca9688, 2) | inferred |
| 38 | 0x658ff8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 39 | 0x659008 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x659008 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x659008 | (ram, 0xca9688, 2) = copy((ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2) | inferred |
| 42 | 0x659008 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 43 | 0x659008 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x659008 | (ram, 0xca9688, 2) = copy((ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2) | inferred |
| 45 | 0x659008 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 46 | 0x659008 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x659008 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 48 | 0x659008 | (ram, 0xca9688, 2) = copy((ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2) | inferred |
| 49 | 0x659008 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 50 | 0x659008 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x65900c | *((register, 0x4058, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x3b200, 2) | exact |
| 52 | 0x65900c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa4, 4) | inferred |
| 53 | 0x659010 | (unique, 0x74a00, 2) = (ram, 0xca9688, 2) - (unique, 0x3b200, 2) | (unique, 0x74a00, 2) | (ram, 0xca9688, 2), (unique, 0x3b200, 2) | exact |
| 54 | 0x659014 | (unique, 0x56300, 4) = int_negate((register, 0x4050, 4)) | (unique, 0x56300, 4) | (register, 0x4050, 4) | inferred |
| 55 | 0x65901c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 56 | 0x659020 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 57 | 0x659020 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 58 | 0x659020 | (ram, 0xca9688, 2) = indirect((unique, 0x74a00, 2), (const, 0xb0, 4)) | (ram, 0xca9688, 2) | (unique, 0x74a00, 2), (const, 0xb0, 4) | inferred |
| 59 | 0x659020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 60 | 0x659020 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 61 | 0x659024 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 62 | 0x659024 | if ((unique, 0x31500, 1)) goto (ram, 0x658fa4, 1) |  | (ram, 0x658fa4, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x65902c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 64 | 0x65902c | (register, 0x40b8, 8) = int_zext((unique, 0x4a700, 2)) | (register, 0x40b8, 8) | (unique, 0x4a700, 2) | inferred |
| 65 | 0x65902c | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x65902c | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x65902c | (unique, 0x10000139, 8) = ptradd((unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x80, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000081, 8), (const, 0x1, 8), (const, 0x80, 8) | inferred |
| 68 | 0x65902c | (register, 0x40c0, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x64, 8)) | (register, 0x40c0, 8) | (unique, 0x10000139, 8), (const, 0x64, 8) | inferred |
| 69 | 0x659030 | (register, 0x40a8, 8) = int_mult((register, 0x40b8, 8), (const, 0x2, 8)) | (register, 0x40a8, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 70 | 0x659034 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 71 | 0x659038 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x659038 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xc1, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xc1, 4) | inferred |
| 73 | 0x659038 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 74 | 0x659044 | *((register, 0x4000, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40b8, 8) | exact |
| 75 | 0x659044 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xc7, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xc7, 4) | inferred |
| 76 | 0x659044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 77 | 0x659044 | (unique, 0x10000160, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x659044 | (register, 0x40a0, 8) = cast((unique, 0x10000160, 8)) | (register, 0x40a0, 8) | (unique, 0x10000160, 8) | inferred |
| 79 | 0x659048 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9608, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9608, 8) | inferred |
| 80 | 0x659050 | *((unique, 0x24100, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a0, 8) | exact |
| 81 | 0x659050 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xd1, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xd1, 4) | inferred |
| 82 | 0x659050 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 83 | 0x659054 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40a8, 8) | inferred |
| 84 | 0x659054 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xd3, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xd3, 4) | inferred |
| 85 | 0x659054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 86 | 0x65905c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 87 | 0x65905c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xda, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xda, 4) | inferred |
| 88 | 0x65905c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xda, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xda, 4) | inferred |
| 89 | 0x65905c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9610, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9610, 8) | inferred |
| 90 | 0x659064 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x40a8, 8) | inferred |
| 91 | 0x659064 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xdd, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xdd, 4) | inferred |
| 92 | 0x659064 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 93 | 0x65906c | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 94 | 0x65906c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xe4, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xe4, 4) | inferred |
| 95 | 0x65906c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 96 | 0x65906c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9618, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9618, 8) | inferred |
| 97 | 0x659070 | (register, 0x4040, 8) = copy((const, 0x12c, 8)) | (register, 0x4040, 8) | (const, 0x12c, 8) | inferred |
| 98 | 0x659074 | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 99 | 0x659074 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x659074 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x659074 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xe9, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xe9, 4) | inferred |
| 102 | 0x659074 | (ram, 0xca9688, 2) = phi((ram, 0xca9688, 2), (ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (ram, 0xca9688, 2) | inferred |
| 103 | 0x659074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 104 | 0x659074 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x659074 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffc0, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffc0, 8), (const, 0x2, 8) | inferred |
| 106 | 0x659078 | *((register, 0x40c0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 2) | exact |
| 107 | 0x659078 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xed, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xed, 4) | inferred |
| 108 | 0x659078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 109 | 0x65907c | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 110 | 0x65907c | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xf1, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xf1, 4) | inferred |
| 111 | 0x65907c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 112 | 0x65907c | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffc3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffc3, 8), (const, 0x2, 8) | inferred |
| 113 | 0x659080 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 114 | 0x659080 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0xf5, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0xf5, 4) | inferred |
| 115 | 0x659080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 116 | 0x659080 | (unique, 0xbe00, 8) = ptradd((register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40c0, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 117 | 0x659084 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 118 | 0x659088 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x80, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x80, 8), (const, 0x2, 8) | inferred |
| 119 | 0x65908c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x65908c | if ((unique, 0x31400, 1)) goto (ram, 0x659074, 1) |  | (ram, 0x659074, 1), (unique, 0x31400, 1) | inferred |
| 121 | 0x659090 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a700, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a700, 2), (const, 0x0, 2) | inferred |
| 122 | 0x659090 | if ((unique, 0x31500, 1)) goto (ram, 0x6590cc, 1) |  | (ram, 0x6590cc, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x659098 | *((unique, 0x100000d9, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (const, 0xffff, 2) | exact |
| 124 | 0x659098 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x107, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x107, 4) | inferred |
| 125 | 0x659098 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 126 | 0x659098 | (unique, 0x100000d9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 127 | 0x65909c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 128 | 0x65909c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6590a0 | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x4a500, 2) | inferred |
| 130 | 0x6590a4 | if ((register, 0x105, 1)) goto (ram, 0x6590cc, 1) |  | (ram, 0x6590cc, 1), (register, 0x105, 1) | inferred |
| 131 | 0x6590a8 | (register, 0x4048, 2) = copy((const, 0x1, 2)) | (register, 0x4048, 2) | (const, 0x1, 2) | inferred |
| 132 | 0x6590ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 133 | 0x6590ac | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 134 | 0x6590ac | (ram, 0xca9688, 2) = phi((ram, 0xca9688, 2), (ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (ram, 0xca9688, 2) | inferred |
| 135 | 0x6590ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 136 | 0x6590b0 | (register, 0x4058, 8) = int_sext((register, 0x4048, 2)) | (register, 0x4058, 8) | (register, 0x4048, 2) | inferred |
| 137 | 0x6590b4 | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 138 | 0x6590b8 | *((unique, 0x100000f1, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (const, 0xffff, 2) | exact |
| 139 | 0x6590b8 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x128, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x128, 4) | inferred |
| 140 | 0x6590b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 141 | 0x6590b8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 142 | 0x6590b8 | (unique, 0x100000f1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6590bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 144 | 0x6590bc | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6590c0 | (unique, 0x7cb00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x22f00, 2) | inferred |
| 146 | 0x6590c4 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 147 | 0x6590c8 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x10000168, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x10000168, 4) | inferred |
| 148 | 0x6590c8 | if ((unique, 0x2400, 1)) goto (ram, 0x6590ac, 1) |  | (ram, 0x6590ac, 1), (unique, 0x2400, 1) | inferred |
| 149 | 0x6590c8 | (unique, 0x10000168, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000168, 4) | (register, 0x4050, 4) | inferred |
| 150 | 0x6590cc | (ram, 0xca9688, 2) = phi((ram, 0xca9688, 2), (ram, 0xca9688, 2), (ram, 0xca9688, 2)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (ram, 0xca9688, 2), (ram, 0xca9688, 2) | inferred |
| 151 | 0x6590cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 152 | 0x6590e8 | *((unique, 0xe300, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xcdc558, 4) | exact |
| 153 | 0x6590e8 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x149, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x149, 4) | inferred |
| 154 | 0x6590e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x149, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x149, 4) | inferred |
| 155 | 0x6590e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9ad0, 8) | inferred |
| 156 | 0x6590ec | *((unique, 0x1000014a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 1) | exact |
| 157 | 0x6590ec | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x150, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x150, 4) | inferred |
| 158 | 0x6590ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 159 | 0x6590ec | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad4, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x9ad4, 8) | inferred |
| 160 | 0x6590ec | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad5, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x9ad5, 8) | inferred |
| 161 | 0x6590ec | *((unique, 0x10000152, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 1) | exact |
| 162 | 0x6590f0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 163 | 0x6590f0 | (ram, 0xca9688, 2) = indirect((ram, 0xca9688, 2), (const, 0x157, 4)) | (ram, 0xca9688, 2) | (ram, 0xca9688, 2), (const, 0x157, 4) | inferred |
| 164 | 0x6590f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 165 | 0x6590f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9ad8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9ad8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x658f70\n0x658fa0"]
    BB1["Block 1\n0x658fac\n0x658fb4"]
    BB2["Block 2\n0x658fb4\n0x658fb4"]
    BB3["Block 3\n0x658fb4\n0x658fcc"]
    BB4["Block 4\n0x658fd0\n0x658fd0"]
    BB5["Block 5\n0x658fd4\n0x658fdc"]
    BB6["Block 6\n0x65900c\n0x659024"]
    BB7["Block 7\n0x659028\n0x659070"]
    BB8["Block 8\n0x659074\n0x65908c"]
    BB9["Block 9\n0x659090\n0x659090"]
    BB10["Block 10\n0x659094\n0x6590a4"]
    BB11["Block 11\n0x6590a8\n0x6590a8"]
    BB12["Block 12\n0x6590ac\n0x6590c8"]
    BB13["Block 13\n0x658ff8\n0x6590f4"]
    BB14["Block 14\n0x658ff8\n0x659008"]
    BB15["Block 15\n0x658fe0\n0x658fe8"]
    BB16["Block 16\n0x658fec\n0x658ff4"]
    BB17["Block 17\n0x658ff8\n0x659008"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x658f70 | 0x658fa0 | 0 | 2 |
| 1 | 0x658fac | 0x658fb4 | 1 | 2 |
| 2 | 0x658fb4 | 0x658fb4 | 1 | 1 |
| 3 | 0x658fb4 | 0x658fcc | 2 | 2 |
| 4 | 0x658fd0 | 0x658fd0 | 1 | 1 |
| 5 | 0x658fd4 | 0x658fdc | 2 | 2 |
| 6 | 0x65900c | 0x659024 | 1 | 2 |
| 7 | 0x659028 | 0x659070 | 1 | 1 |
| 8 | 0x659074 | 0x65908c | 2 | 2 |
| 9 | 0x659090 | 0x659090 | 1 | 2 |
| 10 | 0x659094 | 0x6590a4 | 1 | 2 |
| 11 | 0x6590a8 | 0x6590a8 | 1 | 1 |
| 12 | 0x6590ac | 0x6590c8 | 2 | 2 |
| 13 | 0x658ff8 | 0x6590f4 | 3 | 0 |
| 14 | 0x658ff8 | 0x659008 | 1 | 0 |
| 15 | 0x658fe0 | 0x658fe8 | 1 | 2 |
| 16 | 0x658fec | 0x658ff4 | 2 | 1 |
| 17 | 0x658ff8 | 0x659008 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x658f70\n0x658fa3"]
    BB1["Block 1\n0x658fa4\n0x658fab"]
    BB2["Block 2\n0x658fac\n0x658fcf"]
    BB3["Block 3\n0x658fd0\n0x658fd3"]
    BB4["Block 4\n0x658fd4\n0x658fdf"]
    BB5["Block 5\n0x658fe0\n0x658feb"]
    BB6["Block 6\n0x658fec\n0x658ff7"]
    BB7["Block 7\n0x658ff8\n0x65900b"]
    BB8["Block 8\n0x65900c\n0x659027"]
    BB9["Block 9\n0x659028\n0x659073"]
    BB10["Block 10\n0x659074\n0x65908f"]
    BB11["Block 11\n0x659090\n0x659093"]
    BB12["Block 12\n0x659094\n0x6590a7"]
    BB13["Block 13\n0x6590a8\n0x6590ab"]
    BB14["Block 14\n0x6590ac\n0x6590cb"]
    BB15["Block 15\n0x6590cc\n0x6590f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x658f70 | 0x658fa3 | 13 |
| 1 | 0x658fa4 | 0x658fab | 2 |
| 2 | 0x658fac | 0x658fcf | 9 |
| 3 | 0x658fd0 | 0x658fd3 | 1 |
| 4 | 0x658fd4 | 0x658fdf | 3 |
| 5 | 0x658fe0 | 0x658feb | 3 |
| 6 | 0x658fec | 0x658ff7 | 3 |
| 7 | 0x658ff8 | 0x65900b | 5 |
| 8 | 0x65900c | 0x659027 | 7 |
| 9 | 0x659028 | 0x659073 | 19 |
| 10 | 0x659074 | 0x65908f | 7 |
| 11 | 0x659090 | 0x659093 | 1 |
| 12 | 0x659094 | 0x6590a7 | 5 |
| 13 | 0x6590a8 | 0x6590ab | 1 |
| 14 | 0x6590ac | 0x6590cb | 8 |
| 15 | 0x6590cc | 0x6590f7 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 5 | 15 |
| 3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322f30, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    GetNumAvailableChannels_callee["GetNumAvailableChannels"]
    Initialise -->|"call"| GetNumAvailableChannels_callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Initialise -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAudioEngine` | `0x6586f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumAvailableChannels` | `CAEAudioHardware` | `0x322f30` | `0x658f94` | No | Yes | GetNumAvailableChannels |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x659038` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x659054` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x659064` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b550` | — | — | INDIRECTION | No | Yes |
| `0x8dc3a0` | — | — | DATA | No | Yes |
| `0x6587d8` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAESoundManager::Initialise | CAESoundManager | WRITE | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

