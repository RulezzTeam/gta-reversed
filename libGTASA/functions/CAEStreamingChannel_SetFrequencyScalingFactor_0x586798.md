# Function: `SetFrequencyScalingFactor`

> **Qualified Name:** `CAEStreamingChannel::SetFrequencyScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586798` |
| **Signature** | `void SetFrequencyScalingFactor(CAEStreamingChannel * this, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x586798` .. `0x5868b7` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:1385
DWARF DIE: 8fcb5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetFrequencyScalingFactor(CAEStreamingChannel * this, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586798
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void SetFrequencyScalingFactor(CAEStreamingChannel * this, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsBufferPlaying @ 0x322530 | CAEAudioChannel
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: Pause @ 0x31bf40 | OALSource
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetFrequency @ 0x325cf0 | CAEAudioChannel
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alSourcei @ 0x31fb40 | (global)
 * CALLEE: Play @ 0x3315d0 | OALSource
 * TYPE: OALSource * | OALSource
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:1385
   DWARF DIE: 8fcb5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetFrequencyScalingFactor(CAEStreamingChannel * this, float
   fScalingFactor) */

void __thiscall
CAEStreamingChannel::SetFrequencyScalingFactor(CAEStreamingChannel *this,float fScalingFactor)

{
  Bool8 BVar1;
  bool bVar2;
  OALSource *pOVar3;
  float fVar4;
  
                    /* Unresolved local var: UInt32 frequency@[???] */
  if (fScalingFactor == 0.0) {
    if ((((this->super_CAEAudioChannel).oalSource != (OALSource *)0x0) &&
        (this->m_trackStatus != -7)) &&
       (BVar1 = CAEAudioChannel::IsBufferPlaying(&this->super_CAEAudioChannel), BVar1 != '\0')) {
      bVar2 = CAESmoothFadeThread::RequestFade
                        (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,-100.0,0x23,
                         true);
      if (!bVar2) {
        OALSource::Pause((this->super_CAEAudioChannel).oalSource);
      }
      this->m_trackStatus = -7;
    }
  }
  else {
    fVar4 = (float)NEON_ucvtf((this->super_CAEAudioChannel).m_originalFrequency);
    CAEAudioChannel::SetFrequency(&this->super_CAEAudioChannel,(int)(fVar4 * fScalingFactor));
    if (this->m_trackStatus == -7) {
      pOVar3 = (this->super_CAEAudioChannel).oalSource;
      if (pOVar3 != (OALSource *)0x0) {
        OALSource::SetVolume(pOVar3,(this->super_CAEAudioChannel).m_fVol);
        pOVar3 = (this->super_CAEAudioChannel).oalSource;
        BVar1 = (this->super_CAEAudioChannel).m_bLooping;
                    /* Begin: inline void SetLooping(OALSource * this, bool looping) */
        OALSource::ObtainSource(pOVar3);
        if (pOVar3->type != OST_Preloop) {
          alSourcei(*(ALuint *)&(pOVar3->super_OALBase).field_0xc,0x1007,(uint)(BVar1 != '\0'));
        }
        OALSource::Play((this->super_CAEAudioChannel).oalSource);
      }
      wasPlaylistPlaying = false;
      this->m_trackStatus = -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5867a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1 | `0x5867b0` | **CBRANCH** | `` | `(ram, 0x58681c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5867b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5867b4` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5867b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5867b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x5867b8` | **CBRANCH** | `` | `(ram, 0x5868a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5867c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5867c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9 | `0x5867cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5867d0` | **CBRANCH** | `` | `(ram, 0x5868a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5867d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322530, 8), (unique, 0x10000183, 8)` | Direct function call |
| 12 | `0x5867d8` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5867d8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5867e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5867e0` | **CBRANCH** | `` | `(ram, 0x5868a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5867ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5867ec` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5867ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x586800` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x1000005f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 20 | `0x586800` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x586800` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x586804` | **CBRANCH** | `` | `(ram, 0x586810, 1), (unique, 0x1000005b, 1)` | Conditional branch based on boolean condition |
| 23 | `0x586804` | **BOOL_NEGATE** | `(unique, 0x1000005b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 24 | `0x586808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x586808` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x586808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58680c` | **CALL** | `` | `(ram, 0x31bf40, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x58680c` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x586810` | **MULTIEQUAL** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x586814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffff9, 4)` | Store value to memory address |
| 31 | `0x586814` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x586818` | **BRANCH** | `` | `(ram, 0x5868a8, 1)` | Unconditional jump to target address |
| 33 | `0x58681c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x58681c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x58681c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x586824` | **CALLOTHER** | `(unique, 0x1000016f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x586824` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| 38 | `0x586828` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 39 | `0x58682c` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 40 | `0x586830` | **CALL** | `` | `(ram, 0x325cf0, 8), (unique, 0x10000173, 8), (register, 0x4008, 4)` | Direct function call |
| 41 | `0x586830` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x586830` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x58683c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x586840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 45 | `0x586844` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffff9, 4)` | Integer equality comparison (==) |
| 46 | `0x586848` | **CBRANCH** | `` | `(ram, 0x5868a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x58684c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x58684c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x58684c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x586850` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x586850` | **CBRANCH** | `` | `(ram, 0x586894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x586854` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x586854` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x586854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x586858` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 56 | `0x586858` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x58685c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x58685c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x58685c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x586860` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x586860` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x586860` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x586868` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a0, 8)` | Direct function call |
| 64 | `0x586868` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x58686c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x58686c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x586870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 68 | `0x586874` | **CBRANCH** | `` | `(ram, 0x58688c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x586878` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8)` | Load value from memory address |
| 70 | `0x586878` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x586878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x586878` | **CAST** | `(unique, 0x1000017b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x58687c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x586888` | **CALL** | `` | `(ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (regist...` | Direct function call |
| 75 | `0x586888` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x586888` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x58688c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x58688c` | **MULTIEQUAL** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x58688c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x58688c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x586890` | **CALL** | `` | `(ram, 0x3315d0, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x586890` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5868a0` | **COPY** | `(ram, 0xcb63e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x5868a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 85 | `0x5868a4` | **INDIRECT** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5868a8` | **MULTIEQUAL** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5868b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x5868b4` | **COPY** | `(ram, 0xcb63e8, 1)` | `(ram, 0xcb63e8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pOVar3 | (register, 0x4000, 8) | ? | — | 173 | 183 | 10 |
| pOVar3 | (register, 0x40a0, 8) | ? | — | 185 | 778 | 593 |
| bVar2 | (register, 0x4000, 1) | ? | — | 92 | 739 | 647 |
| fVar4 | (register, 0x5020, 4) | ? | — | 137 | 792 | 655 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 137 | 647 | 510 |
| BVar1 | (unique, 0x4a100, 1) | ? | — | 187 | 214 | 27 |
| BVar1 | (register, 0x4000, 1) | ? | — | 72 | 75 | 3 |
| this | (register, 0x4000, 8) | ? | — | 759 | 795 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fScalingFactor | float | 1 |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586798 | — |
| block_1 | BlockNode | B1 | 0x58681c | — |
| block_2 | BlockNode | B2 | 0x58684c | — |
| block_3 | BlockNode | B3 | 0x586854 | — |
| block_4 | BlockNode | B4 | 0x586878 | — |
| block_5 | BlockNode | B5 | 0x58688c | — |
| block_6 | BlockNode | B6 | 0x586894 | — |
| block_7 | BlockNode | B7 | 0x5867b4 | — |
| block_8 | BlockNode | B8 | 0x5867bc | — |
| block_9 | BlockNode | B9 | 0x5867d4 | — |
| block_10 | BlockNode | B10 | 0x5867e4 | — |
| block_11 | BlockNode | B11 | 0x586808 | — |
| block_12 | BlockNode | B12 | 0x586810 | — |
| block_13 | BlockNode | B13 | 0x5868a8 | — |
| stmt_0 | StmtNode | assignment | 0x5867a8 | 0 |
| expr_1 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5867b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x58681c, 1), (register, 0x101, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5867b4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5867b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5867b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5867b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x5867b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x5868a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5867c4 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5867c8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5867cc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5867d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5868a8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5867d8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x322530, 8), (unique, 0x10000183, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5867d8 | 12 |
| expr_25 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0x48, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5867d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5867e0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5867e0 | 15 |
| expr_31 | ExprNode | None (ram, 0x5868a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5867ec | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5867ec | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5867ec | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x586800 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x1000005f, 8), (register,... | — | — |
| stmt_40 | StmtNode | assignment | 0x586800 | 20 |
| expr_41 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0x5c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x586800 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x586804 | 22 |
| expr_45 | ExprNode | None (ram, 0x586810, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x586804 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | load | 0x586808 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x586808 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x586808 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x58680c | 27 |
| expr_55 | ExprNode | None (ram, 0x31bf40, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x58680c | 28 |
| expr_57 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x586810 | 29 |
| expr_59 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1) | — | — |
| stmt_60 | StmtNode | store | 0x586814 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffff9, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x586814 | 31 |
| expr_63 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x586818 | 32 |
| expr_65 | ExprNode | None (ram, 0x5868a8, 1) | — | — |
| stmt_66 | StmtNode | load | 0x58681c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x58681c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x58681c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | call | 0x586824 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016f, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x586824 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (unique, 0x1000016f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x586828 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x58682c | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | call | 0x586830 | 40 |
| expr_81 | ExprNode | None (ram, 0x325cf0, 8), (unique, 0x10000173, 8), (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x586830 | 41 |
| expr_83 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x586830 | 42 |
| expr_85 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58683c | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_88 | StmtNode | load | 0x586840 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x586844 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x586848 | 46 |
| expr_93 | ExprNode | None (ram, 0x5868a8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x58684c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x58684c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x58684c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x586850 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x586850 | 51 |
| expr_103 | ExprNode | None (ram, 0x586894, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x586854 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x586854 | 53 |
| expr_107 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x586854 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | call | 0x586858 | 55 |
| expr_111 | ExprNode | None (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x586858 | 56 |
| expr_113 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0xb7, 4) | — | — |
| stmt_114 | StmtNode | load | 0x58685c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x58685c | 58 |
| expr_117 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x58685c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x586860 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x586860 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x586860 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e7, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | call | 0x586868 | 63 |
| expr_127 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x586868 | 64 |
| expr_129 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0xbf, 4) | — | — |
| stmt_130 | StmtNode | load | 0x58686c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x58686c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x586870 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x586874 | 68 |
| expr_137 | ExprNode | None (ram, 0x58688c, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x586878 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000017b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x586878 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ff, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x586878 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ff, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x586878 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x58687c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | call | 0x586888 | 74 |
| expr_149 | ExprNode | None (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (register,... | — | — |
| stmt_150 | StmtNode | assignment | 0x586888 | 75 |
| expr_151 | ExprNode | (register, 0x4010, 4) (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x586888 | 76 |
| expr_153 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0xdf, 4) | — | — |
| stmt_154 | StmtNode | load | 0x58688c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x58688c | 78 |
| expr_157 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x58688c | 79 |
| expr_159 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x58688c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x586890 | 81 |
| expr_163 | ExprNode | None (ram, 0x3315d0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x586890 | 82 |
| expr_165 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0xe3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5868a0 | 83 |
| expr_167 | ExprNode | (ram, 0xcb63e8, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x5868a4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5868a4 | 85 |
| expr_171 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (const, 0xed, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5868a8 | 86 |
| expr_173 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1)... | — | — |
| stmt_174 | StmtNode | return | 0x5868b4 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5868b4 | 88 |
| expr_177 | ExprNode | (ram, 0xcb63e8, 1) (ram, 0xcb63e8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5867a8 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5867b0 | if ((register, 0x101, 1)) goto (ram, 0x58681c, 1) |  | (ram, 0x58681c, 1), (register, 0x101, 1) | inferred |
| 2 | 0x5867b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5867b4 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5867b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 5 | 0x5867b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5867b8 | if ((unique, 0x31600, 1)) goto (ram, 0x5868a8, 1) |  | (ram, 0x5868a8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x5867c4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 8 | 0x5867c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 9 | 0x5867cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | inferred |
| 10 | 0x5867d0 | if ((register, 0x108, 1)) goto (ram, 0x5868a8, 1) |  | (ram, 0x5868a8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5867d8 | (register, 0x4000, 1) = (ram, 0x322530, 8)((unique, 0x10000183, 8)) | (register, 0x4000, 1) | (ram, 0x322530, 8), (unique, 0x10000183, 8) | inferred |
| 12 | 0x5867d8 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0x48, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0x48, 4) | inferred |
| 13 | 0x5867d8 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x5867e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5867e0 | if ((unique, 0x31500, 1)) goto (ram, 0x5868a8, 1) |  | (ram, 0x5868a8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x5867ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5867ec | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5867ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 19 | 0x586800 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x1000005f, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x1000005f, 8), (register, 0x4008, 8),... | inferred |
| 20 | 0x586800 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0x5c, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0x5c, 4) | inferred |
| 21 | 0x586800 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 22 | 0x586804 | if ((unique, 0x1000005b, 1)) goto (ram, 0x586810, 1) |  | (ram, 0x586810, 1), (unique, 0x1000005b, 1) | inferred |
| 23 | 0x586804 | (unique, 0x1000005b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000005b, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x586808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x586808 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x586808 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x8, 8) | inferred |
| 27 | 0x58680c | (ram, 0x31bf40, 8)((register, 0x4000, 8)) |  | (ram, 0x31bf40, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x58680c | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0x65, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0x65, 4) | inferred |
| 29 | 0x586810 | (ram, 0xcb63e8, 1) = phi((ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1) | inferred |
| 30 | 0x586814 | *((unique, 0x24100, 8)) = (const, 0xfffffff9, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffff9, 4) | exact |
| 31 | 0x586814 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0x6a, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0x6a, 4) | inferred |
| 32 | 0x586818 | branch((ram, 0x5868a8, 1)) |  | (ram, 0x5868a8, 1) | inferred |
| 33 | 0x58681c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x58681c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x58681c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x586824 | (unique, 0x1000016f, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000016f, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 37 | 0x586824 | (register, 0x5020, 4) = cast((unique, 0x1000016f, 4)) | (register, 0x5020, 4) | (unique, 0x1000016f, 4) | inferred |
| 38 | 0x586828 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x58682c | (register, 0x4008, 4) = trunc((register, 0x5000, 4)) | (register, 0x4008, 4) | (register, 0x5000, 4) | inferred |
| 40 | 0x586830 | (ram, 0x325cf0, 8)((unique, 0x10000173, 8), (register, 0x4008, 4)) |  | (ram, 0x325cf0, 8), (unique, 0x10000173, 8), (register, 0x4008, 4) | inferred |
| 41 | 0x586830 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0x91, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0x91, 4) | inferred |
| 42 | 0x586830 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 43 | 0x58683c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 44 | 0x586840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 45 | 0x586844 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | inferred |
| 46 | 0x586848 | if ((register, 0x108, 1)) goto (ram, 0x5868a8, 1) |  | (ram, 0x5868a8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x58684c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x58684c | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x58684c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8), (const, 0x8, 8) | inferred |
| 50 | 0x586850 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x586850 | if ((unique, 0x31600, 1)) goto (ram, 0x586894, 1) |  | (ram, 0x586894, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x586854 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x586854 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x586854 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x20, 8) | inferred |
| 55 | 0x586858 | (ram, 0x325530, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 56 | 0x586858 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0xb7, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0xb7, 4) | inferred |
| 57 | 0x58685c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x58685c | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x58685c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 60 | 0x586860 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x586860 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x586860 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e7, 8), (const, 0x30, 8) | inferred |
| 63 | 0x586868 | (ram, 0x322920, 8)((register, 0x40a0, 8)) |  | (ram, 0x322920, 8), (register, 0x40a0, 8) | inferred |
| 64 | 0x586868 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0xbf, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0xbf, 4) | inferred |
| 65 | 0x58686c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x58686c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 67 | 0x586870 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 68 | 0x586874 | if ((register, 0x108, 1)) goto (ram, 0x58688c, 1) |  | (ram, 0x58688c, 1), (register, 0x108, 1) | inferred |
| 69 | 0x586878 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000017b, 8) | exact |
| 70 | 0x586878 | (unique, 0x100000ff, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x586878 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8), (const, 0xc, 8) | inferred |
| 72 | 0x586878 | (unique, 0x1000017b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000017b, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x58687c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 74 | 0x586888 | (ram, 0x31fb40, 8)((unique, 0x48f00, 4), (const, 0x1007, 4), (register, 0x4010, 4)) |  | (ram, 0x31fb40, 8), (unique, 0x48f00, 4), (const, 0x1007, 4), (regi... | inferred |
| 75 | 0x586888 | (register, 0x4010, 4) = int_zext((register, 0x108, 1)) | (register, 0x4010, 4) | (register, 0x108, 1) | inferred |
| 76 | 0x586888 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0xdf, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0xdf, 4) | inferred |
| 77 | 0x58688c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x58688c | (ram, 0xcb63e8, 1) = phi((ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1) | inferred |
| 79 | 0x58688c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x58688c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 81 | 0x586890 | (ram, 0x3315d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3315d0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x586890 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0xe3, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0xe3, 4) | inferred |
| 83 | 0x5868a0 | (ram, 0xcb63e8, 1) = copy((const, 0x0, 1)) | (ram, 0xcb63e8, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x5868a4 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 85 | 0x5868a4 | (ram, 0xcb63e8, 1) = indirect((ram, 0xcb63e8, 1), (const, 0xed, 4)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (const, 0xed, 4) | inferred |
| 86 | 0x5868a8 | (ram, 0xcb63e8, 1) = phi((ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0xcb63e8, 1), (ram, 0... | inferred |
| 87 | 0x5868b4 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x5868b4 | (ram, 0xcb63e8, 1) = copy((ram, 0xcb63e8, 1)) | (ram, 0xcb63e8, 1) | (ram, 0xcb63e8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x586798\n0x5867b0"]
    BB1["Block 1\n0x58681c\n0x586848"]
    BB2["Block 2\n0x58684c\n0x586850"]
    BB3["Block 3\n0x586854\n0x586874"]
    BB4["Block 4\n0x586878\n0x586888"]
    BB5["Block 5\n0x58688c\n0x586890"]
    BB6["Block 6\n0x586894\n0x5868a4"]
    BB7["Block 7\n0x5867b4\n0x5867b8"]
    BB8["Block 8\n0x5867bc\n0x5867d0"]
    BB9["Block 9\n0x5867d4\n0x5867e0"]
    BB10["Block 10\n0x5867e4\n0x586804"]
    BB11["Block 11\n0x586808\n0x58680c"]
    BB12["Block 12\n0x586810\n0x586818"]
    BB13["Block 13\n0x5868a8\n0x5868b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586798 | 0x5867b0 | 0 | 2 |
| 1 | 0x58681c | 0x586848 | 1 | 2 |
| 2 | 0x58684c | 0x586850 | 1 | 2 |
| 3 | 0x586854 | 0x586874 | 1 | 2 |
| 4 | 0x586878 | 0x586888 | 1 | 1 |
| 5 | 0x58688c | 0x586890 | 2 | 1 |
| 6 | 0x586894 | 0x5868a4 | 2 | 1 |
| 7 | 0x5867b4 | 0x5867b8 | 1 | 2 |
| 8 | 0x5867bc | 0x5867d0 | 1 | 2 |
| 9 | 0x5867d4 | 0x5867e0 | 1 | 2 |
| 10 | 0x5867e4 | 0x586804 | 1 | 2 |
| 11 | 0x586808 | 0x58680c | 1 | 1 |
| 12 | 0x586810 | 0x586818 | 2 | 1 |
| 13 | 0x5868a8 | 0x5868b4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x586798\n0x5867b3"]
    BB1["Block 1\n0x5867b4\n0x5867bb"]
    BB2["Block 2\n0x5867bc\n0x5867d3"]
    BB3["Block 3\n0x5867d4\n0x5867e3"]
    BB4["Block 4\n0x5867e4\n0x586807"]
    BB5["Block 5\n0x586808\n0x58680f"]
    BB6["Block 6\n0x586810\n0x58681b"]
    BB7["Block 7\n0x58681c\n0x58684b"]
    BB8["Block 8\n0x58684c\n0x586853"]
    BB9["Block 9\n0x586854\n0x586877"]
    BB10["Block 10\n0x586878\n0x58688b"]
    BB11["Block 11\n0x58688c\n0x586893"]
    BB12["Block 12\n0x586894\n0x5868a7"]
    BB13["Block 13\n0x5868a8\n0x5868b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586798 | 0x5867b3 | 7 |
| 1 | 0x5867b4 | 0x5867bb | 2 |
| 2 | 0x5867bc | 0x5867d3 | 6 |
| 3 | 0x5867d4 | 0x5867e3 | 4 |
| 4 | 0x5867e4 | 0x586807 | 9 |
| 5 | 0x586808 | 0x58680f | 2 |
| 6 | 0x586810 | 0x58681b | 3 |
| 7 | 0x58681c | 0x58684b | 12 |
| 8 | 0x58684c | 0x586853 | 2 |
| 9 | 0x586854 | 0x586877 | 9 |
| 10 | 0x586878 | 0x58688b | 5 |
| 11 | 0x58688c | 0x586893 | 2 |
| 12 | 0x586894 | 0x5868a7 | 5 |
| 13 | 0x5868a8 | 0x5868b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fScalingFactor | float |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322530, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x31bf40, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x325cf0, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| call_arg | callee: (ram, 0x31fb40, 8) |
| call_arg | callee: (ram, 0x3315d0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFrequencyScalingFactor["SetFrequencyScalingFactor"]
    IsBufferPlaying_callee["IsBufferPlaying"]
    SetFrequencyScalingFactor -->|"call"| IsBufferPlaying_callee
    RequestFade_callee["RequestFade"]
    SetFrequencyScalingFactor -->|"call"| RequestFade_callee
    Pause_callee["Pause"]
    SetFrequencyScalingFactor -->|"call"| Pause_callee
    None_callee[""]
    SetFrequencyScalingFactor -->|"call"| None_callee
    SetFrequency_callee["SetFrequency"]
    SetFrequencyScalingFactor -->|"call"| SetFrequency_callee
    SetVolume_callee["SetVolume"]
    SetFrequencyScalingFactor -->|"call"| SetVolume_callee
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
| `IsBufferPlaying` | `CAEAudioChannel` | `0x322530` | `0x5867d8` | No | Yes | IsBufferPlaying |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x586800` | No | Yes | RequestFade |
| `Pause` | `OALSource` | `0x31bf40` | `0x58680c` | No | Yes | Pause |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x586824` | No | No |  |
| `SetFrequency` | `CAEAudioChannel` | `0x325cf0` | `0x586830` | No | Yes | SetFrequency |
| `SetVolume` | `OALSource` | `0x325530` | `0x586858` | No | Yes | SetVolume |
| `ObtainSource` | `OALSource` | `0x322920` | `0x586868` | No | Yes | ObtainSource |
| `alSourcei` | `—` | `0x31fb40` | `0x586888` | No | Yes | alSourcei |
| `Play` | `OALSource` | `0x3315d0` | `0x586890` | No | Yes | Play |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ee0` | — | — | INDIRECTION | No | Yes |
| `0x8c97f8` | — | — | DATA | No | Yes |
| `0x92f7c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | WRITE | Yes | Yes |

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
