# Function: `SetAudioData`

> **Qualified Name:** `CAEStaticChannel::SetAudioData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5850c0` |
| **Signature** | `Bool8 SetAudioData(CAEStaticChannel * this, void * buffer, UInt32 numBytes, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x5850c0` .. `0x58535f` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:77
DWARF DIE: 8f9331
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 SetAudioData(CAEStaticChannel * this, void * buffer, UInt32 numBytes, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5850c0
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: Bool8 SetAudioData(CAEStaticChannel * this, void * buffer, UInt32 numBytes, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OALSource @ 0x319210 | OALSource
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ConvertFromBytesToMS @ 0x322fb0 | CAEAudioChannel
 * CALLEE: SetData @ 0x319b80 | OALSource
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * TYPE: void * | void
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: uint | uint
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: undefined1 | undefined1
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:77
   DWARF DIE: 8f9331
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 SetAudioData(CAEStaticChannel * this, void * buffer, UInt32
   numBytes, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate) */

Bool8 __thiscall
CAEStaticChannel::SetAudioData
          (CAEStaticChannel *this,void *buffer,UInt32 numBytes,UInt16 SoundID,Int16 BankSlotID,
          Int16 loopStartOffset,UInt16 SampleRate)

{
  uint uVar1;
  uint uVar2;
  Int16 IVar3;
  OALSource *pOVar4;
  void *__s;
  undefined1 uVar5;
  UInt32 UVar6;
  uint uVar7;
  uint freq;
  uint uVar8;
  Bool8 BVar9;
  
                    /* Unresolved local var: UInt32 offset@[???]
                       Unresolved local var: UInt32 minSize@[???]
                       Unresolved local var: void * buf@[???] */
  BVar9 = '\0';
  if ((numBytes != 0) && (freq = (uint)SampleRate, SampleRate != 0)) {
    pOVar4 = (this->super_CAEAudioChannel).oalSource;
    if (pOVar4 != (OALSource *)0x0) {
      g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
      OALBase::Release(&pOVar4->super_OALBase);
    }
    (this->super_CAEAudioChannel).oalSource = (OALSource *)0x0;
    this->m_dwLoopStart = 0;
    this->m_dwLoopEnd = 0;
    (this->super_CAEAudioChannel).m_bLooping = '\0';
    (this->super_CAEAudioChannel).field_0x33 = 0;
    (this->super_CAEAudioChannel).m_bPaused = '\0';
    this->m_dwLoopSlots = 0;
    this->m_pAudioData = buffer;
    (this->super_CAEAudioChannel).m_dwBufSize = numBytes;
    this->m_soundID = SoundID;
    this->m_bankSlotID = BankSlotID;
    UVar6 = numBytes;
    if (loopStartOffset != -1) {
      uVar8 = -(uint)((ushort)loopStartOffset >> 0xf) & 0xfffe0000 |
              (uint)(ushort)loopStartOffset << 1;
      (this->super_CAEAudioChannel).m_bLooping = '\x01';
      this->m_dwLoopStart = uVar8;
      this->m_dwLoopEnd = numBytes;
      if (loopStartOffset != 0) {
        uVar8 = numBytes - uVar8;
        uVar7 = numBytes;
        if (numBytes < 0x5dc1) {
          uVar7 = 24000;
        }
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar7 / uVar8;
        }
        this->m_dwLoopLength = uVar8;
        UVar6 = (uVar1 + 1) * uVar8;
        this->m_dwLoopSlots = uVar1 + 1;
      }
    }
    (this->super_CAEAudioChannel).m_dwTotalBufferBytes = UVar6;
    (this->super_CAEAudioChannel).m_frequency = freq;
    (this->super_CAEAudioChannel).m_originalFrequency = freq;
    pOVar4 = operator_new(0x40);
    OALSource::OALSource(pOVar4);
    uVar8 = (this->super_CAEAudioChannel).m_dwTotalBufferBytes;
    (this->super_CAEAudioChannel).oalSource = pOVar4;
    __s = malloc((ulong)uVar8);
    memset(__s,0,(ulong)uVar8);
    g_numSoundChannelsUsed = g_numSoundChannelsUsed + 1;
    uVar7 = this->m_dwLoopStart;
    if (uVar7 == 0) {
      memcpy(__s,this->m_pAudioData,(ulong)numBytes);
      uVar8 = (this->super_CAEAudioChannel).m_dwBufSize;
      uVar7 = uVar8 - numBytes;
      if (numBytes <= uVar8 && uVar7 != 0) {
        memset((void *)((long)__s + (ulong)numBytes),0,(ulong)uVar7);
      }
      uVar8 = 0;
      uVar5 = 0;
    }
    else {
      uVar8 = uVar8 - uVar7;
      memcpy((void *)((ulong)uVar8 + (long)__s),this->m_pAudioData,(ulong)uVar7);
      uVar7 = this->m_dwLoopStart;
      uVar1 = this->m_dwLoopLength;
      UVar6 = (this->super_CAEAudioChannel).m_dwTotalBufferBytes;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: UInt16 c@[???] */
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar7 / uVar1;
      }
      this->m_preLoopSlots = (UInt16)(uVar2 + 1);
      uVar2 = uVar2 + 1 & 0xffff;
      this->m_plOffset = UVar6 - uVar1 * uVar2;
      if (this->m_dwLoopSlots != uVar2) {
        memcpy(__s,(void *)((long)this->m_pAudioData + (ulong)uVar7),(ulong)uVar1);
        if (1 < this->m_dwLoopSlots - (uint)this->m_preLoopSlots) {
          uVar7 = 1;
          do {
            memcpy((void *)((ulong)(this->m_dwLoopLength * uVar7) + (long)__s),
                   (void *)((long)this->m_pAudioData + (ulong)this->m_dwLoopStart),
                   (ulong)this->m_dwLoopLength);
            uVar7 = uVar7 + 1 & 0xffff;
          } while (uVar7 < this->m_dwLoopSlots - (uint)this->m_preLoopSlots);
        }
        uVar7 = this->m_dwLoopStart;
      }
      IVar3 = CAEAudioChannel::ConvertFromBytesToMS(&this->super_CAEAudioChannel,uVar7);
      this->m_dwPreLoopTime = (int)IVar3;
      uVar5 = 1;
    }
    (this->super_CAEAudioChannel).field_0x33 = uVar5;
    BVar9 = '\x01';
    OALSource::SetData((this->super_CAEAudioChannel).oalSource,__s,
                       (this->super_CAEAudioChannel).m_dwTotalBufferBytes,freq,1);
    pOVar4 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void SetPlaybackPosition(OALSource * this, ALuint pos) */
    OALSource::ObtainSource(pOVar4);
    alSourcei(*(ALuint *)&(pOVar4->super_OALBase).field_0xc,0x1026,uVar8);
    pOVar4->posOffset = uVar8;
    free(__s);
    (this->super_CAEAudioChannel).m_fVol = -100.0;
    OALSource::SetVolume((this->super_CAEAudioChannel).oalSource,-100.0);
  }
  return BVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5850f4` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5850f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5850f8` | **CBRANCH** | `` | `(ram, 0x585344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5850fc` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4030, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x585100` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4030, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x585100` | **CBRANCH** | `` | `(ram, 0x585344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x585104` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x585104` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x585104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x585108` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x585108` | **CBRANCH** | `` | `(ram, 0x585124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x585118` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x585120` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x100003c7, 8)` | Direct function call |
| 13 | `0x585120` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x585120` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x585124` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x585130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x585130` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x585130` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x585130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x585134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x585134` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x585134` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x585134` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x585134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x585138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 26 | `0x585138` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x585138` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x585138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x58513c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x58513c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x58513c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x58513c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010b, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x585140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x585140` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x585140` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x585140` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011b, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x585144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x585144` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x585144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x585148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 41 | `0x585148` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x585148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 44 | `0x58514c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x58514c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x58514c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x585150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 48 | `0x585150` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x585150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x585154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2)` | Store value to memory address |
| 51 | `0x585154` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x585154` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x585158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 54 | `0x585158` | **CBRANCH** | `` | `(ram, 0x58519c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x585158` | **COPY** | `(unique, 0x100003bf, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 56 | `0x585164` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Left bit shift |
| 57 | `0x585164` | **INT_ZEXT** | `(unique, 0x66200, 4)` | `(unique, 0x100000bc, 2)` | Zero-extend integer to a larger bit-width |
| 58 | `0x585164` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66200, 4)` | Two's complement negation (unary minus) |
| 59 | `0x585164` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffe0000, 4)` | Bitwise AND |
| 60 | `0x585164` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 61 | `0x585164` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x100003cf, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x585164` | **INT_RIGHT** | `(unique, 0x100000bc, 2)` | `(unique, 0x100003d1, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x585164` | **CAST** | `(unique, 0x100003cf, 2)` | `(register, 0x4028, 2)` | Type cast without changing bit representation |
| 64 | `0x585164` | **CAST** | `(unique, 0x100003d1, 2)` | `(register, 0x4028, 2)` | Type cast without changing bit representation |
| 65 | `0x585168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x585168` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x585168` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x585168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x585170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x66b00, 4)` | Store value to memory address |
| 70 | `0x585170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 71 | `0x585170` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x585170` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x585170` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x585170` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x585174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 76 | `0x585174` | **CBRANCH** | `` | `(ram, 0x58519c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x585178` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (unique, 0x66b00, 4)` | Integer subtraction |
| 78 | `0x585184` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4010, 4), (const, 0x5dc1, 4)` | Unsigned integer less-than (<) |
| 79 | `0x585184` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x585184` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003bb, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x585184` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5dc0, 4)` | Direct copy/assignment of a value |
| 82 | `0x585184` | **COPY** | `(unique, 0x100003bb, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 83 | `0x585188` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x585188` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x585188` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x585188` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x3b200, 4), (unique, 0x79a00, 4)` | Unsigned integer division |
| 87 | `0x585188` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x58518c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x82b00, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x585190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 90 | `0x585190` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x585190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x585194` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4)` | Integer multiplication |
| 93 | `0x585198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 94 | `0x585198` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x585198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x58519c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003bf, 4), (unique, 0x100003bf, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x58519c` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5851a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 99 | `0x5851a4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5851a4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5851a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5851a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 103 | `0x5851a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 104 | `0x5851a8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5851a8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5851a8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5851a8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5851a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000019b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5851a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ab, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5851ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x40, 8)` | Direct function call |
| 111 | `0x5851ac` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5851b4` | **CALL** | `` | `(ram, 0x319210, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x5851b4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5851b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5851b8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x5851b8` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5851b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5851bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 119 | `0x5851bc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5851bc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5851bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5851c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 123 | `0x5851c4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5851d4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 125 | `0x5851d4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5851e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xca9638, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x5851ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x5851ec` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x5851ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5851f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x5851f0` | **CBRANCH** | `` | `(ram, 0x5852b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5851f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x5851f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5851f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 135 | `0x5851f8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x5851fc` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(register, 0x40b0, 8), (unique, 0x100003e3, 8)` | Integer addition |
| 137 | `0x5851fc` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x5851fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 139 | `0x585200` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 140 | `0x585200` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x22f00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x585204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x585204` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x585204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x585208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x585208` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x585208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x58520c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x58520c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x58520c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x585210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x585210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x585214` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 153 | `0x585214` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x585214` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x585214` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 156 | `0x585214` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x585218` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x82b00, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x58521c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 159 | `0x58521c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x58521c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x58521c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x585220` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 163 | `0x585224` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 164 | `0x585224` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x48f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 165 | `0x585228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 166 | `0x58522c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 167 | `0x58522c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x58522c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x585230` | **CBRANCH** | `` | `(ram, 0x585298, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x585234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x585234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x58523c` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (register, 0x4008, 8)` | Integer addition |
| 173 | `0x58523c` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 174 | `0x58523c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 175 | `0x585240` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (reg...` | Direct function call |
| 176 | `0x585240` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x585244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x585244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x585248` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 180 | `0x585248` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x58524c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 182 | `0x58524c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 183 | `0x585250` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 184 | `0x585254` | **CBRANCH** | `` | `(ram, 0x585294, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 185 | `0x585258` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 186 | `0x58525c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x58525c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x58525c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x58525c` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x58525c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x585260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x585260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x585264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x585264` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x585264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x585268` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer multiplication |
| 197 | `0x585268` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 198 | `0x58526c` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(register, 0x4050, 8), (unique, 0x10000403, 8)` | Integer addition |
| 199 | `0x58526c` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x58526c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 201 | `0x585270` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (register, 0x4048, 8)` | Integer addition |
| 202 | `0x585270` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 203 | `0x585270` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 204 | `0x585274` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 205 | `0x585274` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x585278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x585278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x58527c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 209 | `0x58527c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x585280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 211 | `0x585284` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 212 | `0x585288` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 213 | `0x585288` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 214 | `0x585290` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 215 | `0x585290` | **CBRANCH** | `` | `(ram, 0x58525c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 216 | `0x585294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x585294` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x585294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x585298` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x585298` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x58529c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x322fb0, 8), (unique, 0x10000423, 8), (register, 0x4008, 4)` | Direct function call |
| 222 | `0x58529c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x58529c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x5852a0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 225 | `0x5852a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 226 | `0x5852a4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5852a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5852a8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 229 | `0x5852ac` | **BRANCH** | `` | `(ram, 0x5852e4, 1)` | Unconditional jump to target address |
| 230 | `0x5852b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x5852b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5852b4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x5852c0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 234 | `0x5852c0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x22f00, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5852c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x5852c4` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x5852c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5852c8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 239 | `0x5852c8` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer subtraction |
| 240 | `0x5852c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7b600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x5852c8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x7b600, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x5852cc` | **CBRANCH** | `` | `(ram, 0x5852dc, 1), (unique, 0x100000d0, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5852cc` | **BOOL_AND** | `(unique, 0x100000d0, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 244 | `0x5852d0` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (register, 0x40b8, 8)` | Integer addition |
| 245 | `0x5852d0` | **CAST** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 246 | `0x5852d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 247 | `0x5852d8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 248 | `0x5852d8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5852dc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x5852dc` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5852e0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x5852e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x5852e4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x79a00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5852e4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5852e4` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5852e4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5852e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5852e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x5852e8` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5852e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5852f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 262 | `0x5852f8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5852f8` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5852f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ab, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5852fc` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 266 | `0x585300` | **CALL** | `` | `(ram, 0x319b80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 267 | `0x585300` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x585304` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x585304` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x585304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x58530c` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 272 | `0x58530c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x585310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8)` | Load value from memory address |
| 274 | `0x585310` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x585310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x585310` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 277 | `0x58531c` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (regist...` | Direct function call |
| 278 | `0x58531c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x585324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 280 | `0x585324` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x585324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x585328` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x585328` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x585330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 285 | `0x585330` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x585330` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x585330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x585338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x585338` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x585338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x585340` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (const, 0xc2c80000, 4)` | Direct function call |
| 292 | `0x585340` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x585344` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x585344` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x58535c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 296 | `0x58535c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b8, 1)` | Direct copy/assignment of a value |
| 297 | `0x58535c` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4008, 8) | ? | — | 95 | 95 | 0 |
| SoundID | (register, 0x4018, 2) | ? | — | 100 | 100 | 0 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 191 | 226 | 35 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 469 | 474 | 5 |
| uVar8 | (unique, 0x66b00, 4) | ? | — | 124 | 138 | 14 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 138 | 170 | 32 |
| uVar8 | (unique, 0x79a00, 4) | ? | — | 226 | 1506 | 1280 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 407 | 1506 | 1099 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 1505 | 1506 | 1 |
| BVar9 | (register, 0x40b8, 1) | ? | — | 947 | 1759 | 812 |
| BVar9 | (register, 0x40b8, 1) | ? | — | 1757 | 1759 | 2 |
| BVar9 | (register, 0x40b8, 1) | ? | — | 1758 | 1759 | 1 |
| numBytes | (register, 0x4010, 4) | ? | — | 46 | 1905 | 1859 |
| loopStartOffset | (register, 0x4028, 2) | ? | — | 104 | 1909 | 1805 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 353 | 1479 | 1126 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 159 | 632 | 473 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 220 | 226 | 6 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 238 | 1493 | 1255 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 370 | 1493 | 1123 |
| uVar7 | (unique, 0x7b600, 4) | ? | — | 474 | 477 | 3 |
| uVar7 | (unique, 0x100003bb, 4) | ? | — | 632 | 1904 | 1272 |
| uVar7 | (register, 0x4008, 4) | ? | — | 374 | 1493 | 1119 |
| uVar7 | (register, 0x4048, 4) | ? | — | 632 | 1187 | 555 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 322 | 1479 | 1157 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 1479 | 1481 | 2 |
| BankSlotID | (register, 0x4020, 2) | ? | — | 103 | 103 | 0 |
| freq | (register, 0x40a0, 4) | ? | — | 182 | 1262 | 1080 |
| uVar5 | (register, 0x4040, 1) | ? | — | 392 | 1756 | 1364 |
| uVar5 | (register, 0x4040, 1) | ? | — | 1754 | 1756 | 2 |
| uVar5 | (register, 0x4040, 1) | ? | — | 1755 | 1756 | 1 |
| SampleRate | (register, 0x4030, 2) | ? | — | 50 | 1262 | 1212 |
| UVar6 | (unique, 0x48f00, 4) | ? | — | 244 | 267 | 23 |
| UVar6 | (unique, 0x55e00, 4) | ? | — | 170 | 1447 | 1277 |
| UVar6 | (unique, 0x100003bf, 4) | ? | — | 1447 | 1905 | 458 |
| UVar6 | (register, 0x4040, 4) | ? | — | 178 | 1447 | 1269 |
| pOVar4 | (register, 0x4000, 8) | ? | — | 53 | 1907 | 1854 |
| pOVar4 | (register, 0x4000, 8) | ? | — | 186 | 194 | 8 |
| pOVar4 | (register, 0x40a0, 8) | ? | — | 397 | 1875 | 1478 |
| __s | (register, 0x4000, 8) | ? | — | 197 | 1916 | 1719 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 264 | 273 | 9 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 257 | 726 | 469 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 249 | 726 | 477 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 252 | 726 | 474 |
| IVar3 | (register, 0x4000, 2) | ? | — | 374 | 376 | 2 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 241 | 266 | 25 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 164 | 724 | 560 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 156 | 724 | 568 |
| uVar1 | (unique, 0x82b00, 4) | ? | — | 159 | 724 | 565 |
| this | (register, 0x4000, 8) | ? | — | 1810 | 1920 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | void * | 1 |
| SoundID | typedef UInt16 word | 1 |
| numBytes | typedef UInt32 dword | 1 |
| loopStartOffset | typedef Int16 sword | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| SampleRate | typedef UInt16 word | 1 |
| this | CAEStaticChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40b0, 4) | 0x5852e4 | CALL@0x58531c, STORE@0x585324 |
| BVar9 | (register, 0x40b8, 1) | 0x585344 | COPY@0x58535c |
| uVar7 | (unique, 0x3b200, 4) | 0x585184 | INT_DIV@0x585188 |
| uVar7 | (register, 0x4008, 4) | 0x585298 | CALL@0x58529c |
| uVar7 | (register, 0x40b8, 4) | 0x58525c | INT_MULT@0x585268, INT_ADD@0x585280 |
| uVar5 | (register, 0x4040, 1) | 0x5852e4 | STORE@0x5852f8 |
| UVar6 | (register, 0x4040, 4) | 0x58519c | STORE@0x5851a4 |
| uVar2 | (unique, 0x82b00, 4) | 0x585214 | INT_ADD@0x585218 |
| uVar1 | (unique, 0x82b00, 4) | 0x585188 | INT_ADD@0x58518c |

### SSA Def-Use Graph

Nodes: 49 | Edges: 186

## Decompiler AST

Nodes: 622 | Edges: 621

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5850c0 | — |
| block_1 | BlockNode | B1 | 0x5850fc | — |
| block_2 | BlockNode | B2 | 0x585104 | — |
| block_3 | BlockNode | B3 | 0x58510c | — |
| block_4 | BlockNode | B4 | 0x585124 | — |
| block_5 | BlockNode | B5 | 0x58515c | — |
| block_6 | BlockNode | B6 | 0x585178 | — |
| block_7 | BlockNode | B7 | 0x585184 | — |
| block_8 | BlockNode | B8 | 0x585184 | — |
| block_9 | BlockNode | B9 | 0x585188 | — |
| block_10 | BlockNode | B10 | 0x585188 | — |
| block_11 | BlockNode | B11 | 0x58519c | — |
| block_12 | BlockNode | B12 | 0x5852b0 | — |
| block_13 | BlockNode | B13 | 0x5852d0 | — |
| block_14 | BlockNode | B14 | 0x5852dc | — |
| block_15 | BlockNode | B15 | 0x5851f4 | — |
| block_16 | BlockNode | B16 | 0x585214 | — |
| block_17 | BlockNode | B17 | 0x585214 | — |
| block_18 | BlockNode | B18 | 0x585234 | — |
| block_19 | BlockNode | B19 | 0x585258 | — |
| block_20 | BlockNode | B20 | 0x58525c | — |
| block_21 | BlockNode | B21 | 0x585294 | — |
| block_22 | BlockNode | B22 | 0x585298 | — |
| block_23 | BlockNode | B23 | 0x5852e4 | — |
| block_24 | BlockNode | B24 | 0x585344 | — |
| stmt_0 | StmtNode | assignment | 0x5850f4 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5850f8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5850f8 | 2 |
| expr_5 | ExprNode | None (ram, 0x585344, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5850fc | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 4) (register, 0x4030, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x585100 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4030, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x585100 | 5 |
| expr_11 | ExprNode | None (ram, 0x585344, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x585104 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x585104 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x585104 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x585108 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x585108 | 10 |
| expr_21 | ExprNode | None (ram, 0x585124, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x585118 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x585120 | 12 |
| expr_25 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x100003c7, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x585120 | 13 |
| expr_27 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x585120 | 14 |
| expr_29 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x585124 | 15 |
| expr_31 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_32 | StmtNode | store | 0x585130 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x585130 | 17 |
| expr_35 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x585130 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x585130 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x585134 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x585134 | 21 |
| expr_43 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x585134 | 22 |
| expr_45 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x585134 | 23 |
| expr_47 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x585134 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x585138 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x585138 | 26 |
| expr_53 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x585138 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x585138 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fb, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | store | 0x58513c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x58513c | 30 |
| expr_61 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x58513c | 31 |
| expr_63 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58513c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010b, 8), (const, 0x33, 8) | — | — |
| stmt_66 | StmtNode | store | 0x585140 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x585140 | 34 |
| expr_69 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x585140 | 35 |
| expr_71 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x585140 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011b, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | store | 0x585144 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x585144 | 38 |
| expr_77 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x585144 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | store | 0x585148 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x585148 | 41 |
| expr_83 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x585148 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_86 | StmtNode | store | 0x58514c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x58514c | 44 |
| expr_89 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x58514c | 45 |
| expr_91 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x58514c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | store | 0x585150 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x585150 | 48 |
| expr_97 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x585150 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | store | 0x585154 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x585154 | 51 |
| expr_103 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x585154 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x585158 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 2), (const, 0xffff, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x585158 | 54 |
| expr_109 | ExprNode | None (ram, 0x58519c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x585158 | 55 |
| expr_111 | ExprNode | (unique, 0x100003bf, 4) (register, 0x4010, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x585164 | 56 |
| expr_113 | ExprNode | (unique, 0x66100, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x585164 | 57 |
| expr_115 | ExprNode | (unique, 0x66200, 4) (unique, 0x100000bc, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x585164 | 58 |
| expr_117 | ExprNode | (unique, 0x66500, 4) (unique, 0x66200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x585164 | 59 |
| expr_119 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffe0000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x585164 | 60 |
| expr_121 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x585164 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (unique, 0x100003cf, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x585164 | 62 |
| expr_125 | ExprNode | (unique, 0x100000bc, 2) (unique, 0x100003d1, 2), (const, 0xf, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x585164 | 63 |
| expr_127 | ExprNode | (unique, 0x100003cf, 2) (register, 0x4028, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x585164 | 64 |
| expr_129 | ExprNode | (unique, 0x100003d1, 2) (register, 0x4028, 2) | — | — |
| stmt_130 | StmtNode | store | 0x585168 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x585168 | 66 |
| expr_133 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x585168 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x585168 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015b, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | store | 0x585170 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x66b00, 4) | — | — |
| stmt_140 | StmtNode | store | 0x585170 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x585170 | 71 |
| expr_143 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x85, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x585170 | 72 |
| expr_145 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x87, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x585170 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x585170 | 74 |
| expr_149 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x585174 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 2), (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x585174 | 76 |
| expr_153 | ExprNode | None (ram, 0x58519c, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x585178 | 77 |
| expr_155 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (unique, 0x66b00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x585184 | 78 |
| expr_157 | ExprNode | (unique, 0x3600, 1) (register, 0x4010, 4), (const, 0x5dc1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x585184 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x585184 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003bb, 4), (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x585184 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (const, 0x5dc0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x585184 | 82 |
| expr_165 | ExprNode | (unique, 0x100003bb, 4) (register, 0x4010, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x585188 | 83 |
| expr_167 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x585188 | 84 |
| expr_169 | ExprNode | (unique, 0x82c00, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x585188 | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x585188 | 86 |
| expr_173 | ExprNode | (unique, 0x82b00, 4) (unique, 0x3b200, 4), (unique, 0x79a00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x585188 | 87 |
| expr_175 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x58518c | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x82b00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | store | 0x585190 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x585190 | 90 |
| expr_181 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xa9, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x585190 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x585194 | 92 |
| expr_185 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_186 | StmtNode | store | 0x585198 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x585198 | 94 |
| expr_189 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x585198 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x58519c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x100003bf, 4), (unique, 0x100003bf, 4), (uniq... | — | — |
| stmt_194 | StmtNode | assignment | 0x58519c | 97 |
| expr_195 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_196 | StmtNode | store | 0x5851a4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5851a4 | 99 |
| expr_199 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xb2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5851a4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5851a4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018b, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | store | 0x5851a8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x5851a8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5851a8 | 104 |
| expr_209 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xb6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5851a8 | 105 |
| expr_211 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xb8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5851a8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5851a8 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5851a8 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019b, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5851a8 | 109 |
| expr_219 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001ab, 8), (const, 0x2c, 8) | — | — |
| stmt_220 | StmtNode | call | 0x5851ac | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x40, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5851ac | 111 |
| expr_223 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xba, 4) | — | — |
| stmt_224 | StmtNode | call | 0x5851b4 | 112 |
| expr_225 | ExprNode | None (ram, 0x319210, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5851b4 | 113 |
| expr_227 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xbd, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5851b8 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5851b8 | 115 |
| expr_231 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5851b8 | 116 |
| expr_233 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5851b8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5851bc | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5851bc | 119 |
| expr_239 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xc2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5851bc | 120 |
| expr_241 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5851bc | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cb, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | call | 0x5851c4 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x40b8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5851c4 | 123 |
| expr_247 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xc5, 4) | — | — |
| stmt_248 | StmtNode | call | 0x5851d4 | 124 |
| expr_249 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x5851d4 | 125 |
| expr_251 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xcb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5851e4 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (ram, 0xca9638, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | load | 0x5851ec | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5851ec | 128 |
| expr_257 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5851ec | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5851f0 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5851f0 | 131 |
| expr_263 | ExprNode | None (ram, 0x5852b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | load | 0x5851f4 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5851f4 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5851f8 | 134 |
| expr_269 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5851f8 | 135 |
| expr_271 | ExprNode | (register, 0x40b0, 8) (unique, 0x79a00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5851fc | 136 |
| expr_273 | ExprNode | (unique, 0x100003eb, 8) (register, 0x40b0, 8), (unique, 0x100003e3, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5851fc | 137 |
| expr_275 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5851fc | 138 |
| expr_277 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_278 | StmtNode | call | 0x585200 | 139 |
| expr_279 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_280 | StmtNode | assignment | 0x585200 | 140 |
| expr_281 | ExprNode | (ram, 0xca9638, 4) (unique, 0x22f00, 4), (const, 0xec, 4) | — | — |
| stmt_282 | StmtNode | load | 0x585204 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x585204 | 142 |
| expr_285 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x585204 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_288 | StmtNode | load | 0x585208 | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x585208 | 145 |
| expr_291 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x585208 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_294 | StmtNode | load | 0x58520c | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x58520c | 148 |
| expr_297 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x58520c | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x10, 8) | — | — |
| stmt_300 | StmtNode | load | 0x585210 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x585210 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x585214 | 152 |
| expr_305 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x585214 | 153 |
| expr_307 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x585214 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x585214 | 155 |
| expr_311 | ExprNode | (unique, 0x82b00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x585214 | 156 |
| expr_313 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x585218 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x82b00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | store | 0x58521c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x58521c | 159 |
| expr_319 | ExprNode | (unique, 0x74a00, 2) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x58521c | 160 |
| expr_321 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x107, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x58521c | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x585220 | 162 |
| expr_325 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x585224 | 163 |
| expr_327 | ExprNode | (unique, 0x55500, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x585224 | 164 |
| expr_329 | ExprNode | (unique, 0x55700, 4) (unique, 0x48f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x585228 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_332 | StmtNode | store | 0x58522c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x58522c | 167 |
| expr_335 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x117, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x58522c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x585230 | 169 |
| expr_339 | ExprNode | None (ram, 0x585298, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x585234 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x585234 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x58523c | 172 |
| expr_345 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x58523c | 173 |
| expr_347 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x58523c | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_350 | StmtNode | call | 0x585240 | 175 |
| expr_351 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (regist... | — | — |
| stmt_352 | StmtNode | assignment | 0x585240 | 176 |
| expr_353 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x124, 4) | — | — |
| stmt_354 | StmtNode | load | 0x585244 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x585244 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_358 | StmtNode | load | 0x585248 | 179 |
| expr_359 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x585248 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x58524c | 181 |
| expr_363 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x58524c | 182 |
| expr_365 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x585250 | 183 |
| expr_367 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x79a00, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x585254 | 184 |
| expr_369 | ExprNode | None (ram, 0x585294, 1), (register, 0x105, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x585258 | 185 |
| expr_371 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | load | 0x58525c | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x58525c | 187 |
| expr_375 | ExprNode | (register, 0x4010, 8) (unique, 0x48f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x58525c | 188 |
| expr_377 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x24300, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x58525c | 189 |
| expr_379 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x58525c | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_382 | StmtNode | load | 0x585260 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x585260 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_386 | StmtNode | load | 0x585264 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x585264 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x585264 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x585268 | 196 |
| expr_393 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x40b8, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x585268 | 197 |
| expr_395 | ExprNode | (register, 0x4050, 8) (unique, 0x55e00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x58526c | 198 |
| expr_397 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4050, 8), (unique, 0x10000403, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x58526c | 199 |
| expr_399 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x58526c | 200 |
| expr_401 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000040b, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x585270 | 201 |
| expr_403 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (register, 0x4048, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x585270 | 202 |
| expr_405 | ExprNode | (unique, 0x10000413, 8) (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x585270 | 203 |
| expr_407 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000041b, 8) | — | — |
| stmt_408 | StmtNode | call | 0x585274 | 204 |
| expr_409 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (registe... | — | — |
| stmt_410 | StmtNode | assignment | 0x585274 | 205 |
| expr_411 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x153, 4) | — | — |
| stmt_412 | StmtNode | load | 0x585278 | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x585278 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_416 | StmtNode | load | 0x58527c | 208 |
| expr_417 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x58527c | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x585280 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x585284 | 211 |
| expr_423 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x585288 | 212 |
| expr_425 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x585288 | 213 |
| expr_427 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x585290 | 214 |
| expr_429 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (unique, 0x79a00, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x585290 | 215 |
| expr_431 | ExprNode | None (ram, 0x58525c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_432 | StmtNode | load | 0x585294 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x585294 | 217 |
| expr_435 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x585294 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x585298 | 219 |
| expr_439 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x585298 | 220 |
| expr_441 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_442 | StmtNode | call | 0x58529c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 2) (ram, 0x322fb0, 8), (unique, 0x10000423, 8), (register,... | — | — |
| stmt_444 | StmtNode | assignment | 0x58529c | 222 |
| expr_445 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x176, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x58529c | 223 |
| expr_447 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5852a0 | 224 |
| expr_449 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_450 | StmtNode | store | 0x5852a4 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5852a4 | 226 |
| expr_453 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x17b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5852a4 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5852a8 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_458 | StmtNode | branch | 0x5852ac | 229 |
| expr_459 | ExprNode | None (ram, 0x5852e4, 1) | — | — |
| stmt_460 | StmtNode | load | 0x5852b0 | 230 |
| expr_461 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5852b0 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5852b4 | 232 |
| expr_465 | ExprNode | (register, 0x40b8, 8) (register, 0x4010, 4) | — | — |
| stmt_466 | StmtNode | call | 0x5852c0 | 233 |
| expr_467 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_468 | StmtNode | assignment | 0x5852c0 | 234 |
| expr_469 | ExprNode | (ram, 0xca9638, 4) (unique, 0x22f00, 4), (const, 0x1d3, 4) | — | — |
| stmt_470 | StmtNode | load | 0x5852c4 | 235 |
| expr_471 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5852c4 | 236 |
| expr_473 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5850f4 | (register, 0x40b8, 1) = copy((const, 0x0, 1)) | (register, 0x40b8, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5850f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5850f8 | if ((unique, 0x31500, 1)) goto (ram, 0x585344, 1) |  | (ram, 0x585344, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5850fc | (register, 0x40a0, 4) = int_zext((register, 0x4030, 2)) | (register, 0x40a0, 4) | (register, 0x4030, 2) | inferred |
| 4 | 0x585100 | (unique, 0x31500, 1) = int_notequal((register, 0x4030, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4030, 2), (const, 0x0, 2) | inferred |
| 5 | 0x585100 | if ((unique, 0x31500, 1)) goto (ram, 0x585344, 1) |  | (ram, 0x585344, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x585104 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x585104 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x585104 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 9 | 0x585108 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x585108 | if ((unique, 0x31600, 1)) goto (ram, 0x585124, 1) |  | (ram, 0x585124, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x585118 | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 12 | 0x585120 | (ram, 0x3263a0, 8)((unique, 0x100003c7, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x100003c7, 8) | inferred |
| 13 | 0x585120 | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x43, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x43, 4) | inferred |
| 14 | 0x585120 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x585124 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 16 | 0x585130 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x585130 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x585130 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x585130 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x585134 | *((unique, 0x100003ab, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x0, 4) | exact |
| 21 | 0x585134 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4e, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x585134 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x585134 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x585134 | *((unique, 0x100003b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | exact |
| 25 | 0x585138 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 26 | 0x585138 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x52, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x52, 4) | inferred |
| 27 | 0x585138 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x585138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fb, 8), (const, 0x30, 8) | inferred |
| 29 | 0x58513c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 30 | 0x58513c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x56, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x56, 4) | inferred |
| 31 | 0x58513c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x58513c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010b, 8), (const, 0x33, 8) | inferred |
| 33 | 0x585140 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x585140 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x5a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x585140 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x585140 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011b, 8), (const, 0x24, 8) | inferred |
| 37 | 0x585144 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x585144 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x5d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x5d, 4) | inferred |
| 39 | 0x585144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x585148 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 41 | 0x585148 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x5f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x5f, 4) | inferred |
| 42 | 0x585148 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 43 | 0x58514c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 44 | 0x58514c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x61, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x61, 4) | inferred |
| 45 | 0x58514c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x58514c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x18, 8) | inferred |
| 47 | 0x585150 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 48 | 0x585150 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x64, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x64, 4) | inferred |
| 49 | 0x585150 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x585154 | *((unique, 0xbe00, 8)) = (register, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | exact |
| 51 | 0x585154 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x67, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x67, 4) | inferred |
| 52 | 0x585154 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 53 | 0x585158 | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 2), (const, 0xffff, 2)) | (unique, 0x31500, 1) | (register, 0x4028, 2), (const, 0xffff, 2) | inferred |
| 54 | 0x585158 | if ((unique, 0x31500, 1)) goto (ram, 0x58519c, 1) |  | (ram, 0x58519c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x585158 | (unique, 0x100003bf, 4) = copy((register, 0x4010, 4)) | (unique, 0x100003bf, 4) | (register, 0x4010, 4) | inferred |
| 56 | 0x585164 | (unique, 0x66100, 4) = int_left((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 57 | 0x585164 | (unique, 0x66200, 4) = int_zext((unique, 0x100000bc, 2)) | (unique, 0x66200, 4) | (unique, 0x100000bc, 2) | inferred |
| 58 | 0x585164 | (unique, 0x66500, 4) = int_2comp((unique, 0x66200, 4)) | (unique, 0x66500, 4) | (unique, 0x66200, 4) | inferred |
| 59 | 0x585164 | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffe0000, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffe0000, 4) | inferred |
| 60 | 0x585164 | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 61 | 0x585164 | (register, 0x40a8, 4) = int_zext((unique, 0x100003cf, 2)) | (register, 0x40a8, 4) | (unique, 0x100003cf, 2) | inferred |
| 62 | 0x585164 | (unique, 0x100000bc, 2) = int_right((unique, 0x100003d1, 2), (const, 0xf, 4)) | (unique, 0x100000bc, 2) | (unique, 0x100003d1, 2), (const, 0xf, 4) | inferred |
| 63 | 0x585164 | (unique, 0x100003cf, 2) = cast((register, 0x4028, 2)) | (unique, 0x100003cf, 2) | (register, 0x4028, 2) | inferred |
| 64 | 0x585164 | (unique, 0x100003d1, 2) = cast((register, 0x4028, 2)) | (unique, 0x100003d1, 2) | (register, 0x4028, 2) | inferred |
| 65 | 0x585168 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 66 | 0x585168 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x80, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x80, 4) | inferred |
| 67 | 0x585168 | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x585168 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015b, 8), (const, 0x30, 8) | inferred |
| 69 | 0x585170 | *((unique, 0xef00, 8)) = (unique, 0x66b00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x66b00, 4) | exact |
| 70 | 0x585170 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 71 | 0x585170 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x85, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x85, 4) | inferred |
| 72 | 0x585170 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x87, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x87, 4) | inferred |
| 73 | 0x585170 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x585170 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 75 | 0x585174 | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4028, 2), (const, 0x0, 2) | inferred |
| 76 | 0x585174 | if ((unique, 0x31500, 1)) goto (ram, 0x58519c, 1) |  | (ram, 0x58519c, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x585178 | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (unique, 0x66b00, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (unique, 0x66b00, 4) | exact |
| 78 | 0x585184 | (unique, 0x3600, 1) = int_less((register, 0x4010, 4), (const, 0x5dc1, 4)) | (unique, 0x3600, 1) | (register, 0x4010, 4), (const, 0x5dc1, 4) | inferred |
| 79 | 0x585184 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 80 | 0x585184 | (unique, 0x3b200, 4) = phi((unique, 0x100003bb, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003bb, 4), (register, 0x4048, 4) | inferred |
| 81 | 0x585184 | (register, 0x4048, 4) = copy((const, 0x5dc0, 4)) | (register, 0x4048, 4) | (const, 0x5dc0, 4) | inferred |
| 82 | 0x585184 | (unique, 0x100003bb, 4) = copy((register, 0x4010, 4)) | (unique, 0x100003bb, 4) | (register, 0x4010, 4) | inferred |
| 83 | 0x585188 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x585188 | (unique, 0x82c00, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 85 | 0x585188 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 86 | 0x585188 | (unique, 0x82b00, 4) = int_div((unique, 0x3b200, 4), (unique, 0x79a00, 4)) | (unique, 0x82b00, 4) | (unique, 0x3b200, 4), (unique, 0x79a00, 4) | inferred |
| 87 | 0x585188 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 88 | 0x58518c | (unique, 0x22f00, 4) = (unique, 0x82b00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x82b00, 4), (const, 0x1, 4) | exact |
| 89 | 0x585190 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 90 | 0x585190 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xa9, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xa9, 4) | inferred |
| 91 | 0x585190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 92 | 0x585194 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (unique, 0x79a00, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (unique, 0x79a00, 4) | inferred |
| 93 | 0x585198 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 94 | 0x585198 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xad, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xad, 4) | inferred |
| 95 | 0x585198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 96 | 0x58519c | (register, 0x4040, 4) = phi((unique, 0x100003bf, 4), (unique, 0x100003bf, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x100003bf, 4), (unique, 0x100003bf, 4), (unique, 0x55e00, 4) | inferred |
| 97 | 0x58519c | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 98 | 0x5851a4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 99 | 0x5851a4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xb2, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xb2, 4) | inferred |
| 100 | 0x5851a4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5851a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018b, 8), (const, 0x10, 8) | inferred |
| 102 | 0x5851a8 | *((unique, 0xef00, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a0, 4) | exact |
| 103 | 0x5851a8 | *((unique, 0x73e00, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a0, 4) | exact |
| 104 | 0x5851a8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xb6, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xb6, 4) | inferred |
| 105 | 0x5851a8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xb8, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xb8, 4) | inferred |
| 106 | 0x5851a8 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5851a8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5851a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019b, 8), (const, 0x28, 8) | inferred |
| 109 | 0x5851a8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ab, 8), (const, 0x2c, 8) | inferred |
| 110 | 0x5851ac | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x40, 8) | inferred |
| 111 | 0x5851ac | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xba, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xba, 4) | inferred |
| 112 | 0x5851b4 | (ram, 0x319210, 8)((register, 0x4000, 8)) |  | (ram, 0x319210, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x5851b4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xbd, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xbd, 4) | inferred |
| 114 | 0x5851b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5851b8 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 116 | 0x5851b8 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5851b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8), (const, 0x10, 8) | inferred |
| 118 | 0x5851bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 119 | 0x5851bc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xc2, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xc2, 4) | inferred |
| 120 | 0x5851bc | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5851bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5851c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40b8, 8) | inferred |
| 123 | 0x5851c4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xc5, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xc5, 4) | inferred |
| 124 | 0x5851d4 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40b8, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 125 | 0x5851d4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xcb, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xcb, 4) | inferred |
| 126 | 0x5851e4 | (unique, 0x22f00, 4) = (ram, 0xca9638, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xca9638, 4), (const, 0x1, 4) | exact |
| 127 | 0x5851ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x5851ec | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 129 | 0x5851ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 130 | 0x5851f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 131 | 0x5851f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5852b0, 1) |  | (ram, 0x5852b0, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x5851f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x5851f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 134 | 0x5851f8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 135 | 0x5851f8 | (register, 0x40b0, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x40b0, 8) | (unique, 0x79a00, 4) | inferred |
| 136 | 0x5851fc | (unique, 0x100003eb, 8) = (register, 0x40b0, 8) + (unique, 0x100003e3, 8) | (unique, 0x100003eb, 8) | (register, 0x40b0, 8), (unique, 0x100003e3, 8) | exact |
| 137 | 0x5851fc | (unique, 0x100003e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x5851fc | (unique, 0x24100, 8) = cast((unique, 0x100003eb, 8)) | (unique, 0x24100, 8) | (unique, 0x100003eb, 8) | inferred |
| 139 | 0x585200 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 140 | 0x585200 | (ram, 0xca9638, 4) = indirect((unique, 0x22f00, 4), (const, 0xec, 4)) | (ram, 0xca9638, 4) | (unique, 0x22f00, 4), (const, 0xec, 4) | inferred |
| 141 | 0x585204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x585204 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 143 | 0x585204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 144 | 0x585208 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x585208 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 146 | 0x585208 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 147 | 0x58520c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x58520c | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x58520c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x10, 8) | inferred |
| 150 | 0x585210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x585210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 152 | 0x585214 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 153 | 0x585214 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 154 | 0x585214 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 155 | 0x585214 | (unique, 0x82b00, 4) = int_div((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 156 | 0x585214 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 157 | 0x585218 | (unique, 0x22f00, 4) = (unique, 0x82b00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x82b00, 4), (const, 0x1, 4) | exact |
| 158 | 0x58521c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 159 | 0x58521c | (unique, 0x74a00, 2) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x58521c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x107, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x107, 4) | inferred |
| 161 | 0x58521c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 162 | 0x585220 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 163 | 0x585224 | (unique, 0x55500, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (unique, 0x55500, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 164 | 0x585224 | (unique, 0x55700, 4) = (unique, 0x48f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x48f00, 4), (unique, 0x55500, 4) | exact |
| 165 | 0x585228 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | inferred |
| 166 | 0x58522c | *((unique, 0xc000, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55700, 4) | exact |
| 167 | 0x58522c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x117, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x117, 4) | inferred |
| 168 | 0x58522c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 169 | 0x585230 | if ((register, 0x108, 1)) goto (ram, 0x585298, 1) |  | (ram, 0x585298, 1), (register, 0x108, 1) | inferred |
| 170 | 0x585234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x585234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 172 | 0x58523c | (unique, 0x100003fb, 8) = (unique, 0x100003f3, 8) + (register, 0x4008, 8) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (register, 0x4008, 8) | exact |
| 173 | 0x58523c | (unique, 0x100003f3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003f3, 8) | (register, 0x4040, 8) | inferred |
| 174 | 0x58523c | (unique, 0x24100, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0x24100, 8) | (unique, 0x100003fb, 8) | inferred |
| 175 | 0x585240 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (r... | inferred |
| 176 | 0x585240 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x124, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x124, 4) | inferred |
| 177 | 0x585244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x585244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 179 | 0x585248 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 180 | 0x585248 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 181 | 0x58524c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 182 | 0x58524c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 183 | 0x585250 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x79a00, 4) | inferred |
| 184 | 0x585254 | if ((register, 0x105, 1)) goto (ram, 0x585294, 1) |  | (ram, 0x585294, 1), (register, 0x105, 1) | inferred |
| 185 | 0x585258 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 186 | 0x58525c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x58525c | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 188 | 0x58525c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x24300, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x24300, 4) | inferred |
| 189 | 0x58525c | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 190 | 0x58525c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 191 | 0x585260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x585260 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 193 | 0x585264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x585264 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 195 | 0x585264 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 196 | 0x585268 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x40b8, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x40b8, 4) | inferred |
| 197 | 0x585268 | (register, 0x4050, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4050, 8) | (unique, 0x55e00, 4) | inferred |
| 198 | 0x58526c | (unique, 0x1000040b, 8) = (register, 0x4050, 8) + (unique, 0x10000403, 8) | (unique, 0x1000040b, 8) | (register, 0x4050, 8), (unique, 0x10000403, 8) | exact |
| 199 | 0x58526c | (unique, 0x10000403, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x58526c | (unique, 0x24100, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000040b, 8) | inferred |
| 201 | 0x585270 | (unique, 0x1000041b, 8) = (unique, 0x10000413, 8) + (register, 0x4048, 8) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (register, 0x4048, 8) | exact |
| 202 | 0x585270 | (unique, 0x10000413, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000413, 8) | (register, 0x4040, 8) | inferred |
| 203 | 0x585270 | (unique, 0x24100, 8) = cast((unique, 0x1000041b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000041b, 8) | inferred |
| 204 | 0x585274 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 205 | 0x585274 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x153, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x153, 4) | inferred |
| 206 | 0x585278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x585278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 208 | 0x58527c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 209 | 0x58527c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 210 | 0x585280 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 211 | 0x585284 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 212 | 0x585288 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 213 | 0x585288 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 214 | 0x585290 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (unique, 0x79a00, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (unique, 0x79a00, 4) | inferred |
| 215 | 0x585290 | if ((unique, 0x1d00, 1)) goto (ram, 0x58525c, 1) |  | (ram, 0x58525c, 1), (unique, 0x1d00, 1) | inferred |
| 216 | 0x585294 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x585294 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 218 | 0x585294 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 219 | 0x585298 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 220 | 0x585298 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 221 | 0x58529c | (register, 0x4000, 2) = (ram, 0x322fb0, 8)((unique, 0x10000423, 8), (register, 0x4008, 4)) | (register, 0x4000, 2) | (ram, 0x322fb0, 8), (unique, 0x10000423, 8), (register, 0x4008, 4) | inferred |
| 222 | 0x58529c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x176, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x176, 4) | inferred |
| 223 | 0x58529c | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 224 | 0x5852a0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 225 | 0x5852a4 | *((unique, 0xc000, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4) | exact |
| 226 | 0x5852a4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x17b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x17b, 4) | inferred |
| 227 | 0x5852a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 228 | 0x5852a8 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 229 | 0x5852ac | branch((ram, 0x5852e4, 1)) |  | (ram, 0x5852e4, 1) | inferred |
| 230 | 0x5852b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x5852b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 232 | 0x5852b4 | (register, 0x40b8, 8) = int_zext((register, 0x4010, 4)) | (register, 0x40b8, 8) | (register, 0x4010, 4) | inferred |
| 233 | 0x5852c0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 234 | 0x5852c0 | (ram, 0xca9638, 4) = indirect((unique, 0x22f00, 4), (const, 0x1d3, 4)) | (ram, 0xca9638, 4) | (unique, 0x22f00, 4), (const, 0x1d3, 4) | inferred |
| 235 | 0x5852c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x5852c4 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x5852c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x18, 8) | inferred |
| 238 | 0x5852c8 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x48f00, 4) | inferred |
| 239 | 0x5852c8 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4010, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 240 | 0x5852c8 | (register, 0x108, 1) = int_notequal((unique, 0x7b600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7b600, 4), (const, 0x0, 4) | inferred |
| 241 | 0x5852c8 | (register, 0x4010, 8) = int_zext((unique, 0x7b600, 4)) | (register, 0x4010, 8) | (unique, 0x7b600, 4) | inferred |
| 242 | 0x5852cc | if ((unique, 0x100000d0, 1)) goto (ram, 0x5852dc, 1) |  | (ram, 0x5852dc, 1), (unique, 0x100000d0, 1) | inferred |
| 243 | 0x5852cc | (unique, 0x100000d0, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100000d0, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 244 | 0x5852d0 | (unique, 0x100003db, 8) = (unique, 0x100003d3, 8) + (register, 0x40b8, 8) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (register, 0x40b8, 8) | exact |
| 245 | 0x5852d0 | (unique, 0x100003d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x5852d0 | (unique, 0x24100, 8) = cast((unique, 0x100003db, 8)) | (unique, 0x24100, 8) | (unique, 0x100003db, 8) | inferred |
| 247 | 0x5852d8 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (registe... | inferred |
| 248 | 0x5852d8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1ef, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1ef, 4) | inferred |
| 249 | 0x5852dc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x5852dc | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 251 | 0x5852e0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x5852e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x5852e4 | (register, 0x40b0, 4) = phi((unique, 0x79a00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x79a00, 4), (register, 0x40b0, 4) | inferred |
| 254 | 0x5852e4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 255 | 0x5852e4 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 256 | 0x5852e4 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x5852e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 258 | 0x5852e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x5852e8 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5852e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x10, 8) | inferred |
| 261 | 0x5852f8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 262 | 0x5852f8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x188, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x188, 4) | inferred |
| 263 | 0x5852f8 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5852f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ab, 8), (const, 0x33, 8) | inferred |
| 265 | 0x5852fc | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 266 | 0x585300 | (ram, 0x319b80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x40a0, 4), (const, 0x1, 4)) |  | (ram, 0x319b80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 267 | 0x585300 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x18b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x18b, 4) | inferred |
| 268 | 0x585304 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x585304 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x585304 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bb, 8), (const, 0x8, 8) | inferred |
| 271 | 0x58530c | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 272 | 0x58530c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x190, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x190, 4) | inferred |
| 273 | 0x585310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000042b, 8) | exact |
| 274 | 0x585310 | (unique, 0x100002cb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 275 | 0x585310 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8), (const, 0xc, 8) | inferred |
| 276 | 0x585310 | (unique, 0x1000042b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000042b, 8) | (unique, 0xc000, 8) | inferred |
| 277 | 0x58531c | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (register, 0x40b0, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (regi... | inferred |
| 278 | 0x58531c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x197, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x197, 4) | inferred |
| 279 | 0x585324 | *((unique, 0xc000, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b0, 4) | exact |
| 280 | 0x585324 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x19a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x19a, 4) | inferred |
| 281 | 0x585324 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 282 | 0x585328 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x585328 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x19c, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x19c, 4) | inferred |
| 284 | 0x585330 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 285 | 0x585330 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x19f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x19f, 4) | inferred |
| 286 | 0x585330 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x585330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x20, 8) | inferred |
| 288 | 0x585338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x585338 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x585338 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f3, 8), (const, 0x8, 8) | inferred |
| 291 | 0x585340 | (ram, 0x325530, 8)((register, 0x4000, 8), (const, 0xc2c80000, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (const, 0xc2c80000, 4) | inferred |
| 292 | 0x585340 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x1aa, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x1aa, 4) | inferred |
| 293 | 0x585344 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 294 | 0x585344 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 295 | 0x58535c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 296 | 0x58535c | (register, 0x4000, 1) = copy((register, 0x40b8, 1)) | (register, 0x4000, 1) | (register, 0x40b8, 1) | inferred |
| 297 | 0x58535c | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5850c0\n0x5850f8"]
    BB1["Block 1\n0x5850fc\n0x585100"]
    BB2["Block 2\n0x585104\n0x585108"]
    BB3["Block 3\n0x58510c\n0x585120"]
    BB4["Block 4\n0x585124\n0x585158"]
    BB5["Block 5\n0x58515c\n0x585174"]
    BB6["Block 6\n0x585178\n0x585184"]
    BB7["Block 7\n0x585184\n0x585184"]
    BB8["Block 8\n0x585184\n0x585188"]
    BB9["Block 9\n0x585188\n0x585188"]
    BB10["Block 10\n0x585188\n0x585198"]
    BB11["Block 11\n0x58519c\n0x5851f0"]
    BB12["Block 12\n0x5852b0\n0x5852cc"]
    BB13["Block 13\n0x5852d0\n0x5852d8"]
    BB14["Block 14\n0x5852dc\n0x5852e0"]
    BB15["Block 15\n0x5851f4\n0x585214"]
    BB16["Block 16\n0x585214\n0x585214"]
    BB17["Block 17\n0x585214\n0x585230"]
    BB18["Block 18\n0x585234\n0x585254"]
    BB19["Block 19\n0x585258\n0x585258"]
    BB20["Block 20\n0x58525c\n0x585290"]
    BB21["Block 21\n0x585294\n0x585294"]
    BB22["Block 22\n0x585298\n0x5852ac"]
    BB23["Block 23\n0x5852e4\n0x585340"]
    BB24["Block 24\n0x585344\n0x58535c"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5850c0 | 0x5850f8 | 0 | 2 |
| 1 | 0x5850fc | 0x585100 | 1 | 2 |
| 2 | 0x585104 | 0x585108 | 1 | 2 |
| 3 | 0x58510c | 0x585120 | 1 | 1 |
| 4 | 0x585124 | 0x585158 | 2 | 2 |
| 5 | 0x58515c | 0x585174 | 1 | 2 |
| 6 | 0x585178 | 0x585184 | 1 | 2 |
| 7 | 0x585184 | 0x585184 | 1 | 1 |
| 8 | 0x585184 | 0x585188 | 2 | 2 |
| 9 | 0x585188 | 0x585188 | 1 | 1 |
| 10 | 0x585188 | 0x585198 | 2 | 1 |
| 11 | 0x58519c | 0x5851f0 | 3 | 2 |
| 12 | 0x5852b0 | 0x5852cc | 1 | 2 |
| 13 | 0x5852d0 | 0x5852d8 | 1 | 1 |
| 14 | 0x5852dc | 0x5852e0 | 2 | 1 |
| 15 | 0x5851f4 | 0x585214 | 1 | 2 |
| 16 | 0x585214 | 0x585214 | 1 | 1 |
| 17 | 0x585214 | 0x585230 | 2 | 2 |
| 18 | 0x585234 | 0x585254 | 1 | 2 |
| 19 | 0x585258 | 0x585258 | 1 | 1 |
| 20 | 0x58525c | 0x585290 | 2 | 2 |
| 21 | 0x585294 | 0x585294 | 2 | 1 |
| 22 | 0x585298 | 0x5852ac | 2 | 1 |
| 23 | 0x5852e4 | 0x585340 | 2 | 1 |
| 24 | 0x585344 | 0x58535c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5850c0\n0x5850fb"]
    BB1["Block 1\n0x5850fc\n0x585103"]
    BB2["Block 2\n0x585104\n0x58510b"]
    BB3["Block 3\n0x58510c\n0x585123"]
    BB4["Block 4\n0x585124\n0x58515b"]
    BB5["Block 5\n0x58515c\n0x585177"]
    BB6["Block 6\n0x585178\n0x58519b"]
    BB7["Block 7\n0x58519c\n0x5851f3"]
    BB8["Block 8\n0x5851f4\n0x585233"]
    BB9["Block 9\n0x585234\n0x585257"]
    BB10["Block 10\n0x585258\n0x58525b"]
    BB11["Block 11\n0x58525c\n0x585293"]
    BB12["Block 12\n0x585294\n0x585297"]
    BB13["Block 13\n0x585298\n0x5852af"]
    BB14["Block 14\n0x5852b0\n0x5852cf"]
    BB15["Block 15\n0x5852d0\n0x5852db"]
    BB16["Block 16\n0x5852dc\n0x5852e3"]
    BB17["Block 17\n0x5852e4\n0x585343"]
    BB18["Block 18\n0x585344\n0x58535f"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5850c0 | 0x5850fb | 15 |
| 1 | 0x5850fc | 0x585103 | 2 |
| 2 | 0x585104 | 0x58510b | 2 |
| 3 | 0x58510c | 0x585123 | 6 |
| 4 | 0x585124 | 0x58515b | 14 |
| 5 | 0x58515c | 0x585177 | 7 |
| 6 | 0x585178 | 0x58519b | 9 |
| 7 | 0x58519c | 0x5851f3 | 22 |
| 8 | 0x5851f4 | 0x585233 | 16 |
| 9 | 0x585234 | 0x585257 | 9 |
| 10 | 0x585258 | 0x58525b | 1 |
| 11 | 0x58525c | 0x585293 | 14 |
| 12 | 0x585294 | 0x585297 | 1 |
| 13 | 0x585298 | 0x5852af | 6 |
| 14 | 0x5852b0 | 0x5852cf | 8 |
| 15 | 0x5852d0 | 0x5852db | 3 |
| 16 | 0x5852dc | 0x5852e3 | 2 |
| 17 | 0x5852e4 | 0x585343 | 24 |
| 18 | 0x585344 | 0x58535f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 17 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | void * |
| parameter | SoundID | typedef UInt16 word |
| parameter | numBytes | typedef UInt32 dword |
| parameter | loopStartOffset | typedef Int16 sword |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | SampleRate | typedef UInt16 word |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| global_write | addr: (unique, 0x100003b3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319210, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |

## Call Graph

```mermaid
flowchart LR
    SetAudioData["SetAudioData"]
    Release_callee["Release"]
    SetAudioData -->|"call"| Release_callee
    operator_new_callee["operator.new"]
    SetAudioData -->|"call"| operator_new_callee
    OALSource_callee["OALSource"]
    SetAudioData -->|"call"| OALSource_callee
    malloc_callee["malloc"]
    SetAudioData -->|"call"| malloc_callee
    memset_callee["memset"]
    SetAudioData -->|"call"| memset_callee
    memcpy_callee["memcpy"]
    SetAudioData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SetAudioData -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    SetAudioData -->|"call"| memcpy_callee
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    SetAudioData -->|"call"| ConvertFromBytesToMS_callee
    memcpy_callee["memcpy"]
    SetAudioData -->|"call"| memcpy_callee
    memset_callee["memset"]
    SetAudioData -->|"call"| memset_callee
    SetData_callee["SetData"]
    SetAudioData -->|"call"| SetData_callee
    ObtainSource_callee["ObtainSource"]
    SetAudioData -->|"call"| ObtainSource_callee
    alSourcei_callee["alSourcei"]
    SetAudioData -->|"call"| alSourcei_callee
    free_callee["free"]
    SetAudioData -->|"call"| free_callee
    SetVolume_callee["SetVolume"]
    SetAudioData -->|"call"| SetVolume_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Release` | `OALBase` | `0x3263a0` | `0x585120` | No | Yes | Release |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5851ac` | No | Yes | operator.new |
| `OALSource` | `OALSource` | `0x319210` | `0x5851b4` | No | Yes | OALSource |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5851c4` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5851d4` | No | Yes | memset |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x585200` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x585240` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x585274` | No | Yes | memcpy |
| `ConvertFromBytesToMS` | `CAEAudioChannel` | `0x322fb0` | `0x58529c` | No | Yes | ConvertFromBytesToMS |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x5852c0` | No | Yes | memcpy |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5852d8` | No | Yes | memset |
| `SetData` | `OALSource` | `0x319b80` | `0x585300` | No | Yes | SetData |
| `ObtainSource` | `OALSource` | `0x322920` | `0x58530c` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x58531c` | No | Yes | alSourcei |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x585328` | No | Yes | free |
| `SetVolume` | `OALSource` | `0x325530` | `0x585340` | No | Yes | SetVolume |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e08` | — | — | INDIRECTION | No | Yes |
| `0x8c9498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEStaticChannel::SetAudioData | CAEStaticChannel | WRITE | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
