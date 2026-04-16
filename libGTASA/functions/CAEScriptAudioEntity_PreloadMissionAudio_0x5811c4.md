# Function: `PreloadMissionAudio`

> **Qualified Name:** `CAEScriptAudioEntity::PreloadMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5811c4` |
| **Signature** | `void PreloadMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x5811c4` .. `0x5812c3` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:278
DWARF DIE: 8ec84b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreloadMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5811c4
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void PreloadMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AreSoundsPlayingInBankSlot @ 0x323e40 | CAESoundManager
 * CALLEE: GetBankAndSoundFromScriptSlotAudioEvent @ 0x32bc40 | CAEAudioUtility
 * CALLEE: LoadSound @ 0x322b20 | CAEAudioHardware
 * CALLEE: LoadSoundBank @ 0x31a280 | CAEAudioHardware
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int * | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEScriptAudioEntity.cpp:278
   DWARF DIE: 8ec84b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreloadMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot,
   tAudioEvent ScriptSlotAudioEvent) */

void __thiscall
CAEScriptAudioEntity::PreloadMissionAudio
          (CAEScriptAudioEntity *this,UInt8 Slot,tAudioEvent ScriptSlotAudioEvent)

{
  int *pBankID;
  int *pSoundID;
  int iVar1;
  Bool8 BVar2;
  Int16 IVar3;
  UInt16 BankID;
  tAudioEvent local_34;
  
  if (Slot < 4) {
                    /* Begin: inline Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this,
                       UInt8 Slot) */
    local_34 = ScriptSlotAudioEvent;
    if (Slot < 2) {
      if (this->m_MissionSlotSettings[Slot].pSound != (CAESound *)0x0) {
        return;
      }
    }
    else {
      IVar3 = CAESoundManager::AreSoundsPlayingInBankSlot(&AESoundManager,Slot + 0x1a);
      if (IVar3 != 0) {
        return;
      }
    }
    pBankID = &this->m_MissionSlotSettings[Slot].BankID;
    pSoundID = &this->m_MissionSlotSettings[Slot].SoundID;
    BVar2 = CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent
                      (&local_34,pBankID,pSoundID,(uint)Slot);
    if (BVar2 != '\0') {
      iVar1 = *pSoundID;
      BankID = (UInt16)*pBankID;
      if (iVar1 < 0) {
        CAEAudioHardware::LoadSoundBank(&AEAudioHardware,BankID,Slot + 0x1a);
      }
      else {
        CAEAudioHardware::LoadSound(&AEAudioHardware,BankID,(UInt16)iVar1,Slot + 0x1a);
      }
      this->m_MissionSlotSettings[Slot].pAttachedPhysical = (CPhysical *)0x0;
      this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.x = -1000.0;
      this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.y = -1000.0;
      this->m_MissionSlotSettings[Slot].AudioEvent = local_34;
      this->m_MissionSlotSettings[Slot].vAudioPosition.super_RwV3d.z = -1000.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5811c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5811c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5811c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5811c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5811c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5811c4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5811ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 7 | `0x5811ec` | **CBRANCH** | `` | `(ram, 0x5812b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5811f0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 9 | `0x5811f0` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5811f4` | **CBRANCH** | `` | `(ram, 0x581214, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5811f4` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 12 | `0x581200` | **INT_ADD** | `(register, 0x4008, 2)` | `(unique, 0x10000028, 2), (const, 0x1a, 2)` | Integer addition |
| 13 | `0x581204` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x323e40, 8), (unique, 0x1000004a, 8), (register, 0x4008, 2)` | Direct function call |
| 14 | `0x581204` | **INT_ZEXT** | `(unique, 0x10000028, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x581204` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000023a, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x581204` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x58120c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 18 | `0x58120c` | **CBRANCH** | `` | `(ram, 0x5812b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x58121c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x581220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x581220` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x581220` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000062, 8), (unique, 0x83300, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x581220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x581224` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x581224` | **CBRANCH** | `` | `(ram, 0x5812b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x581228` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000023a, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x581234` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x581234` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000009a, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x581234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x581238` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x581238` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000b2, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x581238` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x58123c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x58124c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bc40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 35 | `0x58124c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x581254` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x581254` | **CBRANCH** | `` | `(ram, 0x5812b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x581258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x58125c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 40 | `0x581260` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 41 | `0x581260` | **CBRANCH** | `` | `(ram, 0x581278, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x581260` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x58126c` | **INT_ADD** | `(register, 0x4018, 2)` | `(unique, 0x10000030, 2), (const, 0x1a, 2)` | Integer addition |
| 44 | `0x581270` | **CALL** | `` | `(ram, 0x322b20, 8), (unique, 0x1000003a, 8), (register, 0x4008, 2), (...` | Direct function call |
| 45 | `0x581270` | **SUBPIECE** | `(register, 0x4010, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x581270` | **INT_ZEXT** | `(unique, 0x10000030, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x581270` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x581270` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x581274` | **BRANCH** | `` | `(ram, 0x581288, 1)` | Unconditional jump to target address |
| 50 | `0x581280` | **INT_ADD** | `(register, 0x4010, 2)` | `(unique, 0x10000034, 2), (const, 0x1a, 2)` | Integer addition |
| 51 | `0x581284` | **CALL** | `` | `(ram, 0x31a280, 8), (unique, 0x10000042, 8), (register, 0x4008, 2), (...` | Direct function call |
| 52 | `0x581284` | **INT_ZEXT** | `(unique, 0x10000034, 2)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x581284` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x581284` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x581288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5812a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x5812a0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5812a0` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000112, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5812a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5812a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 61 | `0x5812a4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5812a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x5812a4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5812a4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5812a4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5812a4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5812a4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5812a4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5812a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 70 | `0x5812a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 71 | `0x5812a8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5812a8` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000142, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5812a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5812ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 75 | `0x5812ac` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5812ac` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000015a, 8), (register, 0x4008, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5812ac` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5812ac` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5812ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5812c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x5812c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x5812c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BankID | (register, 0x4008, 2) | ? | — | 137 | 442 | 305 |
| local_34 | (unique, 0x1000023a, 4) | ? | — | 459 | 584 | 125 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 459 | 465 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 460 | 465 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 460 | 462 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 462 | 463 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 461 | 463 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 157 | 463 | 306 |
| BVar2 | (register, 0x4000, 1) | ? | — | 110 | 113 | 3 |
| IVar3 | (register, 0x4000, 2) | ? | — | 70 | 73 | 3 |
| pSoundID | (unique, 0x23700, 8) | ? | — | 110 | 553 | 443 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 116 | 352 | 236 |
| Slot | (register, 0x4008, 1) | ? | — | 45 | 574 | 529 |
| this | (register, 0x4000, 8) | ? | — | 515 | 546 | 31 |
| pBankID | (unique, 0x23700, 8) | ? | — | 110 | 551 | 441 |
| ScriptSlotAudioEvent | (register, 0x4010, 4) | ? | — | 584 | 584 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAEScriptAudioEntity * | 1 |
| ScriptSlotAudioEvent | typedef tAudioEvent int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x581228 | INDIRECT@0x58124c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x581288 | STORE@0x5812a8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 52

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5811c4 | — |
| block_1 | BlockNode | B1 | 0x5811f0 | — |
| block_2 | BlockNode | B2 | 0x581214 | — |
| block_3 | BlockNode | B3 | 0x5812b0 | — |
| block_4 | BlockNode | B4 | 0x5811f8 | — |
| block_5 | BlockNode | B5 | 0x5812b0 | — |
| block_6 | BlockNode | B6 | 0x581228 | — |
| block_7 | BlockNode | B7 | 0x581258 | — |
| block_8 | BlockNode | B8 | 0x581278 | — |
| block_9 | BlockNode | B9 | 0x581264 | — |
| block_10 | BlockNode | B10 | 0x581288 | — |
| block_11 | BlockNode | B11 | 0x5812b0 | — |
| stmt_0 | StmtNode | assignment | 0x5811c4 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5811c4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5811c4 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5811c4 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5811c4 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5811c4 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5811ec | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 1), (const, 0x4, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5811ec | 7 |
| expr_15 | ExprNode | None (ram, 0x5812b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5811f0 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5811f0 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5811f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x581214, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5811f4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000023a, 4) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x581200 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 2) (unique, 0x10000028, 2), (const, 0x1a, 2) | — | — |
| stmt_26 | StmtNode | call | 0x581204 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 2) (ram, 0x323e40, 8), (unique, 0x1000004a, 8), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x581204 | 14 |
| expr_29 | ExprNode | (unique, 0x10000028, 2) (register, 0x4008, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x581204 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000023a, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x581204 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x58120c | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x58120c | 18 |
| expr_37 | ExprNode | None (ram, 0x5812b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x58121c | 19 |
| expr_39 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 1) | — | — |
| stmt_40 | StmtNode | load | 0x581220 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x581220 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x581220 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000062, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_46 | StmtNode | assignment | 0x581220 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x581224 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x581224 | 25 |
| expr_51 | ExprNode | None (ram, 0x5812b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x581228 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x1000023a, 4), (stack, 0xfffffffffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x581234 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x581234 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000009a, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x581234 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017a, 8), (const, 0x24, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x581238 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x581238 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000b2, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x581238 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018a, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x58123c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_68 | StmtNode | call | 0x58124c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x32bc40, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_70 | StmtNode | assignment | 0x58124c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x581254 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x581254 | 37 |
| expr_75 | ExprNode | None (ram, 0x5812b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x581258 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x58125c | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x581260 | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x581260 | 41 |
| expr_83 | ExprNode | None (ram, 0x581278, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x581260 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x58126c | 43 |
| expr_87 | ExprNode | (register, 0x4018, 2) (unique, 0x10000030, 2), (const, 0x1a, 2) | — | — |
| stmt_88 | StmtNode | call | 0x581270 | 44 |
| expr_89 | ExprNode | None (ram, 0x322b20, 8), (unique, 0x1000003a, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_90 | StmtNode | assignment | 0x581270 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x581270 | 46 |
| expr_93 | ExprNode | (unique, 0x10000030, 2) (register, 0x4008, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x581270 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x581270 | 48 |
| expr_97 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x581274 | 49 |
| expr_99 | ExprNode | None (ram, 0x581288, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x581280 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 2) (unique, 0x10000034, 2), (const, 0x1a, 2) | — | — |
| stmt_102 | StmtNode | call | 0x581284 | 51 |
| expr_103 | ExprNode | None (ram, 0x31a280, 8), (unique, 0x10000042, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_104 | StmtNode | assignment | 0x581284 | 52 |
| expr_105 | ExprNode | (unique, 0x10000034, 2) (register, 0x4008, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x581284 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x581284 | 54 |
| expr_109 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x581288 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | store | 0x5812a0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5812a0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5812a0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000112, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x5812a0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5812a4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5812a4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5812a4 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x5812a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5812a4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5812a4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5812a4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5812a4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5812a4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5812a4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_140 | StmtNode | store | 0x5812a8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5812a8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5812a8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000142, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x5812a8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5812ac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5812ac | 75 |
| expr_151 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5812ac | 76 |
| expr_153 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000015a, 8), (register, 0x4008, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x5812ac | 77 |
| expr_155 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5812ac | 78 |
| expr_157 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5812ac | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | return | 0x5812c0 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | return | 0x5812c0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x5812c0 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5811c4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x5811c4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x5811c4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x5811c4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x5811c4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x5811c4 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x5811ec | (unique, 0x1d00, 1) = int_less((register, 0x4008, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (register, 0x4008, 1), (const, 0x4, 1) | inferred |
| 7 | 0x5811ec | if ((unique, 0x1d00, 1)) goto (ram, 0x5812b0, 1) |  | (ram, 0x5812b0, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x5811f0 | (register, 0x105, 1) = int_less((register, 0x40a0, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 9 | 0x5811f0 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 4) | (register, 0x4008, 1) | inferred |
| 10 | 0x5811f4 | if ((register, 0x105, 1)) goto (ram, 0x581214, 1) |  | (ram, 0x581214, 1), (register, 0x105, 1) | inferred |
| 11 | 0x5811f4 | (unique, 0x1000023a, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000023a, 4) | (register, 0x4010, 4) | inferred |
| 12 | 0x581200 | (register, 0x4008, 2) = (unique, 0x10000028, 2) + (const, 0x1a, 2) | (register, 0x4008, 2) | (unique, 0x10000028, 2), (const, 0x1a, 2) | exact |
| 13 | 0x581204 | (register, 0x4000, 2) = (ram, 0x323e40, 8)((unique, 0x1000004a, 8), (register, 0x4008, 2)) | (register, 0x4000, 2) | (ram, 0x323e40, 8), (unique, 0x1000004a, 8), (register, 0x4008, 2) | inferred |
| 14 | 0x581204 | (unique, 0x10000028, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x10000028, 2) | (register, 0x4008, 1) | inferred |
| 15 | 0x581204 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x1000023a, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000023a, 4), (const, 0x46, 4) | inferred |
| 16 | 0x581204 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 17 | 0x58120c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 18 | 0x58120c | if ((unique, 0x31300, 1)) goto (ram, 0x5812b0, 1) |  | (ram, 0x5812b0, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x58121c | (unique, 0x83300, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x83300, 8) | (register, 0x4008, 1) | inferred |
| 20 | 0x581220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x581220 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 22 | 0x581220 | (unique, 0x1000016a, 8) = ptradd((unique, 0x10000062, 8), (unique, 0x83300, 8), (const, 0x30, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000062, 8), (unique, 0x83300, 8), (const, 0x30, 8) | inferred |
| 23 | 0x581220 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x18, 8) | inferred |
| 24 | 0x581224 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x581224 | if ((unique, 0x31400, 1)) goto (ram, 0x5812b0, 1) |  | (ram, 0x5812b0, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x581228 | (stack, 0xffffffffffffffcc, 4) = phi((unique, 0x1000023a, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x1000023a, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 27 | 0x581234 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 28 | 0x581234 | (unique, 0x1000017a, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000009a, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 29 | 0x581234 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017a, 8), (const, 0x24, 8) | inferred |
| 30 | 0x581238 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 31 | 0x581238 | (unique, 0x1000018a, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100000b2, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 32 | 0x581238 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018a, 8), (const, 0x28, 8) | inferred |
| 33 | 0x58123c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 34 | 0x58124c | (register, 0x4000, 1) = (ram, 0x32bc40, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)) | (register, 0x4000, 1) | (ram, 0x32bc40, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 35 | 0x58124c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6e, 4) | inferred |
| 36 | 0x581254 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x581254 | if ((unique, 0x31500, 1)) goto (ram, 0x5812b0, 1) |  | (ram, 0x5812b0, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x581258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x58125c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 40 | 0x581260 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x581260 | if ((unique, 0x30c00, 1)) goto (ram, 0x581278, 1) |  | (ram, 0x581278, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x581260 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x58126c | (register, 0x4018, 2) = (unique, 0x10000030, 2) + (const, 0x1a, 2) | (register, 0x4018, 2) | (unique, 0x10000030, 2), (const, 0x1a, 2) | exact |
| 44 | 0x581270 | (ram, 0x322b20, 8)((unique, 0x1000003a, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x322b20, 8), (unique, 0x1000003a, 8), (register, 0x4008, 2),... | inferred |
| 45 | 0x581270 | (register, 0x4010, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x581270 | (unique, 0x10000030, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x10000030, 2) | (register, 0x4008, 1) | inferred |
| 47 | 0x581270 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x89, 4) | inferred |
| 48 | 0x581270 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 49 | 0x581274 | branch((ram, 0x581288, 1)) |  | (ram, 0x581288, 1) | inferred |
| 50 | 0x581280 | (register, 0x4010, 2) = (unique, 0x10000034, 2) + (const, 0x1a, 2) | (register, 0x4010, 2) | (unique, 0x10000034, 2), (const, 0x1a, 2) | exact |
| 51 | 0x581284 | (ram, 0x31a280, 8)((unique, 0x10000042, 8), (register, 0x4008, 2), (register, 0x4010, 2)) |  | (ram, 0x31a280, 8), (unique, 0x10000042, 8), (register, 0x4008, 2),... | inferred |
| 52 | 0x581284 | (unique, 0x10000034, 2) = int_zext((register, 0x4008, 1)) | (unique, 0x10000034, 2) | (register, 0x4008, 1) | inferred |
| 53 | 0x581284 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4) | inferred |
| 54 | 0x581284 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 55 | 0x581288 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 56 | 0x5812a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x5812a0 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 58 | 0x5812a0 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000112, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000112, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 59 | 0x5812a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 60 | 0x5812a4 | *((unique, 0x10000212, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0xc47a0000, 4) | exact |
| 61 | 0x5812a4 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 62 | 0x5812a4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000012a, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 63 | 0x5812a4 | (unique, 0x10000202, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5812a4 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5812a4 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5812a4 | (unique, 0x1000021a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5812a4 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5812a4 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5812a4 | *((unique, 0x1000022a, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0xc47a0000, 4) | exact |
| 70 | 0x5812a8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4) | exact |
| 71 | 0x5812a8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 72 | 0x5812a8 | (unique, 0x100001b2, 8) = ptradd((unique, 0x10000142, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000142, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 73 | 0x5812a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0x20, 8) | inferred |
| 74 | 0x5812ac | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 75 | 0x5812ac | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 76 | 0x5812ac | (unique, 0x100001c2, 8) = ptradd((unique, 0x1000015a, 8), (register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000015a, 8), (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 77 | 0x5812ac | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5812ac | (unique, 0x100001e2, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5812ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | inferred |
| 80 | 0x5812c0 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x5812c0 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x5812c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5811c4\n0x5811ec"]
    BB1["Block 1\n0x5811f0\n0x5811f4"]
    BB2["Block 2\n0x581214\n0x581224"]
    BB3["Block 3\n0x5812b0\n0x5812c0"]
    BB4["Block 4\n0x5811f8\n0x58120c"]
    BB5["Block 5\n0x5812b0\n0x5812c0"]
    BB6["Block 6\n0x581228\n0x581254"]
    BB7["Block 7\n0x581258\n0x581260"]
    BB8["Block 8\n0x581278\n0x581284"]
    BB9["Block 9\n0x581264\n0x581274"]
    BB10["Block 10\n0x581288\n0x5812ac"]
    BB11["Block 11\n0x5812b0\n0x5812c0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5811c4 | 0x5811ec | 0 | 2 |
| 1 | 0x5811f0 | 0x5811f4 | 1 | 2 |
| 2 | 0x581214 | 0x581224 | 1 | 2 |
| 3 | 0x5812b0 | 0x5812c0 | 1 | 0 |
| 4 | 0x5811f8 | 0x58120c | 1 | 2 |
| 5 | 0x5812b0 | 0x5812c0 | 1 | 0 |
| 6 | 0x581228 | 0x581254 | 2 | 2 |
| 7 | 0x581258 | 0x581260 | 1 | 2 |
| 8 | 0x581278 | 0x581284 | 1 | 1 |
| 9 | 0x581264 | 0x581274 | 1 | 1 |
| 10 | 0x581288 | 0x5812ac | 2 | 1 |
| 11 | 0x5812b0 | 0x5812c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5811c4\n0x5811ef"]
    BB1["Block 1\n0x5811f0\n0x5811f7"]
    BB2["Block 2\n0x5811f8\n0x58120f"]
    BB3["Block 3\n0x581210\n0x581213"]
    BB4["Block 4\n0x581214\n0x581227"]
    BB5["Block 5\n0x581228\n0x581257"]
    BB6["Block 6\n0x581258\n0x581263"]
    BB7["Block 7\n0x581264\n0x581277"]
    BB8["Block 8\n0x581278\n0x581287"]
    BB9["Block 9\n0x581288\n0x5812af"]
    BB10["Block 10\n0x5812b0\n0x5812c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5811c4 | 0x5811ef | 11 |
| 1 | 0x5811f0 | 0x5811f7 | 2 |
| 2 | 0x5811f8 | 0x58120f | 6 |
| 3 | 0x581210 | 0x581213 | 1 |
| 4 | 0x581214 | 0x581227 | 5 |
| 5 | 0x581228 | 0x581257 | 12 |
| 6 | 0x581258 | 0x581263 | 3 |
| 7 | 0x581264 | 0x581277 | 5 |
| 8 | 0x581278 | 0x581287 | 4 |
| 9 | 0x581288 | 0x5812af | 10 |
| 10 | 0x5812b0 | 0x5812c3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAEScriptAudioEntity * |
| parameter | ScriptSlotAudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323e40, 8) |
| call_arg | callee: (ram, 0x32bc40, 8) |
| call_arg | callee: (ram, 0x322b20, 8) |
| call_arg | callee: (ram, 0x31a280, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadMissionAudio["PreloadMissionAudio"]
    PreloadMissionAudio_caller["PreloadMissionAudio"]
    PreloadMissionAudio_caller --> PreloadMissionAudio
    AreSoundsPlayingInBankSlot_callee["AreSoundsPlayingInBankSlot"]
    PreloadMissionAudio -->|"call"| AreSoundsPlayingInBankSlot_callee
    GetBankAndSoundFromScriptSlotAudioEvent_callee["GetBankAndSoundFromScriptSlotAudioEvent"]
    PreloadMissionAudio -->|"call"| GetBankAndSoundFromScriptSlotAudioEvent_callee
    LoadSound_callee["LoadSound"]
    PreloadMissionAudio -->|"call"| LoadSound_callee
    LoadSoundBank_callee["LoadSoundBank"]
    PreloadMissionAudio -->|"call"| LoadSoundBank_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadMissionAudio` | `CAEScriptAudioEntity` | `0x329080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` | `0x581204` | No | Yes | AreSoundsPlayingInBankSlot |
| `GetBankAndSoundFromScriptSlotAudioEvent` | `CAEAudioUtility` | `0x32bc40` | `0x58124c` | No | Yes | GetBankAndSoundFromScriptSlotAudioEvent |
| `LoadSound` | `CAEAudioHardware` | `0x322b20` | `0x581270` | No | Yes | LoadSound |
| `LoadSoundBank` | `CAEAudioHardware` | `0x31a280` | `0x581284` | No | Yes | LoadSoundBank |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458f0` | — | — | DATA | No | Yes |
| `0x32908c` | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bb0` | — | — | INDIRECTION | No | Yes |
| `0x8c8b88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
