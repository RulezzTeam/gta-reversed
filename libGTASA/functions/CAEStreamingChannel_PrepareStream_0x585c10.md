# Function: `PrepareStream`

> **Qualified Name:** `CAEStreamingChannel::PrepareStream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585c10` |
| **Signature** | `int PrepareStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream, Int8 SoundFlags, bool bNeedStop)` |
| **Return Type** | `int` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x585c10` .. `0x585e57` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:541
DWARF DIE: 8fc577
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int PrepareStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream, Int8 SoundFlags, bool bNeedStop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585c10
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: int PrepareStream(CAEStreamingChannel * this, CAEStreamingDecoder * stream, Int8 SoundFlags, bool bNeedStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FillBuffer @ 0x585e58 | CAEStreamingChannel
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: OALBuffer @ 0x32fc10 | OALBuffer
 * CALLEE: QueueBuffer @ 0x3305c0 | OALSource
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: SetOriginalFrequency @ 0x319e10 | CAEAudioChannel
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: CAEStreamingDecoder * * | CAEStreamingDecoder
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:541
   DWARF DIE: 8fc577
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int PrepareStream(CAEStreamingChannel * this, CAEStreamingDecoder *
   stream, Int8 SoundFlags, bool bNeedStop) */

int __thiscall
CAEStreamingChannel::PrepareStream
          (CAEStreamingChannel *this,CAEStreamingDecoder *stream,Int8 SoundFlags,bool bNeedStop)

{
  CAEStreamingDecoder **ppCVar1;
  void *dataPtr;
  bool bVar2;
  uint uVar3;
  UInt32 frequency;
  int iVar4;
  ulong uVar5;
  OALBuffer *this_00;
  OALSource *pOVar6;
  
                    /* Unresolved local var: uint writeBufSize@[???]
                       Unresolved local var: uint read@[???]
                       Unresolved local var: uint dataSize@[???] */
  if ((stream == (CAEStreamingDecoder *)0x0) ||
     (pOVar6 = (this->super_CAEAudioChannel).oalSource, pOVar6 == (OALSource *)0x0)) {
    iVar4 = -1;
  }
  else {
    if (bNeedStop) {
      uVar3 = this->m_trackStatus + 4;
      if (((uVar3 < 4) && (uVar3 != 2)) &&
         (bVar2 = CAESmoothFadeThread::RequestFade(&AESmoothFadeThread,pOVar6,-100.0,0x23,true),
         !bVar2)) {
        pOVar6 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
        if (pOVar6->type == OST_Preloop) {
          OALSource::UnqueueBuffers(pOVar6);
        }
        alSourceStop(*(ALuint *)&(pOVar6->super_OALBase).field_0xc);
        pOVar6->posOffset = 0;
        pOVar6->curState = 0x1014;
        pOVar6->wasStopped = true;
      }
      this->m_trackStatus = -6;
    }
    ppCVar1 = &this->m_pCurrentStream;
    if (*ppCVar1 != (CAEStreamingDecoder *)0x0) {
      (*(*ppCVar1)->_vptr_CAEStreamingDecoder[7])();
      *ppCVar1 = (CAEStreamingDecoder *)0x0;
    }
    *ppCVar1 = stream;
    (this->super_CAEAudioChannel).field_0x34 = SoundFlags & 1;
                    /* Begin: inline uint GetDataSize(CAEStreamingDecoder * this) */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: OALBuffer * newBuffer@[???] */
    this->m_isSmallStream = stream->m_pStream->m_size < 0x12000;
    uVar5 = FillBuffer(this,writeBuf,0x24000);
    dataPtr = writeBuf;
    if ((int)uVar5 != 0x24000) {
      memset((void *)((long)writeBuf + (uVar5 & 0xffffffff)),0,(ulong)(0x24000 - (int)uVar5));
    }
    (this->super_CAEAudioChannel).field_0x37 = 0;
    this_00 = operator_new(0x18);
    uVar3 = (*(*ppCVar1)->_vptr_CAEStreamingDecoder[5])(*ppCVar1);
    OALBuffer::OALBuffer(this_00,dataPtr,0x24000,uVar3,1);
    OALSource::QueueBuffer((this->super_CAEAudioChannel).oalSource,this_00);
    OALBase::Release(&this_00->super_OALBase);
    uVar3 = this->m_trackStatus + 7;
    if ((6 < uVar3) || ((1 << (ulong)(uVar3 & 0x1f) & 0x51U) == 0)) {
      this->m_trackStatus = -2;
    }
    this->m_lastSlot = '\0';
    this->numBuffered = '\x01';
    frequency = (*(*ppCVar1)->_vptr_CAEStreamingDecoder[5])();
    CAEAudioChannel::SetOriginalFrequency(&this->super_CAEAudioChannel,frequency);
    pOVar6 = (this->super_CAEAudioChannel).oalSource;
    (this->super_CAEAudioChannel).field_0x36 = 0;
    (this->super_CAEAudioChannel).field_0x35 = 0;
    (this->super_CAEAudioChannel).m_bShouldStop = '\0';
                    /* Begin: inline void SetPlaybackPosition(OALSource * this, ALuint pos) */
    OALSource::ObtainSource(pOVar6);
    alSourcei(*(ALuint *)&(pOVar6->super_OALBase).field_0xc,0x1026,0);
    iVar4 = 0;
    pOVar6->posOffset = 0;
  }
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585c30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x585c30` | **CBRANCH** | `` | `(ram, 0x585e40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x585c34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x585c34` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x585c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x585c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x585c38` | **CBRANCH** | `` | `(ram, 0x585e40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x585c3c` | **CBRANCH** | `` | `(ram, 0x585cc0, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 8 | `0x585c48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x585c4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 10 | `0x585c50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x585c58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 12 | `0x585c58` | **CBRANCH** | `` | `(ram, 0x585cb8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x585c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 14 | `0x585c60` | **CBRANCH** | `` | `(ram, 0x585cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x585c7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x100000b0, 8), (register, 0x4008, 8), (...` | Direct function call |
| 16 | `0x585c7c` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x585c7c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x585c80` | **CBRANCH** | `` | `(ram, 0x585cb8, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 19 | `0x585c80` | **BOOL_NEGATE** | `(unique, 0x100000ab, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 20 | `0x585c84` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x585c84` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x585c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x585c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x585c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x585c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 26 | `0x585c90` | **CBRANCH** | `` | `(ram, 0x585c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x585c98` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40b0, 8)` | Direct function call |
| 28 | `0x585c98` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x585c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 30 | `0x585c9c` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x585c9c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x585c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x585c9c` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x585ca0` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 35 | `0x585ca0` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x585cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x585cac` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x585cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x585cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 40 | `0x585cb0` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x585cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x585cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 43 | `0x585cb4` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x585cb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x585cb8` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x585cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4)` | Store value to memory address |
| 47 | `0x585cbc` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x585cc0` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x585cc8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x585ccc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 51 | `0x585cd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x585cd0` | **CBRANCH** | `` | `(ram, 0x585ce4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x585cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 54 | `0x585cd4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x585cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x585cd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x585cdc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x585cdc` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x585ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x585ce0` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x585ce4` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x585ce4` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x585ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8)` | Store value to memory address |
| 64 | `0x585ce8` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x585cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 66 | `0x585cec` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x585cec` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x585cec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000120, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x585cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x585cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x585d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x585d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x585d10` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x12000, 4)` | Unsigned integer less-than (<) |
| 74 | `0x585d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x105, 1)` | Store value to memory address |
| 75 | `0x585d18` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x585d18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24088, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x585d34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x585e58, 8), (register, 0x4000, 8), (ram, 0xcb63e0, 8), (const...` | Direct function call |
| 78 | `0x585d34` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x585d34` | **COPY** | `(unique, 0x10000258, 8)` | `(ram, 0xcb63e0, 8)` | Direct copy/assignment of a value |
| 80 | `0x585d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x24000, 4)` | Integer inequality comparison (!=) |
| 81 | `0x585d3c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x585d40` | **CBRANCH** | `` | `(ram, 0x585d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x585d44` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 84 | `0x585d44` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (unique, 0xab00, 8)` | Integer addition |
| 85 | `0x585d44` | **CAST** | `(unique, 0x10000268, 8)` | `(ram, 0xcb63e0, 8)` | Type cast without changing bit representation |
| 86 | `0x585d44` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 87 | `0x585d48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x24000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 88 | `0x585d48` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x585d54` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 90 | `0x585d54` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x585d58` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x585d5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 93 | `0x585d5c` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x585d5c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x585d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x585d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 97 | `0x585d60` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x585d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 99 | `0x585d6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 100 | `0x585d6c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x585d74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x585d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x585d78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x585d78` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x585d98` | **CALL** | `` | `(ram, 0x32fc10, 8), (register, 0x4000, 8), (unique, 0x10000258, 8), (...` | Direct function call |
| 106 | `0x585d98` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x585d9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x585d9c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x585d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x585da4` | **CALL** | `` | `(ram, 0x3305c0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x585da4` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x585dac` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000278, 8)` | Direct function call |
| 113 | `0x585dac` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x585dac` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x585db8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x585dbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 117 | `0x585dc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 118 | `0x585dc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 119 | `0x585dc8` | **CBRANCH** | `` | `(ram, 0x585ddc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x585dcc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 121 | `0x585dcc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x585dcc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 123 | `0x585dd4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x51, 4)` | Bitwise AND |
| 124 | `0x585dd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x585dd8` | **CBRANCH** | `` | `(ram, 0x585de4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x585de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 127 | `0x585de0` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x585de4` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x585de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x585de8` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x585de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x585dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 133 | `0x585dec` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x585dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x585df0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 136 | `0x585df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000188, 8)` | Load value from memory address |
| 137 | `0x585df4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x585df8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x585df8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x585dfc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 141 | `0x585dfc` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x585e08` | **CALL** | `` | `(ram, 0x319e10, 8), (unique, 0x10000280, 8), (register, 0x4000, 4)` | Direct function call |
| 143 | `0x585e08` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x585e08` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x585e0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x585e0c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x585e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x585e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x585e10` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x585e10` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x585e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a0, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x585e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x585e14` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x585e14` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x585e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b0, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x585e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x585e18` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x585e18` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x585e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c0, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x585e20` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 161 | `0x585e20` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x585e24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 163 | `0x585e24` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x585e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x585e24` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 166 | `0x585e30` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (const,...` | Direct function call |
| 167 | `0x585e30` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x585e34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x585e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 170 | `0x585e38` | **INDIRECT** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x585e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x585e3c` | **BRANCH** | `` | `(ram, 0x585e44, 1)` | Unconditional jump to target address |
| 173 | `0x585e40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 174 | `0x585e44` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x585e44` | **MULTIEQUAL** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x585e54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 177 | `0x585e54` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 178 | `0x585e54` | **COPY** | `(ram, 0xcb63e0, 8)` | `(ram, 0xcb63e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bNeedStop | (register, 0x4018, 1) | ? | — | 41 | 41 | 0 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 59 | 81 | 22 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 315 | 332 | 17 |
| uVar3 | (register, 0x4000, 4) | ? | — | 278 | 289 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 100 | 1375 | 1275 |
| dataPtr | (unique, 0x10000258, 8) | ? | — | 289 | 1433 | 1144 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 156 | 1392 | 1236 |
| this_00 | (register, 0x4000, 8) | ? | — | 267 | 1437 | 1170 |
| uVar5 | (register, 0x4000, 8) | ? | — | 227 | 767 | 540 |
| iVar4 | (register, 0x4000, 4) | ? | — | 770 | 1183 | 413 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1182 | 1183 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1183 | 1184 | 1 |
| frequency | (register, 0x4000, 4) | ? | — | 362 | 366 | 4 |
| pOVar6 | (register, 0x4008, 8) | ? | — | 34 | 100 | 66 |
| pOVar6 | (register, 0x40a0, 8) | ? | — | 368 | 1418 | 1050 |
| pOVar6 | (register, 0x40b0, 8) | ? | — | 107 | 1391 | 1284 |
| this | (register, 0x4000, 8) | ? | — | 227 | 1438 | 1211 |
| SoundFlags | (register, 0x4010, 1) | ? | — | 1138 | 1138 | 0 |
| stream | (register, 0x4008, 8) | ? | — | 31 | 1396 | 1365 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bNeedStop | bool | 1 |
| this | CAEStreamingChannel * | 1 |
| SoundFlags | typedef Int8 char | 1 |
| stream | CAEStreamingDecoder * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| frequency | typedef UInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | 0x585e44 | COPY@0x585e54 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 69

## Decompiler AST

Nodes: 379 | Edges: 378

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585c10 | — |
| block_1 | BlockNode | B1 | 0x585c34 | — |
| block_2 | BlockNode | B2 | 0x585e40 | — |
| block_3 | BlockNode | B3 | 0x585c3c | — |
| block_4 | BlockNode | B4 | 0x585c40 | — |
| block_5 | BlockNode | B5 | 0x585c5c | — |
| block_6 | BlockNode | B6 | 0x585c64 | — |
| block_7 | BlockNode | B7 | 0x585c84 | — |
| block_8 | BlockNode | B8 | 0x585c94 | — |
| block_9 | BlockNode | B9 | 0x585c9c | — |
| block_10 | BlockNode | B10 | 0x585cb8 | — |
| block_11 | BlockNode | B11 | 0x585cc0 | — |
| block_12 | BlockNode | B12 | 0x585cd4 | — |
| block_13 | BlockNode | B13 | 0x585ce4 | — |
| block_14 | BlockNode | B14 | 0x585d44 | — |
| block_15 | BlockNode | B15 | 0x585d58 | — |
| block_16 | BlockNode | B16 | 0x585dcc | — |
| block_17 | BlockNode | B17 | 0x585ddc | — |
| block_18 | BlockNode | B18 | 0x585de4 | — |
| block_19 | BlockNode | B19 | 0x585e44 | — |
| stmt_0 | StmtNode | assignment | 0x585c30 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x585c30 | 1 |
| expr_3 | ExprNode | None (ram, 0x585e40, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x585c34 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x585c34 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x585c34 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x585c38 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x585c38 | 6 |
| expr_13 | ExprNode | None (ram, 0x585e40, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x585c3c | 7 |
| expr_15 | ExprNode | None (ram, 0x585cc0, 1), (register, 0x4018, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x585c48 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_18 | StmtNode | load | 0x585c4c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x585c50 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x585c58 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x585c58 | 12 |
| expr_25 | ExprNode | None (ram, 0x585cb8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x585c5c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x585c60 | 14 |
| expr_29 | ExprNode | None (ram, 0x585cb8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x585c7c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x100000b0, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x585c7c | 16 |
| expr_33 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x64, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x585c7c | 17 |
| expr_35 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x585c80 | 18 |
| expr_37 | ExprNode | None (ram, 0x585cb8, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x585c80 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ab, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | load | 0x585c84 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x585c84 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585c84 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x585c88 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x585c88 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x585c8c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x585c90 | 26 |
| expr_53 | ExprNode | None (ram, 0x585c9c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | call | 0x585c98 | 27 |
| expr_55 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x585c98 | 28 |
| expr_57 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x7d, 4) | — | — |
| stmt_58 | StmtNode | load | 0x585c9c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x585c9c | 30 |
| expr_61 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x585c9c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x585c9c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x585c9c | 33 |
| expr_67 | ExprNode | (unique, 0x10000260, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | call | 0x585ca0 | 34 |
| expr_69 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x585ca0 | 35 |
| expr_71 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | store | 0x585cac | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x585cac | 37 |
| expr_75 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x87, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x585cac | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | store | 0x585cb0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x585cb0 | 40 |
| expr_81 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x89, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x585cb0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | store | 0x585cb4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x585cb4 | 43 |
| expr_87 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x8c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x585cb4 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x585cb8 | 45 |
| expr_91 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)... | — | — |
| stmt_92 | StmtNode | store | 0x585cbc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x585cbc | 47 |
| expr_95 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x8f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x585cc0 | 48 |
| expr_97 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x585cc8 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_100 | StmtNode | load | 0x585ccc | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x585cd0 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x585cd0 | 52 |
| expr_105 | ExprNode | None (ram, 0x585ce4, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x585cd4 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x585cd4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x585cd8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x585cd8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x585cdc | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x585cdc | 58 |
| expr_117 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0xa5, 4) | — | — |
| stmt_118 | StmtNode | store | 0x585ce0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x585ce0 | 60 |
| expr_121 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0xa8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x585ce4 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x585ce4 | 62 |
| expr_125 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x585ce8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x585ce8 | 64 |
| expr_129 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0xac, 4) | — | — |
| stmt_130 | StmtNode | store | 0x585cec | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x585cec | 66 |
| expr_133 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0xaf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x585cec | 67 |
| expr_135 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x585cec | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000120, 8), (const, 0x34, 8) | — | — |
| stmt_138 | StmtNode | load | 0x585cf0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x585cf0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x585d00 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x585d00 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x585d10 | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x12000, 4) | — | — |
| stmt_148 | StmtNode | store | 0x585d18 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x105, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x585d18 | 75 |
| expr_151 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0xd6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x585d18 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24088, 8) | — | — |
| stmt_154 | StmtNode | call | 0x585d34 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x585e58, 8), (register, 0x4000, 8), (ram, 0xcb63... | — | — |
| stmt_156 | StmtNode | assignment | 0x585d34 | 78 |
| expr_157 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0xe3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x585d34 | 79 |
| expr_159 | ExprNode | (unique, 0x10000258, 8) (ram, 0xcb63e0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x585d3c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x24000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x585d3c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x585d40 | 82 |
| expr_165 | ExprNode | None (ram, 0x585d58, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x585d44 | 83 |
| expr_167 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x585d44 | 84 |
| expr_169 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (unique, 0xab00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x585d44 | 85 |
| expr_171 | ExprNode | (unique, 0x10000268, 8) (ram, 0xcb63e0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x585d44 | 86 |
| expr_173 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000270, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x585d48 | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (const, 0x24000, 4), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x585d48 | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (unique, 0x79a00, 4) | — | — |
| stmt_178 | StmtNode | call | 0x585d54 | 89 |
| expr_179 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_180 | StmtNode | assignment | 0x585d54 | 90 |
| expr_181 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x102, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x585d58 | 91 |
| expr_183 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x585d5c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x585d5c | 93 |
| expr_187 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x109, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x585d5c | 94 |
| expr_189 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x585d5c | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x37, 8) | — | — |
| stmt_192 | StmtNode | call | 0x585d60 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x585d60 | 97 |
| expr_195 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x10b, 4) | — | — |
| stmt_196 | StmtNode | load | 0x585d64 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_198 | StmtNode | load | 0x585d6c | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x585d6c | 100 |
| expr_201 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x585d74 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x585d74 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | call | 0x585d78 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x585d78 | 104 |
| expr_209 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x116, 4) | — | — |
| stmt_210 | StmtNode | call | 0x585d98 | 105 |
| expr_211 | ExprNode | None (ram, 0x32fc10, 8), (register, 0x4000, 8), (unique, 0x10000258, 8), (con... | — | — |
| stmt_212 | StmtNode | assignment | 0x585d98 | 106 |
| expr_213 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x121, 4) | — | — |
| stmt_214 | StmtNode | load | 0x585d9c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x585d9c | 108 |
| expr_217 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x585d9c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x585da4 | 110 |
| expr_221 | ExprNode | None (ram, 0x3305c0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x585da4 | 111 |
| expr_223 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x126, 4) | — | — |
| stmt_224 | StmtNode | call | 0x585dac | 112 |
| expr_225 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000278, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x585dac | 113 |
| expr_227 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x129, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x585dac | 114 |
| expr_229 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x585db8 | 115 |
| expr_231 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_232 | StmtNode | load | 0x585dbc | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x585dc0 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x585dc8 | 118 |
| expr_237 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x22f00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x585dc8 | 119 |
| expr_239 | ExprNode | None (ram, 0x585ddc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x585dcc | 120 |
| expr_241 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x585dcc | 121 |
| expr_243 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x585dcc | 122 |
| expr_245 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x585dd4 | 123 |
| expr_247 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x51, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x585dd8 | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x585dd8 | 125 |
| expr_251 | ExprNode | None (ram, 0x585de4, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | store | 0x585de0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x585de0 | 127 |
| expr_255 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x159, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x585de4 | 128 |
| expr_257 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x585de8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x585de8 | 130 |
| expr_261 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x15e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x585de8 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_264 | StmtNode | store | 0x585dec | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x585dec | 133 |
| expr_267 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x161, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x585dec | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_270 | StmtNode | load | 0x585df0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_272 | StmtNode | load | 0x585df4 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000188, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x585df4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x585df8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x585df8 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x585dfc | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x585dfc | 141 |
| expr_283 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x16a, 4) | — | — |
| stmt_284 | StmtNode | call | 0x585e08 | 142 |
| expr_285 | ExprNode | None (ram, 0x319e10, 8), (unique, 0x10000280, 8), (register, 0x4000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x585e08 | 143 |
| expr_287 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x16e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x585e08 | 144 |
| expr_289 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | load | 0x585e0c | 145 |
| expr_291 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x585e0c | 146 |
| expr_293 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x585e0c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x585e10 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x585e10 | 149 |
| expr_299 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x174, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x585e10 | 150 |
| expr_301 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x585e10 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a0, 8), (const, 0x36, 8) | — | — |
| stmt_304 | StmtNode | store | 0x585e14 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x585e14 | 153 |
| expr_307 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x178, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x585e14 | 154 |
| expr_309 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x585e14 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b0, 8), (const, 0x35, 8) | — | — |
| stmt_312 | StmtNode | store | 0x585e18 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x585e18 | 157 |
| expr_315 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x17c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x585e18 | 158 |
| expr_317 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x585e18 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c0, 8), (const, 0x31, 8) | — | — |
| stmt_320 | StmtNode | call | 0x585e20 | 160 |
| expr_321 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x585e20 | 161 |
| expr_323 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x17f, 4) | — | — |
| stmt_324 | StmtNode | load | 0x585e24 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x585e24 | 163 |
| expr_327 | ExprNode | (unique, 0x100001d0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x585e24 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d0, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x585e24 | 165 |
| expr_331 | ExprNode | (unique, 0x10000288, 8) (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | call | 0x585e30 | 166 |
| expr_333 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x585e30 | 167 |
| expr_335 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x187, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x585e34 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | store | 0x585e38 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x585e38 | 170 |
| expr_341 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (const, 0x18c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x585e38 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x585e3c | 172 |
| expr_345 | ExprNode | None (ram, 0x585e44, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x585e40 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x585e44 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x585e44 | 175 |
| expr_351 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | — | — |
| stmt_352 | StmtNode | return | 0x585e54 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x585e54 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x585e54 | 178 |
| expr_357 | ExprNode | (ram, 0xcb63e0, 8) (ram, 0xcb63e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585c30 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x585c30 | if ((unique, 0x31600, 1)) goto (ram, 0x585e40, 1) |  | (ram, 0x585e40, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x585c34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x585c34 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x585c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 5 | 0x585c38 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x585c38 | if ((unique, 0x31600, 1)) goto (ram, 0x585e40, 1) |  | (ram, 0x585e40, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x585c3c | if ((register, 0x4018, 1)) goto (ram, 0x585cc0, 1) |  | (ram, 0x585cc0, 1), (register, 0x4018, 1) | inferred |
| 8 | 0x585c48 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 9 | 0x585c4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 10 | 0x585c50 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 11 | 0x585c58 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 12 | 0x585c58 | if ((unique, 0x1d00, 1)) goto (ram, 0x585cb8, 1) |  | (ram, 0x585cb8, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x585c5c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 14 | 0x585c60 | if ((register, 0x108, 1)) goto (ram, 0x585cb8, 1) |  | (ram, 0x585cb8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x585c7c | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x100000b0, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x100000b0, 8), (register, 0x4008, 8),... | inferred |
| 16 | 0x585c7c | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x64, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x64, 4) | inferred |
| 17 | 0x585c7c | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 18 | 0x585c80 | if ((unique, 0x100000ab, 1)) goto (ram, 0x585cb8, 1) |  | (ram, 0x585cb8, 1), (unique, 0x100000ab, 1) | inferred |
| 19 | 0x585c80 | (unique, 0x100000ab, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000ab, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x585c84 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x585c84 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x585c84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x585c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x585c88 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 25 | 0x585c8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 26 | 0x585c90 | if ((register, 0x108, 1)) goto (ram, 0x585c9c, 1) |  | (ram, 0x585c9c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x585c98 | (ram, 0x32e5f0, 8)((register, 0x40b0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40b0, 8) | inferred |
| 28 | 0x585c98 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x7d, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x7d, 4) | inferred |
| 29 | 0x585c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 30 | 0x585c9c | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | inferred |
| 31 | 0x585c9c | (unique, 0x100000e8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x585c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0xc, 8) | inferred |
| 33 | 0x585c9c | (unique, 0x10000260, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000260, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x585ca0 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 35 | 0x585ca0 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x82, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x82, 4) | inferred |
| 36 | 0x585cac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 37 | 0x585cac | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x87, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x87, 4) | inferred |
| 38 | 0x585cac | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 39 | 0x585cb0 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 40 | 0x585cb0 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x89, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x89, 4) | inferred |
| 41 | 0x585cb0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 42 | 0x585cb4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 43 | 0x585cb4 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x8c, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x8c, 4) | inferred |
| 44 | 0x585cb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | inferred |
| 45 | 0x585cb8 | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8), (ram, 0... | inferred |
| 46 | 0x585cbc | *((unique, 0x24100, 8)) = (const, 0xfffffffa, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | exact |
| 47 | 0x585cbc | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x8f, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x8f, 4) | inferred |
| 48 | 0x585cc0 | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | inferred |
| 49 | 0x585cc8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 50 | 0x585ccc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 51 | 0x585cd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x585cd0 | if ((unique, 0x31600, 1)) goto (ram, 0x585ce4, 1) |  | (ram, 0x585ce4, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x585cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 54 | 0x585cd4 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x585cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x585cd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 57 | 0x585cdc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 58 | 0x585cdc | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0xa5, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0xa5, 4) | inferred |
| 59 | 0x585ce0 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 60 | 0x585ce0 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0xa8, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0xa8, 4) | inferred |
| 61 | 0x585ce4 | (unique, 0x24300, 1) = int_and((register, 0x4010, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 62 | 0x585ce4 | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | inferred |
| 63 | 0x585ce8 | *((unique, 0x24100, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4008, 8) | exact |
| 64 | 0x585ce8 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0xac, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0xac, 4) | inferred |
| 65 | 0x585cec | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 66 | 0x585cec | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0xaf, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0xaf, 4) | inferred |
| 67 | 0x585cec | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x585cec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000120, 8), (const, 0x34, 8) | inferred |
| 69 | 0x585cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x585cf0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 71 | 0x585d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x585d00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 73 | 0x585d10 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x12000, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x12000, 4) | inferred |
| 74 | 0x585d18 | *((unique, 0xe300, 8)) = (register, 0x105, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x105, 1) | exact |
| 75 | 0x585d18 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0xd6, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0xd6, 4) | inferred |
| 76 | 0x585d18 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24088, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24088, 8) | inferred |
| 77 | 0x585d34 | (register, 0x4000, 8) = (ram, 0x585e58, 8)((register, 0x4000, 8), (ram, 0xcb63e0, 8), (const, 0x24000, 8)) | (register, 0x4000, 8) | (ram, 0x585e58, 8), (register, 0x4000, 8), (ram, 0xcb63e0, 8), (con... | inferred |
| 78 | 0x585d34 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0xe3, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0xe3, 4) | inferred |
| 79 | 0x585d34 | (unique, 0x10000258, 8) = copy((ram, 0xcb63e0, 8)) | (unique, 0x10000258, 8) | (ram, 0xcb63e0, 8) | inferred |
| 80 | 0x585d3c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x24000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x24000, 4) | inferred |
| 81 | 0x585d3c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x585d40 | if ((register, 0x108, 1)) goto (ram, 0x585d58, 1) |  | (ram, 0x585d58, 1), (register, 0x108, 1) | inferred |
| 83 | 0x585d44 | (unique, 0xab00, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 84 | 0x585d44 | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (unique, 0xab00, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (unique, 0xab00, 8) | exact |
| 85 | 0x585d44 | (unique, 0x10000268, 8) = cast((ram, 0xcb63e0, 8)) | (unique, 0x10000268, 8) | (ram, 0xcb63e0, 8) | inferred |
| 86 | 0x585d44 | (unique, 0x22800, 8) = cast((unique, 0x10000270, 8)) | (unique, 0x22800, 8) | (unique, 0x10000270, 8) | inferred |
| 87 | 0x585d48 | (unique, 0x79a00, 4) = (const, 0x24000, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (const, 0x24000, 4), (register, 0x4000, 4) | exact |
| 88 | 0x585d48 | (register, 0x4010, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4010, 8) | (unique, 0x79a00, 4) | inferred |
| 89 | 0x585d54 | (ram, 0x31fff0, 8)((unique, 0x22800, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x22800, 8), (const, 0x0, 4), (registe... | inferred |
| 90 | 0x585d54 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x102, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x102, 4) | inferred |
| 91 | 0x585d58 | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | inferred |
| 92 | 0x585d5c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 93 | 0x585d5c | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x109, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x109, 4) | inferred |
| 94 | 0x585d5c | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x585d5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x37, 8) | inferred |
| 96 | 0x585d60 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 97 | 0x585d60 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x10b, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x10b, 4) | inferred |
| 98 | 0x585d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 99 | 0x585d6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 100 | 0x585d6c | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x585d74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x585d74 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 103 | 0x585d78 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x585d78 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x116, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x116, 4) | inferred |
| 105 | 0x585d98 | (ram, 0x32fc10, 8)((register, 0x4000, 8), (unique, 0x10000258, 8), (const, 0x24000, 4), (register, 0x4000, 4), (const, 0x1, 4)) |  | (ram, 0x32fc10, 8), (register, 0x4000, 8), (unique, 0x10000258, 8),... | inferred |
| 106 | 0x585d98 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x121, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x121, 4) | inferred |
| 107 | 0x585d9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x585d9c | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x585d9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 110 | 0x585da4 | (ram, 0x3305c0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3305c0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x585da4 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x126, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x126, 4) | inferred |
| 112 | 0x585dac | (ram, 0x3263a0, 8)((unique, 0x10000278, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000278, 8) | inferred |
| 113 | 0x585dac | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x129, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x129, 4) | inferred |
| 114 | 0x585dac | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 115 | 0x585db8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 116 | 0x585dbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 117 | 0x585dc0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 118 | 0x585dc8 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x22f00, 4) | inferred |
| 119 | 0x585dc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x585ddc, 1) |  | (ram, 0x585ddc, 1), (unique, 0x1d00, 1) | inferred |
| 120 | 0x585dcc | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 121 | 0x585dcc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 122 | 0x585dcc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 123 | 0x585dd4 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x51, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x51, 4) | inferred |
| 124 | 0x585dd8 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 125 | 0x585dd8 | if ((unique, 0x31300, 1)) goto (ram, 0x585de4, 1) |  | (ram, 0x585de4, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x585de0 | *((unique, 0x24100, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffe, 4) | exact |
| 127 | 0x585de0 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x159, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x159, 4) | inferred |
| 128 | 0x585de4 | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | inferred |
| 129 | 0x585de8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 130 | 0x585de8 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x15e, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x15e, 4) | inferred |
| 131 | 0x585de8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 132 | 0x585dec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 133 | 0x585dec | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x161, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x161, 4) | inferred |
| 134 | 0x585dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 135 | 0x585df0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 136 | 0x585df4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000188, 8) | exact |
| 137 | 0x585df4 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x585df8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x585df8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 140 | 0x585dfc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 141 | 0x585dfc | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x16a, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x16a, 4) | inferred |
| 142 | 0x585e08 | (ram, 0x319e10, 8)((unique, 0x10000280, 8), (register, 0x4000, 4)) |  | (ram, 0x319e10, 8), (unique, 0x10000280, 8), (register, 0x4000, 4) | inferred |
| 143 | 0x585e08 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x16e, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x16e, 4) | inferred |
| 144 | 0x585e08 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 145 | 0x585e0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x585e0c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x585e0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x8, 8) | inferred |
| 148 | 0x585e10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 149 | 0x585e10 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x174, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x174, 4) | inferred |
| 150 | 0x585e10 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x585e10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a0, 8), (const, 0x36, 8) | inferred |
| 152 | 0x585e14 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 153 | 0x585e14 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x178, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x178, 4) | inferred |
| 154 | 0x585e14 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x585e14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b0, 8), (const, 0x35, 8) | inferred |
| 156 | 0x585e18 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 157 | 0x585e18 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x17c, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x17c, 4) | inferred |
| 158 | 0x585e18 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x585e18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c0, 8), (const, 0x31, 8) | inferred |
| 160 | 0x585e20 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 161 | 0x585e20 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x17f, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x17f, 4) | inferred |
| 162 | 0x585e24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 163 | 0x585e24 | (unique, 0x100001d0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 164 | 0x585e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d0, 8), (const, 0xc, 8) | inferred |
| 165 | 0x585e24 | (unique, 0x10000288, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000288, 8) | (unique, 0xc000, 8) | inferred |
| 166 | 0x585e30 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (const, 0x0, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (cons... | inferred |
| 167 | 0x585e30 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x187, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x187, 4) | inferred |
| 168 | 0x585e34 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 169 | 0x585e38 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 170 | 0x585e38 | (ram, 0xcb63e0, 8) = indirect((ram, 0xcb63e0, 8), (const, 0x18c, 4)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (const, 0x18c, 4) | inferred |
| 171 | 0x585e38 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 172 | 0x585e3c | branch((ram, 0x585e44, 1)) |  | (ram, 0x585e44, 1) | inferred |
| 173 | 0x585e40 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 174 | 0x585e44 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 175 | 0x585e44 | (ram, 0xcb63e0, 8) = phi((ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8), (ram, 0xcb63e0, 8) | inferred |
| 176 | 0x585e54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 177 | 0x585e54 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 178 | 0x585e54 | (ram, 0xcb63e0, 8) = copy((ram, 0xcb63e0, 8)) | (ram, 0xcb63e0, 8) | (ram, 0xcb63e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x585c10\n0x585c30"]
    BB1["Block 1\n0x585c34\n0x585c38"]
    BB2["Block 2\n0x585e40\n0x585e40"]
    BB3["Block 3\n0x585c3c\n0x585c3c"]
    BB4["Block 4\n0x585c40\n0x585c58"]
    BB5["Block 5\n0x585c5c\n0x585c60"]
    BB6["Block 6\n0x585c64\n0x585c80"]
    BB7["Block 7\n0x585c84\n0x585c90"]
    BB8["Block 8\n0x585c94\n0x585c98"]
    BB9["Block 9\n0x585c9c\n0x585cb4"]
    BB10["Block 10\n0x585cb8\n0x585cbc"]
    BB11["Block 11\n0x585cc0\n0x585cd0"]
    BB12["Block 12\n0x585cd4\n0x585ce0"]
    BB13["Block 13\n0x585ce4\n0x585d40"]
    BB14["Block 14\n0x585d44\n0x585d54"]
    BB15["Block 15\n0x585d58\n0x585dc8"]
    BB16["Block 16\n0x585dcc\n0x585dd8"]
    BB17["Block 17\n0x585ddc\n0x585de0"]
    BB18["Block 18\n0x585de4\n0x585e3c"]
    BB19["Block 19\n0x585e44\n0x585e54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585c10 | 0x585c30 | 0 | 2 |
| 1 | 0x585c34 | 0x585c38 | 1 | 2 |
| 2 | 0x585e40 | 0x585e40 | 2 | 1 |
| 3 | 0x585c3c | 0x585c3c | 1 | 2 |
| 4 | 0x585c40 | 0x585c58 | 1 | 2 |
| 5 | 0x585c5c | 0x585c60 | 1 | 2 |
| 6 | 0x585c64 | 0x585c80 | 1 | 2 |
| 7 | 0x585c84 | 0x585c90 | 1 | 2 |
| 8 | 0x585c94 | 0x585c98 | 1 | 1 |
| 9 | 0x585c9c | 0x585cb4 | 2 | 1 |
| 10 | 0x585cb8 | 0x585cbc | 4 | 1 |
| 11 | 0x585cc0 | 0x585cd0 | 2 | 2 |
| 12 | 0x585cd4 | 0x585ce0 | 1 | 1 |
| 13 | 0x585ce4 | 0x585d40 | 2 | 2 |
| 14 | 0x585d44 | 0x585d54 | 1 | 1 |
| 15 | 0x585d58 | 0x585dc8 | 2 | 2 |
| 16 | 0x585dcc | 0x585dd8 | 1 | 2 |
| 17 | 0x585ddc | 0x585de0 | 2 | 1 |
| 18 | 0x585de4 | 0x585e3c | 2 | 1 |
| 19 | 0x585e44 | 0x585e54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x585c10\n0x585c33"]
    BB1["Block 1\n0x585c34\n0x585c3b"]
    BB2["Block 2\n0x585c3c\n0x585c3f"]
    BB3["Block 3\n0x585c40\n0x585c5b"]
    BB4["Block 4\n0x585c5c\n0x585c63"]
    BB5["Block 5\n0x585c64\n0x585c83"]
    BB6["Block 6\n0x585c84\n0x585c93"]
    BB7["Block 7\n0x585c94\n0x585c9b"]
    BB8["Block 8\n0x585c9c\n0x585cb7"]
    BB9["Block 9\n0x585cb8\n0x585cbf"]
    BB10["Block 10\n0x585cc0\n0x585cd3"]
    BB11["Block 11\n0x585cd4\n0x585ce3"]
    BB12["Block 12\n0x585ce4\n0x585d43"]
    BB13["Block 13\n0x585d44\n0x585d57"]
    BB14["Block 14\n0x585d58\n0x585dcb"]
    BB15["Block 15\n0x585dcc\n0x585ddb"]
    BB16["Block 16\n0x585ddc\n0x585de3"]
    BB17["Block 17\n0x585de4\n0x585e3f"]
    BB18["Block 18\n0x585e40\n0x585e43"]
    BB19["Block 19\n0x585e44\n0x585e57"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585c10 | 0x585c33 | 9 |
| 1 | 0x585c34 | 0x585c3b | 2 |
| 2 | 0x585c3c | 0x585c3f | 1 |
| 3 | 0x585c40 | 0x585c5b | 7 |
| 4 | 0x585c5c | 0x585c63 | 2 |
| 5 | 0x585c64 | 0x585c83 | 8 |
| 6 | 0x585c84 | 0x585c93 | 4 |
| 7 | 0x585c94 | 0x585c9b | 2 |
| 8 | 0x585c9c | 0x585cb7 | 7 |
| 9 | 0x585cb8 | 0x585cbf | 2 |
| 10 | 0x585cc0 | 0x585cd3 | 5 |
| 11 | 0x585cd4 | 0x585ce3 | 4 |
| 12 | 0x585ce4 | 0x585d43 | 24 |
| 13 | 0x585d44 | 0x585d57 | 5 |
| 14 | 0x585d58 | 0x585dcb | 29 |
| 15 | 0x585dcc | 0x585ddb | 4 |
| 16 | 0x585ddc | 0x585de3 | 2 |
| 17 | 0x585de4 | 0x585e3f | 23 |
| 18 | 0x585e40 | 0x585e43 | 1 |
| 19 | 0x585e44 | 0x585e57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 4 | 10 |
| 3 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bNeedStop | bool |
| parameter | this | CAEStreamingChannel * |
| parameter | SoundFlags | typedef Int8 char |
| parameter | stream | CAEStreamingDecoder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x585e58, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32fc10, 8) |
| call_arg | callee: (ram, 0x3305c0, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319e10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |

## Call Graph

```mermaid
flowchart LR
    PrepareStream["PrepareStream"]
    Service_caller["Service"]
    Service_caller --> PrepareStream
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> PrepareStream
    RequestFade_callee["RequestFade"]
    PrepareStream -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    PrepareStream -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    PrepareStream -->|"call"| alSourceStop_callee
    None_callee[""]
    PrepareStream --->|"indirect"| None_callee
    FillBuffer_callee["FillBuffer"]
    PrepareStream -->|"call"| FillBuffer_callee
    memset_callee["memset"]
    PrepareStream -->|"call"| memset_callee
    operator_new_callee["operator.new"]
    PrepareStream -->|"call"| operator_new_callee
    None_callee[""]
    PrepareStream --->|"indirect"| None_callee
    OALBuffer_callee["OALBuffer"]
    PrepareStream -->|"call"| OALBuffer_callee
    QueueBuffer_callee["QueueBuffer"]
    PrepareStream -->|"call"| QueueBuffer_callee
    Release_callee["Release"]
    PrepareStream -->|"call"| Release_callee
    None_callee[""]
    PrepareStream --->|"indirect"| None_callee
    SetOriginalFrequency_callee["SetOriginalFrequency"]
    PrepareStream -->|"call"| SetOriginalFrequency_callee
    ObtainSource_callee["ObtainSource"]
    PrepareStream -->|"call"| ObtainSource_callee
    alSourcei_callee["alSourcei"]
    PrepareStream -->|"call"| alSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `PrepareStream` | `CAEStreamingChannel` | `0x32b350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x585c7c` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x585c98` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x585ca0` | No | Yes | alSourceStop |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585cdc` | Yes | No |  |
| `FillBuffer` | `CAEStreamingChannel` | `0x585e58` | `0x585d34` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x585d54` | No | Yes | memset |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x585d60` | No | Yes | operator.new |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x585d78` | Yes | No |  |
| `OALBuffer` | `OALBuffer` | `0x32fc10` | `0x585d98` | No | Yes | OALBuffer |
| `QueueBuffer` | `OALSource` | `0x3305c0` | `0x585da4` | No | Yes | QueueBuffer |
| `Release` | `OALBase` | `0x3263a0` | `0x585dac` | No | Yes | Release |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585dfc` | Yes | No |  |
| `SetOriginalFrequency` | `CAEAudioChannel` | `0x319e10` | `0x585e08` | No | Yes | SetOriginalFrequency |
| `ObtainSource` | `OALSource` | `0x322920` | `0x585e20` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x585e30` | No | Yes | alSourcei |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a58` | — | — | DATA | No | Yes |
| `0x32b35c` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876ea0` | — | — | INDIRECTION | No | Yes |
| `0x8c96f0` | — | — | DATA | No | Yes |
| `0x58663c` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | WRITE | Yes | Yes |

## Class Context: `CAEStreamingChannel`

```mermaid
classDiagram
    class CAEStreamingChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdatePlayTime()
        SetNextStream()
        SetBassEQ()
        CAEStreamingChannel()
        PrepareStream()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f770`
