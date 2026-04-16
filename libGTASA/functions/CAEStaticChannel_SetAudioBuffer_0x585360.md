# Function: `SetAudioBuffer`

> **Qualified Name:** `CAEStaticChannel::SetAudioBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585360` |
| **Signature** | `Bool8 SetAudioBuffer(CAEStaticChannel * this, OALBuffer * buffer, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x585360` .. `0x585493` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:297
DWARF DIE: 8f942e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Bool8 SetAudioBuffer(CAEStaticChannel * this, OALBuffer * buffer, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585360
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: Bool8 SetAudioBuffer(CAEStaticChannel * this, OALBuffer * buffer, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: OALSource @ 0x319210 | OALSource
 * CALLEE: SetBuffer @ 0x31b8a0 | OALSource
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: OALSource * | OALSource
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:297
   DWARF DIE: 8f942e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Bool8 SetAudioBuffer(CAEStaticChannel * this, OALBuffer * buffer,
   UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate) */

Bool8 __thiscall
CAEStaticChannel::SetAudioBuffer
          (CAEStaticChannel *this,OALBuffer *buffer,UInt16 SoundID,Int16 BankSlotID,
          Int16 loopStartOffset,UInt16 SampleRate)

{
  UInt32 UVar1;
  Bool8 BVar2;
  OALSource *pOVar3;
  
                    /* Unresolved local var: UInt32 offset@[???]
                       Unresolved local var: UInt32 minSize@[???] */
  if (SampleRate == 0) {
    BVar2 = '\0';
  }
  else {
    pOVar3 = (this->super_CAEAudioChannel).oalSource;
    if (pOVar3 != (OALSource *)0x0) {
      g_numSoundChannelsUsed = g_numSoundChannelsUsed + -1;
      OALBase::Release(&pOVar3->super_OALBase);
    }
    (this->super_CAEAudioChannel).oalSource = (OALSource *)0x0;
    this->m_dwLoopStart = 0;
    this->m_dwLoopEnd = 0;
    (this->super_CAEAudioChannel).m_bLooping = '\0';
    (this->super_CAEAudioChannel).field_0x33 = 0;
    (this->super_CAEAudioChannel).m_bPaused = '\0';
    this->m_dwLoopSlots = 0;
    this->m_pAudioData = buffer;
    UVar1 = buffer->bufferSize;
    this->m_soundID = SoundID;
    (this->super_CAEAudioChannel).m_dwBufSize = UVar1;
    this->m_bankSlotID = BankSlotID;
    if ((~(uint)(ushort)loopStartOffset & 0xffff) != 0) {
      (this->super_CAEAudioChannel).m_bLooping = '\x01';
      this->m_dwLoopStart =
           -(uint)((ushort)loopStartOffset >> 0xf) & 0xfffe0000 | (uint)(ushort)loopStartOffset << 1
      ;
      this->m_dwLoopEnd = UVar1;
    }
    (this->super_CAEAudioChannel).m_dwTotalBufferBytes = UVar1;
    (this->super_CAEAudioChannel).m_frequency = (uint)SampleRate;
    (this->super_CAEAudioChannel).m_originalFrequency = (uint)SampleRate;
    pOVar3 = operator_new(0x40);
    OALSource::OALSource(pOVar3);
    (this->super_CAEAudioChannel).oalSource = pOVar3;
    g_numSoundChannelsUsed = g_numSoundChannelsUsed + 1;
    OALSource::SetBuffer(pOVar3,buffer);
    pOVar3 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void SetPlaybackPosition(OALSource * this, ALuint pos) */
    OALSource::ObtainSource(pOVar3);
    alSourcei(*(ALuint *)&(pOVar3->super_OALBase).field_0xc,0x1026,0);
    pOVar3->posOffset = 0;
    (this->super_CAEAudioChannel).m_fVol = -100.0;
    OALSource::SetVolume((this->super_CAEAudioChannel).oalSource,-100.0);
    BVar2 = '\x01';
  }
  return BVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585388` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4028, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x585390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2 | `0x585390` | **CBRANCH** | `` | `(ram, 0x58547c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x585394` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x585394` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x585394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x585398` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x585398` | **CBRANCH** | `` | `(ram, 0x5853b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5853a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xca9638, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x5853b0` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000215, 8)` | Direct function call |
| 10 | `0x5853b0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x78c00, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5853b0` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5853b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x5853b4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5853b4` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5853b4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5853b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5853b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x5853b8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5853b8` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5853b8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5853b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x5853bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x5853bc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5853bc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5853bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5853c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x5853c0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5853c0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5853c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5853c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x5853c4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5853c4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5853c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5853c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5853c8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5853c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5853cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 38 | `0x5853cc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5853cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5853d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5853d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5853d4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x40b0, 4)` | Bitwise NOT (one's complement) |
| 43 | `0x5853d4` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x1000021d, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5853d4` | **CAST** | `(unique, 0x1000021d, 2)` | `(register, 0x4020, 2)` | Type cast without changing bit representation |
| 45 | `0x5853d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 46 | `0x5853dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 47 | `0x5853dc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5853dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5853e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x5853e0` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5853e0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5853e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5853e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 54 | `0x5853e4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5853e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5853e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x5853e8` | **CBRANCH** | `` | `(ram, 0x5853fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5853f0` | **INT_LEFT** | `(unique, 0x66100, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Left bit shift |
| 59 | `0x5853f0` | **INT_ZEXT** | `(unique, 0x66200, 4)` | `(unique, 0x10000049, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x5853f0` | **INT_2COMP** | `(unique, 0x66500, 4)` | `(unique, 0x66200, 4)` | Two's complement negation (unary minus) |
| 61 | `0x5853f0` | **INT_AND** | `(unique, 0x66900, 4)` | `(unique, 0x66500, 4), (const, 0xfffe0000, 4)` | Bitwise AND |
| 62 | `0x5853f0` | **INT_OR** | `(unique, 0x66b00, 4)` | `(unique, 0x66900, 4), (unique, 0x66100, 4)` | Bitwise OR |
| 63 | `0x5853f0` | **INT_RIGHT** | `(unique, 0x10000049, 2)` | `(unique, 0x1000021f, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x5853f0` | **CAST** | `(unique, 0x1000021f, 2)` | `(register, 0x4020, 2)` | Type cast without changing bit representation |
| 65 | `0x5853f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 66 | `0x5853f4` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5853f4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5853f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5853f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x66b00, 4)` | Store value to memory address |
| 70 | `0x5853f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x5853f8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5853f8` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5853f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5853f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5853fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x5853fc` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5853fc` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5853fc` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5853fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000105, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x585408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 81 | `0x585408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 82 | `0x585408` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x585408` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x585408` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x585408` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x585408` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000115, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x585408` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000125, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58540c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x40, 8)` | Direct function call |
| 89 | `0x58540c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x585414` | **CALL** | `` | `(ram, 0x319210, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x585414` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x585418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 93 | `0x585418` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x585418` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x585418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x585430` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xca9638, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x585438` | **CALL** | `` | `(ram, 0x31b8a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 98 | `0x585438` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(unique, 0x22f00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x58543c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x58543c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x58543c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x585444` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 103 | `0x585444` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x585448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 105 | `0x585448` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x585448` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000155, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x585448` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 108 | `0x585454` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (const,...` | Direct function call |
| 109 | `0x585454` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x58545c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x58545c` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x58545c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x585460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 114 | `0x585460` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x585460` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x585460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x585468` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x585468` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x585468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x585470` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (const, 0xc2c80000, 4)` | Direct function call |
| 121 | `0x585470` | **INDIRECT** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x585474` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x585478` | **BRANCH** | `` | `(ram, 0x585480, 1)` | Unconditional jump to target address |
| 124 | `0x58547c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x585480` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x585480` | **MULTIEQUAL** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4), (ram, 0xca9638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x585490` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x585490` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 129 | `0x585490` | **COPY** | `(ram, 0xca9638, 4)` | `(ram, 0xca9638, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4008, 8) | ? | — | 79 | 674 | 595 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | 661 | 716 | 55 |
| SoundID | (register, 0x4010, 2) | ? | — | 89 | 89 | 0 |
| SampleRate | (register, 0x4028, 2) | ? | — | 39 | 467 | 428 |
| loopStartOffset | (register, 0x4020, 2) | ? | — | 719 | 720 | 1 |
| BVar2 | (register, 0x4000, 1) | ? | — | 355 | 630 | 275 |
| BVar2 | (register, 0x4000, 1) | ? | — | 628 | 630 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 629 | 630 | 1 |
| pOVar3 | (register, 0x4000, 8) | ? | — | 42 | 718 | 676 |
| pOVar3 | (register, 0x4000, 8) | ? | — | 136 | 160 | 24 |
| pOVar3 | (register, 0x40a0, 8) | ? | — | 162 | 695 | 533 |
| UVar1 | (unique, 0x48f00, 4) | ? | — | 81 | 125 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | OALBuffer * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| this | CAEStaticChannel * | 1 |
| SoundID | typedef UInt16 word | 1 |
| SampleRate | typedef UInt16 word | 1 |
| loopStartOffset | typedef Int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | 0x585480 | COPY@0x585490 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 52

## Decompiler AST

Nodes: 269 | Edges: 268

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585360 | — |
| block_1 | BlockNode | B1 | 0x58547c | — |
| block_2 | BlockNode | B2 | 0x585394 | — |
| block_3 | BlockNode | B3 | 0x58539c | — |
| block_4 | BlockNode | B4 | 0x5853b4 | — |
| block_5 | BlockNode | B5 | 0x5853ec | — |
| block_6 | BlockNode | B6 | 0x5853fc | — |
| block_7 | BlockNode | B7 | 0x585480 | — |
| stmt_0 | StmtNode | assignment | 0x585388 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 4) (register, 0x4028, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x585390 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 2), (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | branch | 0x585390 | 2 |
| expr_5 | ExprNode | None (ram, 0x58547c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x585394 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x585394 | 4 |
| expr_9 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x585394 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x585398 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x585398 | 7 |
| expr_15 | ExprNode | None (ram, 0x5853b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5853a8 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (ram, 0xca9638, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5853b0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000215, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5853b0 | 10 |
| expr_21 | ExprNode | (ram, 0xca9638, 4) (unique, 0x78c00, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5853b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x5853b4 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5853b4 | 13 |
| expr_27 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5853b4 | 14 |
| expr_29 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5853b4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5853b4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x5853b8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5853b8 | 18 |
| expr_37 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5853b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5853b8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_42 | StmtNode | store | 0x5853b8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x5853bc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5853bc | 23 |
| expr_47 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5853bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5853bc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007d, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5853c0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5853c0 | 27 |
| expr_55 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5853c0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5853c0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x33, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5853c4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5853c4 | 31 |
| expr_63 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5853c4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5853c4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | store | 0x5853c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5853c8 | 35 |
| expr_71 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5853c8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5853cc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5853cc | 38 |
| expr_77 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5853cc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5853d0 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5853d0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5853d4 | 42 |
| expr_85 | ExprNode | (unique, 0x56300, 4) (register, 0x40b0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5853d4 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 4) (unique, 0x1000021d, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5853d4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000021d, 2) (register, 0x4020, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x5853d8 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5853dc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5853dc | 47 |
| expr_95 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5853dc | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5853e0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5853e0 | 50 |
| expr_101 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x5b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5853e0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5853e0 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5853e4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x5853e4 | 54 |
| expr_109 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x5e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5853e4 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5853e8 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5853e8 | 57 |
| expr_115 | ExprNode | None (ram, 0x5853fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5853f0 | 58 |
| expr_117 | ExprNode | (unique, 0x66100, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5853f0 | 59 |
| expr_119 | ExprNode | (unique, 0x66200, 4) (unique, 0x10000049, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5853f0 | 60 |
| expr_121 | ExprNode | (unique, 0x66500, 4) (unique, 0x66200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5853f0 | 61 |
| expr_123 | ExprNode | (unique, 0x66900, 4) (unique, 0x66500, 4), (const, 0xfffe0000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5853f0 | 62 |
| expr_125 | ExprNode | (unique, 0x66b00, 4) (unique, 0x66900, 4), (unique, 0x66100, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5853f0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000049, 2) (unique, 0x1000021f, 2), (const, 0xf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5853f0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000021f, 2) (register, 0x4020, 2) | — | — |
| stmt_130 | StmtNode | store | 0x5853f4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5853f4 | 66 |
| expr_133 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x75, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5853f4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5853f4 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5853f8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x66b00, 4) | — | — |
| stmt_140 | StmtNode | store | 0x5853f8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5853f8 | 71 |
| expr_143 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x79, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5853f8 | 72 |
| expr_145 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x7b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5853f8 | 73 |
| expr_147 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5853f8 | 74 |
| expr_149 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5853fc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5853fc | 76 |
| expr_153 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x7d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5853fc | 77 |
| expr_155 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5853fc | 78 |
| expr_157 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5853fc | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000105, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | store | 0x585408 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4) | — | — |
| stmt_162 | StmtNode | store | 0x585408 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x585408 | 82 |
| expr_165 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x84, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x585408 | 83 |
| expr_167 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x86, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x585408 | 84 |
| expr_169 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x585408 | 85 |
| expr_171 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x585408 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000115, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x585408 | 87 |
| expr_175 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000125, 8), (const, 0x2c, 8) | — | — |
| stmt_176 | StmtNode | call | 0x58540c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x40, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58540c | 89 |
| expr_179 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x88, 4) | — | — |
| stmt_180 | StmtNode | call | 0x585414 | 90 |
| expr_181 | ExprNode | None (ram, 0x319210, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x585414 | 91 |
| expr_183 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x8b, 4) | — | — |
| stmt_184 | StmtNode | store | 0x585418 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x585418 | 93 |
| expr_187 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0x8d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x585418 | 94 |
| expr_189 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x585418 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x585430 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (ram, 0xca9638, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | call | 0x585438 | 97 |
| expr_195 | ExprNode | None (ram, 0x31b8a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x585438 | 98 |
| expr_197 | ExprNode | (ram, 0xca9638, 4) (unique, 0x22f00, 4), (const, 0xa0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x58543c | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x58543c | 100 |
| expr_201 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x58543c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x585444 | 102 |
| expr_205 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x585444 | 103 |
| expr_207 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xa5, 4) | — | — |
| stmt_208 | StmtNode | load | 0x585448 | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x585448 | 105 |
| expr_211 | ExprNode | (unique, 0x10000155, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x585448 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000155, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x585448 | 107 |
| expr_215 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | call | 0x585454 | 108 |
| expr_217 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x585454 | 109 |
| expr_219 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | store | 0x58545c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x58545c | 111 |
| expr_223 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xb1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x58545c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_226 | StmtNode | store | 0x585460 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x585460 | 114 |
| expr_229 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xb3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x585460 | 115 |
| expr_231 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x585460 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | load | 0x585468 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x585468 | 118 |
| expr_237 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x585468 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | call | 0x585470 | 120 |
| expr_241 | ExprNode | None (ram, 0x325530, 8), (register, 0x4000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x585470 | 121 |
| expr_243 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (const, 0xbe, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x585474 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x585478 | 123 |
| expr_247 | ExprNode | None (ram, 0x585480, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x58547c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x585480 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x585480 | 126 |
| expr_253 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4), (ram, 0xca9638, 4) | — | — |
| stmt_254 | StmtNode | return | 0x585490 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x585490 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x585490 | 129 |
| expr_259 | ExprNode | (ram, 0xca9638, 4) (ram, 0xca9638, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585388 | (register, 0x40a8, 4) = int_zext((register, 0x4028, 2)) | (register, 0x40a8, 4) | (register, 0x4028, 2) | inferred |
| 1 | 0x585390 | (unique, 0x31500, 1) = int_equal((register, 0x4028, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (register, 0x4028, 2), (const, 0x0, 2) | inferred |
| 2 | 0x585390 | if ((unique, 0x31500, 1)) goto (ram, 0x58547c, 1) |  | (ram, 0x58547c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x585394 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x585394 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x585394 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 6 | 0x585398 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x585398 | if ((unique, 0x31600, 1)) goto (ram, 0x5853b4, 1) |  | (ram, 0x5853b4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x5853a8 | (unique, 0x78c00, 4) = (ram, 0xca9638, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xca9638, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x5853b0 | (ram, 0x3263a0, 8)((unique, 0x10000215, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000215, 8) | inferred |
| 10 | 0x5853b0 | (ram, 0xca9638, 4) = indirect((unique, 0x78c00, 4), (const, 0x38, 4)) | (ram, 0xca9638, 4) | (unique, 0x78c00, 4), (const, 0x38, 4) | inferred |
| 11 | 0x5853b0 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x5853b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x5853b4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x3b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x5853b4 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 15 | 0x5853b4 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5853b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5853b8 | *((unique, 0x10000205, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4) | exact |
| 18 | 0x5853b8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x3e, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5853b8 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x5853b8 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 21 | 0x5853b8 | *((unique, 0x1000020d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | exact |
| 22 | 0x5853bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x5853bc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x42, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x42, 4) | inferred |
| 24 | 0x5853bc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5853bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007d, 8), (const, 0x30, 8) | inferred |
| 26 | 0x5853c0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x5853c0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x46, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x46, 4) | inferred |
| 28 | 0x5853c0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5853c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x33, 8) | inferred |
| 30 | 0x5853c4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x5853c4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4a, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x5853c4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5853c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8), (const, 0x24, 8) | inferred |
| 34 | 0x5853c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 35 | 0x5853c8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4d, 4) | inferred |
| 36 | 0x5853c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x5853cc | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 38 | 0x5853cc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x4f, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x5853cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 40 | 0x5853d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5853d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 42 | 0x5853d4 | (unique, 0x56300, 4) = int_negate((register, 0x40b0, 4)) | (unique, 0x56300, 4) | (register, 0x40b0, 4) | inferred |
| 43 | 0x5853d4 | (register, 0x40b0, 4) = int_zext((unique, 0x1000021d, 2)) | (register, 0x40b0, 4) | (unique, 0x1000021d, 2) | inferred |
| 44 | 0x5853d4 | (unique, 0x1000021d, 2) = cast((register, 0x4020, 2)) | (unique, 0x1000021d, 2) | (register, 0x4020, 2) | inferred |
| 45 | 0x5853d8 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 46 | 0x5853dc | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 47 | 0x5853dc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x59, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x59, 4) | inferred |
| 48 | 0x5853dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 49 | 0x5853e0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x5853e0 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x5b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x5b, 4) | inferred |
| 51 | 0x5853e0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5853e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | inferred |
| 53 | 0x5853e4 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 54 | 0x5853e4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x5e, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x5e, 4) | inferred |
| 55 | 0x5853e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 56 | 0x5853e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 57 | 0x5853e8 | if ((unique, 0x31500, 1)) goto (ram, 0x5853fc, 1) |  | (ram, 0x5853fc, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x5853f0 | (unique, 0x66100, 4) = int_left((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x66100, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 59 | 0x5853f0 | (unique, 0x66200, 4) = int_zext((unique, 0x10000049, 2)) | (unique, 0x66200, 4) | (unique, 0x10000049, 2) | inferred |
| 60 | 0x5853f0 | (unique, 0x66500, 4) = int_2comp((unique, 0x66200, 4)) | (unique, 0x66500, 4) | (unique, 0x66200, 4) | inferred |
| 61 | 0x5853f0 | (unique, 0x66900, 4) = int_and((unique, 0x66500, 4), (const, 0xfffe0000, 4)) | (unique, 0x66900, 4) | (unique, 0x66500, 4), (const, 0xfffe0000, 4) | inferred |
| 62 | 0x5853f0 | (unique, 0x66b00, 4) = int_or((unique, 0x66900, 4), (unique, 0x66100, 4)) | (unique, 0x66b00, 4) | (unique, 0x66900, 4), (unique, 0x66100, 4) | inferred |
| 63 | 0x5853f0 | (unique, 0x10000049, 2) = int_right((unique, 0x1000021f, 2), (const, 0xf, 4)) | (unique, 0x10000049, 2) | (unique, 0x1000021f, 2), (const, 0xf, 4) | inferred |
| 64 | 0x5853f0 | (unique, 0x1000021f, 2) = cast((register, 0x4020, 2)) | (unique, 0x1000021f, 2) | (register, 0x4020, 2) | inferred |
| 65 | 0x5853f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 66 | 0x5853f4 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x75, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x75, 4) | inferred |
| 67 | 0x5853f4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5853f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8), (const, 0x30, 8) | inferred |
| 69 | 0x5853f8 | *((unique, 0xef00, 8)) = (unique, 0x66b00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x66b00, 4) | exact |
| 70 | 0x5853f8 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x5853f8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x79, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x79, 4) | inferred |
| 72 | 0x5853f8 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x7b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x7b, 4) | inferred |
| 73 | 0x5853f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x5853f8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 75 | 0x5853fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x5853fc | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x7d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x7d, 4) | inferred |
| 77 | 0x5853fc | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 78 | 0x5853fc | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5853fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000105, 8), (const, 0x10, 8) | inferred |
| 80 | 0x585408 | *((unique, 0xef00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40a8, 4) | exact |
| 81 | 0x585408 | *((unique, 0x73e00, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4) | exact |
| 82 | 0x585408 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x84, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x84, 4) | inferred |
| 83 | 0x585408 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x86, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x86, 4) | inferred |
| 84 | 0x585408 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x585408 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x585408 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000115, 8), (const, 0x28, 8) | inferred |
| 87 | 0x585408 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000125, 8), (const, 0x2c, 8) | inferred |
| 88 | 0x58540c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x40, 8) | inferred |
| 89 | 0x58540c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x88, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x88, 4) | inferred |
| 90 | 0x585414 | (ram, 0x319210, 8)((register, 0x4000, 8)) |  | (ram, 0x319210, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x585414 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x8b, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x8b, 4) | inferred |
| 92 | 0x585418 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 93 | 0x585418 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0x8d, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0x8d, 4) | inferred |
| 94 | 0x585418 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x585418 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 96 | 0x585430 | (unique, 0x22f00, 4) = (ram, 0xca9638, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xca9638, 4), (const, 0x1, 4) | exact |
| 97 | 0x585438 | (ram, 0x31b8a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31b8a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 98 | 0x585438 | (ram, 0xca9638, 4) = indirect((unique, 0x22f00, 4), (const, 0xa0, 4)) | (ram, 0xca9638, 4) | (unique, 0x22f00, 4), (const, 0xa0, 4) | inferred |
| 99 | 0x58543c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x58543c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x58543c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x8, 8) | inferred |
| 102 | 0x585444 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 103 | 0x585444 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xa5, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xa5, 4) | inferred |
| 104 | 0x585448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 105 | 0x585448 | (unique, 0x10000155, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 106 | 0x585448 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000155, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000155, 8), (const, 0xc, 8) | inferred |
| 107 | 0x585448 | (unique, 0x10000221, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000221, 8) | (unique, 0xc000, 8) | inferred |
| 108 | 0x585454 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (const, 0x0, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (cons... | inferred |
| 109 | 0x585454 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xad, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xad, 4) | inferred |
| 110 | 0x58545c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 111 | 0x58545c | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xb1, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xb1, 4) | inferred |
| 112 | 0x58545c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 113 | 0x585460 | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 114 | 0x585460 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xb3, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xb3, 4) | inferred |
| 115 | 0x585460 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x585460 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x20, 8) | inferred |
| 117 | 0x585468 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x585468 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x585468 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x8, 8) | inferred |
| 120 | 0x585470 | (ram, 0x325530, 8)((register, 0x4000, 8), (const, 0xc2c80000, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (const, 0xc2c80000, 4) | inferred |
| 121 | 0x585470 | (ram, 0xca9638, 4) = indirect((ram, 0xca9638, 4), (const, 0xbe, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (const, 0xbe, 4) | inferred |
| 122 | 0x585474 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x585478 | branch((ram, 0x585480, 1)) |  | (ram, 0x585480, 1) | inferred |
| 124 | 0x58547c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x585480 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 126 | 0x585480 | (ram, 0xca9638, 4) = phi((ram, 0xca9638, 4), (ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4), (ram, 0xca9638, 4) | inferred |
| 127 | 0x585490 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x585490 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 129 | 0x585490 | (ram, 0xca9638, 4) = copy((ram, 0xca9638, 4)) | (ram, 0xca9638, 4) | (ram, 0xca9638, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x585360\n0x585390"]
    BB1["Block 1\n0x58547c\n0x58547c"]
    BB2["Block 2\n0x585394\n0x585398"]
    BB3["Block 3\n0x58539c\n0x5853b0"]
    BB4["Block 4\n0x5853b4\n0x5853e8"]
    BB5["Block 5\n0x5853ec\n0x5853f8"]
    BB6["Block 6\n0x5853fc\n0x585478"]
    BB7["Block 7\n0x585480\n0x585490"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585360 | 0x585390 | 0 | 2 |
| 1 | 0x58547c | 0x58547c | 1 | 1 |
| 2 | 0x585394 | 0x585398 | 1 | 2 |
| 3 | 0x58539c | 0x5853b0 | 1 | 1 |
| 4 | 0x5853b4 | 0x5853e8 | 2 | 2 |
| 5 | 0x5853ec | 0x5853f8 | 1 | 1 |
| 6 | 0x5853fc | 0x585478 | 2 | 1 |
| 7 | 0x585480 | 0x585490 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x585360\n0x585393"]
    BB1["Block 1\n0x585394\n0x58539b"]
    BB2["Block 2\n0x58539c\n0x5853b3"]
    BB3["Block 3\n0x5853b4\n0x5853eb"]
    BB4["Block 4\n0x5853ec\n0x5853fb"]
    BB5["Block 5\n0x5853fc\n0x58547b"]
    BB6["Block 6\n0x58547c\n0x58547f"]
    BB7["Block 7\n0x585480\n0x585493"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585360 | 0x585393 | 13 |
| 1 | 0x585394 | 0x58539b | 2 |
| 2 | 0x58539c | 0x5853b3 | 6 |
| 3 | 0x5853b4 | 0x5853eb | 14 |
| 4 | 0x5853ec | 0x5853fb | 4 |
| 5 | 0x5853fc | 0x58547b | 32 |
| 6 | 0x58547c | 0x58547f | 1 |
| 7 | 0x585480 | 0x585493 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | OALBuffer * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | this | CAEStaticChannel * |
| parameter | SoundID | typedef UInt16 word |
| parameter | SampleRate | typedef UInt16 word |
| parameter | loopStartOffset | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319210, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b8a0, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAudioBuffer["SetAudioBuffer"]
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> SetAudioBuffer
    Release_callee["Release"]
    SetAudioBuffer -->|"call"| Release_callee
    operator_new_callee["operator.new"]
    SetAudioBuffer -->|"call"| operator_new_callee
    OALSource_callee["OALSource"]
    SetAudioBuffer -->|"call"| OALSource_callee
    SetBuffer_callee["SetBuffer"]
    SetAudioBuffer -->|"call"| SetBuffer_callee
    ObtainSource_callee["ObtainSource"]
    SetAudioBuffer -->|"call"| ObtainSource_callee
    alSourcei_callee["alSourcei"]
    SetAudioBuffer -->|"call"| alSourcei_callee
    SetVolume_callee["SetVolume"]
    SetAudioBuffer -->|"call"| SetVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x325ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Release` | `OALBase` | `0x3263a0` | `0x5853b0` | No | Yes | Release |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x58540c` | No | Yes | operator.new |
| `OALSource` | `OALSource` | `0x319210` | `0x585414` | No | Yes | OALSource |
| `SetBuffer` | `OALSource` | `0x31b8a0` | `0x585438` | No | Yes | SetBuffer |
| `ObtainSource` | `OALSource` | `0x322920` | `0x585444` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x585454` | No | Yes | alSourcei |
| `SetVolume` | `OALSource` | `0x325530` | `0x585470` | No | Yes | SetVolume |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944028` | — | — | DATA | No | Yes |
| `0x325efc` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | COMPUTED_CALL | Yes | Yes |
| `0x876e10` | — | — | INDIRECTION | No | Yes |
| `0x8c94c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | WRITE | Yes | Yes |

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
