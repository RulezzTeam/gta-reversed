# Function: `Service`

> **Qualified Name:** `CAEStreamingChannel::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586240` |
| **Signature** | `void Service(CAEStreamingChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 284 |
| **Body Range** | `0x586240` .. `0x5866af` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:993
DWARF DIE: 8fc8a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586240
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void Service(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateStatus @ 0x3277d0 | CAEAudioChannel
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetOriginalFrequency @ 0x319e10 | CAEAudioChannel
 * CALLEE: FillBuffer @ 0x585e58 | CAEStreamingChannel
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: OALBuffer @ 0x32fc10 | OALBuffer
 * CALLEE: QueueBuffer @ 0x3305c0 | OALSource
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: PrepareStream @ 0x585c10 | CAEStreamingChannel
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long * | long
 * TYPE: CAEStreamingDecoder * * | CAEStreamingDecoder
 * TYPE: OALSource * | OALSource
 * TYPE: ALint * | ALint
 * TYPE: void * | void
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: ulong | ulong
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: char | char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:993
   DWARF DIE: 8fc8a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAEStreamingChannel * this) */

void __thiscall CAEStreamingChannel::Service(CAEStreamingChannel *this)

{
  long *plVar1;
  CAEStreamingDecoder **ppCVar2;
  ALuint source;
  bool bVar3;
  UInt32 UVar4;
  uint freq;
  ulong uVar5;
  OALBuffer *this_00;
  char cVar6;
  int iVar7;
  long lVar8;
  OALSource *pOVar9;
  ALint *pAVar10;
  void *dataPtr;
  CAEStreamingDecoder *stream;
  int *piVar11;
  uint uVar12;
  int local_44;
  
                    /* Unresolved local var: bool shouldCopy@[???]
                       Unresolved local var: ulong read@[???]
                       Unresolved local var: DWORD currentPos@[???]
                       Unresolved local var: CAEStreamingDecoder * tempStream@[???]
                       Unresolved local var: DWORD writeBufSize@[???]
                       Unresolved local var: char currentSlot@[???]
                       Unresolved local var: void * writeBuf@[???] */
  CAEAudioChannel::UpdateStatus(&this->super_CAEAudioChannel);
  pOVar9 = (this->super_CAEAudioChannel).oalSource;
  if (pOVar9 == (OALSource *)0x0) {
LAB_005862c8:
    iVar7 = this->m_trackStatus;
    if (iVar7 == -5) {
      this->m_trackStatus = -6;
      return;
    }
LAB_0058635c:
    if (iVar7 != -3) goto LAB_005863c0;
  }
  else {
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
    OALSource::ObtainSource(pOVar9);
    pAVar10 = &pOVar9->curState;
    *pAVar10 = 0x1014;
    alGetSourcei(*(ALuint *)&(pOVar9->super_OALBase).field_0xc,0x1010,pAVar10);
    if (*pAVar10 != 0x1012) goto LAB_005862c8;
    piVar11 = &this->m_trackStatus;
    iVar7 = *piVar11;
    if (iVar7 + 4U < 2) goto LAB_0058635c;
    if (iVar7 != -1) {
      plVar1 = &this->m_lStoppingFrameCount;
      if (iVar7 == -5) {
        lVar8 = *plVar1;
        *plVar1 = lVar8 + 1;
        if (5 < lVar8) {
LAB_00586324:
          pOVar9 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
          if (pOVar9->type == OST_Preloop) {
            OALSource::UnqueueBuffers(pOVar9);
          }
          alSourceStop(*(ALuint *)&(pOVar9->super_OALBase).field_0xc);
          pOVar9->posOffset = 0;
          pOVar9->curState = 0x1014;
          pOVar9->wasStopped = true;
        }
      }
      else {
        *plVar1 = 0;
        if (iVar7 == -6) goto LAB_00586324;
      }
      iVar7 = *piVar11;
      goto LAB_0058635c;
    }
    *piVar11 = -3;
  }
  pOVar9 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
  OALSource::ObtainSource(pOVar9);
  iVar7 = pOVar9->curState;
  if (iVar7 == 0) {
    source = *(ALuint *)&(pOVar9->super_OALBase).field_0xc;
    pOVar9->curState = 0x1014;
    alGetSourcei(source,0x1010,&pOVar9->curState);
    iVar7 = pOVar9->curState;
  }
  if (iVar7 == 0x1012) {
    iVar7 = this->m_trackStatus;
  }
  else {
    iVar7 = -7;
    if (((this->super_CAEAudioChannel).oalSource)->wasStopped == false) {
      iVar7 = -6;
    }
    this->m_trackStatus = iVar7;
  }
LAB_005863c0:
  piVar11 = &this->m_trackStatus;
  if ((iVar7 + 7U < 5) && ((1 << (ulong)(iVar7 + 7U & 0x1f) & 0x19U) != 0)) {
    ppCVar2 = &this->m_pCurrentStream;
    if (*ppCVar2 != (CAEStreamingDecoder *)0x0) {
      UVar4 = (*(*ppCVar2)->_vptr_CAEStreamingDecoder[5])();
      if (UVar4 != (this->super_CAEAudioChannel).m_originalFrequency) {
        UVar4 = (*(*ppCVar2)->_vptr_CAEStreamingDecoder[5])();
        CAEAudioChannel::SetOriginalFrequency(&this->super_CAEAudioChannel,UVar4);
      }
      pOVar9 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline ALuint GetPlaybackPosition(OALSource * this)
                       Unresolved local var: ALint val@[???] */
      alGetSourcei(*(ALuint *)&(pOVar9->super_OALBase).field_0xc,0x1026,&local_44);
      uVar12 = pOVar9->posOffset;
      if (this->numBuffered == '\a') {
        cVar6 = '\x06';
      }
      else {
                    /* Begin: lexical_block_5
                       Unresolved local var: OALBuffer * newBuffer@[???] */
        uVar5 = FillBuffer(this,this->m_pReadBuffer,0x24000);
        this->m_lastWrittenSlot = this->m_lastSlot;
        if (uVar5 != 0x24000) {
          memset((void *)((long)this->m_pReadBuffer + uVar5),0,0x24000 - uVar5);
        }
        this_00 = operator_new(0x18);
        dataPtr = this->m_pReadBuffer;
        freq = (*(*ppCVar2)->_vptr_CAEStreamingDecoder[5])(*ppCVar2);
        OALBuffer::OALBuffer(this_00,dataPtr,0x24000,freq,1);
        OALSource::QueueBuffer((this->super_CAEAudioChannel).oalSource,this_00);
        OALBase::Release(&this_00->super_OALBase);
        cVar6 = this->numBuffered;
        this->numBuffered = cVar6 + '\x01';
      }
      uVar12 = (uVar12 + local_44) / 0x24000;
      if ((uint)(byte)this->m_lastSlot != (uVar12 & 0xff)) {
        if (*piVar11 == -4) {
          if ((this->super_CAEAudioChannel).m_bShouldStop != '\0') {
            pOVar9 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
            if (pOVar9->type == OST_Preloop) {
              OALSource::UnqueueBuffers(pOVar9);
            }
            alSourceStop(*(ALuint *)&(pOVar9->super_OALBase).field_0xc);
            pOVar9->posOffset = 0;
            pOVar9->curState = 0x1014;
            pOVar9->wasStopped = true;
            *piVar11 = -6;
            (this->super_CAEAudioChannel).m_bShouldStop = '\0';
            return;
          }
          (this->super_CAEAudioChannel).m_bShouldStop = '\x01';
        }
        else if ((this->super_CAEAudioChannel).field_0x36 == '\0') {
          if ((this->super_CAEAudioChannel).field_0x35 != '\0') {
            stream = this->m_pNextStream;
            this->m_pNextStream = (CAEStreamingDecoder *)0x0;
            *piVar11 = -7;
                    /* Begin: inline void Stop(CAEStreamingChannel * this, bool bUpdateState) */
            bVar3 = CAESmoothFadeThread::RequestFade
                              (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,-100.0,
                               0x23,true);
            if (!bVar3) {
              pOVar9 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
              if (pOVar9->type == OST_Preloop) {
                OALSource::UnqueueBuffers(pOVar9);
              }
              alSourceStop(*(ALuint *)&(pOVar9->super_OALBase).field_0xc);
              pOVar9->posOffset = 0;
              pOVar9->curState = 0x1014;
              pOVar9->wasStopped = true;
            }
            PrepareStream(this,stream,'\0',false);
            (*(this->super_CAEAudioChannel)._vptr_CAEAudioChannel[6])(0x3f800000,this,0,0);
            return;
          }
          if ((this->super_CAEAudioChannel).field_0x37 != '\0') {
            pOVar9 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
            OALSource::ObtainSource(pOVar9);
            pAVar10 = &pOVar9->curState;
            *pAVar10 = 0x1014;
            alGetSourcei(*(ALuint *)&(pOVar9->super_OALBase).field_0xc,0x1010,pAVar10);
            if (*pAVar10 == 0x1012) {
              return;
            }
            *piVar11 = -4;
            return;
          }
          this->numBuffered = cVar6;
        }
        else {
          *(undefined2 *)&(this->super_CAEAudioChannel).field_0x35 = 1;
        }
        this->m_lastSlot = (char)uVar12;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58625c` | **CALL** | `` | `(ram, 0x3277d0, 8), (unique, 0x10000536, 8)` | Direct function call |
| 1 | `0x58625c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x58625c` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x586260` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x586260` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x586260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x586264` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x586264` | **CBRANCH** | `` | `(ram, 0x5862c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x58626c` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x58626c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x586274` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1014, 4)` | Store value to memory address |
| 11 | `0x586274` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x586278` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 13 | `0x586278` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x586278` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x586278` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x586284` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 17 | `0x586284` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x586288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 19 | `0x586290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 20 | `0x586294` | **CBRANCH** | `` | `(ram, 0x5862c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5862a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5862a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x5862a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x5862ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 25 | `0x5862b0` | **CBRANCH** | `` | `(ram, 0x58635c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5862b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 27 | `0x5862b8` | **CBRANCH** | `` | `(ram, 0x5862ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5862c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffd, 4)` | Store value to memory address |
| 29 | `0x5862c4` | **BRANCH** | `` | `(ram, 0x586364, 1)` | Unconditional jump to target address |
| 30 | `0x5862c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5862d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5862d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x5862d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| 34 | `0x5862dc` | **CBRANCH** | `` | `(ram, 0x58635c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5862e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4)` | Store value to memory address |
| 36 | `0x5862f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| 37 | `0x5862f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24078, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5862fc` | **CBRANCH** | `` | `(ram, 0x586318, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x586300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 40 | `0x586304` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x58630c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 42 | `0x586310` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x5, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 43 | `0x586310` | **CBRANCH** | `` | `(ram, 0x586324, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 44 | `0x586318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| 45 | `0x58631c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x586320` | **CBRANCH** | `` | `(ram, 0x586358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x586324` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x586324` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x586324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x586328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x586328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x58632c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 53 | `0x586330` | **CBRANCH** | `` | `(ram, 0x58633c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x586338` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 55 | `0x586338` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x58633c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000546, 8)` | Load value from memory address |
| 57 | `0x58633c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x58633c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58633c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x58633c` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 61 | `0x586340` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 62 | `0x586340` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x58634c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x58634c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x586350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 66 | `0x586350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x586354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 68 | `0x586354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x586358` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 70 | `0x586358` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x58635c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| 72 | `0x58635c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x58635c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x586360` | **CBRANCH** | `` | `(ram, 0x5863c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x586364` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x586364` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x586364` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x586364` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x586364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x58636c` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 81 | `0x58636c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x586374` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 83 | `0x586374` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x586378` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x586378` | **CBRANCH** | `` | `(ram, 0x586394, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x58637c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 87 | `0x58637c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x58637c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000204, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x58637c` | **CAST** | `(unique, 0x1000054e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x586388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 91 | `0x586388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x58638c` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 93 | `0x58638c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x586390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x586390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x586394` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x586394` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x586398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 99 | `0x58639c` | **CBRANCH** | `` | `(ram, 0x5863a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5863a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 101 | `0x5863a4` | **BRANCH** | `` | `(ram, 0x5863c0, 1)` | Unconditional jump to target address |
| 102 | `0x5863a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x5863a8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5863a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000224, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5863ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 106 | `0x5863ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5863b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 108 | `0x5863b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| 109 | `0x5863b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5863b8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| 111 | `0x5863b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5863bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 113 | `0x5863c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer addition |
| 114 | `0x5863c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x34700, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5863c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5863c0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5863c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 118 | `0x5863c8` | **CBRANCH** | `` | `(ram, 0x58659c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5863d0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 120 | `0x5863d0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x5863d0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 122 | `0x5863d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x19, 4)` | Bitwise AND |
| 123 | `0x5863dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x5863dc` | **CBRANCH** | `` | `(ram, 0x58659c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5863e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5863ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 127 | `0x5863f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 128 | `0x5863f0` | **CBRANCH** | `` | `(ram, 0x58659c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5863f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 130 | `0x5863f4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5863f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x5863f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5863fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x5863fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x586400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x586400` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x586400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x586404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 139 | `0x586408` | **CBRANCH** | `` | `(ram, 0x586428, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x58640c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 141 | `0x586410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 142 | `0x586410` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x586414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x586414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x586418` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 146 | `0x586418` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x586424` | **CALL** | `` | `(ram, 0x319e10, 8), (unique, 0x10000556, 8), (register, 0x4000, 4)` | Direct function call |
| 148 | `0x586424` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x586424` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x586428` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x586428` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x586428` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x586428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x586430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x586434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055e, 8)` | Load value from memory address |
| 156 | `0x586434` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x586434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x586434` | **CAST** | `(unique, 0x1000055e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 159 | `0x586438` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (unique...` | Direct function call |
| 160 | `0x586438` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x586440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x586440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x586444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x586444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x586450` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4)` | Integer addition |
| 166 | `0x586458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 167 | `0x586460` | **CBRANCH** | `` | `(ram, 0x586470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x586468` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 169 | `0x58646c` | **BRANCH** | `` | `(ram, 0x586518, 1)` | Unconditional jump to target address |
| 170 | `0x586470` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x586470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x586488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x585e58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 173 | `0x586490` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 174 | `0x586490` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x586494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x24000, 8)` | Integer inequality comparison (!=) |
| 176 | `0x586498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 177 | `0x586498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x58649c` | **CBRANCH** | `` | `(ram, 0x5864b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5864a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x5864a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5864a4` | **INT_SUB** | `(register, 0x4010, 8)` | `(const, 0x24000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 182 | `0x5864ac` | **INT_ADD** | `(unique, 0x1000056e, 8)` | `(unique, 0x10000566, 8), (register, 0x4000, 8)` | Integer addition |
| 183 | `0x5864ac` | **CAST** | `(unique, 0x10000566, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 184 | `0x5864ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000056e, 8)` | Type cast without changing bit representation |
| 185 | `0x5864b4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 186 | `0x5864bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x18, 8)` | Direct function call |
| 187 | `0x5864c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 188 | `0x5864c4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x5864c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5864cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 191 | `0x5864cc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5864d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x5864d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5864d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 195 | `0x5864f4` | **CALL** | `` | `(ram, 0x32fc10, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 196 | `0x5864f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x5864f8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5864f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x586500` | **CALL** | `` | `(ram, 0x3305c0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 200 | `0x586508` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000576, 8)` | Direct function call |
| 201 | `0x586508` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x58650c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x58650c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x586510` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 205 | `0x586514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 206 | `0x586514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x586518` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 208 | `0x586518` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x586518` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x58651c` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x40b8, 4), (const, 0xff, 4)` | Bitwise AND |
| 211 | `0x58651c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 212 | `0x58651c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000057e, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x58651c` | **INT_DIV** | `(register, 0x40b8, 4)` | `(unique, 0x23d00, 4), (const, 0x24000, 4)` | Unsigned integer division |
| 214 | `0x58651c` | **CAST** | `(unique, 0x1000057e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 215 | `0x586520` | **CBRANCH** | `` | `(ram, 0x58659c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x586524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 217 | `0x586528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| 218 | `0x58652c` | **CBRANCH** | `` | `(ram, 0x58657c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 219 | `0x586530` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x586530` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x586530` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fc, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x586534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x586534` | **CBRANCH** | `` | `(ram, 0x586590, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x586538` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x586538` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x586538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x58653c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x58653c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x586540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 230 | `0x586544` | **CBRANCH** | `` | `(ram, 0x586550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x58654c` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 232 | `0x586550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 233 | `0x586550` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x586550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000324, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x586550` | **CAST** | `(unique, 0x10000597, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 236 | `0x586554` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 237 | `0x586564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x586564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x586568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 240 | `0x586568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x58656c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 242 | `0x58656c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x586570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xfffffffa, 4)` | Store value to memory address |
| 244 | `0x586574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 245 | `0x586574` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x586574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034c, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x58657c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x58657c` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x58657c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035c, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x586580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 251 | `0x586580` | **CBRANCH** | `` | `(ram, 0x5865b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 252 | `0x586588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x1, 2)` | Store value to memory address |
| 253 | `0x586588` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x586588` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036c, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x586588` | **CAST** | `(unique, 0x1000058f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 256 | `0x58658c` | **BRANCH** | `` | `(ram, 0x586598, 1)` | Unconditional jump to target address |
| 257 | `0x586594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 258 | `0x586594` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x586594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037c, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x586598` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 261 | `0x586598` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x5865b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 263 | `0x5865b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 264 | `0x5865b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x5865b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x5865b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 267 | `0x5865b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 268 | `0x5865b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x5865b4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5865b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5865b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x5865b8` | **CBRANCH** | `` | `(ram, 0x586660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5865c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x5865c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24050, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5865cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 276 | `0x5865cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24050, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5865d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xfffffff9, 4)` | Store value to memory address |
| 278 | `0x5865dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x5865dc` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5865dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5865f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x1000015c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 282 | `0x5865f0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5865f4` | **CBRANCH** | `` | `(ram, 0x58662c, 1), (unique, 0x10000158, 1)` | Conditional branch based on boolean condition |
| 284 | `0x5865f4` | **BOOL_NEGATE** | `(unique, 0x10000158, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 285 | `0x5865f8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x5865f8` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5865f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5865fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x5865fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x586600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 291 | `0x586604` | **CBRANCH** | `` | `(ram, 0x586610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x58660c` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a8, 8)` | Direct function call |
| 293 | `0x586610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057f, 8)` | Load value from memory address |
| 294 | `0x586610` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x586610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x586610` | **CAST** | `(unique, 0x1000057f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 297 | `0x586614` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 298 | `0x586620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x586620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x586624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 301 | `0x586624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x586628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 303 | `0x586628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x58663c` | **CALL** | `` | `(ram, 0x585c10, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 305 | `0x586640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8)` | Load value from memory address |
| 306 | `0x586640` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x586640` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x586650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x586650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x586658` | **CALLIND** | `` | `(register, 0x4040, 8), (const, 0x3f800000, 4), (register, 0x4000, 8),...` | Indirect (virtual/computed) function call |
| 311 | `0x586660` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 312 | `0x586660` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x586660` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000404, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x586664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 315 | `0x586664` | **CBRANCH** | `` | `(ram, 0x5866a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 316 | `0x586668` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x586668` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x586668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000414, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x586670` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x4098, 8)` | Direct function call |
| 320 | `0x586678` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1014, 4)` | Store value to memory address |
| 321 | `0x586678` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x58667c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 323 | `0x58667c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x58667c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000042c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x58667c` | **CAST** | `(unique, 0x10000587, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 326 | `0x586688` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 327 | `0x58668c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 328 | `0x586694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 329 | `0x586698` | **CBRANCH** | `` | `(ram, 0x58659c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5866a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xfffffffc, 4)` | Store value to memory address |
| 331 | `0x5866a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 332 | `0x5866a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5866ac` | **BRANCH** | `` | `(ram, 0x586598, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (unique, 0x48f00, 4) | ? | — | 131 | 138 | 7 |
| bVar3 | (register, 0x4000, 1) | ? | — | 469 | 2772 | 2303 |
| UVar4 | (register, 0x4000, 4) | ? | — | 209 | 217 | 8 |
| UVar4 | (register, 0x4000, 4) | ? | — | 231 | 235 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2383 | 2383 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2383 | 2423 | 40 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2384 | 2385 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2385 | 2423 | 38 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2418 | 2423 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2386 | 2417 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2387 | 2417 | 30 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2387 | 2416 | 29 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2416 | 2418 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2418 | 2422 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2388 | 2422 | 34 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2388 | 2420 | 32 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2389 | 2420 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2420 | 2421 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2390 | 2421 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2390 | 2419 | 29 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2391 | 2392 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2392 | 2419 | 27 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2393 | 2419 | 26 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 267 | 2393 | 2126 |
| freq | (register, 0x4000, 4) | ? | — | 645 | 655 | 10 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 726 | 2784 | 2058 |
| ppCVar2 | (unique, 0x24100, 8) | ? | — | 200 | 2805 | 2605 |
| stream | (register, 0x40a0, 8) | ? | — | 444 | 517 | 73 |
| piVar11 | (unique, 0x24100, 8) | ? | — | 80 | 2782 | 2702 |
| piVar11 | (register, 0x40b0, 8) | ? | — | 316 | 2804 | 2488 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 255 | 267 | 12 |
| uVar12 | (register, 0x40b8, 4) | ? | — | 302 | 2074 | 1772 |
| lVar8 | (register, 0x4040, 8) | ? | — | 726 | 746 | 20 |
| pOVar9 | (register, 0x4098, 8) | ? | — | 542 | 2866 | 2324 |
| pOVar9 | (register, 0x40a0, 8) | ? | — | 36 | 2780 | 2744 |
| pOVar9 | (register, 0x40a0, 8) | ? | — | 765 | 2792 | 2027 |
| pOVar9 | (register, 0x40a0, 8) | ? | — | 120 | 2800 | 2680 |
| pOVar9 | (register, 0x40a0, 8) | ? | — | 336 | 2837 | 2501 |
| pOVar9 | (register, 0x40a8, 8) | ? | — | 237 | 2815 | 2578 |
| pOVar9 | (register, 0x40a8, 8) | ? | — | 476 | 2859 | 2383 |
| pAVar10 | (register, 0x4098, 8) | ? | — | 549 | 2865 | 2316 |
| pAVar10 | (register, 0x40a0, 8) | ? | — | 45 | 2779 | 2734 |
| dataPtr | (register, 0x40a0, 8) | ? | — | 636 | 655 | 19 |
| this | (register, 0x4000, 8) | ? | — | 517 | 2910 | 2393 |
| uVar5 | (register, 0x4000, 8) | ? | — | 593 | 621 | 28 |
| this_00 | (register, 0x4000, 8) | ? | — | 632 | 2914 | 2282 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 665 | 2766 | 2101 |
| cVar6 | (register, 0x4040, 1) | ? | — | 579 | 2766 | 2187 |
| cVar6 | (register, 0x4040, 1) | ? | — | 2766 | 2767 | 1 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 701 | 2304 | 1603 |
| iVar7 | (unique, 0x34700, 4) | ? | — | 698 | 1043 | 345 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 155 | 2304 | 2149 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 80 | 2303 | 2223 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 750 | 2303 | 1553 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 826 | 2303 | 1477 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 140 | 2319 | 2179 |
| iVar7 | (unique, 0x49300, 4) | ? | — | 126 | 2319 | 2193 |
| iVar7 | (register, 0x4040, 4) | ? | — | 161 | 2304 | 2143 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1043 | 2324 | 1281 |
| iVar7 | (register, 0x4040, 4) | ? | — | 757 | 2304 | 1547 |
| iVar7 | (register, 0x4040, 4) | ? | — | 147 | 2319 | 2172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5862c8 | MULTIEQUAL@0x58635c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x58633c | INDIRECT@0x586340 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x586358 | MULTIEQUAL@0x58635c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x58635c | MULTIEQUAL@0x586364, MULTIEQUAL@0x5863c0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x586364 | INDIRECT@0x58636c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x586394 | MULTIEQUAL@0x5863c0, MULTIEQUAL@0x5863c0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5863c0 | INDIRECT@0x5863fc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x586428 | INDIRECT@0x586438 |
| cVar6 | (register, 0x4040, 1) | 0x586518 | STORE@0x5866a8 |
| iVar7 | (unique, 0x34700, 4) | 0x5863b8 | STORE@0x5863bc, MULTIEQUAL@0x5863c0 |
| iVar7 | (register, 0x4040, 4) | 0x5863c0 | INT_ADD@0x5863c0 |
| iVar7 | (register, 0x4040, 4) | 0x58635c | INT_NOTEQUAL@0x58635c, MULTIEQUAL@0x5863c0 |
| iVar7 | (register, 0x4040, 4) | 0x586394 | INT_EQUAL@0x586398 |

### SSA Def-Use Graph

Nodes: 61 | Edges: 225

## Decompiler AST

Nodes: 723 | Edges: 722

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586240 | — |
| block_1 | BlockNode | B1 | 0x586268 | — |
| block_2 | BlockNode | B2 | 0x5862c8 | — |
| block_3 | BlockNode | B3 | 0x5862e0 | — |
| block_4 | BlockNode | B4 | 0x586298 | — |
| block_5 | BlockNode | B5 | 0x5862b4 | — |
| block_6 | BlockNode | B6 | 0x5862ec | — |
| block_7 | BlockNode | B7 | 0x586318 | — |
| block_8 | BlockNode | B8 | 0x586300 | — |
| block_9 | BlockNode | B9 | 0x586324 | — |
| block_10 | BlockNode | B10 | 0x586334 | — |
| block_11 | BlockNode | B11 | 0x58633c | — |
| block_12 | BlockNode | B12 | 0x586358 | — |
| block_13 | BlockNode | B13 | 0x58635c | — |
| block_14 | BlockNode | B14 | 0x5862bc | — |
| block_15 | BlockNode | B15 | 0x586364 | — |
| block_16 | BlockNode | B16 | 0x58637c | — |
| block_17 | BlockNode | B17 | 0x586394 | — |
| block_18 | BlockNode | B18 | 0x5863a8 | — |
| block_19 | BlockNode | B19 | 0x5863b8 | — |
| block_20 | BlockNode | B20 | 0x5863b8 | — |
| block_21 | BlockNode | B21 | 0x5863a0 | — |
| block_22 | BlockNode | B22 | 0x5863c0 | — |
| block_23 | BlockNode | B23 | 0x5863cc | — |
| block_24 | BlockNode | B24 | 0x5863e0 | — |
| block_25 | BlockNode | B25 | 0x5863f4 | — |
| block_26 | BlockNode | B26 | 0x58640c | — |
| block_27 | BlockNode | B27 | 0x586428 | — |
| block_28 | BlockNode | B28 | 0x586470 | — |
| block_29 | BlockNode | B29 | 0x5864a0 | — |
| block_30 | BlockNode | B30 | 0x5864b8 | — |
| block_31 | BlockNode | B31 | 0x586464 | — |
| block_32 | BlockNode | B32 | 0x586518 | — |
| block_33 | BlockNode | B33 | 0x586524 | — |
| block_34 | BlockNode | B34 | 0x58657c | — |
| block_35 | BlockNode | B35 | 0x5865b4 | — |
| block_36 | BlockNode | B36 | 0x5865bc | — |
| block_37 | BlockNode | B37 | 0x5865f8 | — |
| block_38 | BlockNode | B38 | 0x586608 | — |
| block_39 | BlockNode | B39 | 0x586610 | — |
| block_40 | BlockNode | B40 | 0x58659c | — |
| block_41 | BlockNode | B41 | 0x586660 | — |
| block_42 | BlockNode | B42 | 0x586668 | — |
| block_43 | BlockNode | B43 | 0x58659c | — |
| block_44 | BlockNode | B44 | 0x58659c | — |
| block_45 | BlockNode | B45 | 0x5866a8 | — |
| block_46 | BlockNode | B46 | 0x586584 | — |
| block_47 | BlockNode | B47 | 0x586530 | — |
| block_48 | BlockNode | B48 | 0x586538 | — |
| block_49 | BlockNode | B49 | 0x586548 | — |
| block_50 | BlockNode | B50 | 0x586550 | — |
| block_51 | BlockNode | B51 | 0x586590 | — |
| block_52 | BlockNode | B52 | 0x586598 | — |
| block_53 | BlockNode | B53 | 0x58659c | — |
| stmt_0 | StmtNode | call | 0x58625c | 0 |
| expr_1 | ExprNode | None (ram, 0x3277d0, 8), (unique, 0x10000536, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58625c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x58625c | 2 |
| expr_5 | ExprNode | (unique, 0x10000536, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x586260 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x586260 | 4 |
| expr_9 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x586260 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x586264 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x586264 | 7 |
| expr_15 | ExprNode | None (ram, 0x5862c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x58626c | 8 |
| expr_17 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58626c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | store | 0x586274 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1014, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x586274 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | load | 0x586278 | 12 |
| expr_25 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000053e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x586278 | 13 |
| expr_27 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x586278 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017c, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x586278 | 15 |
| expr_31 | ExprNode | (unique, 0x1000053e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | call | 0x586284 | 16 |
| expr_33 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x586284 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | load | 0x586288 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x586290 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x586294 | 20 |
| expr_41 | ExprNode | None (ram, 0x5862c8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5862a0 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5862a4 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5862a8 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5862ac | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x5862b0 | 25 |
| expr_51 | ExprNode | None (ram, 0x58635c, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5862b4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5862b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5862ec, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | store | 0x5862c0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffd, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5862c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x586364, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5862c8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x5862d0 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5862d4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5862d8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5862dc | 34 |
| expr_69 | ExprNode | None (ram, 0x58635c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | store | 0x5862e4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5862f4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5862f8 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24078, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5862fc | 38 |
| expr_77 | ExprNode | None (ram, 0x586318, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x586300 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x586304 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x58630c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x586310 | 42 |
| expr_85 | ExprNode | (unique, 0x2200, 1) (const, 0x5, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x586310 | 43 |
| expr_87 | ExprNode | None (ram, 0x586324, 1), (unique, 0x2200, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x586318 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_90 | StmtNode | store | 0x58631c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x586320 | 46 |
| expr_93 | ExprNode | None (ram, 0x586358, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x586324 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x586324 | 48 |
| expr_97 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x586324 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x586328 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x586328 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x58632c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x586330 | 53 |
| expr_107 | ExprNode | None (ram, 0x58633c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | call | 0x586338 | 54 |
| expr_109 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x586338 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x30f, 4) | — | — |
| stmt_112 | StmtNode | load | 0x58633c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000546, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x58633c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x58633c | 58 |
| expr_117 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58633c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x58633c | 60 |
| expr_121 | ExprNode | (unique, 0x10000546, 8) (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | call | 0x586340 | 61 |
| expr_123 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x586340 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x314, 4) | — | — |
| stmt_126 | StmtNode | store | 0x58634c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x58634c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | store | 0x586350 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x586350 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | store | 0x586354 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x586354 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_138 | StmtNode | load | 0x586358 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x586358 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x58635c | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x58635c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x58635c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | branch | 0x586360 | 74 |
| expr_149 | ExprNode | None (ram, 0x5863c0, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x586364 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x586364 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x586364 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x586364 | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x586364 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e4, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x58636c | 80 |
| expr_161 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x58636c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4) | — | — |
| stmt_164 | StmtNode | load | 0x586374 | 82 |
| expr_165 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x586374 | 83 |
| expr_167 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x586378 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x586378 | 85 |
| expr_171 | ExprNode | None (ram, 0x586394, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | load | 0x58637c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000054e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x58637c | 87 |
| expr_175 | ExprNode | (unique, 0x10000204, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x58637c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000204, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x58637c | 89 |
| expr_179 | ExprNode | (unique, 0x1000054e, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | store | 0x586388 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x586388 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_184 | StmtNode | call | 0x58638c | 92 |
| expr_185 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_186 | StmtNode | assignment | 0x58638c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4) | — | — |
| stmt_188 | StmtNode | load | 0x586390 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x586390 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x586394 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x586394 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x586398 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x58639c | 99 |
| expr_199 | ExprNode | None (ram, 0x5863a8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x5863a0 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5863a4 | 101 |
| expr_203 | ExprNode | None (ram, 0x5863c0, 1) | — | — |
| stmt_204 | StmtNode | load | 0x5863a8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5863a8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5863a8 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000224, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x5863ac | 105 |
| expr_211 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5863ac | 106 |
| expr_213 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5863b0 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x5863b4 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (const, 0xfffffff9, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5863b8 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5863b8 | 110 |
| expr_221 | ExprNode | (unique, 0x34700, 4) (const, 0xfffffffa, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5863b8 | 111 |
| expr_223 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_224 | StmtNode | store | 0x5863bc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x34700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5863c0 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5863c0 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x34700, 4), (register, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x5863c0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5863c0 | 116 |
| expr_233 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5863c8 | 117 |
| expr_235 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x5, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x5863c8 | 118 |
| expr_237 | ExprNode | None (ram, 0x58659c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x5863d0 | 119 |
| expr_239 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5863d0 | 120 |
| expr_241 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5863d0 | 121 |
| expr_243 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5863d8 | 122 |
| expr_245 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x19, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5863dc | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5863dc | 124 |
| expr_249 | ExprNode | None (ram, 0x58659c, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x5863e8 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_252 | StmtNode | load | 0x5863ec | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5863f0 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x5863f0 | 128 |
| expr_257 | ExprNode | None (ram, 0x58659c, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | load | 0x5863f4 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5863f4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5863f8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5863f8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | call | 0x5863fc | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5863fc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4) | — | — |
| stmt_270 | StmtNode | load | 0x586400 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x586400 | 136 |
| expr_273 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x586400 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x586404 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x586408 | 139 |
| expr_279 | ExprNode | None (ram, 0x586428, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x58640c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | load | 0x586410 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x586410 | 142 |
| expr_285 | ExprNode | (unique, 0x10000264, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | load | 0x586414 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x586414 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x586418 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x586418 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4) | — | — |
| stmt_294 | StmtNode | call | 0x586424 | 147 |
| expr_295 | ExprNode | None (ram, 0x319e10, 8), (unique, 0x10000556, 8), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x586424 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x586424 | 149 |
| expr_299 | ExprNode | (unique, 0x10000556, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x586428 | 150 |
| expr_301 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x586428 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x586428 | 152 |
| expr_305 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x586428 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x586430 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_310 | StmtNode | load | 0x586434 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000055e, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x586434 | 156 |
| expr_313 | ExprNode | (unique, 0x10000284, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x586434 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0xc, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x586434 | 158 |
| expr_317 | ExprNode | (unique, 0x1000055e, 8) (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | call | 0x586438 | 159 |
| expr_319 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (unique, 0... | — | — |
| stmt_320 | StmtNode | assignment | 0x586438 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | — | — |
| stmt_322 | StmtNode | load | 0x586440 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x586440 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | load | 0x586444 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x586444 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x586450 | 165 |
| expr_331 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x586458 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x586460 | 167 |
| expr_335 | ExprNode | None (ram, 0x586470, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x586468 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 1) (const, 0x6, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x58646c | 169 |
| expr_339 | ExprNode | None (ram, 0x586518, 1) | — | — |
| stmt_340 | StmtNode | load | 0x586470 | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x586470 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_344 | StmtNode | call | 0x586488 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x585e58, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_346 | StmtNode | load | 0x586490 | 173 |
| expr_347 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x586490 | 174 |
| expr_349 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x586494 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x24000, 8) | — | — |
| stmt_352 | StmtNode | store | 0x586498 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x586498 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x58649c | 178 |
| expr_357 | ExprNode | None (ram, 0x5864b8, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | load | 0x5864a0 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5864a0 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5864a4 | 181 |
| expr_363 | ExprNode | (register, 0x4010, 8) (const, 0x24000, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5864ac | 182 |
| expr_365 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x10000566, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5864ac | 183 |
| expr_367 | ExprNode | (unique, 0x10000566, 8) (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5864ac | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000056e, 8) | — | — |
| stmt_370 | StmtNode | call | 0x5864b4 | 185 |
| expr_371 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_372 | StmtNode | call | 0x5864bc | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5864c0 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | load | 0x5864c4 | 188 |
| expr_377 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5864c4 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_380 | StmtNode | load | 0x5864cc | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002cc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5864cc | 191 |
| expr_383 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5864d4 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5864d4 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | call | 0x5864d8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_390 | StmtNode | call | 0x5864f4 | 195 |
| expr_391 | ExprNode | None (ram, 0x32fc10, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_392 | StmtNode | load | 0x5864f8 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5864f8 | 197 |
| expr_395 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5864f8 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d4, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | call | 0x586500 | 199 |
| expr_399 | ExprNode | None (ram, 0x3305c0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | call | 0x586508 | 200 |
| expr_401 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000576, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x586508 | 201 |
| expr_403 | ExprNode | (unique, 0x10000576, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | load | 0x58650c | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x58650c | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x586510 | 204 |
| expr_409 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | store | 0x586514 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x586514 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_414 | StmtNode | load | 0x586518 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x586518 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x586518 | 209 |
| expr_419 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x58651c | 210 |
| expr_421 | ExprNode | (unique, 0x9400, 4) (register, 0x40b8, 4), (const, 0xff, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x58651c | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (unique, 0x9400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x58651c | 212 |
| expr_425 | ExprNode | (register, 0x4048, 4) (unique, 0x1000057e, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x58651c | 213 |
| expr_427 | ExprNode | (register, 0x40b8, 4) (unique, 0x23d00, 4), (const, 0x24000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x58651c | 214 |
| expr_429 | ExprNode | (unique, 0x1000057e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x586520 | 215 |
| expr_431 | ExprNode | None (ram, 0x58659c, 1), (register, 0x108, 1) | — | — |
| stmt_432 | StmtNode | load | 0x586524 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x586528 | 217 |
| expr_435 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x58652c | 218 |
| expr_437 | ExprNode | None (ram, 0x58657c, 1), (register, 0x108, 1) | — | — |
| stmt_438 | StmtNode | load | 0x586530 | 219 |
| expr_439 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x586530 | 220 |
| expr_441 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x586530 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fc, 8), (const, 0x31, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x586534 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58625c | (ram, 0x3277d0, 8)((unique, 0x10000536, 8)) |  | (ram, 0x3277d0, 8), (unique, 0x10000536, 8) | inferred |
| 1 | 0x58625c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x22, 4) | inferred |
| 2 | 0x58625c | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x586260 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x586260 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x586260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 6 | 0x586264 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x586264 | if ((unique, 0x31600, 1)) goto (ram, 0x5862c8, 1) |  | (ram, 0x5862c8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x58626c | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x58626c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x29, 4) | inferred |
| 10 | 0x586274 | *((register, 0x40a0, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1014, 4) | exact |
| 11 | 0x586274 | (register, 0x40a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 12 | 0x586278 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000053e, 8) | exact |
| 13 | 0x586278 | (unique, 0x1000017c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x586278 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017c, 8), (const, 0xc, 8) | inferred |
| 15 | 0x586278 | (unique, 0x1000053e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000053e, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x586284 | (ram, 0x320e40, 8)((unique, 0x49100, 4), (const, 0x1010, 4), (register, 0x40a0, 8)) |  | (ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (regi... | inferred |
| 17 | 0x586284 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x34, 4) | inferred |
| 18 | 0x586288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 19 | 0x586290 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 20 | 0x586294 | if ((register, 0x108, 1)) goto (ram, 0x5862c8, 1) |  | (ram, 0x5862c8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x5862a0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 22 | 0x5862a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x5862a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 24 | 0x5862ac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 25 | 0x5862b0 | if ((register, 0x105, 1)) goto (ram, 0x58635c, 1) |  | (ram, 0x58635c, 1), (register, 0x105, 1) | inferred |
| 26 | 0x5862b4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 27 | 0x5862b8 | if ((register, 0x108, 1)) goto (ram, 0x5862ec, 1) |  | (ram, 0x5862ec, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5862c0 | *((unique, 0x24100, 8)) = (const, 0xfffffffd, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffd, 4) | exact |
| 29 | 0x5862c4 | branch((ram, 0x586364, 1)) |  | (ram, 0x586364, 1) | inferred |
| 30 | 0x5862c8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 31 | 0x5862d0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 32 | 0x5862d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x5862d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 34 | 0x5862dc | if ((register, 0x108, 1)) goto (ram, 0x58635c, 1) |  | (ram, 0x58635c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5862e4 | *((unique, 0x24100, 8)) = (const, 0xfffffffa, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | exact |
| 36 | 0x5862f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 37 | 0x5862f8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24078, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24078, 8) | inferred |
| 38 | 0x5862fc | if ((register, 0x108, 1)) goto (ram, 0x586318, 1) |  | (ram, 0x586318, 1), (register, 0x108, 1) | inferred |
| 39 | 0x586300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 40 | 0x586304 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 41 | 0x58630c | *((unique, 0x24100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8) | exact |
| 42 | 0x586310 | (unique, 0x2200, 1) = int_sless((const, 0x5, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (const, 0x5, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x586310 | if ((unique, 0x2200, 1)) goto (ram, 0x586324, 1) |  | (ram, 0x586324, 1), (unique, 0x2200, 1) | inferred |
| 44 | 0x586318 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffa, 4) | inferred |
| 45 | 0x58631c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 46 | 0x586320 | if ((register, 0x108, 1)) goto (ram, 0x586358, 1) |  | (ram, 0x586358, 1), (register, 0x108, 1) | inferred |
| 47 | 0x586324 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x586324 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x586324 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x586328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x586328 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 52 | 0x58632c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 53 | 0x586330 | if ((register, 0x108, 1)) goto (ram, 0x58633c, 1) |  | (ram, 0x58633c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x586338 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 55 | 0x586338 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x30f, 4) | inferred |
| 56 | 0x58633c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000546, 8) | exact |
| 57 | 0x58633c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 58 | 0x58633c | (unique, 0x100001bc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x58633c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8), (const, 0xc, 8) | inferred |
| 60 | 0x58633c | (unique, 0x10000546, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000546, 8) | (unique, 0xc000, 8) | inferred |
| 61 | 0x586340 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 62 | 0x586340 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x314, 4) | inferred |
| 63 | 0x58634c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 64 | 0x58634c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 65 | 0x586350 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 66 | 0x586350 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 67 | 0x586354 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 68 | 0x586354 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 69 | 0x586358 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 70 | 0x586358 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 71 | 0x58635c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xfffffffd, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xfffffffd, 4) | inferred |
| 72 | 0x58635c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x58635c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 74 | 0x586360 | if ((register, 0x108, 1)) goto (ram, 0x5863c0, 1) |  | (ram, 0x5863c0, 1), (register, 0x108, 1) | inferred |
| 75 | 0x586364 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x586364 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 77 | 0x586364 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x586364 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 79 | 0x586364 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e4, 8), (const, 0x8, 8) | inferred |
| 80 | 0x58636c | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 81 | 0x58636c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7b, 4) | inferred |
| 82 | 0x586374 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 83 | 0x586374 | (register, 0x4010, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 84 | 0x586378 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 85 | 0x586378 | if ((unique, 0x31300, 1)) goto (ram, 0x586394, 1) |  | (ram, 0x586394, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x58637c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 87 | 0x58637c | (unique, 0x10000204, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x58637c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000204, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000204, 8), (const, 0xc, 8) | inferred |
| 89 | 0x58637c | (unique, 0x1000054e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054e, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x586388 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 91 | 0x586388 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 92 | 0x58638c | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 93 | 0x58638c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8a, 4) | inferred |
| 94 | 0x586390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x586390 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 96 | 0x586394 | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 97 | 0x586394 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 98 | 0x586398 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 99 | 0x58639c | if ((register, 0x108, 1)) goto (ram, 0x5863a8, 1) |  | (ram, 0x5863a8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x5863a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 101 | 0x5863a4 | branch((ram, 0x5863c0, 1)) |  | (ram, 0x5863c0, 1) | inferred |
| 102 | 0x5863a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x5863a8 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5863a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000224, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5863ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 106 | 0x5863ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 107 | 0x5863b0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 108 | 0x5863b4 | (register, 0x4040, 4) = copy((const, 0xfffffff9, 4)) | (register, 0x4040, 4) | (const, 0xfffffff9, 4) | inferred |
| 109 | 0x5863b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x5863b8 | (unique, 0x34700, 4) = copy((const, 0xfffffffa, 4)) | (unique, 0x34700, 4) | (const, 0xfffffffa, 4) | inferred |
| 111 | 0x5863b8 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 112 | 0x5863bc | *((register, 0x40b0, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x34700, 4) | exact |
| 113 | 0x5863c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 114 | 0x5863c0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x34700, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x34700, 4), (register, 0x4040, 4) | inferred |
| 115 | 0x5863c0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 116 | 0x5863c0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 117 | 0x5863c8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x5, 4) | inferred |
| 118 | 0x5863c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x58659c, 1) |  | (ram, 0x58659c, 1), (unique, 0x1d00, 1) | inferred |
| 119 | 0x5863d0 | (unique, 0x4ee00, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 120 | 0x5863d0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 121 | 0x5863d0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 122 | 0x5863d8 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x19, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x19, 4) | inferred |
| 123 | 0x5863dc | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 124 | 0x5863dc | if ((unique, 0x31500, 1)) goto (ram, 0x58659c, 1) |  | (ram, 0x58659c, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x5863e8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 126 | 0x5863ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 127 | 0x5863f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5863f0 | if ((unique, 0x31600, 1)) goto (ram, 0x58659c, 1) |  | (ram, 0x58659c, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x5863f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 130 | 0x5863f4 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5863f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x5863f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5863fc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 134 | 0x5863fc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd1, 4) | inferred |
| 135 | 0x586400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x586400 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x586400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x586404 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 139 | 0x586408 | if ((register, 0x108, 1)) goto (ram, 0x586428, 1) |  | (ram, 0x586428, 1), (register, 0x108, 1) | inferred |
| 140 | 0x58640c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 141 | 0x586410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 142 | 0x586410 | (unique, 0x10000264, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x586414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x586414 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 145 | 0x586418 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 146 | 0x586418 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe7, 4) | inferred |
| 147 | 0x586424 | (ram, 0x319e10, 8)((unique, 0x10000556, 8), (register, 0x4000, 4)) |  | (ram, 0x319e10, 8), (unique, 0x10000556, 8), (register, 0x4000, 4) | inferred |
| 148 | 0x586424 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xeb, 4) | inferred |
| 149 | 0x586424 | (unique, 0x10000556, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x586428 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x586428 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 152 | 0x586428 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x586428 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 154 | 0x586430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 155 | 0x586434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000055e, 8) | exact |
| 156 | 0x586434 | (unique, 0x10000284, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 157 | 0x586434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0xc, 8) | inferred |
| 158 | 0x586434 | (unique, 0x1000055e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000055e, 8) | (unique, 0xc000, 8) | inferred |
| 159 | 0x586438 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1026, 4), (unique, 0x23700, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1026, 4), (uniq... | inferred |
| 160 | 0x586438 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | inferred |
| 161 | 0x586440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x586440 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 163 | 0x586444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x586444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 165 | 0x586450 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (stack, 0xffffffffffffffbc, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffbc, 4) | exact |
| 166 | 0x586458 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 167 | 0x586460 | if ((register, 0x108, 1)) goto (ram, 0x586470, 1) |  | (ram, 0x586470, 1), (register, 0x108, 1) | inferred |
| 168 | 0x586468 | (register, 0x4040, 1) = copy((const, 0x6, 1)) | (register, 0x4040, 1) | (const, 0x6, 1) | inferred |
| 169 | 0x58646c | branch((ram, 0x586518, 1)) |  | (ram, 0x586518, 1) | inferred |
| 170 | 0x586470 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x586470 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 172 | 0x586488 | (register, 0x4000, 8) = (ram, 0x585e58, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x24000, 8)) | (register, 0x4000, 8) | (ram, 0x585e58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 173 | 0x586490 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 174 | 0x586490 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 175 | 0x586494 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x24000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x24000, 8) | inferred |
| 176 | 0x586498 | *((unique, 0xbc00, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x49f00, 1) | exact |
| 177 | 0x586498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 178 | 0x58649c | if ((register, 0x108, 1)) goto (ram, 0x5864b8, 1) |  | (ram, 0x5864b8, 1), (register, 0x108, 1) | inferred |
| 179 | 0x5864a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x5864a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 181 | 0x5864a4 | (register, 0x4010, 8) = (const, 0x24000, 8) - (register, 0x4000, 8) | (register, 0x4010, 8) | (const, 0x24000, 8), (register, 0x4000, 8) | exact |
| 182 | 0x5864ac | (unique, 0x1000056e, 8) = (unique, 0x10000566, 8) + (register, 0x4000, 8) | (unique, 0x1000056e, 8) | (unique, 0x10000566, 8), (register, 0x4000, 8) | exact |
| 183 | 0x5864ac | (unique, 0x10000566, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000566, 8) | (register, 0x4040, 8) | inferred |
| 184 | 0x5864ac | (unique, 0x24100, 8) = cast((unique, 0x1000056e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000056e, 8) | inferred |
| 185 | 0x5864b4 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (registe... | inferred |
| 186 | 0x5864bc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x18, 8) | inferred |
| 187 | 0x5864c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 188 | 0x5864c4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x5864c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 190 | 0x5864cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002cc, 8) | exact |
| 191 | 0x5864cc | (unique, 0x100002cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x5864d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x5864d4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 194 | 0x5864d8 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 195 | 0x5864f4 | (ram, 0x32fc10, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x24000, 4), (register, 0x4000, 4), (const, 0x1, 4)) |  | (ram, 0x32fc10, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 196 | 0x5864f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x5864f8 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5864f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 199 | 0x586500 | (ram, 0x3305c0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x3305c0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x586508 | (ram, 0x3263a0, 8)((unique, 0x10000576, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000576, 8) | inferred |
| 201 | 0x586508 | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 202 | 0x58650c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x58650c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 204 | 0x586510 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 205 | 0x586514 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 206 | 0x586514 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 207 | 0x586518 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 208 | 0x586518 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 209 | 0x586518 | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 210 | 0x58651c | (unique, 0x9400, 4) = int_and((register, 0x40b8, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (register, 0x40b8, 4), (const, 0xff, 4) | inferred |
| 211 | 0x58651c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9400, 4) | inferred |
| 212 | 0x58651c | (register, 0x4048, 4) = int_zext((unique, 0x1000057e, 1)) | (register, 0x4048, 4) | (unique, 0x1000057e, 1) | inferred |
| 213 | 0x58651c | (register, 0x40b8, 4) = int_div((unique, 0x23d00, 4), (const, 0x24000, 4)) | (register, 0x40b8, 4) | (unique, 0x23d00, 4), (const, 0x24000, 4) | inferred |
| 214 | 0x58651c | (unique, 0x1000057e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000057e, 1) | (unique, 0x4a100, 1) | inferred |
| 215 | 0x586520 | if ((register, 0x108, 1)) goto (ram, 0x58659c, 1) |  | (ram, 0x58659c, 1), (register, 0x108, 1) | inferred |
| 216 | 0x586524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 217 | 0x586528 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffc, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffc, 4) | inferred |
| 218 | 0x58652c | if ((register, 0x108, 1)) goto (ram, 0x58657c, 1) |  | (ram, 0x58657c, 1), (register, 0x108, 1) | inferred |
| 219 | 0x586530 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x586530 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x586530 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fc, 8), (const, 0x31, 8) | inferred |
| 222 | 0x586534 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 223 | 0x586534 | if ((unique, 0x31500, 1)) goto (ram, 0x586590, 1) |  | (ram, 0x586590, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x586538 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x586538 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x586538 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030c, 8), (const, 0x8, 8) | inferred |
| 227 | 0x58653c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x58653c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 229 | 0x586540 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 230 | 0x586544 | if ((register, 0x108, 1)) goto (ram, 0x586550, 1) |  | (ram, 0x586550, 1), (register, 0x108, 1) | inferred |
| 231 | 0x58654c | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 232 | 0x586550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000597, 8) | exact |
| 233 | 0x586550 | (unique, 0x10000324, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 234 | 0x586550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000324, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000324, 8), (const, 0xc, 8) | inferred |
| 235 | 0x586550 | (unique, 0x10000597, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000597, 8) | (unique, 0xc000, 8) | inferred |
| 236 | 0x586554 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 237 | 0x586564 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 238 | 0x586564 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 239 | 0x586568 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 240 | 0x586568 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 241 | 0x58656c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 242 | 0x58656c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 243 | 0x586570 | *((register, 0x40b0, 8)) = (const, 0xfffffffa, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xfffffffa, 4) | exact |
| 244 | 0x586574 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 245 | 0x586574 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x586574 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034c, 8), (const, 0x31, 8) | inferred |
| 247 | 0x58657c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x58657c | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x58657c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035c, 8), (const, 0x36, 8) | inferred |
| 250 | 0x586580 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 251 | 0x586580 | if ((unique, 0x31500, 1)) goto (ram, 0x5865b4, 1) |  | (ram, 0x5865b4, 1), (unique, 0x31500, 1) | inferred |
| 252 | 0x586588 | *((unique, 0x1000058f, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000058f, 8), (const, 0x1, 2) | exact |
| 253 | 0x586588 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x586588 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x35, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036c, 8), (const, 0x35, 8) | inferred |
| 255 | 0x586588 | (unique, 0x1000058f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000058f, 8) | (unique, 0xcb00, 8) | inferred |
| 256 | 0x58658c | branch((ram, 0x586598, 1)) |  | (ram, 0x586598, 1) | inferred |
| 257 | 0x586594 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 258 | 0x586594 | (unique, 0x1000037c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x586594 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037c, 8), (const, 0x31, 8) | inferred |
| 260 | 0x586598 | *((register, 0x40c0, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x74700, 1) | exact |
| 261 | 0x586598 | (unique, 0x74700, 1) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 262 | 0x5865b0 | return  |  | (const, 0x0, 8) | inferred |
| 263 | 0x5865b0 | return  |  | (const, 0x0, 8) | inferred |
| 264 | 0x5865b0 | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x5865b0 | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x5865b0 | return  |  | (const, 0x0, 8) | inferred |
| 267 | 0x5865b0 | return  |  | (const, 0x0, 8) | inferred |
| 268 | 0x5865b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x5865b4 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5865b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0x35, 8) | inferred |
| 271 | 0x5865b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 272 | 0x5865b8 | if ((unique, 0x31500, 1)) goto (ram, 0x586660, 1) |  | (ram, 0x586660, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x5865c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x5865c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24050, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24050, 8) | inferred |
| 275 | 0x5865cc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 276 | 0x5865cc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24050, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24050, 8) | inferred |
| 277 | 0x5865d0 | *((register, 0x40b0, 8)) = (const, 0xfffffff9, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xfffffff9, 4) | exact |
| 278 | 0x5865dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x5865dc | (unique, 0x100003ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5865dc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ac, 8), (const, 0x8, 8) | inferred |
| 281 | 0x5865f0 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x1000015c, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x1000015c, 8), (register, 0x4008, 8),... | inferred |
| 282 | 0x5865f0 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 283 | 0x5865f4 | if ((unique, 0x10000158, 1)) goto (ram, 0x58662c, 1) |  | (ram, 0x58662c, 1), (unique, 0x10000158, 1) | inferred |
| 284 | 0x5865f4 | (unique, 0x10000158, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000158, 1) | (register, 0x4000, 1) | inferred |
| 285 | 0x5865f8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x5865f8 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5865f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bc, 8), (const, 0x8, 8) | inferred |
| 288 | 0x5865fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x5865fc | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 290 | 0x586600 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 291 | 0x586604 | if ((register, 0x108, 1)) goto (ram, 0x586610, 1) |  | (ram, 0x586610, 1), (register, 0x108, 1) | inferred |
| 292 | 0x58660c | (ram, 0x32e5f0, 8)((register, 0x40a8, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a8, 8) | inferred |
| 293 | 0x586610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000057f, 8) | exact |
| 294 | 0x586610 | (unique, 0x100003d4, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 295 | 0x586610 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d4, 8), (const, 0xc, 8) | inferred |
| 296 | 0x586610 | (unique, 0x1000057f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000057f, 8) | (unique, 0xc000, 8) | inferred |
| 297 | 0x586614 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 298 | 0x586620 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 299 | 0x586620 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 300 | 0x586624 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 301 | 0x586624 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 302 | 0x586628 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 303 | 0x586628 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x3c, 8) | inferred |
| 304 | 0x58663c | (ram, 0x585c10, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x585c10, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 305 | 0x586640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050c, 8) | exact |
| 306 | 0x586640 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x586640 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 308 | 0x586650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x586650 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 310 | 0x586658 | (register, 0x4040, 8)((const, 0x3f800000, 4), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (const, 0x3f800000, 4), (register, 0x4000, 8... | inferred |
| 311 | 0x586660 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 312 | 0x586660 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x586660 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000404, 8), (const, 0x37, 8) | inferred |
| 314 | 0x586664 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 315 | 0x586664 | if ((unique, 0x31500, 1)) goto (ram, 0x5866a8, 1) |  | (ram, 0x5866a8, 1), (unique, 0x31500, 1) | inferred |
| 316 | 0x586668 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x586668 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 318 | 0x586668 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000414, 8), (const, 0x8, 8) | inferred |
| 319 | 0x586670 | (ram, 0x322920, 8)((register, 0x4098, 8)) |  | (ram, 0x322920, 8), (register, 0x4098, 8) | inferred |
| 320 | 0x586678 | *((register, 0x4098, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1014, 4) | exact |
| 321 | 0x586678 | (register, 0x4098, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 322 | 0x58667c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 323 | 0x58667c | (unique, 0x1000042c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 324 | 0x58667c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000042c, 8), (const, 0xc, 8) | inferred |
| 325 | 0x58667c | (unique, 0x10000587, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000587, 8) | (unique, 0xcb00, 8) | inferred |
| 326 | 0x586688 | (ram, 0x320e40, 8)((unique, 0x49100, 4), (const, 0x1010, 4), (register, 0x4098, 8)) |  | (ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (regi... | inferred |
| 327 | 0x58668c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 328 | 0x586694 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 329 | 0x586698 | if ((register, 0x108, 1)) goto (ram, 0x58659c, 1) |  | (ram, 0x58659c, 1), (register, 0x108, 1) | inferred |
| 330 | 0x5866a0 | *((register, 0x40b0, 8)) = (const, 0xfffffffc, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0xfffffffc, 4) | exact |
| 331 | 0x5866a8 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 332 | 0x5866a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 333 | 0x5866ac | branch((ram, 0x586598, 1)) |  | (ram, 0x586598, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x586240\n0x586264"]
    BB1["Block 1\n0x586268\n0x586294"]
    BB2["Block 2\n0x5862c8\n0x5862dc"]
    BB3["Block 3\n0x5862e0\n0x5865b0"]
    BB4["Block 4\n0x586298\n0x5862b0"]
    BB5["Block 5\n0x5862b4\n0x5862b8"]
    BB6["Block 6\n0x5862ec\n0x5862fc"]
    BB7["Block 7\n0x586318\n0x586320"]
    BB8["Block 8\n0x586300\n0x586310"]
    BB9["Block 9\n0x586324\n0x586330"]
    BB10["Block 10\n0x586334\n0x586338"]
    BB11["Block 11\n0x58633c\n0x586354"]
    BB12["Block 12\n0x586358\n0x586358"]
    BB13["Block 13\n0x58635c\n0x586360"]
    BB14["Block 14\n0x5862bc\n0x5862c4"]
    BB15["Block 15\n0x586364\n0x586378"]
    BB16["Block 16\n0x58637c\n0x586390"]
    BB17["Block 17\n0x586394\n0x58639c"]
    BB18["Block 18\n0x5863a8\n0x5863b8"]
    BB19["Block 19\n0x5863b8\n0x5863b8"]
    BB20["Block 20\n0x5863b8\n0x5863bc"]
    BB21["Block 21\n0x5863a0\n0x5863a4"]
    BB22["Block 22\n0x5863c0\n0x5863c8"]
    BB23["Block 23\n0x5863cc\n0x5863dc"]
    BB24["Block 24\n0x5863e0\n0x5863f0"]
    BB25["Block 25\n0x5863f4\n0x586408"]
    BB26["Block 26\n0x58640c\n0x586424"]
    BB27["Block 27\n0x586428\n0x586460"]
    BB28["Block 28\n0x586470\n0x58649c"]
    BB29["Block 29\n0x5864a0\n0x5864b4"]
    BB30["Block 30\n0x5864b8\n0x586514"]
    BB31["Block 31\n0x586464\n0x58646c"]
    BB32["Block 32\n0x586518\n0x586520"]
    BB33["Block 33\n0x586524\n0x58652c"]
    BB34["Block 34\n0x58657c\n0x586580"]
    BB35["Block 35\n0x5865b4\n0x5865b8"]
    BB36["Block 36\n0x5865bc\n0x5865f4"]
    BB37["Block 37\n0x5865f8\n0x586604"]
    BB38["Block 38\n0x586608\n0x58660c"]
    BB39["Block 39\n0x586610\n0x586628"]
    BB40["Block 40\n0x58659c\n0x58665c"]
    BB41["Block 41\n0x586660\n0x586664"]
    BB42["Block 42\n0x586668\n0x586698"]
    BB43["Block 43\n0x58659c\n0x5866a4"]
    BB44["Block 44\n0x58659c\n0x5865b0"]
    BB45["Block 45\n0x5866a8\n0x5866ac"]
    BB46["Block 46\n0x586584\n0x58658c"]
    BB47["Block 47\n0x586530\n0x586534"]
    BB48["Block 48\n0x586538\n0x586544"]
    BB49["Block 49\n0x586548\n0x58654c"]
    BB50["Block 50\n0x586550\n0x5865b0"]
    BB51["Block 51\n0x586590\n0x586594"]
    BB52["Block 52\n0x586598\n0x586598"]
    BB53["Block 53\n0x58659c\n0x5865b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB22
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB53
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB53
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB53
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB53
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB47
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB53
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB53
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB53
    BB42 -->|"branch true"| BB53
    BB45 -->|"fallthrough"| BB52
    BB46 -->|"fallthrough"| BB52
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586240 | 0x586264 | 0 | 2 |
| 1 | 0x586268 | 0x586294 | 1 | 2 |
| 2 | 0x5862c8 | 0x5862dc | 2 | 2 |
| 3 | 0x5862e0 | 0x5865b0 | 1 | 0 |
| 4 | 0x586298 | 0x5862b0 | 1 | 2 |
| 5 | 0x5862b4 | 0x5862b8 | 1 | 2 |
| 6 | 0x5862ec | 0x5862fc | 1 | 2 |
| 7 | 0x586318 | 0x586320 | 1 | 2 |
| 8 | 0x586300 | 0x586310 | 1 | 2 |
| 9 | 0x586324 | 0x586330 | 2 | 2 |
| 10 | 0x586334 | 0x586338 | 1 | 1 |
| 11 | 0x58633c | 0x586354 | 2 | 1 |
| 12 | 0x586358 | 0x586358 | 3 | 1 |
| 13 | 0x58635c | 0x586360 | 3 | 2 |
| 14 | 0x5862bc | 0x5862c4 | 1 | 1 |
| 15 | 0x586364 | 0x586378 | 2 | 2 |
| 16 | 0x58637c | 0x586390 | 1 | 1 |
| 17 | 0x586394 | 0x58639c | 2 | 2 |
| 18 | 0x5863a8 | 0x5863b8 | 1 | 2 |
| 19 | 0x5863b8 | 0x5863b8 | 1 | 1 |
| 20 | 0x5863b8 | 0x5863bc | 2 | 1 |
| 21 | 0x5863a0 | 0x5863a4 | 1 | 1 |
| 22 | 0x5863c0 | 0x5863c8 | 3 | 2 |
| 23 | 0x5863cc | 0x5863dc | 1 | 2 |
| 24 | 0x5863e0 | 0x5863f0 | 1 | 2 |
| 25 | 0x5863f4 | 0x586408 | 1 | 2 |
| 26 | 0x58640c | 0x586424 | 1 | 1 |
| 27 | 0x586428 | 0x586460 | 2 | 2 |
| 28 | 0x586470 | 0x58649c | 1 | 2 |
| 29 | 0x5864a0 | 0x5864b4 | 1 | 1 |
| 30 | 0x5864b8 | 0x586514 | 2 | 1 |
| 31 | 0x586464 | 0x58646c | 1 | 1 |
| 32 | 0x586518 | 0x586520 | 2 | 2 |
| 33 | 0x586524 | 0x58652c | 1 | 2 |
| 34 | 0x58657c | 0x586580 | 1 | 2 |
| 35 | 0x5865b4 | 0x5865b8 | 1 | 2 |
| 36 | 0x5865bc | 0x5865f4 | 1 | 2 |
| 37 | 0x5865f8 | 0x586604 | 1 | 2 |
| 38 | 0x586608 | 0x58660c | 1 | 1 |
| 39 | 0x586610 | 0x586628 | 2 | 1 |
| 40 | 0x58659c | 0x58665c | 2 | 0 |
| 41 | 0x586660 | 0x586664 | 1 | 2 |
| 42 | 0x586668 | 0x586698 | 1 | 2 |
| 43 | 0x58659c | 0x5866a4 | 1 | 0 |
| 44 | 0x58659c | 0x5865b0 | 1 | 0 |
| 45 | 0x5866a8 | 0x5866ac | 1 | 1 |
| 46 | 0x586584 | 0x58658c | 1 | 1 |
| 47 | 0x586530 | 0x586534 | 1 | 2 |
| 48 | 0x586538 | 0x586544 | 1 | 2 |
| 49 | 0x586548 | 0x58654c | 1 | 1 |
| 50 | 0x586550 | 0x5865b0 | 2 | 0 |
| 51 | 0x586590 | 0x586594 | 1 | 1 |
| 52 | 0x586598 | 0x586598 | 3 | 1 |
| 53 | 0x58659c | 0x5865b0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x586240\n0x586267"]
    BB1["Block 1\n0x586268\n0x586297"]
    BB2["Block 2\n0x586298\n0x5862b3"]
    BB3["Block 3\n0x5862b4\n0x5862bb"]
    BB4["Block 4\n0x5862bc\n0x5862c7"]
    BB5["Block 5\n0x5862c8\n0x5862df"]
    BB6["Block 6\n0x5862e0\n0x5862eb"]
    BB7["Block 7\n0x5862ec\n0x5862ff"]
    BB8["Block 8\n0x586300\n0x586313"]
    BB9["Block 9\n0x586314\n0x586317"]
    BB10["Block 10\n0x586318\n0x586323"]
    BB11["Block 11\n0x586324\n0x586333"]
    BB12["Block 12\n0x586334\n0x58633b"]
    BB13["Block 13\n0x58633c\n0x586357"]
    BB14["Block 14\n0x586358\n0x58635b"]
    BB15["Block 15\n0x58635c\n0x586363"]
    BB16["Block 16\n0x586364\n0x58637b"]
    BB17["Block 17\n0x58637c\n0x586393"]
    BB18["Block 18\n0x586394\n0x58639f"]
    BB19["Block 19\n0x5863a0\n0x5863a7"]
    BB20["Block 20\n0x5863a8\n0x5863bf"]
    BB21["Block 21\n0x5863c0\n0x5863cb"]
    BB22["Block 22\n0x5863cc\n0x5863df"]
    BB23["Block 23\n0x5863e0\n0x5863f3"]
    BB24["Block 24\n0x5863f4\n0x58640b"]
    BB25["Block 25\n0x58640c\n0x586427"]
    BB26["Block 26\n0x586428\n0x586463"]
    BB27["Block 27\n0x586464\n0x58646f"]
    BB28["Block 28\n0x586470\n0x58649f"]
    BB29["Block 29\n0x5864a0\n0x5864b7"]
    BB30["Block 30\n0x5864b8\n0x586517"]
    BB31["Block 31\n0x586518\n0x586523"]
    BB32["Block 32\n0x586524\n0x58652f"]
    BB33["Block 33\n0x586530\n0x586537"]
    BB34["Block 34\n0x586538\n0x586547"]
    BB35["Block 35\n0x586548\n0x58654f"]
    BB36["Block 36\n0x586550\n0x58657b"]
    BB37["Block 37\n0x58657c\n0x586583"]
    BB38["Block 38\n0x586584\n0x58658f"]
    BB39["Block 39\n0x586590\n0x586597"]
    BB40["Block 40\n0x586598\n0x58659b"]
    BB41["Block 41\n0x58659c\n0x5865b3"]
    BB42["Block 42\n0x5865b4\n0x5865bb"]
    BB43["Block 43\n0x5865bc\n0x5865f7"]
    BB44["Block 44\n0x5865f8\n0x586607"]
    BB45["Block 45\n0x586608\n0x58660f"]
    BB46["Block 46\n0x586610\n0x58662b"]
    BB47["Block 47\n0x58662c\n0x58665f"]
    BB48["Block 48\n0x586660\n0x586667"]
    BB49["Block 49\n0x586668\n0x58669b"]
    BB50["Block 50\n0x58669c\n0x5866a7"]
    BB51["Block 51\n0x5866a8\n0x5866af"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB41
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB41
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB41
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB41
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB41
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB41
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB47
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB41
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB41
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB41
    BB51 -->|"UNCONDITIONAL JUMP"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586240 | 0x586267 | 10 |
| 1 | 0x586268 | 0x586297 | 12 |
| 2 | 0x586298 | 0x5862b3 | 7 |
| 3 | 0x5862b4 | 0x5862bb | 2 |
| 4 | 0x5862bc | 0x5862c7 | 3 |
| 5 | 0x5862c8 | 0x5862df | 6 |
| 6 | 0x5862e0 | 0x5862eb | 3 |
| 7 | 0x5862ec | 0x5862ff | 5 |
| 8 | 0x586300 | 0x586313 | 5 |
| 9 | 0x586314 | 0x586317 | 1 |
| 10 | 0x586318 | 0x586323 | 3 |
| 11 | 0x586324 | 0x586333 | 4 |
| 12 | 0x586334 | 0x58633b | 2 |
| 13 | 0x58633c | 0x586357 | 7 |
| 14 | 0x586358 | 0x58635b | 1 |
| 15 | 0x58635c | 0x586363 | 2 |
| 16 | 0x586364 | 0x58637b | 6 |
| 17 | 0x58637c | 0x586393 | 6 |
| 18 | 0x586394 | 0x58639f | 3 |
| 19 | 0x5863a0 | 0x5863a7 | 2 |
| 20 | 0x5863a8 | 0x5863bf | 6 |
| 21 | 0x5863c0 | 0x5863cb | 3 |
| 22 | 0x5863cc | 0x5863df | 5 |
| 23 | 0x5863e0 | 0x5863f3 | 5 |
| 24 | 0x5863f4 | 0x58640b | 6 |
| 25 | 0x58640c | 0x586427 | 7 |
| 26 | 0x586428 | 0x586463 | 15 |
| 27 | 0x586464 | 0x58646f | 3 |
| 28 | 0x586470 | 0x58649f | 12 |
| 29 | 0x5864a0 | 0x5864b7 | 6 |
| 30 | 0x5864b8 | 0x586517 | 24 |
| 31 | 0x586518 | 0x586523 | 3 |
| 32 | 0x586524 | 0x58652f | 3 |
| 33 | 0x586530 | 0x586537 | 2 |
| 34 | 0x586538 | 0x586547 | 4 |
| 35 | 0x586548 | 0x58654f | 2 |
| 36 | 0x586550 | 0x58657b | 11 |
| 37 | 0x58657c | 0x586583 | 2 |
| 38 | 0x586584 | 0x58658f | 3 |
| 39 | 0x586590 | 0x586597 | 2 |
| 40 | 0x586598 | 0x58659b | 1 |
| 41 | 0x58659c | 0x5865b3 | 6 |
| 42 | 0x5865b4 | 0x5865bb | 2 |
| 43 | 0x5865bc | 0x5865f7 | 15 |
| 44 | 0x5865f8 | 0x586607 | 4 |
| 45 | 0x586608 | 0x58660f | 2 |
| 46 | 0x586610 | 0x58662b | 7 |
| 47 | 0x58662c | 0x58665f | 13 |
| 48 | 0x586660 | 0x586667 | 2 |
| 49 | 0x586668 | 0x58669b | 13 |
| 50 | 0x58669c | 0x5866a7 | 3 |
| 51 | 0x5866a8 | 0x5866af | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |
| 0 | 13 |
| 5 | 14 |
| 0 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 21 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 27 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 35 | 41 |
| 41 | 42 |
| 41 | 45 |
| 34 | 46 |
| 33 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 47 | 51 |
| 33 | 52 |
| 22 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3277d0, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319e10, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x585e58, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32fc10, 8) |
| call_arg | callee: (ram, 0x3305c0, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    UpdateStatus_callee["UpdateStatus"]
    Service -->|"call"| UpdateStatus_callee
    ObtainSource_callee["ObtainSource"]
    Service -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    Service -->|"call"| alGetSourcei_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Service -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Service -->|"call"| alSourceStop_callee
    ObtainSource_callee["ObtainSource"]
    Service -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    Service -->|"call"| alGetSourcei_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    SetOriginalFrequency_callee["SetOriginalFrequency"]
    Service -->|"call"| SetOriginalFrequency_callee
    alGetSourcei_callee["alGetSourcei"]
    Service -->|"call"| alGetSourcei_callee
    FillBuffer_callee["FillBuffer"]
    Service -->|"call"| FillBuffer_callee
    memset_callee["memset"]
    Service -->|"call"| memset_callee
    operator_new_callee["operator.new"]
    Service -->|"call"| operator_new_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    OALBuffer_callee["OALBuffer"]
    Service -->|"call"| OALBuffer_callee
    QueueBuffer_callee["QueueBuffer"]
    Service -->|"call"| QueueBuffer_callee
    Release_callee["Release"]
    Service -->|"call"| Release_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Service -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Service -->|"call"| alSourceStop_callee
    RequestFade_callee["RequestFade"]
    Service -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Service -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Service -->|"call"| alSourceStop_callee
    PrepareStream_callee["PrepareStream"]
    Service -->|"call"| PrepareStream_callee
    None_callee[""]
    Service --->|"indirect"| None_callee
    ObtainSource_callee["ObtainSource"]
    Service -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    Service -->|"call"| alGetSourcei_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateStatus` | `CAEAudioChannel` | `0x3277d0` | `0x58625c` | No | Yes | UpdateStatus |
| `ObtainSource` | `OALSource` | `0x322920` | `0x58626c` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x586284` | No | Yes | alGetSourcei |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x586338` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x586340` | No | Yes | alSourceStop |
| `ObtainSource` | `OALSource` | `0x322920` | `0x58636c` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x58638c` | No | Yes | alGetSourcei |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5863fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586418` | Yes | No |  |
| `SetOriginalFrequency` | `CAEAudioChannel` | `0x319e10` | `0x586424` | No | Yes | SetOriginalFrequency |
| `alGetSourcei` | `—` | `0x320e40` | `0x586438` | No | Yes | alGetSourcei |
| `FillBuffer` | `CAEStreamingChannel` | `0x585e58` | `0x586488` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5864b4` | No | Yes | memset |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x5864bc` | No | Yes | operator.new |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x5864d8` | Yes | No |  |
| `OALBuffer` | `OALBuffer` | `0x32fc10` | `0x5864f4` | No | Yes | OALBuffer |
| `QueueBuffer` | `OALSource` | `0x3305c0` | `0x586500` | No | Yes | QueueBuffer |
| `Release` | `OALBase` | `0x3263a0` | `0x586508` | No | Yes | Release |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x58654c` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x586554` | No | Yes | alSourceStop |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x5865f0` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x58660c` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x586614` | No | Yes | alSourceStop |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` | `0x58663c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x586658` | Yes | No |  |
| `ObtainSource` | `OALSource` | `0x322920` | `0x586670` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x586688` | No | Yes | alGetSourcei |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ec0` | — | — | INDIRECTION | No | Yes |
| `0x8c9780` | — | — | DATA | No | Yes |
| `0x92f790` | — | — | DATA | No | Yes |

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
