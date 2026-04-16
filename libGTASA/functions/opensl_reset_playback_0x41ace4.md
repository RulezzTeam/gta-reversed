# Function: `opensl_reset_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ace4` |
| **Signature** | `ALCboolean opensl_reset_playback(ALCdevice * Device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x41ace4` .. `0x41aef3` |

## Function Metadata

**Comment:**

opensl.c:293
DWARF DIE: 22a9af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ace4
 * Signature: ALCboolean opensl_reset_playback(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: void * | void
 * TYPE: undefined4[2] | undefined4[2
 * TYPE: char * | char
 * TYPE: long * | long
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* opensl.c:293
   DWARF DIE: 22a9af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean opensl_reset_playback(ALCdevice *Device)

{
  uint uVar1;
  uint uVar2;
  ALuint AVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  long *plVar7;
  void *pvVar8;
  uint local_8c;
  ulonglong local_88;
  undefined4 *local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined8 *puStack_68;
  undefined1[16] local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  uint local_48;
  undefined4[2] local_38 [2];
  ulonglong local_30;
  uint local_28;
  undefined4 uStack_24;
  
                    /* Unresolved local var: osl_data * data@[???]
                       Unresolved local var: SLInterfaceID id@[???]
                       Unresolved local var: SLboolean req@[???]
                       Unresolved local var: SLDataSink audioSnk@[???]
                       Unresolved local var: SLDataSource audioSrc@[???]
                       Unresolved local var: SLresult result@[???]
                       Unresolved local var: SLDataLocator_AndroidSimpleBufferQueue loc_bufq@[???]
                       Unresolved local var: SLDataLocator_OutputMix loc_outmix@[???]
                       Unresolved local var: SLDataFormat_PCM format_pcm@[???] */
  uVar1 = Device->Frequency;
  uVar2 = Device->UpdateSize;
  pvVar8 = Device->ExtraData;
  Device->FmtChans = DevFmtChannelsDefault;
  Device->FmtType = DevFmtShort;
                    /* Begin: inline void SetDefaultWFXChannelOrder(ALCdevice * device)
                       Unresolved local var: ALuint i@[???] */
  Device->ChannelOffsets[4] = 0xffffffff;
  Device->ChannelOffsets[5] = 0xffffffff;
  Device->ChannelOffsets[6] = 0xffffffff;
  Device->ChannelOffsets[7] = 0xffffffff;
  Device->ChannelOffsets[0] = 0;
  Device->ChannelOffsets[1] = 1;
  Device->ChannelOffsets[2] = 0xffffffff;
  Device->ChannelOffsets[3] = 0xffffffff;
  AVar3 = Device->NumUpdates;
  iVar4 = 0;
  if ((ulong)uVar1 != 0) {
    iVar4 = (int)(((ulong)uVar2 * 0xac44) / (ulong)uVar1);
  }
  Device->ChannelOffsets[8] = 0xffffffff;
  Device->Frequency = 0xac44;
  Device->UpdateSize = AVar3 * iVar4 >> 1;
  Device->NumUpdates = 2;
  local_88 = _SL_IID_ANDROIDSIMPLEBUFFERQUEUE;
  local_8c = 1;
  local_70 = &local_28;
  local_28 = 0x800007bd;
  uStack_24 = 2;
  puStack_68 = &local_60;
  local_50 = 0x300000010;
  uStack_58 = 0x1002a0e9a0;
  local_60 = 0x200000002;
  local_48 = 2;
  local_38[0] = 4;
  local_30 = *(undefined8 *)((long)pvVar8 + 0x10);
  local_80 = local_38;
  uStack_78 = 0;
  plVar7 = (long *)((long)pvVar8 + 0x18);
  if ((long *)*plVar7 != (long *)0x0) {
    (**(code **)(*(long *)*plVar7 + 0x30))();
  }
  *(undefined8 *)((long)pvVar8 + 0x18) = 0;
  iVar4 = (**(code **)(**(long **)((long)pvVar8 + 8) + 0x10))
                    (*(long **)((long)pvVar8 + 8),plVar7,&local_70,&local_80,1,&local_88,&local_8c);
  if ((iVar4 == 0) || (LogLevel == NoLog)) {
    if (iVar4 != 0) goto LAB_0041ae90;
    iVar4 = (*(code *)**(undefined8 **)*plVar7)((undefined8 *)*plVar7,0);
    if ((iVar4 == 0) || (LogLevel == NoLog)) {
      if (iVar4 == 0) {
        return '\x01';
      }
      goto LAB_0041ae90;
    }
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar4 - 1U < 0x10) {
      pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar4 - 1U)];
    }
    else {
      pcVar6 = "Unknown error code";
    }
    pcVar5 = "bufferQueue->Realize";
  }
  else {
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar4 - 1U < 0x10) {
      pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar4 - 1U)];
    }
    else {
      pcVar6 = "Unknown error code";
    }
    pcVar5 = "engine->CreateAudioPlayer";
  }
  al_print("(EE)","opensl_reset_playback","%s: %s\n",pcVar5,pcVar6);
LAB_0041ae90:
  if ((long *)*plVar7 != (long *)0x0) {
    (**(code **)(*(long *)*plVar7 + 0x30))();
  }
  *plVar7 = 0;
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ad00` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x41ad00` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x41ad00` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x41ad00` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x41ad00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41ad00` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x41ad08` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x41ad08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41ad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x1501, 4)` | Store value to memory address |
| 9 | `0x41ad0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41ad0c` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41ad0c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x41ad0c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x41ad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x1402, 4)` | Store value to memory address |
| 14 | `0x41ad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 15 | `0x41ad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 16 | `0x41ad18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41ad18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41ad18` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41ad18` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41ad18` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x41ad18` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019f, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x41ad18` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41ad18` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001af, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x41ad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 25 | `0x41ad18` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x41ad18` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x41ad18` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x41ad18` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x41ad18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x41ad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x41ad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 32 | `0x41ad1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41ad1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41ad1c` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41ad1c` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41ad1c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x41ad1c` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x41ad1c` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x41ad1c` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x41ad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x1, 4)` | Store value to memory address |
| 41 | `0x41ad1c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x41ad1c` | **PTRADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x41ad1c` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x41ad1c` | **PTRADD** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x41ad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x41ad20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x41ad20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x41ad28` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (const, 0xac44, 8)` | Integer multiplication |
| 49 | `0x41ad30` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x47e00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x41ad30` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x41ad30` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4050, 8), (unique, 0x47e00, 8)` | Unsigned integer division |
| 52 | `0x41ad30` | **COPY** | `(unique, 0x82f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x41ad30` | **SUBPIECE** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x41ad30` | **MULTIEQUAL** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 4), (unique, 0x82f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x41ad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 56 | `0x41ad34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41ad34` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41ad34` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x41ad34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x41ad38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4)` | Store value to memory address |
| 61 | `0x41ad38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x41ad38` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41ad38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x41ad3c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x82f00, 4)` | Integer multiplication |
| 65 | `0x41ad4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x41ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x50c00, 4)` | Store value to memory address |
| 67 | `0x41ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4)` | Store value to memory address |
| 68 | `0x41ad50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41ad50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41ad50` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41ad50` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41ad50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x41ad50` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x41ad54` | **COPY** | `(register, 0x4048, 8)` | `(ram, 0xe3e508, 8)` | Direct copy/assignment of a value |
| 75 | `0x41ad78` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x41ad7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x41ad80` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x800007bd, 4)` | Direct copy/assignment of a value |
| 78 | `0x41ad80` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 79 | `0x41ad84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x41ad88` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x300000010, 8)` | Direct copy/assignment of a value |
| 81 | `0x41ad90` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x1002a0e9a0, 8)` | Direct copy/assignment of a value |
| 82 | `0x41ad90` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(const, 0x200000002, 8)` | Direct copy/assignment of a value |
| 83 | `0x41ad94` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 84 | `0x41ad9c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 85 | `0x41ada0` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x10, 8)` | Integer addition |
| 86 | `0x41ada0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x41ada0` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 88 | `0x41ada0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 89 | `0x41ada4` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x41ada8` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x41adb4` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x18, 8)` | Integer addition |
| 92 | `0x41adb4` | **LOAD** | `(unique, 0x1000023f, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 93 | `0x41adb4` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 94 | `0x41adb4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 95 | `0x41adb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 96 | `0x41adb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x41adb8` | **CBRANCH** | `` | `(ram, 0x41adc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x41adbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 99 | `0x41adc0` | **INT_ADD** | `(unique, 0x10000247, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 100 | `0x41adc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x41adc0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 102 | `0x41adc4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 103 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x41adc4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x41adc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x41adc4` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x41adc8` | **INT_ADD** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x8, 8)` | Integer addition |
| 120 | `0x41adc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x41adc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x41adc8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x41adc8` | **MULTIEQUAL** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (ram, 0xe3e508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x41adc8` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 138 | `0x41adc8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 139 | `0x41adcc` | **INT_ADD** | `(unique, 0x10000267, 8)` | `(unique, 0x1000025f, 8), (const, 0x18, 8)` | Integer addition |
| 140 | `0x41adcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 141 | `0x41adcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x41adcc` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x41adcc` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 144 | `0x41adcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 145 | `0x41add0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x41add4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x41add8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 148 | `0x41ade0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x41ade4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x41ade8` | **INT_ADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 151 | `0x41ade8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x41ade8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026f, 8)` | Type cast without changing bit representation |
| 153 | `0x41adf0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | Indirect (virtual/computed) function call |
| 154 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x41adf0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x41adf0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x41adf0` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41adfc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x41adfc` | **CBRANCH** | `` | `(ram, 0x41ae24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x41ae04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x41ae04` | **CBRANCH** | `` | `(ram, 0x41ae24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x41ae08` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 175 | `0x41ae10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 176 | `0x41ae10` | **CBRANCH** | `` | `(ram, 0x41ae64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x41ae1c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000293, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x41ae1c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 179 | `0x41ae1c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x41ae1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008c, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x41ae1c` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 182 | `0x41ae20` | **BRANCH** | `` | `(ram, 0x41ae6c, 1)` | Unconditional jump to target address |
| 183 | `0x41ae24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 184 | `0x41ae24` | **CBRANCH** | `` | `(ram, 0x41ae90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x41ae28` | **LOAD** | `(unique, 0x10000277, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 186 | `0x41ae28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 187 | `0x41ae30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027f, 8)` | Load value from memory address |
| 188 | `0x41ae30` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 189 | `0x41ae34` | **LOAD** | `(unique, 0x10000287, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 190 | `0x41ae34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000287, 8)` | Type cast without changing bit representation |
| 191 | `0x41ae38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 192 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41ae38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41ae38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x41ae38` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x41ae3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x41ae3c` | **CBRANCH** | `` | `(ram, 0x41aebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x41ae44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 211 | `0x41ae44` | **CBRANCH** | `` | `(ram, 0x41aebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 212 | `0x41ae48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 213 | `0x41ae50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 214 | `0x41ae50` | **CBRANCH** | `` | `(ram, 0x41aec8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x41ae5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000028f, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x41ae5c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 217 | `0x41ae5c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x41ae5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000094, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x41ae5c` | **CAST** | `(unique, 0x1000028f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 220 | `0x41ae60` | **BRANCH** | `` | `(ram, 0x41aed0, 1)` | Unconditional jump to target address |
| 221 | `0x41ae68` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 222 | `0x41ae6c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x41ae88` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836c4e, 8)` | Direct copy/assignment of a value |
| 224 | `0x41ae8c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8),...` | Direct function call |
| 225 | `0x41ae8c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x41ae8c` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x41ae8c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x41ae8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x41ae8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41ae8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x41ae8c` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x41ae8c` | **MULTIEQUAL** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (ram, 0xe3e508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x41ae8c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 260 | `0x41ae8c` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 261 | `0x41ae8c` | **COPY** | `(unique, 0x10000084, 8)` | `(const, 0x836c38, 8)` | Direct copy/assignment of a value |
| 262 | `0x41ae90` | **LOAD** | `(unique, 0x10000297, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 263 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x41ae90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x41ae90` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x41ae90` | **MULTIEQUAL** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (ram, 0xe3e508, 8), (ram, 0xe3e508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x41ae90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 280 | `0x41ae94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 281 | `0x41ae94` | **CBRANCH** | `` | `(ram, 0x41aea4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 282 | `0x41ae98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 283 | `0x41ae9c` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 284 | `0x41ae9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x41ae9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 286 | `0x41aea0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 287 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x41aea0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x41aea0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x41aea0` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x41aea4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x41aea4` | **MULTIEQUAL** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (ram, 0xe3e508, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x41aea8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 306 | `0x41aea8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x41aea8` | **INDIRECT** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x41aeac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 309 | `0x41aeac` | **COPY** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8)` | Direct copy/assignment of a value |
| 310 | `0x41aeb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 311 | `0x41aeb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 312 | `0x41aeb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 313 | `0x41aeb8` | **COPY** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8)` | Direct copy/assignment of a value |
| 314 | `0x41aeb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 315 | `0x41aeb8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 316 | `0x41aeb8` | **COPY** | `(ram, 0xe3e508, 8)` | `(ram, 0xe3e508, 8)` | Direct copy/assignment of a value |
| 317 | `0x41aeb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 318 | `0x41aebc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 319 | `0x41aebc` | **CBRANCH** | `` | `(ram, 0x41ae90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x41aecc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 321 | `0x41aed0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x41aeec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836c68, 8)` | Direct copy/assignment of a value |
| 323 | `0x41aef0` | **BRANCH** | `` | `(ram, 0x41ae8c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_DIV | Unsigned integer division |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 110 | 964 | 854 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 955 | 964 | 9 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 956 | 964 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 956 | 963 | 7 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 957 | 963 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 958 | 963 | 5 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 958 | 962 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 959 | 963 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 959 | 959 | 0 |
| Device | (register, 0x4000, 8) | ? | — | 1082 | 1135 | 53 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 428 | 914 | 486 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 905 | 914 | 9 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 906 | 914 | 8 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 906 | 913 | 7 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 907 | 913 | 6 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 908 | 913 | 5 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 908 | 912 | 4 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 909 | 913 | 4 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 909 | 909 | 0 |
| puStack_68 | (unique, 0x23700, 8) | ? | — | 885 | 1100 | 215 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 885 | 894 | 9 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 886 | 894 | 8 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 886 | 893 | 7 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 887 | 893 | 6 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 888 | 893 | 5 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 888 | 892 | 4 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 889 | 893 | 4 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 889 | 889 | 0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 145 | 874 | 729 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 865 | 874 | 9 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 866 | 874 | 8 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 866 | 873 | 7 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 867 | 873 | 6 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 868 | 873 | 5 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 868 | 872 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 869 | 873 | 4 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 869 | 869 | 0 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 29 | 30 | 1 |
| AVar3 | (unique, 0x48f00, 4) | ? | — | 58 | 72 | 14 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 112 | 974 | 862 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 965 | 974 | 9 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 966 | 974 | 8 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 966 | 973 | 7 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 967 | 973 | 6 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 968 | 973 | 5 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 968 | 972 | 4 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 969 | 973 | 4 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 969 | 969 | 0 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 26 | 27 | 1 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 105 | 844 | 739 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 835 | 844 | 9 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 836 | 844 | 8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 836 | 843 | 7 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 837 | 843 | 6 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 838 | 843 | 5 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 838 | 842 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 839 | 843 | 4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 839 | 839 | 0 |
| local_70 | (register, 0x4040, 8) | ? | — | 875 | 1099 | 224 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 875 | 884 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 876 | 884 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 876 | 883 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 877 | 883 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 878 | 883 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 878 | 882 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 879 | 883 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 879 | 879 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 429 | 904 | 475 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 895 | 904 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 896 | 904 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 896 | 903 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 897 | 903 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 898 | 903 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 898 | 902 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 899 | 903 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 899 | 899 | 0 |
| local_88 | (register, 0x4048, 8) | ? | — | 87 | 854 | 767 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 845 | 854 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 846 | 854 | 8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 846 | 853 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 847 | 853 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 848 | 853 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 848 | 852 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 849 | 853 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 849 | 849 | 0 |
| pvVar8 | (register, 0x40a0, 8) | ? | — | 39 | 1146 | 1107 |
| local_80 | (register, 0x4048, 8) | ? | — | 855 | 1101 | 246 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 855 | 864 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 856 | 864 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 856 | 863 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 857 | 863 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 858 | 863 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 858 | 862 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 859 | 863 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 859 | 859 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 135 | 944 | 809 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 935 | 944 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 936 | 944 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 936 | 943 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 937 | 943 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 938 | 943 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 938 | 942 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 939 | 943 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 939 | 939 | 0 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 407 | 653 | 246 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 317 | 655 | 338 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 275 | 654 | 379 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 654 | 655 | 1 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 653 | 654 | 1 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 368 | 653 | 285 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 240 | 655 | 415 |
| local_30 | (register, 0x4040, 8) | ? | — | 137 | 954 | 817 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 945 | 954 | 9 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 946 | 954 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 946 | 953 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 947 | 953 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 948 | 953 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 948 | 952 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 949 | 953 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 949 | 949 | 0 |
| plVar7 | (register, 0x4098, 8) | ? | — | 151 | 1141 | 990 |
| iVar4 | (unique, 0x82f00, 4) | ? | — | 72 | 834 | 762 |
| iVar4 | (unique, 0x82f00, 4) | ? | — | 832 | 834 | 2 |
| iVar4 | (unique, 0x82f00, 4) | ? | — | 833 | 834 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 202 | 321 | 119 |
| iVar4 | (register, 0x4000, 4) | ? | — | 333 | 411 | 78 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 121 | 924 | 803 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 915 | 924 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 916 | 924 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 916 | 923 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 917 | 923 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 918 | 923 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 918 | 922 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 919 | 923 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 919 | 919 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 126 | 934 | 808 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 925 | 934 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 926 | 934 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 926 | 933 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 927 | 933 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 928 | 933 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 928 | 932 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 929 | 933 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 929 | 929 | 0 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 270 | 643 | 373 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 398 | 643 | 245 |
| pcVar5 | (register, 0x4018, 8) | ? | — | 275 | 643 | 368 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_28 | (stack, 0xffffffffffffffd8, 4) | 0x41ae90 | INDIRECT@0x41aea0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| uStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| puStack_68 | (stack, 0xffffffffffffff98, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x41adc8 | INDIRECT@0x41adf0 |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x41ae8c | INDIRECT@0x41ae8c |
| uStack_24 | (stack, 0xffffffffffffffdc, 4) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x41ae90 | INDIRECT@0x41aea0 |
| pcVar6 | (register, 0x4020, 8) | 0x41ae8c | CALL@0x41ae8c |
| pcVar6 | (register, 0x4020, 8) | 0x41ae6c | MULTIEQUAL@0x41ae8c |
| pcVar6 | (register, 0x4020, 8) | 0x41aed0 | MULTIEQUAL@0x41ae8c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| iVar4 | (unique, 0x82f00, 4) | 0x41ad30 | INT_MULT@0x41ad3c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x41ae90 | INDIRECT@0x41aea0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x41adc8 | INDIRECT@0x41adf0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x41ae8c | INDIRECT@0x41ae8c |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x41ae90 | INDIRECT@0x41aea0 |
| pcVar5 | (register, 0x4018, 8) | 0x41ae8c | CALL@0x41ae8c |

### SSA Def-Use Graph

Nodes: 147 | Edges: 363

## Decompiler AST

Nodes: 672 | Edges: 671

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ace4 | — |
| block_1 | BlockNode | B1 | 0x41ad30 | — |
| block_2 | BlockNode | B2 | 0x41ad30 | — |
| block_3 | BlockNode | B3 | 0x41adbc | — |
| block_4 | BlockNode | B4 | 0x41adc8 | — |
| block_5 | BlockNode | B5 | 0x41ae00 | — |
| block_6 | BlockNode | B6 | 0x41ae24 | — |
| block_7 | BlockNode | B7 | 0x41ae28 | — |
| block_8 | BlockNode | B8 | 0x41ae40 | — |
| block_9 | BlockNode | B9 | 0x41ae48 | — |
| block_10 | BlockNode | B10 | 0x41aec8 | — |
| block_11 | BlockNode | B11 | 0x41ae54 | — |
| block_12 | BlockNode | B12 | 0x41aed0 | — |
| block_13 | BlockNode | B13 | 0x41aebc | — |
| block_14 | BlockNode | B14 | 0x41aeac | — |
| block_15 | BlockNode | B15 | 0x41ae08 | — |
| block_16 | BlockNode | B16 | 0x41ae64 | — |
| block_17 | BlockNode | B17 | 0x41ae14 | — |
| block_18 | BlockNode | B18 | 0x41ae6c | — |
| block_19 | BlockNode | B19 | 0x41ae8c | — |
| block_20 | BlockNode | B20 | 0x41ae90 | — |
| block_21 | BlockNode | B21 | 0x41ae98 | — |
| block_22 | BlockNode | B22 | 0x41aea4 | — |
| stmt_0 | StmtNode | load | 0x41ad00 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41ad00 | 1 |
| expr_3 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_4 | StmtNode | load | 0x41ad00 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41ad00 | 3 |
| expr_7 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41ad00 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41ad00 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x41ad08 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41ad08 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_16 | StmtNode | store | 0x41ad0c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x1501, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41ad0c | 9 |
| expr_19 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41ad0c | 10 |
| expr_21 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41ad0c | 11 |
| expr_23 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41ad0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_26 | StmtNode | store | 0x41ad0c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x1402, 4) | — | — |
| stmt_28 | StmtNode | store | 0x41ad18 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | store | 0x41ad18 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41ad18 | 16 |
| expr_33 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41ad18 | 17 |
| expr_35 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41ad18 | 18 |
| expr_37 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41ad18 | 19 |
| expr_39 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41ad18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41ad18 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019f, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_44 | StmtNode | assignment | 0x41ad18 | 22 |
| expr_45 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41ad18 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001af, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_48 | StmtNode | store | 0x41ad18 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41ad18 | 25 |
| expr_51 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41ad18 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x41ad18 | 27 |
| expr_55 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41ad18 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | store | 0x41ad18 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | store | 0x41ad1c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x41ad1c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41ad1c | 32 |
| expr_65 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41ad1c | 33 |
| expr_67 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41ad1c | 34 |
| expr_69 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x36, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41ad1c | 35 |
| expr_71 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x38, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41ad1c | 36 |
| expr_73 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41ad1c | 37 |
| expr_75 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x41ad1c | 38 |
| expr_77 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41ad1c | 39 |
| expr_79 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | store | 0x41ad1c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41ad1c | 41 |
| expr_83 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41ad1c | 42 |
| expr_85 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | assignment | 0x41ad1c | 43 |
| expr_87 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41ad1c | 44 |
| expr_89 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | store | 0x41ad1c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | load | 0x41ad20 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41ad20 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41ad28 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (unique, 0x48200, 8), (const, 0xac44, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41ad30 | 49 |
| expr_99 | ExprNode | (unique, 0x83000, 1) (unique, 0x47e00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x41ad30 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x41ad30 | 51 |
| expr_103 | ExprNode | (unique, 0x82f00, 8) (register, 0x4050, 8), (unique, 0x47e00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41ad30 | 52 |
| expr_105 | ExprNode | (unique, 0x82f00, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41ad30 | 53 |
| expr_107 | ExprNode | (unique, 0x82f00, 4) (unique, 0x82f00, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41ad30 | 54 |
| expr_109 | ExprNode | (unique, 0x82f00, 4) (unique, 0x82f00, 4), (unique, 0x82f00, 4) | — | — |
| stmt_110 | StmtNode | store | 0x41ad34 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41ad34 | 56 |
| expr_113 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x45, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41ad34 | 57 |
| expr_115 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x45, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41ad34 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41ad34 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x41ad38 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x41ad38 | 61 |
| expr_123 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x47, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41ad38 | 62 |
| expr_125 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x47, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41ad38 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41ad3c | 64 |
| expr_129 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x82f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41ad4c | 65 |
| expr_131 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | store | 0x41ad50 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x50c00, 4) | — | — |
| stmt_134 | StmtNode | store | 0x41ad50 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41ad50 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41ad50 | 69 |
| expr_139 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x55, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41ad50 | 70 |
| expr_141 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x53, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41ad50 | 71 |
| expr_143 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x55, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41ad50 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41ad50 | 73 |
| expr_147 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41ad54 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (ram, 0xe3e508, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41ad78 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff74, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x41ad7c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x41ad80 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x800007bd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x41ad80 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41ad84 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41ad88 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x300000010, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41ad90 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x1002a0e9a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41ad90 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 8) (const, 0x200000002, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41ad94 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41ad9c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x41ada0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x41ada0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x41ada0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021f, 8) (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41ada0 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x41ada4 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41ada8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff88, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x41adb4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x41adb4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000023f, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41adb4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x41adb4 | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (unique, 0x10000237, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41adb4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x41adb8 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x41adb8 | 97 |
| expr_195 | ExprNode | None (ram, 0x41adc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x41adbc | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x41adc0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000247, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | load | 0x41adc0 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41adc0 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8) | — | — |
| stmt_204 | StmtNode | call | 0x41adc4 | 102 |
| expr_205 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41adc4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41adc4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (const, 0xa0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x41adc4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4048, 8), (const, 0xa0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41adc4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41adc4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (const, 0xa0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x41adc4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (const, 0xa0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41adc4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41adc4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41adc4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41adc4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41adc4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41adc4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0xa0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41adc4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41adc4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41adc4 | 117 |
| expr_235 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41adc4 | 118 |
| expr_237 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0xa0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x41adc8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x41adc8 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41adc8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x41adc8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff78, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x41adc8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff80, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x41adc8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x41adc8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x41adc8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x23700, 8), (stack, 0xffffffffffffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x41adc8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x41adc8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x41adc8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x41adc8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x41adc8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x41adc8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x41adc8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x41adc8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x41adc8 | 135 |
| expr_271 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41adc8 | 136 |
| expr_273 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (ram, 0xe3e508, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x41adc8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000024f, 8) (register, 0x40a0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x41adc8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x41adcc | 139 |
| expr_279 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000025f, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | store | 0x41adcc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x41adcc | 141 |
| expr_283 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x41adcc | 142 |
| expr_285 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0xa5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x41adcc | 143 |
| expr_287 | ExprNode | (unique, 0x1000025f, 8) (register, 0x40a0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x41adcc | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x41add0 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x41add4 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_294 | StmtNode | load | 0x41add8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x41ade0 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x41ade4 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x41ade8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | load | 0x41ade8 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x41ade8 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026f, 8) | — | — |
| stmt_306 | StmtNode | call | 0x41adf0 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_308 | StmtNode | assignment | 0x41adf0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xca, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41adf0 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xca, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41adf0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xca, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x41adf0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x41adf0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xca, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41adf0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41adf0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x41adf0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x41adf0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41adf0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41adf0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41adf0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0xca, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41adf0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xca, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x41adf0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xca, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41adf0 | 168 |
| expr_337 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xca, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41adf0 | 169 |
| expr_339 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0xca, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41adfc | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x41adfc | 171 |
| expr_343 | ExprNode | None (ram, 0x41ae24, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x41ae04 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x41ae04 | 173 |
| expr_347 | ExprNode | None (ram, 0x41ae24, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x41ae08 | 174 |
| expr_349 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x41ae10 | 175 |
| expr_351 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x41ae10 | 176 |
| expr_353 | ExprNode | None (ram, 0x41ae64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x41ae1c | 177 |
| expr_355 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000293, 4) | — | — |
| stmt_356 | StmtNode | load | 0x41ae1c | 178 |
| expr_357 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x41ae1c | 179 |
| expr_359 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x41ae1c | 180 |
| expr_361 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008c, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_362 | StmtNode | assignment | 0x41ae1c | 181 |
| expr_363 | ExprNode | (unique, 0x10000293, 4) (unique, 0x78c00, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x41ae20 | 182 |
| expr_365 | ExprNode | None (ram, 0x41ae6c, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x41ae24 | 183 |
| expr_367 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x41ae24 | 184 |
| expr_369 | ExprNode | None (ram, 0x41ae90, 1), (unique, 0x31300, 1) | — | — |
| stmt_370 | StmtNode | load | 0x41ae28 | 185 |
| expr_371 | ExprNode | (unique, 0x10000277, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x41ae28 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (unique, 0x10000277, 8) | — | — |
| stmt_374 | StmtNode | load | 0x41ae30 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000027f, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x41ae30 | 188 |
| expr_377 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x10000277, 8) | — | — |
| stmt_378 | StmtNode | load | 0x41ae34 | 189 |
| expr_379 | ExprNode | (unique, 0x10000287, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x41ae34 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x10000287, 8) | — | — |
| stmt_382 | StmtNode | call | 0x41ae38 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x41ae38 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x14d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41ae38 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x14d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41ae38 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x14d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x41ae38 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x14d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x41ae38 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x14d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x41ae38 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x41ae38 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41ae38 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x41ae38 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x41ae38 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x41ae38 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x14d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x41ae38 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x14d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x41ae38 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x14d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41ae38 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41ae38 | 206 |
| expr_413 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x14d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x41ae38 | 207 |
| expr_415 | ExprNode | (ram, 0xe3e508, 8) (ram, 0xe3e508, 8), (const, 0x14d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x41ae3c | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x41ae3c | 209 |
| expr_419 | ExprNode | None (ram, 0x41aebc, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x41ae44 | 210 |
| expr_421 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x41ae44 | 211 |
| expr_423 | ExprNode | None (ram, 0x41aebc, 1), (unique, 0x31500, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x41ae48 | 212 |
| expr_425 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x41ae50 | 213 |
| expr_427 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x41ae50 | 214 |
| expr_429 | ExprNode | None (ram, 0x41aec8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x41ae5c | 215 |
| expr_431 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000028f, 4) | — | — |
| stmt_432 | StmtNode | load | 0x41ae5c | 216 |
| expr_433 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x41ae5c | 217 |
| expr_435 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x41ae5c | 218 |
| expr_437 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000094, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_438 | StmtNode | assignment | 0x41ae5c | 219 |
| expr_439 | ExprNode | (unique, 0x1000028f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x41ae60 | 220 |
| expr_441 | ExprNode | None (ram, 0x41aed0, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x41ae68 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x41ae6c | 222 |
| expr_445 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x41ae88 | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (const, 0x836c4e, 8) | — | — |
| stmt_448 | StmtNode | call | 0x41ae8c | 224 |
| expr_449 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8), (u... | — | — |
| stmt_450 | StmtNode | assignment | 0x41ae8c | 225 |
| expr_451 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x41ae8c | 226 |
| expr_453 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x41ae8c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x113, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x41ae8c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_458 | StmtNode | assignment | 0x41ae8c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x41ae8c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x41ae8c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x41ae8c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x41ae8c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x113, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x41ae8c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x41ae8c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x41ae8c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_474 | StmtNode | assignment | 0x41ae8c | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ad00 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x41ad00 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 2 | 0x41ad00 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x41ad00 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 4 | 0x41ad00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 5 | 0x41ad00 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x41ad08 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x41ad08 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 8 | 0x41ad0c | *((unique, 0x1000018f, 8)) = (const, 0x1501, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x1501, 4) | exact |
| 9 | 0x41ad0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x29, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x29, 4) | inferred |
| 10 | 0x41ad0c | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x29, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x29, 4) | inferred |
| 11 | 0x41ad0c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x41ad0c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 13 | 0x41ad0c | *((unique, 0x10000197, 8)) = (const, 0x1402, 4) |  | (const, 0x1b1, 4), (unique, 0x10000197, 8), (const, 0x1402, 4) | exact |
| 14 | 0x41ad18 | *((unique, 0x100001a7, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0xffffffff, 4) | exact |
| 15 | 0x41ad18 | *((unique, 0x100001c7, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (const, 0xffffffff, 4) | exact |
| 16 | 0x41ad18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x30, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x30, 4) | inferred |
| 17 | 0x41ad18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32, 4) | inferred |
| 18 | 0x41ad18 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x30, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x30, 4) | inferred |
| 19 | 0x41ad18 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x32, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x32, 4) | inferred |
| 20 | 0x41ad18 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 21 | 0x41ad18 | (unique, 0x100001a7, 8) = ptradd((unique, 0x1000019f, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019f, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 22 | 0x41ad18 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 23 | 0x41ad18 | (unique, 0x100001b7, 8) = ptradd((unique, 0x100001af, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001af, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 24 | 0x41ad18 | *((unique, 0x100001b7, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0xffffffff, 4) | exact |
| 25 | 0x41ad18 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 26 | 0x41ad18 | (unique, 0x100001c7, 8) = ptradd((unique, 0x100001bf, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 27 | 0x41ad18 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 28 | 0x41ad18 | (unique, 0x100001d7, 8) = ptradd((unique, 0x100001cf, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 29 | 0x41ad18 | *((unique, 0x100001d7, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x41ad1c | *((unique, 0x100001e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x0, 4) | exact |
| 31 | 0x41ad1c | *((unique, 0x10000207, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffffffff, 4) | exact |
| 32 | 0x41ad1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x36, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x36, 4) | inferred |
| 33 | 0x41ad1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x38, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x38, 4) | inferred |
| 34 | 0x41ad1c | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x36, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x36, 4) | inferred |
| 35 | 0x41ad1c | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x38, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x38, 4) | inferred |
| 36 | 0x41ad1c | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 37 | 0x41ad1c | (unique, 0x100001e7, 8) = ptradd((unique, 0x100001df, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 38 | 0x41ad1c | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 39 | 0x41ad1c | (unique, 0x100001f7, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x41ad1c | *((unique, 0x100001f7, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (const, 0x1, 4) | exact |
| 41 | 0x41ad1c | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 42 | 0x41ad1c | (unique, 0x10000207, 8) = ptradd((unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 43 | 0x41ad1c | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 44 | 0x41ad1c | (unique, 0x10000217, 8) = ptradd((unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 45 | 0x41ad1c | *((unique, 0x10000217, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x41ad20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x41ad20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 48 | 0x41ad28 | (register, 0x4050, 8) = int_mult((unique, 0x48200, 8), (const, 0xac44, 8)) | (register, 0x4050, 8) | (unique, 0x48200, 8), (const, 0xac44, 8) | inferred |
| 49 | 0x41ad30 | (unique, 0x83000, 1) = int_notequal((unique, 0x47e00, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x47e00, 8), (const, 0x0, 8) | inferred |
| 50 | 0x41ad30 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 51 | 0x41ad30 | (unique, 0x82f00, 8) = int_div((register, 0x4050, 8), (unique, 0x47e00, 8)) | (unique, 0x82f00, 8) | (register, 0x4050, 8), (unique, 0x47e00, 8) | inferred |
| 52 | 0x41ad30 | (unique, 0x82f00, 4) = copy((const, 0x0, 4)) | (unique, 0x82f00, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x41ad30 | (unique, 0x82f00, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (unique, 0x82f00, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 54 | 0x41ad30 | (unique, 0x82f00, 4) = phi((unique, 0x82f00, 4), (unique, 0x82f00, 4)) | (unique, 0x82f00, 4) | (unique, 0x82f00, 4), (unique, 0x82f00, 4) | inferred |
| 55 | 0x41ad34 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 56 | 0x41ad34 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x45, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x45, 4) | inferred |
| 57 | 0x41ad34 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x45, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x45, 4) | inferred |
| 58 | 0x41ad34 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 59 | 0x41ad34 | (unique, 0xc000, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 60 | 0x41ad38 | *((unique, 0xc000, 8)) = (const, 0xac44, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4) | exact |
| 61 | 0x41ad38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x47, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x47, 4) | inferred |
| 62 | 0x41ad38 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x47, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x47, 4) | inferred |
| 63 | 0x41ad38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 64 | 0x41ad3c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x82f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x82f00, 4) | inferred |
| 65 | 0x41ad4c | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 66 | 0x41ad50 | *((unique, 0xef00, 8)) = (unique, 0x50c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x50c00, 4) | exact |
| 67 | 0x41ad50 | *((unique, 0x73e00, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2, 4) | exact |
| 68 | 0x41ad50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53, 4) | inferred |
| 69 | 0x41ad50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x55, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x55, 4) | inferred |
| 70 | 0x41ad50 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x53, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x53, 4) | inferred |
| 71 | 0x41ad50 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x55, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x55, 4) | inferred |
| 72 | 0x41ad50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 73 | 0x41ad50 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 74 | 0x41ad54 | (register, 0x4048, 8) = copy((ram, 0xe3e508, 8)) | (register, 0x4048, 8) | (ram, 0xe3e508, 8) | inferred |
| 75 | 0x41ad78 | (stack, 0xffffffffffffff74, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffff74, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x41ad7c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 77 | 0x41ad80 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x800007bd, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x800007bd, 4) | inferred |
| 78 | 0x41ad80 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x2, 4) | inferred |
| 79 | 0x41ad84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 80 | 0x41ad88 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x300000010, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x300000010, 8) | inferred |
| 81 | 0x41ad90 | (stack, 0xffffffffffffffa8, 8) = copy((const, 0x1002a0e9a0, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x1002a0e9a0, 8) | inferred |
| 82 | 0x41ad90 | (stack, 0xffffffffffffffa0, 8) = copy((const, 0x200000002, 8)) | (stack, 0xffffffffffffffa0, 8) | (const, 0x200000002, 8) | inferred |
| 83 | 0x41ad94 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x2, 4) | inferred |
| 84 | 0x41ad9c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x4, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x4, 4) | inferred |
| 85 | 0x41ada0 | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x10, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x10, 8) | exact |
| 86 | 0x41ada0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x41ada0 | (unique, 0x1000021f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000021f, 8) | (register, 0x40a0, 8) | inferred |
| 88 | 0x41ada0 | (unique, 0xc200, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8) | inferred |
| 89 | 0x41ada4 | (register, 0x4048, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4048, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 90 | 0x41ada8 | (stack, 0xffffffffffffff88, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff88, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x41adb4 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0x18, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x18, 8) | exact |
| 92 | 0x41adb4 | (unique, 0x1000023f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000023f, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 93 | 0x41adb4 | (unique, 0x1000022f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000022f, 8) | (register, 0x40a0, 8) | inferred |
| 94 | 0x41adb4 | (register, 0x4098, 8) = cast((unique, 0x10000237, 8)) | (register, 0x4098, 8) | (unique, 0x10000237, 8) | inferred |
| 95 | 0x41adb4 | (register, 0x4000, 8) = cast((unique, 0x1000023f, 8)) | (register, 0x4000, 8) | (unique, 0x1000023f, 8) | inferred |
| 96 | 0x41adb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x41adb8 | if ((unique, 0x31600, 1)) goto (ram, 0x41adc8, 1) |  | (ram, 0x41adc8, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x41adbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 99 | 0x41adc0 | (unique, 0x10000247, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000247, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 100 | 0x41adc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x41adc0 | (unique, 0xc200, 8) = cast((unique, 0x10000247, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8) | inferred |
| 102 | 0x41adc4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 103 | 0x41adc4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa0, 4) | inferred |
| 104 | 0x41adc4 | (stack, 0xffffffffffffff78, 8) = indirect((register, 0x4048, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (const, 0xa0, 4) | inferred |
| 105 | 0x41adc4 | (stack, 0xffffffffffffff80, 8) = indirect((register, 0x4048, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4048, 8), (const, 0xa0, 4) | inferred |
| 106 | 0x41adc4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | inferred |
| 107 | 0x41adc4 | (stack, 0xffffffffffffff90, 8) = indirect((register, 0x4040, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (const, 0xa0, 4) | inferred |
| 108 | 0x41adc4 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x23700, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (const, 0xa0, 4) | inferred |
| 109 | 0x41adc4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xa0, 4) | inferred |
| 110 | 0x41adc4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xa0, 4) | inferred |
| 111 | 0x41adc4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa0, 4) | inferred |
| 112 | 0x41adc4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4) | inferred |
| 113 | 0x41adc4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa0, 4) | inferred |
| 114 | 0x41adc4 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0xa0, 4) | inferred |
| 115 | 0x41adc4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa0, 4) | inferred |
| 116 | 0x41adc4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa0, 4) | inferred |
| 117 | 0x41adc4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa0, 4) | inferred |
| 118 | 0x41adc4 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0xa0, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0xa0, 4) | inferred |
| 119 | 0x41adc8 | (unique, 0x10000257, 8) = (unique, 0x1000024f, 8) + (const, 0x8, 8) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x8, 8) | exact |
| 120 | 0x41adc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x41adc8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 122 | 0x41adc8 | (stack, 0xffffffffffffff78, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 123 | 0x41adc8 | (stack, 0xffffffffffffff80, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 124 | 0x41adc8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 125 | 0x41adc8 | (stack, 0xffffffffffffff90, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 126 | 0x41adc8 | (stack, 0xffffffffffffff98, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 127 | 0x41adc8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 128 | 0x41adc8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 129 | 0x41adc8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 130 | 0x41adc8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 131 | 0x41adc8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 132 | 0x41adc8 | (stack, 0xffffffffffffffd0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 133 | 0x41adc8 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 134 | 0x41adc8 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 135 | 0x41adc8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 136 | 0x41adc8 | (ram, 0xe3e508, 8) = phi((ram, 0xe3e508, 8), (ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (ram, 0xe3e508, 8) | inferred |
| 137 | 0x41adc8 | (unique, 0x1000024f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000024f, 8) | (register, 0x40a0, 8) | inferred |
| 138 | 0x41adc8 | (unique, 0xc200, 8) = cast((unique, 0x10000257, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8) | inferred |
| 139 | 0x41adcc | (unique, 0x10000267, 8) = (unique, 0x1000025f, 8) + (const, 0x18, 8) | (unique, 0x10000267, 8) | (unique, 0x1000025f, 8), (const, 0x18, 8) | exact |
| 140 | 0x41adcc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 141 | 0x41adcc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa5, 4) | inferred |
| 142 | 0x41adcc | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0xa5, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0xa5, 4) | inferred |
| 143 | 0x41adcc | (unique, 0x1000025f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000025f, 8) | (register, 0x40a0, 8) | inferred |
| 144 | 0x41adcc | (unique, 0xc200, 8) = cast((unique, 0x10000267, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8) | inferred |
| 145 | 0x41add0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 146 | 0x41add4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 147 | 0x41add8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 148 | 0x41ade0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 149 | 0x41ade4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 150 | 0x41ade8 | (unique, 0x1000026f, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000026f, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 151 | 0x41ade8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x41ade8 | (unique, 0xc200, 8) = cast((unique, 0x1000026f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026f, 8) | inferred |
| 153 | 0x41adf0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 154 | 0x41adf0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xca, 4) | inferred |
| 155 | 0x41adf0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xca, 4) | inferred |
| 156 | 0x41adf0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xca, 4) | inferred |
| 157 | 0x41adf0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xca, 4) | inferred |
| 158 | 0x41adf0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xca, 4) | inferred |
| 159 | 0x41adf0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | inferred |
| 160 | 0x41adf0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | inferred |
| 161 | 0x41adf0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xca, 4) | inferred |
| 162 | 0x41adf0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xca, 4) | inferred |
| 163 | 0x41adf0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | inferred |
| 164 | 0x41adf0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | inferred |
| 165 | 0x41adf0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0xca, 4) | inferred |
| 166 | 0x41adf0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xca, 4) | inferred |
| 167 | 0x41adf0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xca, 4) | inferred |
| 168 | 0x41adf0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xca, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xca, 4) | inferred |
| 169 | 0x41adf0 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0xca, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0xca, 4) | inferred |
| 170 | 0x41adfc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 171 | 0x41adfc | if ((unique, 0x31500, 1)) goto (ram, 0x41ae24, 1) |  | (ram, 0x41ae24, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x41ae04 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 173 | 0x41ae04 | if ((unique, 0x31500, 1)) goto (ram, 0x41ae24, 1) |  | (ram, 0x41ae24, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x41ae08 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 175 | 0x41ae10 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 176 | 0x41ae10 | if ((unique, 0x1d00, 1)) goto (ram, 0x41ae64, 1) |  | (ram, 0x41ae64, 1), (unique, 0x1d00, 1) | inferred |
| 177 | 0x41ae1c | (unique, 0xb700, 8) = int_sext((unique, 0x10000293, 4)) | (unique, 0xb700, 8) | (unique, 0x10000293, 4) | inferred |
| 178 | 0x41ae1c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 179 | 0x41ae1c | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 180 | 0x41ae1c | (unique, 0xe300, 8) = ptradd((unique, 0x1000008c, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008c, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 181 | 0x41ae1c | (unique, 0x10000293, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000293, 4) | (unique, 0x78c00, 4) | inferred |
| 182 | 0x41ae20 | branch((ram, 0x41ae6c, 1)) |  | (ram, 0x41ae6c, 1) | inferred |
| 183 | 0x41ae24 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 184 | 0x41ae24 | if ((unique, 0x31300, 1)) goto (ram, 0x41ae90, 1) |  | (ram, 0x41ae90, 1), (unique, 0x31300, 1) | inferred |
| 185 | 0x41ae28 | (unique, 0x10000277, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000277, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 186 | 0x41ae28 | (register, 0x4000, 8) = cast((unique, 0x10000277, 8)) | (register, 0x4000, 8) | (unique, 0x10000277, 8) | inferred |
| 187 | 0x41ae30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000027f, 8) | exact |
| 188 | 0x41ae30 | (unique, 0x1000027f, 8) = cast((unique, 0x10000277, 8)) | (unique, 0x1000027f, 8) | (unique, 0x10000277, 8) | inferred |
| 189 | 0x41ae34 | (unique, 0x10000287, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000287, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 190 | 0x41ae34 | (register, 0x4040, 8) = cast((unique, 0x10000287, 8)) | (register, 0x4040, 8) | (unique, 0x10000287, 8) | inferred |
| 191 | 0x41ae38 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x41ae38 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x14d, 4) | inferred |
| 193 | 0x41ae38 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x14d, 4) | inferred |
| 194 | 0x41ae38 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14d, 4) | inferred |
| 195 | 0x41ae38 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x14d, 4) | inferred |
| 196 | 0x41ae38 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14d, 4) | inferred |
| 197 | 0x41ae38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 198 | 0x41ae38 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4) | inferred |
| 199 | 0x41ae38 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x14d, 4) | inferred |
| 200 | 0x41ae38 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x14d, 4) | inferred |
| 201 | 0x41ae38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x14d, 4) | inferred |
| 202 | 0x41ae38 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14d, 4) | inferred |
| 203 | 0x41ae38 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x14d, 4) | inferred |
| 204 | 0x41ae38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x14d, 4) | inferred |
| 205 | 0x41ae38 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4) | inferred |
| 206 | 0x41ae38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x14d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x14d, 4) | inferred |
| 207 | 0x41ae38 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x14d, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x14d, 4) | inferred |
| 208 | 0x41ae3c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 209 | 0x41ae3c | if ((unique, 0x31500, 1)) goto (ram, 0x41aebc, 1) |  | (ram, 0x41aebc, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x41ae44 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 211 | 0x41ae44 | if ((unique, 0x31500, 1)) goto (ram, 0x41aebc, 1) |  | (ram, 0x41aebc, 1), (unique, 0x31500, 1) | inferred |
| 212 | 0x41ae48 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 213 | 0x41ae50 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 214 | 0x41ae50 | if ((unique, 0x1d00, 1)) goto (ram, 0x41aec8, 1) |  | (ram, 0x41aec8, 1), (unique, 0x1d00, 1) | inferred |
| 215 | 0x41ae5c | (unique, 0xb700, 8) = int_sext((unique, 0x1000028f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000028f, 4) | inferred |
| 216 | 0x41ae5c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 217 | 0x41ae5c | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 218 | 0x41ae5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000094, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000094, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 219 | 0x41ae5c | (unique, 0x1000028f, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000028f, 4) | (unique, 0x78c00, 4) | inferred |
| 220 | 0x41ae60 | branch((ram, 0x41aed0, 1)) |  | (ram, 0x41aed0, 1) | inferred |
| 221 | 0x41ae68 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 222 | 0x41ae6c | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x41ae88 | (unique, 0x23700, 8) = copy((const, 0x836c4e, 8)) | (unique, 0x23700, 8) | (const, 0x836c4e, 8) | inferred |
| 224 | 0x41ae8c | (ram, 0x3f9044, 8)((unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x10000074, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000007c, 8), (unique, 0x10000084, 8... | inferred |
| 225 | 0x41ae8c | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 226 | 0x41ae8c | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 227 | 0x41ae8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x113, 4) | inferred |
| 228 | 0x41ae8c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 229 | 0x41ae8c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x113, 4) | inferred |
| 230 | 0x41ae8c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 231 | 0x41ae8c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x113, 4) | inferred |
| 232 | 0x41ae8c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 233 | 0x41ae8c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x113, 4) | inferred |
| 234 | 0x41ae8c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 235 | 0x41ae8c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x113, 4) | inferred |
| 236 | 0x41ae8c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 237 | 0x41ae8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x113, 4) | inferred |
| 238 | 0x41ae8c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 239 | 0x41ae8c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x113, 4) | inferred |
| 240 | 0x41ae8c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 241 | 0x41ae8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x113, 4) | inferred |
| 242 | 0x41ae8c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 243 | 0x41ae8c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x113, 4) | inferred |
| 244 | 0x41ae8c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 245 | 0x41ae8c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x113, 4) | inferred |
| 246 | 0x41ae8c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 247 | 0x41ae8c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x113, 4) | inferred |
| 248 | 0x41ae8c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 249 | 0x41ae8c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x113, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x113, 4) | inferred |
| 250 | 0x41ae8c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 251 | 0x41ae8c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x113, 4) | inferred |
| 252 | 0x41ae8c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 253 | 0x41ae8c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x113, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x113, 4) | inferred |
| 254 | 0x41ae8c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 255 | 0x41ae8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x113, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x113, 4) | inferred |
| 256 | 0x41ae8c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 257 | 0x41ae8c | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x113, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x113, 4) | inferred |
| 258 | 0x41ae8c | (ram, 0xe3e508, 8) = phi((ram, 0xe3e508, 8), (ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (ram, 0xe3e508, 8) | inferred |
| 259 | 0x41ae8c | (unique, 0x10000074, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x10000074, 8) | (const, 0x81e5fd, 8) | inferred |
| 260 | 0x41ae8c | (unique, 0x1000007c, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000007c, 8) | (const, 0x833c76, 8) | inferred |
| 261 | 0x41ae8c | (unique, 0x10000084, 8) = copy((const, 0x836c38, 8)) | (unique, 0x10000084, 8) | (const, 0x836c38, 8) | inferred |
| 262 | 0x41ae90 | (unique, 0x10000297, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000297, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 263 | 0x41ae90 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 264 | 0x41ae90 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 265 | 0x41ae90 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 266 | 0x41ae90 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 267 | 0x41ae90 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 268 | 0x41ae90 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 269 | 0x41ae90 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 270 | 0x41ae90 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 271 | 0x41ae90 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 272 | 0x41ae90 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 273 | 0x41ae90 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 274 | 0x41ae90 | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8), (st... | inferred |
| 275 | 0x41ae90 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 276 | 0x41ae90 | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4), (st... | inferred |
| 277 | 0x41ae90 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 278 | 0x41ae90 | (ram, 0xe3e508, 8) = phi((ram, 0xe3e508, 8), (ram, 0xe3e508, 8), (ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (ram, 0xe3e508, 8), (ram, 0xe3e508, 8) | inferred |
| 279 | 0x41ae90 | (register, 0x4000, 8) = cast((unique, 0x10000297, 8)) | (register, 0x4000, 8) | (unique, 0x10000297, 8) | inferred |
| 280 | 0x41ae94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x41ae94 | if ((unique, 0x31600, 1)) goto (ram, 0x41aea4, 1) |  | (ram, 0x41aea4, 1), (unique, 0x31600, 1) | inferred |
| 282 | 0x41ae98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 283 | 0x41ae9c | (unique, 0x1000029f, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000029f, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 284 | 0x41ae9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x41ae9c | (unique, 0xc200, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029f, 8) | inferred |
| 286 | 0x41aea0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 287 | 0x41aea0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11e, 4) | inferred |
| 288 | 0x41aea0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x11e, 4) | inferred |
| 289 | 0x41aea0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11e, 4) | inferred |
| 290 | 0x41aea0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x11e, 4) | inferred |
| 291 | 0x41aea0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11e, 4) | inferred |
| 292 | 0x41aea0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x11e, 4) | inferred |
| 293 | 0x41aea0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x11e, 4) | inferred |
| 294 | 0x41aea0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x11e, 4) | inferred |
| 295 | 0x41aea0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11e, 4) | inferred |
| 296 | 0x41aea0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11e, 4) | inferred |
| 297 | 0x41aea0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11e, 4) | inferred |
| 298 | 0x41aea0 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x11e, 4) | inferred |
| 299 | 0x41aea0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11e, 4) | inferred |
| 300 | 0x41aea0 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x11e, 4) | inferred |
| 301 | 0x41aea0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11e, 4) | inferred |
| 302 | 0x41aea0 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x11e, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x11e, 4) | inferred |
| 303 | 0x41aea4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 304 | 0x41aea4 | (ram, 0xe3e508, 8) = phi((ram, 0xe3e508, 8), (ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (ram, 0xe3e508, 8) | inferred |
| 305 | 0x41aea8 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 306 | 0x41aea8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x123, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x123, 4) | inferred |
| 307 | 0x41aea8 | (ram, 0xe3e508, 8) = indirect((ram, 0xe3e508, 8), (const, 0x123, 4)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8), (const, 0x123, 4) | inferred |
| 308 | 0x41aeac | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 309 | 0x41aeac | (ram, 0xe3e508, 8) = copy((ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8) | inferred |
| 310 | 0x41aeb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 311 | 0x41aeb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 312 | 0x41aeb8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 313 | 0x41aeb8 | (ram, 0xe3e508, 8) = copy((ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8) | inferred |
| 314 | 0x41aeb8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 315 | 0x41aeb8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 316 | 0x41aeb8 | (ram, 0xe3e508, 8) = copy((ram, 0xe3e508, 8)) | (ram, 0xe3e508, 8) | (ram, 0xe3e508, 8) | inferred |
| 317 | 0x41aeb8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 318 | 0x41aebc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 319 | 0x41aebc | if ((unique, 0x31300, 1)) goto (ram, 0x41ae90, 1) |  | (ram, 0x41ae90, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x41aecc | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 321 | 0x41aed0 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x41aeec | (unique, 0x23700, 8) = copy((const, 0x836c68, 8)) | (unique, 0x23700, 8) | (const, 0x836c68, 8) | inferred |
| 323 | 0x41aef0 | branch((ram, 0x41ae8c, 1)) |  | (ram, 0x41ae8c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x41ace4\n0x41ad30"]
    BB1["Block 1\n0x41ad30\n0x41ad30"]
    BB2["Block 2\n0x41ad30\n0x41adb8"]
    BB3["Block 3\n0x41adbc\n0x41adc4"]
    BB4["Block 4\n0x41adc8\n0x41adfc"]
    BB5["Block 5\n0x41ae00\n0x41ae04"]
    BB6["Block 6\n0x41ae24\n0x41ae24"]
    BB7["Block 7\n0x41ae28\n0x41ae3c"]
    BB8["Block 8\n0x41ae40\n0x41ae44"]
    BB9["Block 9\n0x41ae48\n0x41ae50"]
    BB10["Block 10\n0x41aec8\n0x41aecc"]
    BB11["Block 11\n0x41ae54\n0x41ae60"]
    BB12["Block 12\n0x41aed0\n0x41aef0"]
    BB13["Block 13\n0x41aebc\n0x41aebc"]
    BB14["Block 14\n0x41aeac\n0x41aec4"]
    BB15["Block 15\n0x41ae08\n0x41ae10"]
    BB16["Block 16\n0x41ae64\n0x41ae68"]
    BB17["Block 17\n0x41ae14\n0x41ae20"]
    BB18["Block 18\n0x41ae6c\n0x41ae88"]
    BB19["Block 19\n0x41ae8c\n0x41ae8c"]
    BB20["Block 20\n0x41ae90\n0x41ae94"]
    BB21["Block 21\n0x41ae98\n0x41aea0"]
    BB22["Block 22\n0x41aea4\n0x41aeb8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB19
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ace4 | 0x41ad30 | 0 | 2 |
| 1 | 0x41ad30 | 0x41ad30 | 1 | 1 |
| 2 | 0x41ad30 | 0x41adb8 | 2 | 2 |
| 3 | 0x41adbc | 0x41adc4 | 1 | 1 |
| 4 | 0x41adc8 | 0x41adfc | 2 | 2 |
| 5 | 0x41ae00 | 0x41ae04 | 1 | 2 |
| 6 | 0x41ae24 | 0x41ae24 | 2 | 2 |
| 7 | 0x41ae28 | 0x41ae3c | 1 | 2 |
| 8 | 0x41ae40 | 0x41ae44 | 1 | 2 |
| 9 | 0x41ae48 | 0x41ae50 | 1 | 2 |
| 10 | 0x41aec8 | 0x41aecc | 1 | 1 |
| 11 | 0x41ae54 | 0x41ae60 | 1 | 1 |
| 12 | 0x41aed0 | 0x41aef0 | 2 | 1 |
| 13 | 0x41aebc | 0x41aebc | 2 | 2 |
| 14 | 0x41aeac | 0x41aec4 | 1 | 0 |
| 15 | 0x41ae08 | 0x41ae10 | 1 | 2 |
| 16 | 0x41ae64 | 0x41ae68 | 1 | 1 |
| 17 | 0x41ae14 | 0x41ae20 | 1 | 1 |
| 18 | 0x41ae6c | 0x41ae88 | 2 | 1 |
| 19 | 0x41ae8c | 0x41ae8c | 2 | 1 |
| 20 | 0x41ae90 | 0x41ae94 | 3 | 2 |
| 21 | 0x41ae98 | 0x41aea0 | 1 | 1 |
| 22 | 0x41aea4 | 0x41aeb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x41ace4\n0x41adbb"]
    BB1["Block 1\n0x41adbc\n0x41adc7"]
    BB2["Block 2\n0x41adc8\n0x41adff"]
    BB3["Block 3\n0x41ae00\n0x41ae07"]
    BB4["Block 4\n0x41ae08\n0x41ae13"]
    BB5["Block 5\n0x41ae14\n0x41ae23"]
    BB6["Block 6\n0x41ae24\n0x41ae27"]
    BB7["Block 7\n0x41ae28\n0x41ae3f"]
    BB8["Block 8\n0x41ae40\n0x41ae47"]
    BB9["Block 9\n0x41ae48\n0x41ae53"]
    BB10["Block 10\n0x41ae54\n0x41ae63"]
    BB11["Block 11\n0x41ae64\n0x41ae6b"]
    BB12["Block 12\n0x41ae6c\n0x41ae8b"]
    BB13["Block 13\n0x41ae8c\n0x41ae8f"]
    BB14["Block 14\n0x41ae90\n0x41ae97"]
    BB15["Block 15\n0x41ae98\n0x41aea3"]
    BB16["Block 16\n0x41aea4\n0x41aeab"]
    BB17["Block 17\n0x41aeac\n0x41aebb"]
    BB18["Block 18\n0x41aebc\n0x41aebf"]
    BB19["Block 19\n0x41aec0\n0x41aec7"]
    BB20["Block 20\n0x41aec8\n0x41aecf"]
    BB21["Block 21\n0x41aed0\n0x41aef3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB14
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ace4 | 0x41adbb | 54 |
| 1 | 0x41adbc | 0x41adc7 | 3 |
| 2 | 0x41adc8 | 0x41adff | 14 |
| 3 | 0x41ae00 | 0x41ae07 | 2 |
| 4 | 0x41ae08 | 0x41ae13 | 3 |
| 5 | 0x41ae14 | 0x41ae23 | 4 |
| 6 | 0x41ae24 | 0x41ae27 | 1 |
| 7 | 0x41ae28 | 0x41ae3f | 6 |
| 8 | 0x41ae40 | 0x41ae47 | 2 |
| 9 | 0x41ae48 | 0x41ae53 | 3 |
| 10 | 0x41ae54 | 0x41ae63 | 4 |
| 11 | 0x41ae64 | 0x41ae6b | 2 |
| 12 | 0x41ae6c | 0x41ae8b | 8 |
| 13 | 0x41ae8c | 0x41ae8f | 1 |
| 14 | 0x41ae90 | 0x41ae97 | 2 |
| 15 | 0x41ae98 | 0x41aea3 | 3 |
| 16 | 0x41aea4 | 0x41aeab | 2 |
| 17 | 0x41aeac | 0x41aebb | 4 |
| 18 | 0x41aebc | 0x41aebf | 1 |
| 19 | 0x41aec0 | 0x41aec7 | 2 |
| 20 | 0x41aec8 | 0x41aecf | 2 |
| 21 | 0x41aed0 | 0x41aef3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 7 | 13 |
| 13 | 14 |
| 5 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 4 | 19 |
| 4 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x10000197, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    opensl_reset_playback["opensl_reset_playback"]
    None_callee[""]
    opensl_reset_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_reset_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_reset_playback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_reset_playback -->|"call"| al_print_callee
    None_callee[""]
    opensl_reset_playback --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41adc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41adf0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41ae38` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41ae8c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41aea0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924aa8` | — | — | DATA | No | Yes |
| `0x86ce08` | — | — | INDIRECTION | No | Yes |
| `0x8a07f0` | — | — | DATA | No | Yes |
