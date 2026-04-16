# Function: `PlaySound`

> **Qualified Name:** `CAEAudioHardware::PlaySound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56d040` |
| **Signature** | `void PlaySound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, UInt16 SoundID, UInt16 BankSlotID, Int16 StartOffsetMs, Int16 SoundFlags, float FrequencyFac)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioHardware` |
| **Class** | `CAEAudioHardware` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x56d040` .. `0x56d18f` |

## Function Metadata

**Comment:**

AEAudioHardwarePC.cpp:794
DWARF DIE: 87413d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlaySound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, UInt16 SoundID, UInt16 BankSlotID, Int16 StartOffsetMs, Int16 SoundFlags, float FrequencyFac)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56d040
 * Qualified namespace: CAEAudioHardware
 * Class / struct (namespace): CAEAudioHardware
 * Signature: void PlaySound(CAEAudioHardware * this, Int16 ClientHandle, UInt16 Channel, UInt16 SoundID, UInt16 BankSlotID, Int16 StartOffsetMs, Int16 SoundFlags, float FrequencyFac)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSoundBuffer @ 0x3295d0 | CAEMP3BankLoader
 * CALLEE: GetLoopOffset @ 0x329d00 | CAEMP3BankLoader
 * CALLEE: SetAudioBuffer @ 0x325ef0 | CAEStaticChannel
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: CAEAudioHardware * | CAEAudioHardware
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: UInt16[2] | UInt16[2
 * TYPE: CAEAudioChannel * * | CAEAudioChannel
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEAudioHardwarePC.cpp:794
   DWARF DIE: 87413d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlaySound(CAEAudioHardware * this, Int16 ClientHandle, UInt16
   Channel, UInt16 SoundID, UInt16 BankSlotID, Int16 StartOffsetMs, Int16 SoundFlags, float
   FrequencyFac) */

void __thiscall
CAEAudioHardware::PlaySound
          (CAEAudioHardware *this,Int16 ClientHandle,UInt16 Channel,UInt16 SoundID,UInt16 BankSlotID
          ,Int16 StartOffsetMs,Int16 SoundFlags,float FrequencyFac)

{
  CAEAudioChannel **ppCVar1;
  uint uVar2;
  Bool8 BVar3;
  int iVar4;
  uint uVar5;
  OALBuffer *buffer;
  uint uVar6;
  undefined4 in_register_00005004;
  UInt16 local_54 [2];
  
                    /* Unresolved local var: UInt16 freq@[???]
                       Unresolved local var: OALBuffer * oalBuffer@[???]
                       Unresolved local var: int loopStartOffset@[???]
                       Unresolved local var: long SoundLengthMs@[???]
                       Unresolved local var: UInt32 numBytes@[???]
                       Unresolved local var: UInt16 channel@[???]
                       Unresolved local var: void * buf@[???] */
  if (((-1 < ClientHandle) && (Channel < this->m_ClientChannelAllocationList[ClientHandle])) &&
     (buffer = CAEMP3BankLoader::GetSoundBuffer(this->m_pBankLoader,SoundID,BankSlotID,local_54),
     buffer != (OALBuffer *)0x0)) {
    iVar4 = CAEMP3BankLoader::GetLoopOffset(this->m_pBankLoader,SoundID,BankSlotID);
    uVar2 = (uint)Channel + (int)ClientHandle;
    uVar6 = uVar2 & 0xffff;
    if (uVar6 < 0x1f) {
      BVar3 = CAEStaticChannel::SetAudioBuffer
                        ((CAEStaticChannel *)this->m_pPhysicalAudioChannels[uVar6],buffer,SoundID,
                         BankSlotID,(Int16)iVar4,local_54[0]);
      if (BVar3 != '\0') {
        ppCVar1 = this->m_pPhysicalAudioChannels + uVar6;
        uVar6 = (uint)(ushort)StartOffsetMs & ((int)StartOffsetMs >> 0xf ^ 0xffffffffU);
        uVar5 = (*(*ppCVar1)->_vptr_CAEAudioChannel[5])();
        if ((0 < StartOffsetMs) && (((uint)(int)SoundFlags >> 3 & 1) != 0)) {
          uVar6 = (uint)(((float)(int)(short)uVar6 / 100.0) * (float)uVar5);
        }
        if ((long)(short)uVar6 <= (long)(ulong)uVar5) {
          uVar5 = uVar6;
        }
        (*(*ppCVar1)->_vptr_CAEAudioChannel[6])
                  (CONCAT44(in_register_00005004,FrequencyFac),*ppCVar1,(ulong)uVar5,
                   (ulong)(ushort)SoundFlags);
        this->m_nRequestedChannelSoundFlagsList[(int)uVar2] = SoundFlags;
        (*ppCVar1)->m_dwFlags = (int)SoundFlags;
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56d040` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x56d070` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x56d078` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 3 | `0x56d078` | **CBRANCH** | `` | `(ram, 0x56d174, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x56d07c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x56d080` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x56d080` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56d080` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005d, 8), (unique, 0xb500, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x56d08c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 9 | `0x56d08c` | **CBRANCH** | `` | `(ram, 0x56d174, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56d090` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x56d090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56d094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56d0a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3295d0, 8), (register, 0x4000, 8), (register, 0x4018, 2), (re...` | Direct function call |
| 14 | `0x56d0a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x56d0a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x56d0a8` | **CBRANCH** | `` | `(ram, 0x56d174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x56d0ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x56d0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56d0b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329d00, 8), (register, 0x4000, 8), (register, 0x4018, 2), (re...` | Direct function call |
| 20 | `0x56d0b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x56d0bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (unique, 0x7cb00, 4)` | Integer addition |
| 22 | `0x56d0bc` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x56d0c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x56d0cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x1f, 4)` | Unsigned integer less-than (<) |
| 25 | `0x56d0cc` | **CBRANCH** | `` | `(ram, 0x56d174, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x56d0d0` | **INT_ZEXT** | `(unique, 0x100000a5, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x56d0d0` | **INT_ZEXT** | `(unique, 0x100000ad, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x56d0d4` | **LOAD** | `(unique, 0x10000155, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x56d0d4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56d0d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x56d0d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 32 | `0x56d0e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325ef0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 33 | `0x56d0e8` | **SUBPIECE** | `(register, 0x4020, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x56d0f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x56d0f0` | **CBRANCH** | `` | `(ram, 0x56d174, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x56d0f4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0xbf8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56d0f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d5, 8), (unique, 0x100000ad, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x56d0f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x56d0fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4028, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x56d0fc` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x1000015d, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x56d0fc` | **CAST** | `(unique, 0x1000015d, 2)` | `(register, 0x4028, 2)` | Type cast without changing bit representation |
| 42 | `0x56d100` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x7cb00, 4), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 43 | `0x56d100` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 44 | `0x56d100` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 45 | `0x56d104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 46 | `0x56d104` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x56d108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x56d108` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x56d10c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x56d10c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x56d114` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4030, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x56d118` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 53 | `0x56d118` | **CBRANCH** | `` | `(ram, 0x56d140, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x56d11c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000015f, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x56d11c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x56d11c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x56d11c` | **CBRANCH** | `` | `(ram, 0x56d140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x56d11c` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x7cb00, 4)` | Type cast without changing bit representation |
| 59 | `0x56d128` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x56d128` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x56d12c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 62 | `0x56d130` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 63 | `0x56d134` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 8)` | P-code operation |
| 64 | `0x56d138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 65 | `0x56d13c` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 66 | `0x56d140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x56d140` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x2b900, 4), (unique, 0x2b900, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x56d144` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x56d144` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x56d148` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0xb500, 8), (unique, 0x10000163, 8)` | Signed integer less-than-or-equal (<=) |
| 71 | `0x56d148` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x56d148` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x56d148` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x56d148` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 75 | `0x56d148` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 76 | `0x56d148` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x56d14c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000016b, 2)` | Zero-extend integer to a larger bit-width |
| 78 | `0x56d14c` | **CAST** | `(unique, 0x1000016b, 2)` | `(register, 0x4030, 2)` | Type cast without changing bit representation |
| 79 | `0x56d150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 80 | `0x56d150` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x56d15c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x56d15c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x56d160` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x5000, 8), (register, 0x4040, 8), ...` | Indirect (virtual/computed) function call |
| 84 | `0x56d164` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000016d, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x56d164` | **CAST** | `(unique, 0x1000016d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 86 | `0x56d168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2)` | Store value to memory address |
| 87 | `0x56d168` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x56d168` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x56d16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 90 | `0x56d170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4)` | Store value to memory address |
| 91 | `0x56d170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x56d18c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 820 | 839 | 19 |
| ClientHandle | (register, 0x4008, 2) | ? | — | 47 | 56 | 9 |
| SoundID | (register, 0x4018, 2) | ? | — | 95 | 147 | 52 |
| buffer | (register, 0x4000, 8) | ? | — | 95 | 147 | 52 |
| Channel | (register, 0x4010, 2) | ? | — | 81 | 587 | 506 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 247 | 380 | 133 |
| uVar5 | (unique, 0x1000014d, 4) | ? | — | 380 | 850 | 470 |
| uVar5 | (unique, 0x10000151, 4) | ? | — | 380 | 851 | 471 |
| uVar5 | (register, 0x4000, 4) | ? | — | 175 | 850 | 675 |
| StartOffsetMs | (register, 0x4028, 2) | ? | — | 162 | 853 | 691 |
| iVar4 | (register, 0x4000, 4) | ? | — | 104 | 501 | 397 |
| BVar3 | (register, 0x4000, 1) | ? | — | 147 | 150 | 3 |
| BankSlotID | (register, 0x4020, 2) | ? | — | 95 | 147 | 52 |
| FrequencyFac | (register, 0x5000, 4) | ? | — | 590 | 590 | 0 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 108 | 857 | 749 |
| SoundFlags | (register, 0x4030, 2) | ? | — | 187 | 856 | 669 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 742 | 742 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 742 | 743 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 2) | ? | — | 147 | 743 | 596 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 160 | 843 | 683 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 590 | 590 | 0 |
| uVar6 | (unique, 0x24300, 4) | ? | — | 112 | 830 | 718 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 167 | 720 | 553 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 348 | 851 | 503 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 226 | 720 | 494 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEAudioHardware * | 1 |
| ClientHandle | typedef Int16 sword | 1 |
| SoundID | typedef UInt16 word | 1 |
| Channel | typedef UInt16 word | 1 |
| StartOffsetMs | typedef Int16 sword | 1 |
| BankSlotID | typedef UInt16 word | 1 |
| FrequencyFac | float | 1 |
| SoundFlags | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x3b200, 4) | 0x56d148 | INT_ZEXT@0x56d148 |
| uVar6 | (register, 0x40b8, 4) | 0x56d140 | SUBPIECE@0x56d144, COPY@0x56d148 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 64

## Decompiler AST

Nodes: 199 | Edges: 198

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56d040 | — |
| block_1 | BlockNode | B1 | 0x56d07c | — |
| block_2 | BlockNode | B2 | 0x56d090 | — |
| block_3 | BlockNode | B3 | 0x56d0ac | — |
| block_4 | BlockNode | B4 | 0x56d0d0 | — |
| block_5 | BlockNode | B5 | 0x56d0f4 | — |
| block_6 | BlockNode | B6 | 0x56d11c | — |
| block_7 | BlockNode | B7 | 0x56d120 | — |
| block_8 | BlockNode | B8 | 0x56d140 | — |
| block_9 | BlockNode | B9 | 0x56d148 | — |
| block_10 | BlockNode | B10 | 0x56d148 | — |
| block_11 | BlockNode | B11 | 0x56d174 | — |
| stmt_0 | StmtNode | assignment | 0x56d040 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56d070 | 1 |
| expr_3 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x56d078 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x56d078 | 3 |
| expr_7 | ExprNode | None (ram, 0x56d174, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x56d07c | 4 |
| expr_9 | ExprNode | (unique, 0xb500, 8) (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | load | 0x56d080 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56d080 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56d080 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005d, 8), (unique, 0xb500, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | assignment | 0x56d08c | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 2), (unique, 0x4a500, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x56d08c | 9 |
| expr_19 | ExprNode | None (ram, 0x56d174, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x56d090 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56d090 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56d094 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_26 | StmtNode | call | 0x56d0a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3295d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x56d0a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x5f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56d0a8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x56d0a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x56d174, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x56d0ac | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56d0ac | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb78, 8) | — | — |
| stmt_38 | StmtNode | call | 0x56d0b8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x329d00, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x56d0b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffac, 2) (stack, 0xffffffffffffffac, 2), (const, 0x68, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x56d0bc | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56d0bc | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 4) (register, 0x4010, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x56d0c0 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x56d0cc | 24 |
| expr_49 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x1f, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x56d0cc | 25 |
| expr_51 | ExprNode | None (ram, 0x56d174, 1), (unique, 0x1d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x56d0d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x56d0d0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x24300, 4) | — | — |
| stmt_56 | StmtNode | load | 0x56d0d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000155, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x56d0d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x56d0d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (unique, 0x100000a5, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x56d0d4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x10000155, 8) | — | — |
| stmt_64 | StmtNode | call | 0x56d0e8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x325ef0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x56d0e8 | 33 |
| expr_67 | ExprNode | (register, 0x4020, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x56d0f0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x56d0f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x56d174, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x56d0f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0xbf8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56d0f4 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d5, 8), (unique, 0x100000ad, 8), (const... | — | — |
| stmt_76 | StmtNode | load | 0x56d0f8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x56d0fc | 39 |
| expr_79 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4028, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x56d0fc | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000015d, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x56d0fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000015d, 2) (register, 0x4028, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x56d100 | 42 |
| expr_85 | ExprNode | (unique, 0x8100, 4) (unique, 0x7cb00, 4), (const, 0xf, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x56d100 | 43 |
| expr_87 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x56d100 | 44 |
| expr_89 | ExprNode | (unique, 0x2b900, 4) (register, 0x40a8, 4), (unique, 0x2b700, 4) | — | — |
| stmt_90 | StmtNode | load | 0x56d104 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x56d104 | 46 |
| expr_93 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x56d108 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x56d108 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x56d10c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x56d10c | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x56d114 | 51 |
| expr_103 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4030, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x56d118 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x56d118 | 53 |
| expr_107 | ExprNode | None (ram, 0x56d140, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x56d11c | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000015f, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x56d11c | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x56d11c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x56d11c | 57 |
| expr_115 | ExprNode | None (ram, 0x56d140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x56d11c | 58 |
| expr_117 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x56d128 | 59 |
| expr_119 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x56d128 | 60 |
| expr_121 | ExprNode | (unique, 0x7c800, 2) (unique, 0x2b900, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x56d12c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56d130 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56d134 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x56d138 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x56d13c | 65 |
| expr_131 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | load | 0x56d140 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x56d140 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 4) (unique, 0x2b900, 4), (unique, 0x2b900, 4), (register, ... | — | — |
| stmt_136 | StmtNode | assignment | 0x56d144 | 68 |
| expr_137 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x56d144 | 69 |
| expr_139 | ExprNode | (unique, 0xb300, 2) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x56d148 | 70 |
| expr_141 | ExprNode | (unique, 0x3d00, 1) (unique, 0xb500, 8), (unique, 0x10000163, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x56d148 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x56d148 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x56d148 | 73 |
| expr_147 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000014d, 4), (unique, 0x10000151, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x56d148 | 74 |
| expr_149 | ExprNode | (unique, 0x1000014d, 4) (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x56d148 | 75 |
| expr_151 | ExprNode | (unique, 0x10000151, 4) (register, 0x40b8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x56d148 | 76 |
| expr_153 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x56d14c | 77 |
| expr_155 | ExprNode | (register, 0x4010, 8) (unique, 0x1000016b, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x56d14c | 78 |
| expr_157 | ExprNode | (unique, 0x1000016b, 2) (register, 0x4030, 2) | — | — |
| stmt_158 | StmtNode | load | 0x56d150 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x56d150 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x56d15c | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x56d15c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | call | 0x56d160 | 83 |
| expr_167 | ExprNode | None (register, 0x4048, 8), (register, 0x5000, 8), (register, 0x4040, 8), (re... | — | — |
| stmt_168 | StmtNode | assignment | 0x56d164 | 84 |
| expr_169 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000016d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x56d164 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | store | 0x56d168 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x56d168 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x56d168 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_178 | StmtNode | load | 0x56d16c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | store | 0x56d170 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x56d170 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_184 | StmtNode | return | 0x56d18c | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56d040 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x56d070 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 2 | 0x56d078 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7cb00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x7cb00, 4) | inferred |
| 3 | 0x56d078 | if ((unique, 0x30c00, 1)) goto (ram, 0x56d174, 1) |  | (ram, 0x56d174, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x56d07c | (unique, 0xb500, 8) = int_sext((register, 0x4008, 2)) | (unique, 0xb500, 8) | (register, 0x4008, 2) | inferred |
| 5 | 0x56d080 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x56d080 | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 7 | 0x56d080 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0xb500, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005d, 8), (unique, 0xb500, 8), (const, 0x2, 8) | inferred |
| 8 | 0x56d08c | (unique, 0x2000, 1) = int_less((register, 0x4010, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (register, 0x4010, 2), (unique, 0x4a500, 2) | inferred |
| 9 | 0x56d08c | if ((unique, 0x2000, 1)) goto (ram, 0x56d174, 1) |  | (ram, 0x56d174, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x56d090 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x56d090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 12 | 0x56d094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 13 | 0x56d0a0 | (register, 0x4000, 8) = (ram, 0x3295d0, 8)((register, 0x4000, 8), (register, 0x4018, 2), (register, 0x4020, 2), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3295d0, 8), (register, 0x4000, 8), (register, 0x4018, 2), (... | inferred |
| 14 | 0x56d0a0 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x5f, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x5f, 4) | inferred |
| 15 | 0x56d0a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x56d0a8 | if ((unique, 0x31600, 1)) goto (ram, 0x56d174, 1) |  | (ram, 0x56d174, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x56d0ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x56d0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb78, 8) | inferred |
| 19 | 0x56d0b8 | (register, 0x4000, 4) = (ram, 0x329d00, 8)((register, 0x4000, 8), (register, 0x4018, 2), (register, 0x4020, 2)) | (register, 0x4000, 4) | (ram, 0x329d00, 8), (register, 0x4000, 8), (register, 0x4018, 2), (... | inferred |
| 20 | 0x56d0b8 | (stack, 0xffffffffffffffac, 2) = indirect((stack, 0xffffffffffffffac, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffffac, 2) | (stack, 0xffffffffffffffac, 2), (const, 0x68, 4) | inferred |
| 21 | 0x56d0bc | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (unique, 0x7cb00, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (unique, 0x7cb00, 4) | exact |
| 22 | 0x56d0bc | (register, 0x40d0, 4) = int_zext((register, 0x4010, 2)) | (register, 0x40d0, 4) | (register, 0x4010, 2) | inferred |
| 23 | 0x56d0c0 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x56d0cc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x1f, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x1f, 4) | inferred |
| 25 | 0x56d0cc | if ((unique, 0x1d00, 1)) goto (ram, 0x56d174, 1) |  | (ram, 0x56d174, 1), (unique, 0x1d00, 1) | inferred |
| 26 | 0x56d0d0 | (unique, 0x100000a5, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000a5, 8) | (unique, 0x24300, 4) | inferred |
| 27 | 0x56d0d0 | (unique, 0x100000ad, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x100000ad, 8) | (unique, 0x24300, 4) | inferred |
| 28 | 0x56d0d4 | (unique, 0x10000155, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000155, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x56d0d4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 30 | 0x56d0d4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x56d0d4 | (register, 0x4000, 8) = cast((unique, 0x10000155, 8)) | (register, 0x4000, 8) | (unique, 0x10000155, 8) | inferred |
| 32 | 0x56d0e8 | (register, 0x4000, 1) = (ram, 0x325ef0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4018, 2), (register, 0x4020, 2), (register, 0x4020, 2), (stack, 0xffffffffffffffac, 2)) | (register, 0x4000, 1) | (ram, 0x325ef0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 33 | 0x56d0e8 | (register, 0x4020, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4020, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x56d0f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x56d0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x56d174, 1) |  | (ram, 0x56d174, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x56d0f4 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf8, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0xbf8, 8) | inferred |
| 37 | 0x56d0f4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d5, 8), (unique, 0x100000ad, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d5, 8), (unique, 0x100000ad, 8), (const, 0x8, 8) | inferred |
| 38 | 0x56d0f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x56d0fc | (unique, 0x7cb00, 4) = int_sext((register, 0x4028, 2)) | (unique, 0x7cb00, 4) | (register, 0x4028, 2) | inferred |
| 40 | 0x56d0fc | (register, 0x40a8, 4) = int_zext((unique, 0x1000015d, 2)) | (register, 0x40a8, 4) | (unique, 0x1000015d, 2) | inferred |
| 41 | 0x56d0fc | (unique, 0x1000015d, 2) = cast((register, 0x4028, 2)) | (unique, 0x1000015d, 2) | (register, 0x4028, 2) | inferred |
| 42 | 0x56d100 | (unique, 0x8100, 4) = int_sright((unique, 0x7cb00, 4), (const, 0xf, 4)) | (unique, 0x8100, 4) | (unique, 0x7cb00, 4), (const, 0xf, 4) | inferred |
| 43 | 0x56d100 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 44 | 0x56d100 | (unique, 0x2b900, 4) = int_and((register, 0x40a8, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40a8, 4), (unique, 0x2b700, 4) | inferred |
| 45 | 0x56d104 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 46 | 0x56d104 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x56d108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x56d108 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 49 | 0x56d10c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 50 | 0x56d10c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 51 | 0x56d114 | (unique, 0x7cb00, 4) = int_sext((register, 0x4030, 2)) | (unique, 0x7cb00, 4) | (register, 0x4030, 2) | inferred |
| 52 | 0x56d118 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x7cb00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x7cb00, 4) | inferred |
| 53 | 0x56d118 | if ((unique, 0x2400, 1)) goto (ram, 0x56d140, 1) |  | (ram, 0x56d140, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x56d11c | (unique, 0x30900, 4) = int_right((unique, 0x1000015f, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x1000015f, 4), (const, 0x3, 4) | inferred |
| 55 | 0x56d11c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x56d11c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x56d11c | if ((unique, 0x30c00, 1)) goto (ram, 0x56d140, 1) |  | (ram, 0x56d140, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x56d11c | (unique, 0x1000015f, 4) = cast((unique, 0x7cb00, 4)) | (unique, 0x1000015f, 4) | (unique, 0x7cb00, 4) | inferred |
| 59 | 0x56d128 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 60 | 0x56d128 | (unique, 0x7c800, 2) = subpiece((unique, 0x2b900, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (unique, 0x2b900, 4), (const, 0x0, 4) | inferred |
| 61 | 0x56d12c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 62 | 0x56d130 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 63 | 0x56d134 | (register, 0x5020, 4) = int2float((register, 0x4000, 8)) | (register, 0x5020, 4) | (register, 0x4000, 8) | inferred |
| 64 | 0x56d138 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 65 | 0x56d13c | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x56d140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x56d140 | (register, 0x40b8, 4) = phi((unique, 0x2b900, 4), (unique, 0x2b900, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (unique, 0x2b900, 4), (unique, 0x2b900, 4), (register, 0x40b8, 4) | inferred |
| 68 | 0x56d144 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 69 | 0x56d144 | (unique, 0xb300, 2) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 70 | 0x56d148 | (unique, 0x3d00, 1) = int_slessequal((unique, 0xb500, 8), (unique, 0x10000163, 8)) | (unique, 0x3d00, 1) | (unique, 0xb500, 8), (unique, 0x10000163, 8) | inferred |
| 71 | 0x56d148 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 72 | 0x56d148 | (register, 0x4008, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4008, 8) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x56d148 | (unique, 0x3b200, 4) = phi((unique, 0x1000014d, 4), (unique, 0x10000151, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000014d, 4), (unique, 0x10000151, 4) | inferred |
| 74 | 0x56d148 | (unique, 0x1000014d, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000014d, 4) | (register, 0x4000, 4) | inferred |
| 75 | 0x56d148 | (unique, 0x10000151, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000151, 4) | (register, 0x40b8, 4) | inferred |
| 76 | 0x56d148 | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x56d14c | (register, 0x4010, 8) = int_zext((unique, 0x1000016b, 2)) | (register, 0x4010, 8) | (unique, 0x1000016b, 2) | inferred |
| 78 | 0x56d14c | (unique, 0x1000016b, 2) = cast((register, 0x4030, 2)) | (unique, 0x1000016b, 2) | (register, 0x4030, 2) | inferred |
| 79 | 0x56d150 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 80 | 0x56d150 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x56d15c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x56d15c | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 83 | 0x56d160 | (register, 0x4048, 8)((register, 0x5000, 8), (register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4048, 8), (register, 0x5000, 8), (register, 0x4040, 8)... | inferred |
| 84 | 0x56d164 | (unique, 0xb700, 8) = int_sext((unique, 0x1000016d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000016d, 4) | inferred |
| 85 | 0x56d164 | (unique, 0x1000016d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000016d, 4) | (unique, 0x23d00, 4) | inferred |
| 86 | 0x56d168 | *((unique, 0xbe00, 8)) = (register, 0x4030, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4030, 2) | exact |
| 87 | 0x56d168 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x6, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x6, 8) | inferred |
| 88 | 0x56d168 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f5, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 89 | 0x56d16c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 90 | 0x56d170 | *((unique, 0xc000, 8)) = (unique, 0x7cb00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x7cb00, 4) | exact |
| 91 | 0x56d170 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 92 | 0x56d18c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x56d040\n0x56d078"]
    BB1["Block 1\n0x56d07c\n0x56d08c"]
    BB2["Block 2\n0x56d090\n0x56d0a8"]
    BB3["Block 3\n0x56d0ac\n0x56d0cc"]
    BB4["Block 4\n0x56d0d0\n0x56d0f0"]
    BB5["Block 5\n0x56d0f4\n0x56d118"]
    BB6["Block 6\n0x56d11c\n0x56d11c"]
    BB7["Block 7\n0x56d120\n0x56d13c"]
    BB8["Block 8\n0x56d140\n0x56d148"]
    BB9["Block 9\n0x56d148\n0x56d148"]
    BB10["Block 10\n0x56d148\n0x56d170"]
    BB11["Block 11\n0x56d174\n0x56d18c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56d040 | 0x56d078 | 0 | 2 |
| 1 | 0x56d07c | 0x56d08c | 1 | 2 |
| 2 | 0x56d090 | 0x56d0a8 | 1 | 2 |
| 3 | 0x56d0ac | 0x56d0cc | 1 | 2 |
| 4 | 0x56d0d0 | 0x56d0f0 | 1 | 2 |
| 5 | 0x56d0f4 | 0x56d118 | 1 | 2 |
| 6 | 0x56d11c | 0x56d11c | 1 | 2 |
| 7 | 0x56d120 | 0x56d13c | 1 | 1 |
| 8 | 0x56d140 | 0x56d148 | 3 | 2 |
| 9 | 0x56d148 | 0x56d148 | 1 | 1 |
| 10 | 0x56d148 | 0x56d170 | 2 | 1 |
| 11 | 0x56d174 | 0x56d18c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x56d040\n0x56d07b"]
    BB1["Block 1\n0x56d07c\n0x56d08f"]
    BB2["Block 2\n0x56d090\n0x56d0ab"]
    BB3["Block 3\n0x56d0ac\n0x56d0cf"]
    BB4["Block 4\n0x56d0d0\n0x56d0f3"]
    BB5["Block 5\n0x56d0f4\n0x56d11b"]
    BB6["Block 6\n0x56d11c\n0x56d11f"]
    BB7["Block 7\n0x56d120\n0x56d13f"]
    BB8["Block 8\n0x56d140\n0x56d173"]
    BB9["Block 9\n0x56d174\n0x56d18f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56d040 | 0x56d07b | 15 |
| 1 | 0x56d07c | 0x56d08f | 5 |
| 2 | 0x56d090 | 0x56d0ab | 7 |
| 3 | 0x56d0ac | 0x56d0cf | 9 |
| 4 | 0x56d0d0 | 0x56d0f3 | 9 |
| 5 | 0x56d0f4 | 0x56d11b | 10 |
| 6 | 0x56d11c | 0x56d11f | 1 |
| 7 | 0x56d120 | 0x56d13f | 8 |
| 8 | 0x56d140 | 0x56d173 | 13 |
| 9 | 0x56d174 | 0x56d18f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEAudioHardware * |
| parameter | ClientHandle | typedef Int16 sword |
| parameter | SoundID | typedef UInt16 word |
| parameter | Channel | typedef UInt16 word |
| parameter | StartOffsetMs | typedef Int16 sword |
| parameter | BankSlotID | typedef UInt16 word |
| parameter | FrequencyFac | float |
| parameter | SoundFlags | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3295d0, 8) |
| call_arg | callee: (ram, 0x329d00, 8) |
| call_arg | callee: (ram, 0x325ef0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaySound["PlaySound"]
    PlaySound_caller["PlaySound"]
    PlaySound_caller --> PlaySound
    GetSoundBuffer_callee["GetSoundBuffer"]
    PlaySound -->|"call"| GetSoundBuffer_callee
    GetLoopOffset_callee["GetLoopOffset"]
    PlaySound -->|"call"| GetLoopOffset_callee
    SetAudioBuffer_callee["SetAudioBuffer"]
    PlaySound -->|"call"| SetAudioBuffer_callee
    None_callee[""]
    PlaySound --->|"indirect"| None_callee
    None_callee[""]
    PlaySound --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaySound` | `CAEAudioHardware` | `0x31a240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSoundBuffer` | `CAEMP3BankLoader` | `0x3295d0` | `0x56d0a0` | No | Yes | GetSoundBuffer |
| `GetLoopOffset` | `CAEMP3BankLoader` | `0x329d00` | `0x56d0b8` | No | Yes | GetLoopOffset |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x325ef0` | `0x56d0e8` | No | Yes | SetAudioBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x56d10c` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x56d160` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1d0` | — | — | DATA | No | Yes |
| `0x31a24c` | CAEAudioHardware::PlaySound | CAEAudioHardware | COMPUTED_CALL | Yes | Yes |
| `0x876328` | — | — | INDIRECTION | No | Yes |
| `0x8c69f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CAEAudioHardware::PlaySound | CAEAudioHardware | WRITE | Yes | Yes |

## Class Context: `CAEAudioHardware`

```mermaid
classDiagram
    class CAEAudioHardware {
        Bool8 m_bInitialised
        Bool8 m_bEffectsLoadingDisabled
        Bool8 m_bLoudestFrontendSoundWasSmoothDucking
        Bool8 m_bLoudestOverallSoundWasSmoothDucking
        Bool8 m_bHardwareMixing
        SetMusicMasterScalingFactor()
        SetMusicFaderScalingFactor()
        Service()
        IsSoundBankLoaded()
        PlaySound()
    }
    note "No inheritance relations found"
```

