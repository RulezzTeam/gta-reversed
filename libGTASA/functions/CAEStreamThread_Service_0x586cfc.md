# Function: `Service`

> **Qualified Name:** `CAEStreamThread::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586cfc` |
| **Signature** | `void Service(CAEStreamThread * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamThread` |
| **Class** | `CAEStreamThread` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x586cfc` .. `0x586fdf` |

## Function Metadata

**Comment:**

AEStreamThread.cpp:293
DWARF DIE: 90132d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEStreamThread * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586cfc
 * Qualified namespace: CAEStreamThread
 * Class / struct (namespace): CAEStreamThread
 * Signature: void Service(CAEStreamThread * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePlayTime @ 0x31b0d0 | CAEStreamingChannel
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: GetDataStream @ 0x31e550 | CAEMP3TrackLoader
 * CALLEE: CAEMP3Decoder @ 0x323f20 | CAEMP3Decoder
 * CALLEE: GetPlayingTrackID @ 0x32d230 | CAEStreamingChannel
 * CALLEE: SetNextStream @ 0x31de70 | CAEStreamingChannel
 * CALLEE: SetReady @ 0x32f9b0 | CAEStreamingChannel
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: GetActiveTrackID @ 0x32de70 | CAEStreamingChannel
 * CALLEE: ? @ (register, 0x40d0, 8) | (global)
 * CALLEE: PrepareStream @ 0x32b350 | CAEStreamingChannel
 * TYPE: _func_int * * | _func_int
 * TYPE: uint | uint
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: CAEDataStream * | CAEDataStream
 * TYPE: CAEStreamThread * | CAEStreamThread
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Removing unreachable block (ram,0x00586fdc) */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamThread.cpp:293
   DWARF DIE: 90132d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEStreamThread * this) */

void __thiscall CAEStreamThread::Service(CAEStreamThread *this)

{
  uint uVar1;
  uint TrackID;
  Int8 SoundFlags;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  CAEMP3Decoder *this_00;
  CAEDataStream *pCVar6;
  CAEMP3Decoder *this_01;
  CAEStreamingChannel *this_02;
  _func_int **pp_Var8;
  _func_int *p_Var9;
  ulong uVar7;
  
                    /* Unresolved local var: bool bNextTrackInvalid@[???]
                       Unresolved local var: int NextTrackID@[???]
                       Unresolved local var: uint TrackID@[???]
                       Unresolved local var: CAEStreamingDecoder * nextTrack@[???]
                       Unresolved local var: CAEStreamingDecoder * track@[???]
                       Unresolved local var: uint StartOffsetMs@[???]
                       Unresolved local var: char TrackFlags@[???]
                       Unresolved local var: bool bUserTrack@[???]
                       Unresolved local var: bool bUserNextTrack@[???] */
  CAEStreamingChannel::UpdatePlayTime(this->m_pStreamingChannel);
  if (this->m_bShouldStop != false) {
    this->m_bShouldStop = false;
    (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[8])();
  }
  if (this->m_bNeedService == false) {
    if (this->m_bInvalidTrack != false) {
      return;
    }
    iVar4 = CAEStreamingChannel::GetPlayingTrackID(this->m_pStreamingChannel);
    this->m_playingTrackID = iVar4;
    iVar4 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[4])
                      (this->m_pStreamingChannel);
    this->m_playTime = iVar4;
    iVar4 = CAEStreamingChannel::GetActiveTrackID(this->m_pStreamingChannel);
    this->m_activeTrackID = iVar4;
    iVar4 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[5])
                      (this->m_pStreamingChannel);
    this->m_trackLengthMs = iVar4;
    if (this->m_bUserTrack != false) {
      return;
    }
    iVar4 = this->m_playTime;
    uVar5 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[5])();
    if ((long)iVar4 <= (long)(ulong)uVar5) {
      return;
    }
                    /* Begin: inline bool IsSmallStream(CAEStreamingChannel * this) */
    if (this->m_pStreamingChannel->m_isSmallStream == false) {
      return;
    }
    this->m_bShouldStop = true;
    return;
  }
  uVar1 = this->m_startOffsetMs;
  TrackID = this->m_nextTrackID;
  SoundFlags = this->m_trackFlags;
  uVar5 = this->m_trackID;
  this->m_bNeedService = false;
  if (TrackID == 0xffffffff) {
    CAEStreamingChannel::SetNextStream(this->m_pStreamingChannel,(CAEStreamingDecoder *)0x0);
    this_00 = (CAEMP3Decoder *)0x0;
  }
  else {
    this_00 = operator_new(0x80);
    pCVar6 = CAEMP3TrackLoader::GetDataStream(this->m_pTrackLoader,TrackID);
    CAEMP3Decoder::CAEMP3Decoder(this_00,pCVar6,false);
    uVar3 = (**(this_00->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder)(this_00);
    if ((uVar3 & 1) == 0) {
      (*(this_00->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder[7])(this_00);
      this_00 = (CAEMP3Decoder *)0x0;
    }
    uVar3 = CAEStreamingChannel::GetPlayingTrackID(this->m_pStreamingChannel);
    if (uVar3 == uVar5) {
      if (this_00 != (CAEMP3Decoder *)0x0) {
        CAEStreamingChannel::SetNextStream
                  (this->m_pStreamingChannel,&this_00->super_CAEStreamingDecoder);
      }
      CAEStreamingChannel::SetReady(this->m_pStreamingChannel);
      if (this->m_bInvalidTrack != false) goto LAB_00586fac;
      goto LAB_00586de4;
    }
  }
  this_01 = operator_new(0x80);
  pCVar6 = CAEMP3TrackLoader::GetDataStream(this->m_pTrackLoader,uVar5);
  CAEMP3Decoder::CAEMP3Decoder(this_01,pCVar6,false);
  uVar3 = (**(this_01->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder)(this_01);
  if ((uVar3 & 1) == 0) {
    (*(this_01->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder[7])(this_01);
    CAEStreamingChannel::SetNextStream(this->m_pStreamingChannel,(CAEStreamingDecoder *)0x0);
    if (this_00 == (CAEMP3Decoder *)0x0) {
      this->m_bInvalidTrack = true;
LAB_00586fac:
      if (TrackID != 0xffffffff) {
        uVar5 = TrackID;
      }
      this->m_activeTrackID = uVar5;
      this->m_playingTrackID = uVar5;
      return;
    }
    this_02 = this->m_pStreamingChannel;
  }
  else {
    pp_Var8 = (this_01->super_CAEStreamingDecoder)._vptr_CAEStreamingDecoder;
    p_Var9 = pp_Var8[4];
    uVar5 = (*pp_Var8[2])(this_01);
    uVar7 = (ulong)uVar5;
    uVar2 = 0;
    if (uVar7 != 0) {
      uVar2 = uVar1 / uVar7;
    }
    (*p_Var9)(this_01,(ulong)uVar1 - uVar2 * uVar7);
    if (this_00 == (CAEMP3Decoder *)0x0) {
      this_00 = (CAEMP3Decoder *)0x0;
    }
    CAEStreamingChannel::SetNextStream
              (this->m_pStreamingChannel,&this_00->super_CAEStreamingDecoder);
    this_02 = this->m_pStreamingChannel;
    this_00 = this_01;
  }
  CAEStreamingChannel::PrepareStream(this_02,&this_00->super_CAEStreamingDecoder,SoundFlags,true);
  this->m_bInvalidTrack = false;
LAB_00586de4:
  iVar4 = CAEStreamingChannel::GetPlayingTrackID(this->m_pStreamingChannel);
  this->m_playingTrackID = iVar4;
  iVar4 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[4])
                    (this->m_pStreamingChannel);
  this->m_playTime = iVar4;
  iVar4 = CAEStreamingChannel::GetActiveTrackID(this->m_pStreamingChannel);
  this->m_activeTrackID = iVar4;
  iVar4 = (*(this->m_pStreamingChannel->super_CAEAudioChannel)._vptr_CAEAudioChannel[5])
                    (this->m_pStreamingChannel);
  this->m_trackLengthMs = iVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586d18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x586d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586d1c` | **CALL** | `` | `(ram, 0x31b0d0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x586d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x586d20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x586d24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x586d24` | **CBRANCH** | `` | `(ram, 0x586d3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x586d28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x586d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x586d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x586d2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x586d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000305, 8)` | Load value from memory address |
| 12 | `0x586d30` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x586d30` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x586d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x586d34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x586d38` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x586d3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x586d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x586d40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 20 | `0x586d40` | **CBRANCH** | `` | `(ram, 0x586e34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x586d44` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x586d44` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x586d44` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 24 | `0x586d44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x586d44` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x586d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x586d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x586d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x586d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x586d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x586d50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x586d54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 33 | `0x586d58` | **CBRANCH** | `` | `(ram, 0x586ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x586d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 35 | `0x586d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 36 | `0x586d68` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x586d78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e550, 8), (register, 0x4040, 8), (unique, 0x48000, 4)` | Direct function call |
| 38 | `0x586d88` | **CALL** | `` | `(ram, 0x323f20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 39 | `0x586d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 40 | `0x586d8c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x586d8c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x586d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 43 | `0x586d98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x586d9c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x586d9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x586d9c` | **CBRANCH** | `` | `(ram, 0x586db4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x586da0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 48 | `0x586da0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x586da0` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x586da8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x586da8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x586dac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x586db0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x586db4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x586db4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x586db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x586db8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d230, 8), (register, 0x4000, 8)` | Direct function call |
| 58 | `0x586dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 59 | `0x586dc0` | **CBRANCH** | `` | `(ram, 0x586ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x586dc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x586dc4` | **CBRANCH** | `` | `(ram, 0x586dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x586dc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x586dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x586dd0` | **CALL** | `` | `(ram, 0x31de70, 8), (register, 0x4000, 8), (unique, 0x100003da, 8)` | Direct function call |
| 65 | `0x586dd0` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x586dd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x586dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x586dd8` | **CALL** | `` | `(ram, 0x32f9b0, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x586ddc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x586ddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x586de0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x586de0` | **CBRANCH** | `` | `(ram, 0x586fac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x586de4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x586de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x586de8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d230, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x586dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x586dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x586df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 79 | `0x586df0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x586df4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 81 | `0x586df4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x586df4` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x586dfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x586dfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x586e00` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x586e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x586e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x586e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 89 | `0x586e08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x586e10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32de70, 8), (register, 0x4040, 8)` | Direct function call |
| 91 | `0x586e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x586e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x586e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 94 | `0x586e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x586e1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 96 | `0x586e1c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x586e1c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x586e24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x586e24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x586e28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x586e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 102 | `0x586e2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x586e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x586e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x586e38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x586e38` | **CBRANCH** | `` | `(ram, 0x586fb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x586e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x586e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x586e40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d230, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x586e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x586e44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x586e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 113 | `0x586e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x586e4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 115 | `0x586e4c` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x586e4c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x586e54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x586e54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x586e58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 120 | `0x586e5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x586e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x586e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 123 | `0x586e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x586e68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32de70, 8), (register, 0x4040, 8)` | Direct function call |
| 125 | `0x586e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x586e6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x586e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 128 | `0x586e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x586e74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 130 | `0x586e74` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x586e74` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x586e7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x586e7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x586e80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 135 | `0x586e84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x586e84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x586e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 138 | `0x586e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x586e8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 140 | `0x586e8c` | **CBRANCH** | `` | `(ram, 0x586fb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x586e90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x586e90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x586e94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x586e94` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x586e94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x586e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 147 | `0x586e98` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x586e98` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x586e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x586e9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x586ea0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 152 | `0x586ea0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x586ea8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x40a0, 8), (unique, 0x100003c2, 8)` | Signed integer less-than-or-equal (<=) |
| 154 | `0x586ea8` | **CBRANCH** | `` | `(ram, 0x586fb8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 155 | `0x586ea8` | **CAST** | `(unique, 0x100003c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x586eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x586eac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x586eb8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x586eb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (const, 0x24088, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x586ebc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 161 | `0x586ebc` | **CBRANCH** | `` | `(ram, 0x586fb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 162 | `0x586ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 163 | `0x586ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x586ecc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x586ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x586ed4` | **CALL** | `` | `(ram, 0x31de70, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 167 | `0x586ed8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x586ee0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x586ee0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x586ee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x80, 8)` | Direct function call |
| 171 | `0x586ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 172 | `0x586ef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e550, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 173 | `0x586f08` | **CALL** | `` | `(ram, 0x323f20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 174 | `0x586f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 175 | `0x586f0c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x586f0c` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x586f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 178 | `0x586f18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 179 | `0x586f1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 180 | `0x586f1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 181 | `0x586f1c` | **CBRANCH** | `` | `(ram, 0x586f54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x586f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 183 | `0x586f20` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x586f20` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x586f28` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x586f28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x586f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x586f2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x586f30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 190 | `0x586f30` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x586f34` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x586f34` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 193 | `0x586f34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x586f34` | **INT_DIV** | `(unique, 0x6c300, 8)` | `(unique, 0x47e00, 8), (register, 0x4000, 8)` | Unsigned integer division |
| 195 | `0x586f34` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x586f38` | **INT_MULT** | `(unique, 0x55a00, 8)` | `(unique, 0x6c300, 8), (register, 0x4000, 8)` | Integer multiplication |
| 197 | `0x586f38` | **INT_SUB** | `(register, 0x4008, 8)` | `(unique, 0x47e00, 8), (unique, 0x55a00, 8)` | Integer subtraction |
| 198 | `0x586f40` | **CALLIND** | `` | `(register, 0x40d0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 199 | `0x586f44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x586f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x586f48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x586f48` | **CBRANCH** | `` | `(ram, 0x586f84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x586f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000355, 8)` | Load value from memory address |
| 204 | `0x586f54` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x586f54` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x586f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x586f5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x586f60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 209 | `0x586f64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x586f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x586f6c` | **CALL** | `` | `(ram, 0x31de70, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 212 | `0x586f70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x586f70` | **CBRANCH** | `` | `(ram, 0x586fd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x586f74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x586f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x586f80` | **BRANCH** | `` | `(ram, 0x586f98, 1)` | Unconditional jump to target address |
| 217 | `0x586f84` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 218 | `0x586f88` | **CALL** | `` | `(ram, 0x31de70, 8), (register, 0x4000, 8), (unique, 0x100003ca, 8)` | Direct function call |
| 219 | `0x586f88` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x586f88` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x586f8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x586f8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x586f94` | **COPY** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 224 | `0x586f98` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x586f98` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x100003ba, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x586f9c` | **CALL** | `` | `(ram, 0x32b350, 8), (register, 0x4000, 8), (unique, 0x100003d2, 8), (...` | Direct function call |
| 227 | `0x586f9c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x586fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x586fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x586fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 231 | `0x586fb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x586fb0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x586fb0` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 234 | `0x586fb0` | **COPY** | `(unique, 0x100003b6, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 235 | `0x586fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 236 | `0x586fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 237 | `0x586fb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x586fb4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 240 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 241 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 242 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 243 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 245 | `0x586fcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 246 | `0x586fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 247 | `0x586fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var8 | (register, 0x4040, 8) | ? | — | 285 | 1865 | 1580 |
| p_Var9 | (register, 0x40d0, 8) | ? | — | 288 | 304 | 16 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 252 | 611 | 359 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 77 | 1878 | 1801 |
| uVar5 | (unique, 0x100003b2, 4) | ? | — | 611 | 1878 | 1267 |
| uVar5 | (unique, 0x100003b6, 4) | ? | — | 611 | 1879 | 1268 |
| uVar5 | (register, 0x4000, 4) | ? | — | 426 | 1058 | 632 |
| uVar5 | (register, 0x4000, 4) | ? | — | 293 | 1064 | 771 |
| this_00 | (unique, 0x100003ba, 8) | ? | — | 1142 | 1880 | 738 |
| this_00 | (register, 0x4000, 8) | ? | — | 96 | 1800 | 1704 |
| this_00 | (register, 0x4008, 8) | ? | — | 1143 | 1882 | 739 |
| this_00 | (register, 0x4008, 8) | ? | — | 327 | 1143 | 816 |
| this_00 | (register, 0x4008, 8) | ? | — | 1142 | 1883 | 741 |
| this_00 | (register, 0x40b8, 8) | ? | — | 307 | 1337 | 1030 |
| this_00 | (register, 0x40b8, 8) | ? | — | 148 | 1884 | 1736 |
| this_00 | (register, 0x40b8, 8) | ? | — | 132 | 1336 | 1204 |
| this_00 | (register, 0x40b8, 8) | ? | — | 360 | 1337 | 977 |
| uVar3 | (register, 0x4000, 4) | ? | — | 118 | 120 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 136 | 141 | 5 |
| uVar3 | (register, 0x4000, 4) | ? | — | 278 | 280 | 2 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 418 | 419 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 376 | 380 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 388 | 392 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 395 | 399 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 407 | 412 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 167 | 171 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 179 | 183 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 186 | 190 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 198 | 200 | 2 |
| uVar7 | (register, 0x4000, 8) | ? | — | 295 | 1064 | 769 |
| this_02 | (register, 0x4000, 8) | ? | — | 319 | 1102 | 783 |
| this_02 | (register, 0x4000, 8) | ? | — | 314 | 1102 | 788 |
| this_02 | (register, 0x4000, 8) | ? | — | 344 | 1102 | 758 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 104 | 110 | 6 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 264 | 270 | 6 |
| this_01 | (register, 0x4000, 8) | ? | — | 257 | 1880 | 1623 |
| this | (register, 0x4000, 8) | ? | — | 1787 | 1845 | 58 |
| SoundFlags | (unique, 0x4a100, 1) | ? | — | 74 | 319 | 245 |
| uVar2 | (unique, 0x6c300, 8) | ? | — | 299 | 629 | 330 |
| uVar2 | (unique, 0x6c300, 8) | ? | — | 294 | 629 | 335 |
| uVar2 | (unique, 0x6c300, 8) | ? | — | 297 | 629 | 332 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 66 | 67 | 1 |
| TrackID | (unique, 0x48000, 4) | ? | — | 69 | 1879 | 1810 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamThread * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | 0x586fb0 | STORE@0x586fb4, STORE@0x586fb4 |
| this_00 | (register, 0x4008, 8) | 0x586f88 | PTRSUB@0x586f88 |
| this_00 | (register, 0x4008, 8) | 0x586f98 | PTRSUB@0x586f9c |
| this_00 | (register, 0x40b8, 8) | 0x586ee0 | INT_EQUAL@0x586f70, INT_EQUAL@0x586f48, MULTIEQUAL@0x586f88, MULTIEQUAL@0x586f98 |
| this_00 | (register, 0x40b8, 8) | 0x586db4 | MULTIEQUAL@0x586ee0, INT_NOTEQUAL@0x586dc4, PTRSUB@0x586dd0 |
| this_02 | (register, 0x4000, 8) | 0x586f98 | CALL@0x586f9c |
| uVar2 | (unique, 0x6c300, 8) | 0x586f34 | INT_MULT@0x586f38 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 158

## Decompiler AST

Nodes: 531 | Edges: 530

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586cfc | — |
| block_1 | BlockNode | B1 | 0x586d28 | — |
| block_2 | BlockNode | B2 | 0x586d3c | — |
| block_3 | BlockNode | B3 | 0x586e34 | — |
| block_4 | BlockNode | B4 | 0x586e3c | — |
| block_5 | BlockNode | B5 | 0x586e90 | — |
| block_6 | BlockNode | B6 | 0x586eac | — |
| block_7 | BlockNode | B7 | 0x586ec0 | — |
| block_8 | BlockNode | B8 | 0x586fb8 | — |
| block_9 | BlockNode | B9 | 0x586fb8 | — |
| block_10 | BlockNode | B10 | 0x586fb8 | — |
| block_11 | BlockNode | B11 | 0x586fb8 | — |
| block_12 | BlockNode | B12 | 0x586d44 | — |
| block_13 | BlockNode | B13 | 0x586ecc | — |
| block_14 | BlockNode | B14 | 0x586d5c | — |
| block_15 | BlockNode | B15 | 0x586da0 | — |
| block_16 | BlockNode | B16 | 0x586db4 | — |
| block_17 | BlockNode | B17 | 0x586ee0 | — |
| block_18 | BlockNode | B18 | 0x586f54 | — |
| block_19 | BlockNode | B19 | 0x586fd0 | — |
| block_20 | BlockNode | B20 | 0x586f74 | — |
| block_21 | BlockNode | B21 | 0x586f20 | — |
| block_22 | BlockNode | B22 | 0x586f34 | — |
| block_23 | BlockNode | B23 | 0x586f34 | — |
| block_24 | BlockNode | B24 | 0x586f84 | — |
| block_25 | BlockNode | B25 | 0x586f88 | — |
| block_26 | BlockNode | B26 | 0x586f98 | — |
| block_27 | BlockNode | B27 | 0x586dc4 | — |
| block_28 | BlockNode | B28 | 0x586dc8 | — |
| block_29 | BlockNode | B29 | 0x586dd4 | — |
| block_30 | BlockNode | B30 | 0x586fac | — |
| block_31 | BlockNode | B31 | 0x586fb0 | — |
| block_32 | BlockNode | B32 | 0x586fb0 | — |
| block_33 | BlockNode | B33 | 0x586de4 | — |
| stmt_0 | StmtNode | load | 0x586d18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586d18 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x586d1c | 2 |
| expr_5 | ExprNode | None (ram, 0x31b0d0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x586d20 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x586d20 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x586d24 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x586d24 | 6 |
| expr_13 | ExprNode | None (ram, 0x586d3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x586d28 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x586d28 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | store | 0x586d2c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x586d2c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_22 | StmtNode | load | 0x586d30 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000305, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x586d30 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x586d30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000305, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x586d34 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x586d34 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x586d38 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x586d3c | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x586d3c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x586d40 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x586d40 | 20 |
| expr_41 | ExprNode | None (ram, 0x586e34, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x586d44 | 21 |
| expr_43 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x586d44 | 22 |
| expr_45 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x586d44 | 23 |
| expr_47 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x586d44 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x586d44 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | load | 0x586d48 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x586d48 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_56 | StmtNode | load | 0x586d4c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x586d4c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | store | 0x586d50 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x586d50 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x586d54 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x586d58 | 33 |
| expr_67 | ExprNode | None (ram, 0x586ecc, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x586d60 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_70 | StmtNode | load | 0x586d68 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x586d68 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | call | 0x586d78 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31e550, 8), (register, 0x4040, 8), (unique, 0x4... | — | — |
| stmt_76 | StmtNode | call | 0x586d88 | 38 |
| expr_77 | ExprNode | None (ram, 0x323f20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_78 | StmtNode | load | 0x586d8c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x586d8c | 40 |
| expr_81 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x586d8c | 41 |
| expr_83 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x586d94 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | call | 0x586d98 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x586d9c | 44 |
| expr_89 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x586d9c | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x586d9c | 46 |
| expr_93 | ExprNode | None (ram, 0x586db4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x586da0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000315, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x586da0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x586da0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x586da8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x586da8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x586dac | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x586db0 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x586db4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x586db4 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x586db4 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_114 | StmtNode | call | 0x586db8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32d230, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x586dbc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x586dc0 | 59 |
| expr_119 | ExprNode | None (ram, 0x586ee0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x586dc4 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x586dc4 | 61 |
| expr_123 | ExprNode | None (ram, 0x586dd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x586dc8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x586dc8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | call | 0x586dd0 | 64 |
| expr_129 | ExprNode | None (ram, 0x31de70, 8), (register, 0x4000, 8), (unique, 0x100003da, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x586dd0 | 65 |
| expr_131 | ExprNode | (unique, 0x100003da, 8) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | load | 0x586dd4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x586dd4 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | call | 0x586dd8 | 68 |
| expr_137 | ExprNode | None (ram, 0x32f9b0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | load | 0x586ddc | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x586ddc | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x586de0 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x586de0 | 72 |
| expr_145 | ExprNode | None (ram, 0x586fac, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | load | 0x586de4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x586de4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | call | 0x586de8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (ram, 0x32d230, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x586dec | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x586dec | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | store | 0x586df0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x586df0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_160 | StmtNode | load | 0x586df4 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x586df4 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x586df4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x586dfc | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x586dfc | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x586e00 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | load | 0x586e04 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x586e04 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | store | 0x586e08 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x586e08 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | call | 0x586e10 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x32de70, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | load | 0x586e14 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x586e14 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | store | 0x586e18 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x586e18 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_190 | StmtNode | load | 0x586e1c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x586e1c | 96 |
| expr_193 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x586e1c | 97 |
| expr_195 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x586e24 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x586e24 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x586e28 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | store | 0x586e2c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x586e2c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_206 | StmtNode | load | 0x586e34 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x586e34 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x586e38 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x586e38 | 106 |
| expr_213 | ExprNode | None (ram, 0x586fb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | load | 0x586e3c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x586e3c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | call | 0x586e40 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x32d230, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x586e44 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x586e44 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | store | 0x586e48 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x586e48 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_228 | StmtNode | load | 0x586e4c | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x586e4c | 115 |
| expr_231 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x586e4c | 116 |
| expr_233 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x586e54 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x586e54 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x586e58 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | load | 0x586e5c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x586e5c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | store | 0x586e60 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x586e60 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_248 | StmtNode | call | 0x586e68 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 4) (ram, 0x32de70, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | load | 0x586e6c | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x586e6c | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_254 | StmtNode | store | 0x586e70 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x586e70 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_258 | StmtNode | load | 0x586e74 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000335, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x586e74 | 130 |
| expr_261 | ExprNode | (unique, 0x10000255, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x586e74 | 131 |
| expr_263 | ExprNode | (unique, 0x10000335, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x586e7c | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x586e7c | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x586e80 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | load | 0x586e84 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x586e84 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x33, 8) | — | — |
| stmt_274 | StmtNode | store | 0x586e88 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x586e88 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x586e8c | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x586e8c | 140 |
| expr_281 | ExprNode | None (ram, 0x586fb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | load | 0x586e90 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x586e90 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | load | 0x586e94 | 143 |
| expr_287 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x586e94 | 144 |
| expr_289 | ExprNode | (register, 0x40a0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x586e94 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_292 | StmtNode | load | 0x586e98 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x586e98 | 147 |
| expr_295 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x586e98 | 148 |
| expr_297 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x586e9c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x586e9c | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x586ea0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x586ea0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x586ea8 | 153 |
| expr_307 | ExprNode | (unique, 0x2200, 1) (register, 0x40a0, 8), (unique, 0x100003c2, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x586ea8 | 154 |
| expr_309 | ExprNode | None (ram, 0x586fb8, 1), (unique, 0x2200, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x586ea8 | 155 |
| expr_311 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | load | 0x586eac | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x586eac | 157 |
| expr_315 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | load | 0x586eb8 | 158 |
| expr_317 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x586eb8 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (const, 0x24088, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x586ebc | 160 |
| expr_321 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x586ebc | 161 |
| expr_323 | ExprNode | None (ram, 0x586fb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_324 | StmtNode | store | 0x586ec4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x586ec4 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x36, 8) | — | — |
| stmt_328 | StmtNode | load | 0x586ecc | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x586ecc | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | call | 0x586ed4 | 166 |
| expr_333 | ExprNode | None (ram, 0x31de70, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x586ed8 | 167 |
| expr_335 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x586ee0 | 168 |
| expr_337 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x586ee0 | 169 |
| expr_339 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_340 | StmtNode | call | 0x586ee4 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x80, 8) | — | — |
| stmt_342 | StmtNode | load | 0x586ee8 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_344 | StmtNode | call | 0x586ef8 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x31e550, 8), (register, 0x4040, 8), (unique, 0x4... | — | — |
| stmt_346 | StmtNode | call | 0x586f08 | 173 |
| expr_347 | ExprNode | None (ram, 0x323f20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_348 | StmtNode | load | 0x586f0c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x586f0c | 175 |
| expr_351 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x586f0c | 176 |
| expr_353 | ExprNode | (unique, 0x10000345, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x586f14 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | call | 0x586f18 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x586f1c | 179 |
| expr_359 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x586f1c | 180 |
| expr_361 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x586f1c | 181 |
| expr_363 | ExprNode | None (ram, 0x586f54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_364 | StmtNode | load | 0x586f20 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x586f20 | 183 |
| expr_367 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x586f20 | 184 |
| expr_369 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | load | 0x586f28 | 185 |
| expr_371 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x586f28 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | load | 0x586f2c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x586f2c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x586f30 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x586f30 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x586f34 | 191 |
| expr_383 | ExprNode | (unique, 0x6c300, 8) (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x586f34 | 192 |
| expr_385 | ExprNode | (unique, 0x6c400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x586f34 | 193 |
| expr_387 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x586f34 | 194 |
| expr_389 | ExprNode | (unique, 0x6c300, 8) (unique, 0x47e00, 8), (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x586f34 | 195 |
| expr_391 | ExprNode | (unique, 0x6c300, 8) (unique, 0x6c300, 8), (unique, 0x6c300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x586f38 | 196 |
| expr_393 | ExprNode | (unique, 0x55a00, 8) (unique, 0x6c300, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x586f38 | 197 |
| expr_395 | ExprNode | (register, 0x4008, 8) (unique, 0x47e00, 8), (unique, 0x55a00, 8) | — | — |
| stmt_396 | StmtNode | call | 0x586f40 | 198 |
| expr_397 | ExprNode | None (register, 0x40d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_398 | StmtNode | load | 0x586f44 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x586f44 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x586f48 | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x586f48 | 202 |
| expr_405 | ExprNode | None (ram, 0x586f84, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | load | 0x586f54 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000355, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x586f54 | 204 |
| expr_409 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x586f54 | 205 |
| expr_411 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x586f5c | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x586f5c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | call | 0x586f60 | 208 |
| expr_417 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | load | 0x586f64 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x586f64 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | call | 0x586f6c | 211 |
| expr_423 | ExprNode | None (ram, 0x31de70, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x586f70 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x586f70 | 213 |
| expr_427 | ExprNode | None (ram, 0x586fd0, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | load | 0x586f74 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x586f74 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x586f80 | 216 |
| expr_433 | ExprNode | None (ram, 0x586f98, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x586f84 | 217 |
| expr_435 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | call | 0x586f88 | 218 |
| expr_437 | ExprNode | None (ram, 0x31de70, 8), (register, 0x4000, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x586f88 | 219 |
| expr_439 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x40b8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x586f88 | 220 |
| expr_441 | ExprNode | (unique, 0x100003ca, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | load | 0x586f8c | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x586f8c | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x586f94 | 223 |
| expr_447 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x586f98 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x586f98 | 225 |
| expr_451 | ExprNode | (register, 0x4008, 8) (unique, 0x100003ba, 8), (register, 0x40b8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x586f9c | 226 |
| expr_453 | ExprNode | None (ram, 0x32b350, 8), (register, 0x4000, 8), (unique, 0x100003d2, 8), (uni... | — | — |
| stmt_454 | StmtNode | assignment | 0x586f9c | 227 |
| expr_455 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | store | 0x586fa4 | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | assignment | 0x586fa4 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x35, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x586fac | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x586fb0 | 231 |
| expr_463 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x586fb0 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586d18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x586d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x586d1c | (ram, 0x31b0d0, 8)((register, 0x4000, 8)) |  | (ram, 0x31b0d0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x586d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x586d20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 5 | 0x586d24 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x586d24 | if ((unique, 0x31500, 1)) goto (ram, 0x586d3c, 1) |  | (ram, 0x586d3c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x586d28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x586d28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 9 | 0x586d2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x586d2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 11 | 0x586d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000305, 8) | exact |
| 12 | 0x586d30 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x586d30 | (unique, 0x10000305, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 14 | 0x586d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x586d34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x586d38 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 17 | 0x586d3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x586d3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 19 | 0x586d40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x586d40 | if ((unique, 0x31500, 1)) goto (ram, 0x586e34, 1) |  | (ram, 0x586e34, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x586d44 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x586d44 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 23 | 0x586d44 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 24 | 0x586d44 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 25 | 0x586d44 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x586d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x586d48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 28 | 0x586d4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x586d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x586d50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x586d50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 32 | 0x586d54 | (register, 0x108, 1) = int_equal((unique, 0x48000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0xffffffff, 4) | inferred |
| 33 | 0x586d58 | if ((register, 0x108, 1)) goto (ram, 0x586ecc, 1) |  | (ram, 0x586ecc, 1), (register, 0x108, 1) | inferred |
| 34 | 0x586d60 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 35 | 0x586d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 36 | 0x586d68 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x586d78 | (register, 0x4000, 8) = (ram, 0x31e550, 8)((register, 0x4040, 8), (unique, 0x48000, 4)) | (register, 0x4000, 8) | (ram, 0x31e550, 8), (register, 0x4040, 8), (unique, 0x48000, 4) | inferred |
| 38 | 0x586d88 | (ram, 0x323f20, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x323f20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 39 | 0x586d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 40 | 0x586d8c | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x586d8c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 42 | 0x586d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 43 | 0x586d98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x586d9c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 45 | 0x586d9c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x586d9c | if ((unique, 0x30c00, 1)) goto (ram, 0x586db4, 1) |  | (ram, 0x586db4, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x586da0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 48 | 0x586da0 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x586da0 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 50 | 0x586da8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x586da8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 52 | 0x586dac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x586db0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x586db4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x586db4 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 56 | 0x586db4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 57 | 0x586db8 | (register, 0x4000, 4) = (ram, 0x32d230, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d230, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x586dbc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x586dc0 | if ((register, 0x108, 1)) goto (ram, 0x586ee0, 1) |  | (ram, 0x586ee0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x586dc4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x586dc4 | if ((unique, 0x31600, 1)) goto (ram, 0x586dd4, 1) |  | (ram, 0x586dd4, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x586dc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x586dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x586dd0 | (ram, 0x31de70, 8)((register, 0x4000, 8), (unique, 0x100003da, 8)) |  | (ram, 0x31de70, 8), (register, 0x4000, 8), (unique, 0x100003da, 8) | inferred |
| 65 | 0x586dd0 | (unique, 0x100003da, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 4)) | (unique, 0x100003da, 8) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 66 | 0x586dd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x586dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x586dd8 | (ram, 0x32f9b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f9b0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x586ddc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x586ddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 71 | 0x586de0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 72 | 0x586de0 | if ((unique, 0x31300, 1)) goto (ram, 0x586fac, 1) |  | (ram, 0x586fac, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x586de4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x586de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x586de8 | (register, 0x4000, 4) = (ram, 0x32d230, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d230, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x586dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x586dec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x586df0 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 79 | 0x586df0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 80 | 0x586df4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 81 | 0x586df4 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x586df4 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 83 | 0x586dfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x586dfc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 85 | 0x586e00 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 86 | 0x586e04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x586e04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 88 | 0x586e08 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 89 | 0x586e08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 90 | 0x586e10 | (register, 0x4000, 4) = (ram, 0x32de70, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x32de70, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x586e14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x586e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 93 | 0x586e18 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 94 | 0x586e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 95 | 0x586e1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 96 | 0x586e1c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x586e1c | (unique, 0x10000325, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 98 | 0x586e24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x586e24 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 100 | 0x586e28 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x586e2c | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 102 | 0x586e2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 103 | 0x586e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x586e34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 105 | 0x586e38 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 106 | 0x586e38 | if ((unique, 0x31300, 1)) goto (ram, 0x586fb8, 1) |  | (ram, 0x586fb8, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x586e3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x586e3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x586e40 | (register, 0x4000, 4) = (ram, 0x32d230, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d230, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x586e44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x586e44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x586e48 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 113 | 0x586e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 114 | 0x586e4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 115 | 0x586e4c | (unique, 0x1000022d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x586e4c | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 117 | 0x586e54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x586e54 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 119 | 0x586e58 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 120 | 0x586e5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x586e5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x586e60 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 123 | 0x586e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 124 | 0x586e68 | (register, 0x4000, 4) = (ram, 0x32de70, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x32de70, 8), (register, 0x4040, 8) | inferred |
| 125 | 0x586e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x586e6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 127 | 0x586e70 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 128 | 0x586e70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 129 | 0x586e74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 130 | 0x586e74 | (unique, 0x10000255, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x586e74 | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 132 | 0x586e7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x586e7c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 134 | 0x586e80 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 135 | 0x586e84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x586e84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x33, 8) | inferred |
| 137 | 0x586e88 | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 138 | 0x586e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 139 | 0x586e8c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 140 | 0x586e8c | if ((unique, 0x31300, 1)) goto (ram, 0x586fb8, 1) |  | (ram, 0x586fb8, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x586e90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x586e90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x586e94 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x586e94 | (register, 0x40a0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a0, 8) | (unique, 0x4cd00, 4) | inferred |
| 145 | 0x586e94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 146 | 0x586e98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 147 | 0x586e98 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x586e98 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x586e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x586e9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 151 | 0x586ea0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 152 | 0x586ea0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 153 | 0x586ea8 | (unique, 0x2200, 1) = int_slessequal((register, 0x40a0, 8), (unique, 0x100003c2, 8)) | (unique, 0x2200, 1) | (register, 0x40a0, 8), (unique, 0x100003c2, 8) | inferred |
| 154 | 0x586ea8 | if ((unique, 0x2200, 1)) goto (ram, 0x586fb8, 1) |  | (ram, 0x586fb8, 1), (unique, 0x2200, 1) | inferred |
| 155 | 0x586ea8 | (unique, 0x100003c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c2, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x586eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x586eac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 158 | 0x586eb8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 159 | 0x586eb8 | (unique, 0xe300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24088, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (const, 0x24088, 8) | inferred |
| 160 | 0x586ebc | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 161 | 0x586ebc | if ((unique, 0x31500, 1)) goto (ram, 0x586fb8, 1) |  | (ram, 0x586fb8, 1), (unique, 0x31500, 1) | inferred |
| 162 | 0x586ec4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 163 | 0x586ec4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 164 | 0x586ecc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x586ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 166 | 0x586ed4 | (ram, 0x31de70, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x31de70, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x586ed8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x586ee0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 169 | 0x586ee0 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 170 | 0x586ee4 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x80, 8) | inferred |
| 171 | 0x586ee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 172 | 0x586ef8 | (register, 0x4000, 8) = (ram, 0x31e550, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x31e550, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 173 | 0x586f08 | (ram, 0x323f20, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x323f20, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 174 | 0x586f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 175 | 0x586f0c | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x586f0c | (unique, 0x10000345, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 177 | 0x586f14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 178 | 0x586f18 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x586f1c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 180 | 0x586f1c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x586f1c | if ((unique, 0x30c00, 1)) goto (ram, 0x586f54, 1) |  | (ram, 0x586f54, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x586f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 183 | 0x586f20 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x586f20 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 185 | 0x586f28 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x586f28 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 187 | 0x586f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x586f2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 189 | 0x586f30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x586f30 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 191 | 0x586f34 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x586f34 | (unique, 0x6c400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x586f34 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 194 | 0x586f34 | (unique, 0x6c300, 8) = int_div((unique, 0x47e00, 8), (register, 0x4000, 8)) | (unique, 0x6c300, 8) | (unique, 0x47e00, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x586f34 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 196 | 0x586f38 | (unique, 0x55a00, 8) = int_mult((unique, 0x6c300, 8), (register, 0x4000, 8)) | (unique, 0x55a00, 8) | (unique, 0x6c300, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x586f38 | (register, 0x4008, 8) = (unique, 0x47e00, 8) - (unique, 0x55a00, 8) | (register, 0x4008, 8) | (unique, 0x47e00, 8), (unique, 0x55a00, 8) | exact |
| 198 | 0x586f40 | (register, 0x40d0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x40d0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 199 | 0x586f44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x586f44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x586f48 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 202 | 0x586f48 | if ((unique, 0x31600, 1)) goto (ram, 0x586f84, 1) |  | (ram, 0x586f84, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x586f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000355, 8) | exact |
| 204 | 0x586f54 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x586f54 | (unique, 0x10000355, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 206 | 0x586f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x586f5c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 208 | 0x586f60 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x586f64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x586f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 211 | 0x586f6c | (ram, 0x31de70, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x31de70, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x586f70 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 213 | 0x586f70 | if ((unique, 0x31600, 1)) goto (ram, 0x586fd0, 1) |  | (ram, 0x586fd0, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x586f74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x586f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 216 | 0x586f80 | branch((ram, 0x586f98, 1)) |  | (ram, 0x586f98, 1) | inferred |
| 217 | 0x586f84 | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 218 | 0x586f88 | (ram, 0x31de70, 8)((register, 0x4000, 8), (unique, 0x100003ca, 8)) |  | (ram, 0x31de70, 8), (register, 0x4000, 8), (unique, 0x100003ca, 8) | inferred |
| 219 | 0x586f88 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x40b8, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x40b8, 8) | inferred |
| 220 | 0x586f88 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003ca, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 221 | 0x586f8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x586f8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 223 | 0x586f94 | (unique, 0x100003ba, 8) = copy((register, 0x4000, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8) | inferred |
| 224 | 0x586f98 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x586f98 | (register, 0x4008, 8) = phi((unique, 0x100003ba, 8), (register, 0x40b8, 8)) | (register, 0x4008, 8) | (unique, 0x100003ba, 8), (register, 0x40b8, 8) | inferred |
| 226 | 0x586f9c | (ram, 0x32b350, 8)((register, 0x4000, 8), (unique, 0x100003d2, 8), (unique, 0x4a100, 1), (const, 0x1, 1)) |  | (ram, 0x32b350, 8), (register, 0x4000, 8), (unique, 0x100003d2, 8),... | inferred |
| 227 | 0x586f9c | (unique, 0x100003d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003d2, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 228 | 0x586fa4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 229 | 0x586fa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 230 | 0x586fac | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0xffffffff, 4) | inferred |
| 231 | 0x586fb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 232 | 0x586fb0 | (unique, 0x3b200, 4) = phi((unique, 0x100003b2, 4), (unique, 0x100003b6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003b2, 4), (unique, 0x100003b6, 4) | inferred |
| 233 | 0x586fb0 | (unique, 0x100003b2, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003b2, 4) | (unique, 0x48f00, 4) | inferred |
| 234 | 0x586fb0 | (unique, 0x100003b6, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100003b6, 4) | (unique, 0x48000, 4) | inferred |
| 235 | 0x586fb4 | *((unique, 0xef00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4) | exact |
| 236 | 0x586fb4 | *((unique, 0x73e00, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x3b200, 4) | exact |
| 237 | 0x586fb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 238 | 0x586fb4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 239 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 240 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 241 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 242 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 243 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 245 | 0x586fcc | return  |  | (const, 0x0, 8) | inferred |
| 246 | 0x586fd4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 247 | 0x586fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x586cfc\n0x586d24"]
    BB1["Block 1\n0x586d28\n0x586d38"]
    BB2["Block 2\n0x586d3c\n0x586d40"]
    BB3["Block 3\n0x586e34\n0x586e38"]
    BB4["Block 4\n0x586e3c\n0x586e8c"]
    BB5["Block 5\n0x586e90\n0x586ea8"]
    BB6["Block 6\n0x586eac\n0x586ebc"]
    BB7["Block 7\n0x586ec0\n0x586fcc"]
    BB8["Block 8\n0x586fb8\n0x586fcc"]
    BB9["Block 9\n0x586fb8\n0x586fcc"]
    BB10["Block 10\n0x586fb8\n0x586fcc"]
    BB11["Block 11\n0x586fb8\n0x586fcc"]
    BB12["Block 12\n0x586d44\n0x586d58"]
    BB13["Block 13\n0x586ecc\n0x586edc"]
    BB14["Block 14\n0x586d5c\n0x586d9c"]
    BB15["Block 15\n0x586da0\n0x586db0"]
    BB16["Block 16\n0x586db4\n0x586dc0"]
    BB17["Block 17\n0x586ee0\n0x586f1c"]
    BB18["Block 18\n0x586f54\n0x586f70"]
    BB19["Block 19\n0x586fd0\n0x586fd8"]
    BB20["Block 20\n0x586f74\n0x586f80"]
    BB21["Block 21\n0x586f20\n0x586f34"]
    BB22["Block 22\n0x586f34\n0x586f34"]
    BB23["Block 23\n0x586f34\n0x586f48"]
    BB24["Block 24\n0x586f84\n0x586f84"]
    BB25["Block 25\n0x586f88\n0x586f94"]
    BB26["Block 26\n0x586f98\n0x586fa8"]
    BB27["Block 27\n0x586dc4\n0x586dc4"]
    BB28["Block 28\n0x586dc8\n0x586dd0"]
    BB29["Block 29\n0x586dd4\n0x586de0"]
    BB30["Block 30\n0x586fac\n0x586fb0"]
    BB31["Block 31\n0x586fb0\n0x586fb0"]
    BB32["Block 32\n0x586fb0\n0x586fcc"]
    BB33["Block 33\n0x586de4\n0x586fcc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586cfc | 0x586d24 | 0 | 2 |
| 1 | 0x586d28 | 0x586d38 | 1 | 1 |
| 2 | 0x586d3c | 0x586d40 | 2 | 2 |
| 3 | 0x586e34 | 0x586e38 | 1 | 2 |
| 4 | 0x586e3c | 0x586e8c | 1 | 2 |
| 5 | 0x586e90 | 0x586ea8 | 1 | 2 |
| 6 | 0x586eac | 0x586ebc | 1 | 2 |
| 7 | 0x586ec0 | 0x586fcc | 1 | 0 |
| 8 | 0x586fb8 | 0x586fcc | 1 | 0 |
| 9 | 0x586fb8 | 0x586fcc | 1 | 0 |
| 10 | 0x586fb8 | 0x586fcc | 1 | 0 |
| 11 | 0x586fb8 | 0x586fcc | 1 | 0 |
| 12 | 0x586d44 | 0x586d58 | 1 | 2 |
| 13 | 0x586ecc | 0x586edc | 1 | 1 |
| 14 | 0x586d5c | 0x586d9c | 1 | 2 |
| 15 | 0x586da0 | 0x586db0 | 1 | 1 |
| 16 | 0x586db4 | 0x586dc0 | 2 | 2 |
| 17 | 0x586ee0 | 0x586f1c | 2 | 2 |
| 18 | 0x586f54 | 0x586f70 | 1 | 2 |
| 19 | 0x586fd0 | 0x586fd8 | 1 | 1 |
| 20 | 0x586f74 | 0x586f80 | 1 | 1 |
| 21 | 0x586f20 | 0x586f34 | 1 | 2 |
| 22 | 0x586f34 | 0x586f34 | 1 | 1 |
| 23 | 0x586f34 | 0x586f48 | 2 | 2 |
| 24 | 0x586f84 | 0x586f84 | 1 | 1 |
| 25 | 0x586f88 | 0x586f94 | 2 | 1 |
| 26 | 0x586f98 | 0x586fa8 | 2 | 1 |
| 27 | 0x586dc4 | 0x586dc4 | 1 | 2 |
| 28 | 0x586dc8 | 0x586dd0 | 1 | 1 |
| 29 | 0x586dd4 | 0x586de0 | 2 | 2 |
| 30 | 0x586fac | 0x586fb0 | 2 | 2 |
| 31 | 0x586fb0 | 0x586fb0 | 1 | 1 |
| 32 | 0x586fb0 | 0x586fcc | 2 | 0 |
| 33 | 0x586de4 | 0x586fcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x586cfc\n0x586d27"]
    BB1["Block 1\n0x586d28\n0x586d3b"]
    BB2["Block 2\n0x586d3c\n0x586d43"]
    BB3["Block 3\n0x586d44\n0x586d5b"]
    BB4["Block 4\n0x586d5c\n0x586d9f"]
    BB5["Block 5\n0x586da0\n0x586db3"]
    BB6["Block 6\n0x586db4\n0x586dc3"]
    BB7["Block 7\n0x586dc4\n0x586dc7"]
    BB8["Block 8\n0x586dc8\n0x586dd3"]
    BB9["Block 9\n0x586dd4\n0x586de3"]
    BB10["Block 10\n0x586de4\n0x586e33"]
    BB11["Block 11\n0x586e34\n0x586e3b"]
    BB12["Block 12\n0x586e3c\n0x586e8f"]
    BB13["Block 13\n0x586e90\n0x586eab"]
    BB14["Block 14\n0x586eac\n0x586ebf"]
    BB15["Block 15\n0x586ec0\n0x586ecb"]
    BB16["Block 16\n0x586ecc\n0x586edf"]
    BB17["Block 17\n0x586ee0\n0x586f1f"]
    BB18["Block 18\n0x586f20\n0x586f4b"]
    BB19["Block 19\n0x586f4c\n0x586f53"]
    BB20["Block 20\n0x586f54\n0x586f73"]
    BB21["Block 21\n0x586f74\n0x586f83"]
    BB22["Block 22\n0x586f84\n0x586f87"]
    BB23["Block 23\n0x586f88\n0x586f97"]
    BB24["Block 24\n0x586f98\n0x586fab"]
    BB25["Block 25\n0x586fac\n0x586fb7"]
    BB26["Block 26\n0x586fb8\n0x586fcf"]
    BB27["Block 27\n0x586fd0\n0x586fdb"]
    BB28["Block 28\n0x586fdc\n0x586fdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB26
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB26
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB26
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB10
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586cfc | 0x586d27 | 11 |
| 1 | 0x586d28 | 0x586d3b | 5 |
| 2 | 0x586d3c | 0x586d43 | 2 |
| 3 | 0x586d44 | 0x586d5b | 6 |
| 4 | 0x586d5c | 0x586d9f | 17 |
| 5 | 0x586da0 | 0x586db3 | 5 |
| 6 | 0x586db4 | 0x586dc3 | 4 |
| 7 | 0x586dc4 | 0x586dc7 | 1 |
| 8 | 0x586dc8 | 0x586dd3 | 3 |
| 9 | 0x586dd4 | 0x586de3 | 4 |
| 10 | 0x586de4 | 0x586e33 | 20 |
| 11 | 0x586e34 | 0x586e3b | 2 |
| 12 | 0x586e3c | 0x586e8f | 21 |
| 13 | 0x586e90 | 0x586eab | 7 |
| 14 | 0x586eac | 0x586ebf | 5 |
| 15 | 0x586ec0 | 0x586ecb | 3 |
| 16 | 0x586ecc | 0x586edf | 5 |
| 17 | 0x586ee0 | 0x586f1f | 16 |
| 18 | 0x586f20 | 0x586f4b | 11 |
| 19 | 0x586f4c | 0x586f53 | 2 |
| 20 | 0x586f54 | 0x586f73 | 8 |
| 21 | 0x586f74 | 0x586f83 | 4 |
| 22 | 0x586f84 | 0x586f87 | 1 |
| 23 | 0x586f88 | 0x586f97 | 4 |
| 24 | 0x586f98 | 0x586fab | 5 |
| 25 | 0x586fac | 0x586fb7 | 3 |
| 26 | 0x586fb8 | 0x586fcf | 6 |
| 27 | 0x586fd0 | 0x586fdb | 3 |
| 28 | 0x586fdc | 0x586fdf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 23 | 24 |
| 23 | 25 |
| 16 | 27 |
| 27 | 28 |
| 27 | 29 |
| 12 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamThread * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b0d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31e550, 8) |
| call_arg | callee: (ram, 0x323f20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d230, 8) |
| call_arg | callee: (ram, 0x31de70, 8) |
| call_arg | callee: (ram, 0x32f9b0, 8) |
| call_arg | callee: (ram, 0x32d230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32de70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32de70, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    MainLoop_caller["MainLoop"]
    MainLoop_caller --> Service
    Check_caller["Check"]
    Check_caller --> Service
    UpdatePlayTime_callee["UpdatePlayTime"]
    Service -->|"call"| UpdatePlayTime_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    operator_new_callee["operator.new"]
    Service -->|"call"| operator_new_callee
    GetDataStream_callee["GetDataStream"]
    Service -->|"call"| GetDataStream_callee
    CAEMP3Decoder_callee["CAEMP3Decoder"]
    Service -->|"call"| CAEMP3Decoder_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    GetPlayingTrackID_callee["GetPlayingTrackID"]
    Service -->|"call"| GetPlayingTrackID_callee
    SetNextStream_callee["SetNextStream"]
    Service -->|"call"| SetNextStream_callee
    SetReady_callee["SetReady"]
    Service -->|"call"| SetReady_callee
    GetPlayingTrackID_callee["GetPlayingTrackID"]
    Service -->|"call"| GetPlayingTrackID_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    GetActiveTrackID_callee["GetActiveTrackID"]
    Service -->|"call"| GetActiveTrackID_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    GetPlayingTrackID_callee["GetPlayingTrackID"]
    Service -->|"call"| GetPlayingTrackID_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    GetActiveTrackID_callee["GetActiveTrackID"]
    Service -->|"call"| GetActiveTrackID_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    SetNextStream_callee["SetNextStream"]
    Service -->|"call"| SetNextStream_callee
    operator_new_callee["operator.new"]
    Service -->|"call"| operator_new_callee
    GetDataStream_callee["GetDataStream"]
    Service -->|"call"| GetDataStream_callee
    CAEMP3Decoder_callee["CAEMP3Decoder"]
    Service -->|"call"| CAEMP3Decoder_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    SetNextStream_callee["SetNextStream"]
    Service -->|"call"| SetNextStream_callee
    SetNextStream_callee["SetNextStream"]
    Service -->|"call"| SetNextStream_callee
    PrepareStream_callee["PrepareStream"]
    Service -->|"call"| PrepareStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MainLoop` | `CAEStreamThread` | `0x586b9c` |
| `Check` | `CAEStreamThread` | `0x586cbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePlayTime` | `CAEStreamingChannel` | `0x31b0d0` | `0x586d1c` | No | Yes | UpdatePlayTime |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586d38` | Yes | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x586d60` | No | Yes | operator.new |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x31e550` | `0x586d78` | No | Yes | GetDataStream |
| `CAEMP3Decoder` | `CAEMP3Decoder` | `0x323f20` | `0x586d88` | No | Yes | CAEMP3Decoder |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586d98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586dac` | Yes | No |  |
| `GetPlayingTrackID` | `CAEStreamingChannel` | `0x32d230` | `0x586db8` | No | Yes | GetPlayingTrackID |
| `SetNextStream` | `CAEStreamingChannel` | `0x31de70` | `0x586dd0` | No | Yes | SetNextStream |
| `SetReady` | `CAEStreamingChannel` | `0x32f9b0` | `0x586dd8` | No | Yes | SetReady |
| `GetPlayingTrackID` | `CAEStreamingChannel` | `0x32d230` | `0x586de8` | No | Yes | GetPlayingTrackID |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x586e00` | Yes | No |  |
| `GetActiveTrackID` | `CAEStreamingChannel` | `0x32de70` | `0x586e10` | No | Yes | GetActiveTrackID |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x586e28` | Yes | No |  |
| `GetPlayingTrackID` | `CAEStreamingChannel` | `0x32d230` | `0x586e40` | No | Yes | GetPlayingTrackID |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x586e58` | Yes | No |  |
| `GetActiveTrackID` | `CAEStreamingChannel` | `0x32de70` | `0x586e68` | No | Yes | GetActiveTrackID |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x586e80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586ea0` | Yes | No |  |
| `SetNextStream` | `CAEStreamingChannel` | `0x31de70` | `0x586ed4` | No | Yes | SetNextStream |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x586ee4` | No | Yes | operator.new |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x31e550` | `0x586ef8` | No | Yes | GetDataStream |
| `CAEMP3Decoder` | `CAEMP3Decoder` | `0x323f20` | `0x586f08` | No | Yes | CAEMP3Decoder |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586f18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586f30` | Yes | No |  |
| `(register, 0x40d0, 8)` | `—` | `(register, 0x40d0, 8)` | `0x586f40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586f60` | Yes | No |  |
| `SetNextStream` | `CAEStreamingChannel` | `0x31de70` | `0x586f6c` | No | Yes | SetNextStream |
| `SetNextStream` | `CAEStreamingChannel` | `0x31de70` | `0x586f88` | No | Yes | SetNextStream |
| `PrepareStream` | `CAEStreamingChannel` | `0x32b350` | `0x586f9c` | No | Yes | PrepareStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876f68` | — | — | INDIRECTION | No | Yes |
| `0x8c9a00` | — | — | DATA | No | Yes |
| `0x586bf0` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586cd8` | CAEStreamThread::Check | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEStreamThread::Service | CAEStreamThread | WRITE | Yes | Yes |

## Class Context: `CAEStreamThread`

```mermaid
classDiagram
    class CAEStreamThread {
        OSThreadHandle m_thread
        OSMutex m_mutex
        OSSemaphore m_sem
        OSMutex m_pauseMutex
        CAEStreamingChannel * m_pStreamingChannel
        Initialise()
        StopTrack()
        WaitForExit()
        ~CAEStreamThread()
        PlayTrack()
    }
    note "No inheritance relations found"
```

