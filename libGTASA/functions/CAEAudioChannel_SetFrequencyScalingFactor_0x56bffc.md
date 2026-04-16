# Function: `SetFrequencyScalingFactor`

> **Qualified Name:** `CAEAudioChannel::SetFrequencyScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bffc` |
| **Signature** | `void SetFrequencyScalingFactor(CAEAudioChannel * this, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x56bffc` .. `0x56c17b` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:343
DWARF DIE: 8696f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetFrequencyScalingFactor(CAEAudioChannel * this, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bffc
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetFrequencyScalingFactor(CAEAudioChannel * this, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: alSourcef @ 0x328bc0 | (global)
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * CALLEE: Play @ 0x3315d0 | OALSource
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: OALSource * | OALSource
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:343
   DWARF DIE: 8696f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetFrequencyScalingFactor(CAEAudioChannel * this, float
   fScalingFactor) */

void __thiscall
CAEAudioChannel::SetFrequencyScalingFactor(CAEAudioChannel *this,float fScalingFactor)

{
  ALuint source;
  bool bVar1;
  int iVar2;
  uint uVar3;
  Bool8 BVar4;
  OALSource *pOVar5;
  float fVar6;
  
                    /* Unresolved local var: UInt32 frequency@[???] */
  if (fScalingFactor == 0.0) {
    pOVar5 = this->oalSource;
    if ((pOVar5 != (OALSource *)0x0) && (this->m_bPaused == '\0')) {
                    /* Begin: inline Bool8 IsBufferPlaying(CAEAudioChannel * this)
                       Begin: inline ALint GetState(OALSource * this, bool force) */
      OALSource::ObtainSource(pOVar5);
      iVar2 = pOVar5->curState;
      if (iVar2 == 0) {
        source = *(ALuint *)&(pOVar5->super_OALBase).field_0xc;
        pOVar5->curState = 0x1014;
        alGetSourcei(source,0x1010,&pOVar5->curState);
        iVar2 = pOVar5->curState;
      }
      if (iVar2 == 0x1012) {
        BVar4 = '\x01';
        bVar1 = CAESmoothFadeThread::RequestFade(&AESmoothFadeThread,this->oalSource,-100.0,-1,true)
        ;
        if (!bVar1) {
          pOVar5 = this->oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
          if (pOVar5->type == OST_Preloop) {
            OALSource::UnqueueBuffers(pOVar5);
          }
          alSourceStop(*(ALuint *)&(pOVar5->super_OALBase).field_0xc);
          BVar4 = '\x01';
          pOVar5->posOffset = 0;
          pOVar5->curState = 0x1014;
          pOVar5->wasStopped = true;
        }
        goto LAB_0056c164;
      }
    }
    BVar4 = '\x01';
  }
  else {
                    /* Begin: inline void SetFrequency(CAEAudioChannel * this, UInt32 frequency) */
    fVar6 = (float)NEON_ucvtf(this->m_originalFrequency);
    uVar3 = (uint)(fVar6 * fScalingFactor);
    if (this->m_frequency != uVar3) {
      pOVar5 = this->oalSource;
      this->m_frequency = uVar3;
      if (pOVar5 != (OALSource *)0x0) {
                    /* Begin: inline void SetPitch(OALSource * this, float pitch) */
        OALSource::ObtainSource(pOVar5);
        alSourcef(*(ALuint *)&(pOVar5->super_OALBase).field_0xc,0x1003,(float)uVar3 / fVar6);
      }
    }
    if (this->m_bPaused == '\0') {
      return;
    }
    pOVar5 = this->oalSource;
    BVar4 = '\0';
    if (pOVar5 != (OALSource *)0x0) {
      BVar4 = this->m_bLooping;
                    /* Begin: inline void SetLooping(OALSource * this, bool looping) */
      OALSource::ObtainSource(pOVar5);
      if (pOVar5->type != OST_Preloop) {
        alSourcei(*(ALuint *)&(pOVar5->super_OALBase).field_0xc,0x1007,(uint)(BVar4 != '\0'));
      }
      OALSource::Play(this->oalSource);
      BVar4 = '\0';
    }
  }
LAB_0056c164:
  this->m_bPaused = BVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56c010` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1 | `0x56c018` | **CBRANCH** | `` | `(ram, 0x56c0d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x56c01c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x56c01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56c020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56c024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x56c024` | **CBRANCH** | `` | `(ram, 0x56c0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x56c028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 8 | `0x56c02c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x56c02c` | **CBRANCH** | `` | `(ram, 0x56c0c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56c034` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x56c03c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 12 | `0x56c03c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56c040` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x56c040` | **CBRANCH** | `` | `(ram, 0x56c05c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x56c044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 16 | `0x56c044` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56c044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x56c044` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x56c050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 20 | `0x56c050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56c054` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 22 | `0x56c058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x56c058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x56c05c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x56c060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 26 | `0x56c064` | **CBRANCH** | `` | `(ram, 0x56c0c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x56c070` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x56c070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x56c084` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x56c088` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x10000088, 8), (register, 0x4008, 8), (...` | Direct function call |
| 31 | `0x56c088` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x56c08c` | **CBRANCH** | `` | `(ram, 0x56c164, 1), (unique, 0x1000007a, 1)` | Conditional branch based on boolean condition |
| 33 | `0x56c08c` | **BOOL_NEGATE** | `(unique, 0x1000007a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 34 | `0x56c090` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x56c090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x56c094` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x56c094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x56c098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 39 | `0x56c09c` | **CBRANCH** | `` | `(ram, 0x56c0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x56c0a4` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x4098, 8)` | Direct function call |
| 41 | `0x56c0a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 42 | `0x56c0a8` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56c0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x56c0a8` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x56c0ac` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 46 | `0x56c0b4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x56c0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x56c0b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x56c0bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 50 | `0x56c0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x56c0c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 52 | `0x56c0c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x56c0c4` | **BRANCH** | `` | `(ram, 0x56c164, 1)` | Unconditional jump to target address |
| 54 | `0x56c0c8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x56c0cc` | **BRANCH** | `` | `(ram, 0x56c164, 1)` | Unconditional jump to target address |
| 56 | `0x56c0d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x56c0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x56c0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x56c0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x56c0d8` | **CALLOTHER** | `(unique, 0x10000198, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x56c0d8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| 62 | `0x56c0dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 63 | `0x56c0e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 64 | `0x56c0e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 65 | `0x56c0e8` | **CBRANCH** | `` | `(ram, 0x56c118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x56c0ec` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x56c0ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x56c0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 69 | `0x56c0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x56c0f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x56c0f4` | **CBRANCH** | `` | `(ram, 0x56c118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x56c0f8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x56c0f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 74 | `0x56c100` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 75 | `0x56c104` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 76 | `0x56c108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 77 | `0x56c108` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x56c108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x56c108` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 80 | `0x56c114` | **CALL** | `` | `(ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x1003, 4), (regist...` | Direct function call |
| 81 | `0x56c11c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 82 | `0x56c11c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x56c120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x56c120` | **CBRANCH** | `` | `(ram, 0x56c168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x56c124` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x56c124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x56c128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x56c128` | **CBRANCH** | `` | `(ram, 0x56c164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x56c128` | **COPY** | `(unique, 0x10000080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x56c12c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x56c12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x56c134` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 93 | `0x56c138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x56c138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x56c13c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 96 | `0x56c140` | **CBRANCH** | `` | `(ram, 0x56c158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x56c144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 98 | `0x56c144` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x56c144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x56c144` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 101 | `0x56c148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x56c154` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (regist...` | Direct function call |
| 103 | `0x56c154` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x56c158` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x56c158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x56c15c` | **CALL** | `` | `(ram, 0x3315d0, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x56c160` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x56c164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x40a0, 1)` | Store value to memory address |
| 109 | `0x56c164` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x56c164` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x56c178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x56c178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1123 | 1151 | 28 |
| bVar1 | (register, 0x4000, 1) | ? | — | 110 | 1109 | 999 |
| source | (unique, 0x48f00, 4) | ? | — | 69 | 76 | 7 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 193 | 951 | 758 |
| uVar3 | (register, 0x4040, 4) | ? | — | 198 | 216 | 18 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 78 | 959 | 881 |
| iVar2 | (unique, 0x49300, 4) | ? | — | 64 | 959 | 895 |
| iVar2 | (register, 0x4040, 4) | ? | — | 85 | 959 | 874 |
| pOVar5 | (register, 0x4098, 8) | ? | — | 117 | 1137 | 1020 |
| pOVar5 | (register, 0x40a0, 8) | ? | — | 211 | 1142 | 931 |
| pOVar5 | (register, 0x40a0, 8) | ? | — | 246 | 1148 | 902 |
| pOVar5 | (register, 0x40a0, 8) | ? | — | 44 | 1129 | 1085 |
| BVar4 | (unique, 0x4a100, 1) | ? | — | 250 | 277 | 27 |
| BVar4 | (unique, 0x10000080, 1) | ? | — | 1119 | 1121 | 2 |
| BVar4 | (register, 0x40a0, 1) | ? | — | 154 | 1121 | 967 |
| BVar4 | (register, 0x40a0, 1) | ? | — | 1116 | 1121 | 5 |
| BVar4 | (register, 0x40a0, 1) | ? | — | 1117 | 1121 | 4 |
| BVar4 | (register, 0x40a0, 1) | ? | — | 1118 | 1121 | 3 |
| BVar4 | (register, 0x40a0, 1) | ? | — | 1120 | 1121 | 1 |
| fVar6 | (register, 0x5020, 4) | ? | — | 193 | 1157 | 964 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioChannel * | 1 |
| fScalingFactor | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x56c05c | INT_EQUAL@0x56c060 |
| BVar4 | (register, 0x40a0, 1) | 0x56c164 | STORE@0x56c164 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 70

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bffc | — |
| block_1 | BlockNode | B1 | 0x56c0d0 | — |
| block_2 | BlockNode | B2 | 0x56c0ec | — |
| block_3 | BlockNode | B3 | 0x56c0f8 | — |
| block_4 | BlockNode | B4 | 0x56c118 | — |
| block_5 | BlockNode | B5 | 0x56c168 | — |
| block_6 | BlockNode | B6 | 0x56c124 | — |
| block_7 | BlockNode | B7 | 0x56c12c | — |
| block_8 | BlockNode | B8 | 0x56c144 | — |
| block_9 | BlockNode | B9 | 0x56c158 | — |
| block_10 | BlockNode | B10 | 0x56c01c | — |
| block_11 | BlockNode | B11 | 0x56c028 | — |
| block_12 | BlockNode | B12 | 0x56c030 | — |
| block_13 | BlockNode | B13 | 0x56c044 | — |
| block_14 | BlockNode | B14 | 0x56c05c | — |
| block_15 | BlockNode | B15 | 0x56c068 | — |
| block_16 | BlockNode | B16 | 0x56c090 | — |
| block_17 | BlockNode | B17 | 0x56c0a0 | — |
| block_18 | BlockNode | B18 | 0x56c0a8 | — |
| block_19 | BlockNode | B19 | 0x56c0c8 | — |
| block_20 | BlockNode | B20 | 0x56c164 | — |
| stmt_0 | StmtNode | assignment | 0x56c010 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x56c018 | 1 |
| expr_3 | ExprNode | None (ram, 0x56c0d0, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | load | 0x56c01c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56c01c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56c020 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56c024 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x56c024 | 6 |
| expr_13 | ExprNode | None (ram, 0x56c0c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x56c028 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56c02c | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x56c02c | 9 |
| expr_19 | ExprNode | None (ram, 0x56c0c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | call | 0x56c034 | 10 |
| expr_21 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x56c03c | 11 |
| expr_23 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56c03c | 12 |
| expr_25 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56c040 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x56c040 | 14 |
| expr_29 | ExprNode | None (ram, 0x56c05c, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | load | 0x56c044 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56c044 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56c044 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56c044 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ac, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | store | 0x56c050 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x56c050 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | call | 0x56c054 | 21 |
| expr_43 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_44 | StmtNode | load | 0x56c058 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x56c058 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56c05c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x56c060 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1012, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x56c064 | 26 |
| expr_53 | ExprNode | None (ram, 0x56c0c8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x56c070 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56c070 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56c084 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x56c088 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x10000088, 8), (register,... | — | — |
| stmt_62 | StmtNode | assignment | 0x56c088 | 31 |
| expr_63 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x56c08c | 32 |
| expr_65 | ExprNode | None (ram, 0x56c164, 1), (unique, 0x1000007a, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x56c08c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 1) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | load | 0x56c090 | 34 |
| expr_69 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x56c090 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x56c094 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56c094 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56c098 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x56c09c | 39 |
| expr_79 | ExprNode | None (ram, 0x56c0a8, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x56c0a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x4098, 8) | — | — |
| stmt_82 | StmtNode | load | 0x56c0a8 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x56c0a8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x56c0a8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56c0a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b4, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x56c0ac | 45 |
| expr_91 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x56c0b4 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | store | 0x56c0b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x56c0b8 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | store | 0x56c0bc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x56c0bc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | store | 0x56c0c0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x56c0c0 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x3c, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x56c0c4 | 53 |
| expr_107 | ExprNode | None (ram, 0x56c164, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x56c0c8 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x56c0cc | 55 |
| expr_111 | ExprNode | None (ram, 0x56c164, 1) | — | — |
| stmt_112 | StmtNode | load | 0x56c0d0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56c0d0 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | load | 0x56c0d4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x56c0d4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | call | 0x56c0d8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000198, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56c0d8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x10000198, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56c0dc | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56c0e0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x56c0e4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x56c0e8 | 65 |
| expr_131 | ExprNode | None (ram, 0x56c118, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x56c0ec | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56c0ec | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x56c0f0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x56c0f0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x56c0f4 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x56c0f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x56c118, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x56c0f8 | 72 |
| expr_145 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56c0f8 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x56c100 | 74 |
| expr_149 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | call | 0x56c104 | 75 |
| expr_151 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x56c108 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56c108 | 77 |
| expr_155 | ExprNode | (unique, 0x10000128, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x56c108 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x56c108 | 79 |
| expr_159 | ExprNode | (unique, 0x1000019c, 8) (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | call | 0x56c114 | 80 |
| expr_161 | ExprNode | None (ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x1003, 4), (register,... | — | — |
| stmt_162 | StmtNode | load | 0x56c11c | 81 |
| expr_163 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56c11c | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x56c120 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x56c120 | 84 |
| expr_169 | ExprNode | None (ram, 0x56c168, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x56c124 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x56c124 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x56c128 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x56c128 | 88 |
| expr_177 | ExprNode | None (ram, 0x56c164, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x56c128 | 89 |
| expr_179 | ExprNode | (unique, 0x10000080, 1) (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | load | 0x56c12c | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x56c12c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | call | 0x56c134 | 92 |
| expr_185 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x56c138 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x56c138 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x56c13c | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x56c140 | 96 |
| expr_193 | ExprNode | None (ram, 0x56c158, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | load | 0x56c144 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x56c144 | 98 |
| expr_197 | ExprNode | (unique, 0x10000158, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x56c144 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x56c144 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x56c148 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | call | 0x56c154 | 102 |
| expr_205 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (register,... | — | — |
| stmt_206 | StmtNode | assignment | 0x56c154 | 103 |
| expr_207 | ExprNode | (register, 0x4010, 4) (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | load | 0x56c158 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x56c158 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x56c15c | 106 |
| expr_213 | ExprNode | None (ram, 0x3315d0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x56c160 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | store | 0x56c164 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x40a0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x56c164 | 109 |
| expr_219 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_220 | StmtNode | assignment | 0x56c164 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | return | 0x56c178 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | return | 0x56c178 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56c010 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x56c018 | if ((register, 0x101, 1)) goto (ram, 0x56c0d0, 1) |  | (ram, 0x56c0d0, 1), (register, 0x101, 1) | inferred |
| 2 | 0x56c01c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x56c01c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x56c020 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x56c024 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x56c024 | if ((unique, 0x31600, 1)) goto (ram, 0x56c0c8, 1) |  | (ram, 0x56c0c8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x56c028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 8 | 0x56c02c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x56c02c | if ((unique, 0x31300, 1)) goto (ram, 0x56c0c8, 1) |  | (ram, 0x56c0c8, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x56c034 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x56c03c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 12 | 0x56c03c | (register, 0x4010, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 13 | 0x56c040 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 14 | 0x56c040 | if ((unique, 0x31300, 1)) goto (ram, 0x56c05c, 1) |  | (ram, 0x56c05c, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x56c044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 16 | 0x56c044 | (unique, 0x100000a8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56c044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0xc, 8) | inferred |
| 18 | 0x56c044 | (unique, 0x100001ac, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001ac, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x56c050 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 20 | 0x56c050 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 21 | 0x56c054 | (ram, 0x320e40, 8)((unique, 0x48f00, 4), (const, 0x1010, 4), (register, 0x4010, 8)) |  | (ram, 0x320e40, 8), (unique, 0x48f00, 4), (const, 0x1010, 4), (regi... | inferred |
| 22 | 0x56c058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x56c058 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 24 | 0x56c05c | (register, 0x4040, 4) = phi((unique, 0x49300, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x56c060 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1012, 4) | inferred |
| 26 | 0x56c064 | if ((register, 0x108, 1)) goto (ram, 0x56c0c8, 1) |  | (ram, 0x56c0c8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x56c070 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x56c070 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 29 | 0x56c084 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x56c088 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x10000088, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0xffff, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x10000088, 8), (register, 0x4008, 8),... | inferred |
| 31 | 0x56c088 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 32 | 0x56c08c | if ((unique, 0x1000007a, 1)) goto (ram, 0x56c164, 1) |  | (ram, 0x56c164, 1), (unique, 0x1000007a, 1) | inferred |
| 33 | 0x56c08c | (unique, 0x1000007a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000007a, 1) | (register, 0x4000, 1) | inferred |
| 34 | 0x56c090 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x56c090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x56c094 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x56c094 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 38 | 0x56c098 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x56c09c | if ((register, 0x108, 1)) goto (ram, 0x56c0a8, 1) |  | (ram, 0x56c0a8, 1), (register, 0x108, 1) | inferred |
| 40 | 0x56c0a4 | (ram, 0x32e5f0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x4098, 8) | inferred |
| 41 | 0x56c0a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 42 | 0x56c0a8 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 43 | 0x56c0a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0xc, 8) | inferred |
| 44 | 0x56c0a8 | (unique, 0x100001b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001b4, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x56c0ac | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 46 | 0x56c0b4 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x56c0b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 48 | 0x56c0b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x30, 8) | inferred |
| 49 | 0x56c0bc | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 50 | 0x56c0bc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x38, 8) | inferred |
| 51 | 0x56c0c0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 52 | 0x56c0c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x3c, 8) | inferred |
| 53 | 0x56c0c4 | branch((ram, 0x56c164, 1)) |  | (ram, 0x56c164, 1) | inferred |
| 54 | 0x56c0c8 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x56c0cc | branch((ram, 0x56c164, 1)) |  | (ram, 0x56c164, 1) | inferred |
| 56 | 0x56c0d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x56c0d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x56c0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x56c0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x56c0d8 | (unique, 0x10000198, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000198, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x56c0d8 | (register, 0x5020, 4) = cast((unique, 0x10000198, 4)) | (register, 0x5020, 4) | (unique, 0x10000198, 4) | inferred |
| 62 | 0x56c0dc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x56c0e0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x56c0e4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x56c0e8 | if ((register, 0x108, 1)) goto (ram, 0x56c118, 1) |  | (ram, 0x56c118, 1), (register, 0x108, 1) | inferred |
| 66 | 0x56c0ec | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x56c0ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x56c0f0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 69 | 0x56c0f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 70 | 0x56c0f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x56c0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x56c118, 1) |  | (ram, 0x56c118, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x56c0f8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 73 | 0x56c0f8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 74 | 0x56c100 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x56c104 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 76 | 0x56c108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 77 | 0x56c108 | (unique, 0x10000128, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x56c108 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0xc, 8) | inferred |
| 79 | 0x56c108 | (unique, 0x1000019c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000019c, 8) | (unique, 0xc000, 8) | inferred |
| 80 | 0x56c114 | (ram, 0x328bc0, 8)((unique, 0x48f00, 4), (const, 0x1003, 4), (register, 0x5100, 4)) |  | (ram, 0x328bc0, 8), (unique, 0x48f00, 4), (const, 0x1003, 4), (regi... | inferred |
| 81 | 0x56c11c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 82 | 0x56c11c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 83 | 0x56c120 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 84 | 0x56c120 | if ((unique, 0x31500, 1)) goto (ram, 0x56c168, 1) |  | (ram, 0x56c168, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x56c124 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x56c124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x56c128 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 88 | 0x56c128 | if ((unique, 0x31600, 1)) goto (ram, 0x56c164, 1) |  | (ram, 0x56c164, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x56c128 | (unique, 0x10000080, 1) = copy((const, 0x0, 1)) | (unique, 0x10000080, 1) | (const, 0x0, 1) | inferred |
| 90 | 0x56c12c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x56c12c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 92 | 0x56c134 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 93 | 0x56c138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x56c138 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 95 | 0x56c13c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 96 | 0x56c140 | if ((register, 0x108, 1)) goto (ram, 0x56c158, 1) |  | (ram, 0x56c158, 1), (register, 0x108, 1) | inferred |
| 97 | 0x56c144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 98 | 0x56c144 | (unique, 0x10000158, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 99 | 0x56c144 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0xc, 8) | inferred |
| 100 | 0x56c144 | (unique, 0x100001a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc000, 8) | inferred |
| 101 | 0x56c148 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 102 | 0x56c154 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1007, 4), (register, 0x4010, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (regi... | inferred |
| 103 | 0x56c154 | (register, 0x4010, 4) = int_zext((register, 0x108, 1)) | (register, 0x4010, 4) | (register, 0x108, 1) | inferred |
| 104 | 0x56c158 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x56c158 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 106 | 0x56c15c | (ram, 0x3315d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3315d0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x56c160 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x56c164 | *((register, 0x40a8, 8)) = (register, 0x40a0, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x40a0, 1) | exact |
| 109 | 0x56c164 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x10000080, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 110 | 0x56c164 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 111 | 0x56c178 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x56c178 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x56bffc\n0x56c018"]
    BB1["Block 1\n0x56c0d0\n0x56c0e8"]
    BB2["Block 2\n0x56c0ec\n0x56c0f4"]
    BB3["Block 3\n0x56c0f8\n0x56c114"]
    BB4["Block 4\n0x56c118\n0x56c120"]
    BB5["Block 5\n0x56c168\n0x56c178"]
    BB6["Block 6\n0x56c124\n0x56c128"]
    BB7["Block 7\n0x56c12c\n0x56c140"]
    BB8["Block 8\n0x56c144\n0x56c154"]
    BB9["Block 9\n0x56c158\n0x56c160"]
    BB10["Block 10\n0x56c01c\n0x56c024"]
    BB11["Block 11\n0x56c028\n0x56c02c"]
    BB12["Block 12\n0x56c030\n0x56c040"]
    BB13["Block 13\n0x56c044\n0x56c058"]
    BB14["Block 14\n0x56c05c\n0x56c064"]
    BB15["Block 15\n0x56c068\n0x56c08c"]
    BB16["Block 16\n0x56c090\n0x56c09c"]
    BB17["Block 17\n0x56c0a0\n0x56c0a4"]
    BB18["Block 18\n0x56c0a8\n0x56c0c4"]
    BB19["Block 19\n0x56c0c8\n0x56c0cc"]
    BB20["Block 20\n0x56c164\n0x56c178"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB20
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bffc | 0x56c018 | 0 | 2 |
| 1 | 0x56c0d0 | 0x56c0e8 | 1 | 2 |
| 2 | 0x56c0ec | 0x56c0f4 | 1 | 2 |
| 3 | 0x56c0f8 | 0x56c114 | 1 | 1 |
| 4 | 0x56c118 | 0x56c120 | 3 | 2 |
| 5 | 0x56c168 | 0x56c178 | 1 | 0 |
| 6 | 0x56c124 | 0x56c128 | 1 | 2 |
| 7 | 0x56c12c | 0x56c140 | 1 | 2 |
| 8 | 0x56c144 | 0x56c154 | 1 | 1 |
| 9 | 0x56c158 | 0x56c160 | 2 | 1 |
| 10 | 0x56c01c | 0x56c024 | 1 | 2 |
| 11 | 0x56c028 | 0x56c02c | 1 | 2 |
| 12 | 0x56c030 | 0x56c040 | 1 | 2 |
| 13 | 0x56c044 | 0x56c058 | 1 | 1 |
| 14 | 0x56c05c | 0x56c064 | 2 | 2 |
| 15 | 0x56c068 | 0x56c08c | 1 | 2 |
| 16 | 0x56c090 | 0x56c09c | 1 | 2 |
| 17 | 0x56c0a0 | 0x56c0a4 | 1 | 1 |
| 18 | 0x56c0a8 | 0x56c0c4 | 2 | 1 |
| 19 | 0x56c0c8 | 0x56c0cc | 3 | 1 |
| 20 | 0x56c164 | 0x56c178 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x56bffc\n0x56c01b"]
    BB1["Block 1\n0x56c01c\n0x56c027"]
    BB2["Block 2\n0x56c028\n0x56c02f"]
    BB3["Block 3\n0x56c030\n0x56c043"]
    BB4["Block 4\n0x56c044\n0x56c05b"]
    BB5["Block 5\n0x56c05c\n0x56c067"]
    BB6["Block 6\n0x56c068\n0x56c08f"]
    BB7["Block 7\n0x56c090\n0x56c09f"]
    BB8["Block 8\n0x56c0a0\n0x56c0a7"]
    BB9["Block 9\n0x56c0a8\n0x56c0c7"]
    BB10["Block 10\n0x56c0c8\n0x56c0cf"]
    BB11["Block 11\n0x56c0d0\n0x56c0eb"]
    BB12["Block 12\n0x56c0ec\n0x56c0f7"]
    BB13["Block 13\n0x56c0f8\n0x56c117"]
    BB14["Block 14\n0x56c118\n0x56c123"]
    BB15["Block 15\n0x56c124\n0x56c12b"]
    BB16["Block 16\n0x56c12c\n0x56c143"]
    BB17["Block 17\n0x56c144\n0x56c157"]
    BB18["Block 18\n0x56c158\n0x56c163"]
    BB19["Block 19\n0x56c164\n0x56c167"]
    BB20["Block 20\n0x56c168\n0x56c17b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bffc | 0x56c01b | 8 |
| 1 | 0x56c01c | 0x56c027 | 3 |
| 2 | 0x56c028 | 0x56c02f | 2 |
| 3 | 0x56c030 | 0x56c043 | 5 |
| 4 | 0x56c044 | 0x56c05b | 6 |
| 5 | 0x56c05c | 0x56c067 | 3 |
| 6 | 0x56c068 | 0x56c08f | 10 |
| 7 | 0x56c090 | 0x56c09f | 4 |
| 8 | 0x56c0a0 | 0x56c0a7 | 2 |
| 9 | 0x56c0a8 | 0x56c0c7 | 8 |
| 10 | 0x56c0c8 | 0x56c0cf | 2 |
| 11 | 0x56c0d0 | 0x56c0eb | 7 |
| 12 | 0x56c0ec | 0x56c0f7 | 3 |
| 13 | 0x56c0f8 | 0x56c117 | 8 |
| 14 | 0x56c118 | 0x56c123 | 3 |
| 15 | 0x56c124 | 0x56c12b | 2 |
| 16 | 0x56c12c | 0x56c143 | 6 |
| 17 | 0x56c144 | 0x56c157 | 5 |
| 18 | 0x56c158 | 0x56c163 | 3 |
| 19 | 0x56c164 | 0x56c167 | 1 |
| 20 | 0x56c168 | 0x56c17b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 10 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioChannel * |
| parameter | fScalingFactor | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x328bc0, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| call_arg | callee: (ram, 0x3315d0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrequencyScalingFactor["SetFrequencyScalingFactor"]
    ObtainSource_callee["ObtainSource"]
    SetFrequencyScalingFactor -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    SetFrequencyScalingFactor -->|"call"| alGetSourcei_callee
    RequestFade_callee["RequestFade"]
    SetFrequencyScalingFactor -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    SetFrequencyScalingFactor -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    SetFrequencyScalingFactor -->|"call"| alSourceStop_callee
    None_callee[""]
    SetFrequencyScalingFactor -->|"call"| None_callee
    ObtainSource_callee["ObtainSource"]
    SetFrequencyScalingFactor -->|"call"| ObtainSource_callee
    alSourcef_callee["alSourcef"]
    SetFrequencyScalingFactor -->|"call"| alSourcef_callee
    ObtainSource_callee["ObtainSource"]
    SetFrequencyScalingFactor -->|"call"| ObtainSource_callee
    alSourcei_callee["alSourcei"]
    SetFrequencyScalingFactor -->|"call"| alSourcei_callee
    Play_callee["Play"]
    SetFrequencyScalingFactor -->|"call"| Play_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56c034` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x56c054` | No | Yes | alGetSourcei |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x56c088` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x56c0a4` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x56c0ac` | No | Yes | alSourceStop |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x56c0d8` | No | No |  |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56c104` | No | Yes | ObtainSource |
| `alSourcef` | `—` | `0x328bc0` | `0x56c114` | No | Yes | alSourcef |
| `ObtainSource` | `OALSource` | `0x322920` | `0x56c134` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x56c154` | No | Yes | alSourcei |
| `Play` | `OALSource` | `0x3315d0` | `0x56c15c` | No | Yes | Play |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876288` | — | — | INDIRECTION | No | Yes |
| `0x8c6758` | — | — | DATA | No | Yes |
| `0x92f578` | — | — | DATA | No | Yes |
| `0x92f768` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | WRITE | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
