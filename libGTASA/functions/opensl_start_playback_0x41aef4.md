# Function: `opensl_start_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41aef4` |
| **Signature** | `ALCboolean opensl_start_playback(ALCdevice * Device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 269 |
| **Body Range** | `0x41aef4` .. `0x41b327` |

## Function Metadata

**Comment:**

opensl.c:368
DWARF DIE: 22aab6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41aef4
 * Signature: ALCboolean opensl_start_playback(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: undefined8 * | undefined8
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: long * | long
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* opensl.c:368
   DWARF DIE: 22aab6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean opensl_start_playback(ALCdevice *Device)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 *local_70;
  long *local_68;
  
                    /* Unresolved local var: osl_data * data@[???]
                       Unresolved local var: SLresult result@[???]
                       Unresolved local var: SLAndroidSimpleBufferQueueItf bufferQueue@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: SLPlayItf player@[???] */
  pvVar7 = Device->ExtraData;
  iVar2 = (**(code **)(**(long **)((long)pvVar7 + 0x18) + 0x18))
                    (*(long **)((long)pvVar7 + 0x18),_SL_IID_BUFFERQUEUE,&local_68);
  if (iVar2 == 0 || LogLevel == NoLog) {
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_68 + 0x18))(local_68,opensl_callback,Device);
      if ((iVar2 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
        if (iVar2 - 1U < 0x10) {
          pcVar5 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar2 - 1U)];
        }
        else {
          pcVar5 = "Unknown error code";
        }
        pcVar4 = "bufferQueue->RegisterCallback";
        goto LAB_0041aff8;
      }
      if (iVar2 != 0) goto LAB_0041affc;
                    /* Begin: inline ALuint FrameSizeFromDevFmt(DevFmtChannels chans, DevFmtType
                       type)
                       Begin: inline ALuint ChannelsFromDevFmt(DevFmtChannels chans) */
      iVar2 = 1;
      switch(Device->FmtChans) {
      case DevFmtMono:
        break;
      case DevFmtChannelsDefault:
        iVar2 = 2;
        break;
      case DevFmtQuad:
        iVar2 = 4;
        break;
      case DevFmtX51:
switchD_0041b1f4_caseD_1504:
        iVar2 = 6;
        break;
      case DevFmtX61:
        iVar2 = 7;
        break;
      case DevFmtX71:
        iVar2 = 8;
        break;
      default:
        if (Device->FmtChans == DevFmtX51Side) goto switchD_0041b1f4_caseD_1504;
      case 0x1502:
        iVar2 = 0;
      }
                    /* Begin: inline ALuint BytesFromDevFmt(DevFmtType type) */
      uVar8 = Device->FmtType - DevFmtByte;
      if (uVar8 < 7) {
        iVar6 = *(int *)(&DAT_008337a0 + (long)(int)uVar8 * 4);
      }
      else {
        iVar6 = 0;
      }
      *(int *)((long)pvVar7 + 0x2c) = iVar6 * iVar2;
      uVar8 = Device->UpdateSize * iVar6 * iVar2;
      *(uint *)((long)pvVar7 + 0x28) = uVar8;
      pvVar3 = calloc(1,(ulong)uVar8);
      *(void **)((long)pvVar7 + 0x20) = pvVar3;
      if (pvVar3 == (void *)0x0) {
        if (LogLevel != NoLog) {
          al_print("(EE)","opensl_start_playback","%s: %s\n","calloc","Memory failure");
        }
        iVar2 = 3;
      }
      else {
        iVar2 = 0;
      }
    }
  }
  else {
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar2 - 1U < 0x10) {
      pcVar5 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar2 - 1U)];
    }
    else {
      pcVar5 = "Unknown error code";
    }
    pcVar4 = "bufferQueue->GetInterface";
LAB_0041aff8:
    al_print("(EE)","opensl_start_playback","%s: %s\n",pcVar4,pcVar5);
  }
LAB_0041affc:
  bVar1 = iVar2 == 0;
  if (Device->NumUpdates != 0) {
    uVar8 = 0;
    do {
      if (((bVar1) &&
          (iVar2 = (**(code **)*local_68)
                             (local_68,*(undefined8 *)((long)pvVar7 + 0x20),
                              *(undefined4 *)((long)pvVar7 + 0x28)), iVar2 != 0)) &&
         (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
        pcVar5 = "Unknown error code";
        if (iVar2 - 1U < 0x10) {
          pcVar5 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar2 - 1U)];
        }
        al_print("(EE)","opensl_start_playback","%s: %s\n","bufferQueue->Enqueue",pcVar5);
      }
      uVar8 = uVar8 + 1;
      bVar1 = iVar2 == 0;
    } while (uVar8 < Device->NumUpdates);
  }
  if (!bVar1) goto LAB_0041b17c;
  iVar2 = (**(code **)(**(long **)((long)pvVar7 + 0x18) + 0x18))
                    (*(long **)((long)pvVar7 + 0x18),_SL_IID_PLAY,&local_70);
  if ((iVar2 == 0) || (LogLevel == NoLog)) {
    if (iVar2 != 0) goto LAB_0041b17c;
    iVar2 = (**(code **)*local_70)(local_70,3);
    if ((iVar2 == 0) || (LogLevel == NoLog)) {
      if (iVar2 == 0) {
        return '\x01';
      }
      goto LAB_0041b17c;
    }
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar2 - 1U < 0x10) {
      pcVar5 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar2 - 1U)];
    }
    else {
      pcVar5 = "Unknown error code";
    }
    pcVar4 = "player->SetPlayState";
  }
  else {
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar2 - 1U < 0x10) {
      pcVar5 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar2 - 1U)];
    }
    else {
      pcVar5 = "Unknown error code";
    }
    pcVar4 = "bufferQueue->GetInterface";
  }
  al_print("(EE)","opensl_start_playback","%s: %s\n",pcVar4,pcVar5);
LAB_0041b17c:
  if (*(long **)((long)pvVar7 + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)((long)pvVar7 + 0x18) + 0x30))();
  }
  *(undefined8 *)((long)pvVar7 + 0x18) = 0;
  free(*(void **)((long)pvVar7 + 0x20));
  *(undefined8 *)((long)pvVar7 + 0x20) = 0;
  *(undefined4 *)((long)pvVar7 + 0x28) = 0;
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41aef4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41af20` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x41af20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x41af28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41af2c` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x18, 8)` | Integer addition |
| 5 | `0x41af2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x41af2c` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 7 | `0x41af2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 8 | `0x41af30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 9 | `0x41af38` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 10 | `0x41af38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x41af38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 12 | `0x41af40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe3e7e8, 8), (un...` | Indirect (virtual/computed) function call |
| 13 | `0x41af40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41af40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41af40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41af40` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41af40` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41af50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x41af58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x41af5c` | **BOOL_OR** | `(unique, 0x1400, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 21 | `0x41af5c` | **CBRANCH** | `` | `(ram, 0x41afb4, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x41af60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x41af60` | **CBRANCH** | `` | `(ram, 0x41affc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x41af74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff98, 8)` | Load value from memory address |
| 25 | `0x41af78` | **INT_ADD** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 26 | `0x41af78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x41af78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8)` | Type cast without changing bit representation |
| 28 | `0x41af7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x100...` | Indirect (virtual/computed) function call |
| 29 | `0x41af7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41af7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41af7c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41af7c` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41af7c` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41af7c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0x41b35c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x41af84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x41af84` | **CBRANCH** | `` | `(ram, 0x41b1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x41af94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x41af94` | **CBRANCH** | `` | `(ram, 0x41b1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x41af98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 40 | `0x41afa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 41 | `0x41afa0` | **CBRANCH** | `` | `(ram, 0x41b200, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x41afac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000023b, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x41afac` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x41afac` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x41afac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x41afac` | **CAST** | `(unique, 0x1000023b, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 47 | `0x41afb0` | **BRANCH** | `` | `(ram, 0x41b208, 1)` | Unconditional jump to target address |
| 48 | `0x41afb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 49 | `0x41afbc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 50 | `0x41afbc` | **CBRANCH** | `` | `(ram, 0x41afd0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x41afc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000022f, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x41afc8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x41afc8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x41afc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000183, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x41afc8` | **CAST** | `(unique, 0x1000022f, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 56 | `0x41afcc` | **BRANCH** | `` | `(ram, 0x41afd8, 1)` | Unconditional jump to target address |
| 57 | `0x41afd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 58 | `0x41afd8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41aff4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836a75, 8)` | Direct copy/assignment of a value |
| 60 | `0x41aff8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000133, 8), (unique, 0x1000015b, 8),...` | Direct function call |
| 61 | `0x41aff8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x41aff8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x41aff8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41aff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x41aff8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x41aff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x41aff8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41aff8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x41aff8` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41aff8` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x41aff8` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x41aff8` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x41aff8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x41aff8` | **COPY** | `(unique, 0x10000103, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 75 | `0x41aff8` | **COPY** | `(unique, 0x10000133, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 76 | `0x41aff8` | **COPY** | `(unique, 0x1000015b, 8)` | `(const, 0x836c7d, 8)` | Direct copy/assignment of a value |
| 77 | `0x41affc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x41affc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x41affc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x41affc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x41affc` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x41affc` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x41affc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x41affc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x41b000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x41b008` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x41b008` | **CBRANCH** | `` | `(ram, 0x41b0b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x41b024` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x41b028` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 90 | `0x41b040` | **CBRANCH** | `` | `(ram, 0x41b09c, 1), (register, 0x4040, 1)` | Conditional branch based on boolean condition |
| 91 | `0x41b040` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x41b040` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x41b040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x41b040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x41b040` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x41b040` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x41b040` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x41b040` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x41b048` | **INT_ADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x20, 8)` | Integer addition |
| 100 | `0x41b048` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x41b048` | **CAST** | `(unique, 0x1000027b, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 102 | `0x41b048` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000283, 8)` | Type cast without changing bit representation |
| 103 | `0x41b04c` | **INT_ADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x28, 8)` | Integer addition |
| 104 | `0x41b04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x41b04c` | **CAST** | `(unique, 0x1000028b, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 106 | `0x41b04c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000293, 8)` | Type cast without changing bit representation |
| 107 | `0x41b050` | **LOAD** | `(unique, 0x1000029b, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff98, 8)` | Load value from memory address |
| 108 | `0x41b050` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000029b, 8)` | Type cast without changing bit representation |
| 109 | `0x41b054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 110 | `0x41b058` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (register, 0x4...` | Indirect (virtual/computed) function call |
| 111 | `0x41b058` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x41b058` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x41b058` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41b058` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x41b058` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x41b060` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x41b060` | **CBRANCH** | `` | `(ram, 0x41b09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 118 | `0x41b070` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x41b070` | **CBRANCH** | `` | `(ram, 0x41b09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x41b074` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 121 | `0x41b080` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 122 | `0x41b080` | **CBRANCH** | `` | `(ram, 0x41b088, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x41b080` | **COPY** | `(unique, 0x1000020f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 124 | `0x41b084` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002a3, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x41b084` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x41b084` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x41b084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x41b084` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 129 | `0x41b088` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x1000020f, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x41b098` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000123, 8), (unique, 0x1000014b, 8),...` | Direct function call |
| 131 | `0x41b098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41b098` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x41b098` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x41b098` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41b098` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x41b098` | **COPY** | `(unique, 0x100000e3, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 137 | `0x41b098` | **COPY** | `(unique, 0x10000123, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 138 | `0x41b098` | **COPY** | `(unique, 0x1000014b, 8)` | `(const, 0x836c7d, 8)` | Direct copy/assignment of a value |
| 139 | `0x41b098` | **COPY** | `(unique, 0x10000173, 8)` | `(const, 0x836cb8, 8)` | Direct copy/assignment of a value |
| 140 | `0x41b09c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x41b09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x41b09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x41b09c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x41b09c` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x41b09c` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x41b09c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x41b09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x41b0a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x41b0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x41b0ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 151 | `0x41b0b0` | **CBRANCH** | `` | `(ram, 0x41b040, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 152 | `0x41b0b4` | **CBRANCH** | `` | `(ram, 0x41b17c, 1), (unique, 0x1000020b, 1)` | Conditional branch based on boolean condition |
| 153 | `0x41b0b4` | **MULTIEQUAL** | `(unique, 0x10000093, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x41b0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x41b0b4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x41b0b4` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x41b0b4` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x41b0b4` | **BOOL_NEGATE** | `(unique, 0x1000020b, 1)` | `(unique, 0x10000093, 1)` | Boolean NOT (logical negation) |
| 159 | `0x41b0b8` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x18, 8)` | Integer addition |
| 160 | `0x41b0b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x41b0b8` | **CAST** | `(unique, 0x100002a7, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 162 | `0x41b0b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 163 | `0x41b0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 164 | `0x41b0cc` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 165 | `0x41b0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x41b0cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 167 | `0x41b0d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe3e798, 8), (re...` | Indirect (virtual/computed) function call |
| 168 | `0x41b0d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x41b0d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x41b0d4` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x41b0d4` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x41b0d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x41b0d8` | **CBRANCH** | `` | `(ram, 0x41b108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x41b0e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 175 | `0x41b0e8` | **CBRANCH** | `` | `(ram, 0x41b108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x41b0ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 177 | `0x41b0f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 178 | `0x41b0f4` | **CBRANCH** | `` | `(ram, 0x41b150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x41b100` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002cb, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x41b100` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 181 | `0x41b100` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x41b100` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000193, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x41b100` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 184 | `0x41b104` | **BRANCH** | `` | `(ram, 0x41b158, 1)` | Unconditional jump to target address |
| 185 | `0x41b108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 186 | `0x41b108` | **CBRANCH** | `` | `(ram, 0x41b17c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x41b114` | **LOAD** | `(unique, 0x100002bf, 8)` | `(const, 0x1b1, 4), (stack, 0xffffffffffffff90, 8)` | Load value from memory address |
| 188 | `0x41b114` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 189 | `0x41b118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 190 | `0x41b11c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), (const, 0x3, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x41b11c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x41b11c` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x41b11c` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x41b120` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x41b120` | **CBRANCH** | `` | `(ram, 0x41b22c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x41b130` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x41b130` | **CBRANCH** | `` | `(ram, 0x41b22c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x41b134` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 199 | `0x41b13c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 200 | `0x41b13c` | **CBRANCH** | `` | `(ram, 0x41b238, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x41b148` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002c7, 4)` | Sign-extend integer to a larger bit-width |
| 202 | `0x41b148` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 203 | `0x41b148` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x41b148` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x41b148` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 206 | `0x41b14c` | **BRANCH** | `` | `(ram, 0x41b240, 1)` | Unconditional jump to target address |
| 207 | `0x41b154` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 208 | `0x41b158` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x41b174` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836a75, 8)` | Direct copy/assignment of a value |
| 210 | `0x41b178` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000013b, 8), (unique, 0x10000163, 8),...` | Direct function call |
| 211 | `0x41b178` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x41b178` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x41b178` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x41b178` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x41b178` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x41b178` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x41b178` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x41b178` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x41b178` | **COPY** | `(unique, 0x10000113, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 220 | `0x41b178` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 221 | `0x41b178` | **COPY** | `(unique, 0x10000163, 8)` | `(const, 0x836c7d, 8)` | Direct copy/assignment of a value |
| 222 | `0x41b17c` | **INT_ADD** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x18, 8)` | Integer addition |
| 223 | `0x41b17c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x41b17c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x41b17c` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x41b17c` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x41b17c` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 228 | `0x41b17c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8)` | Type cast without changing bit representation |
| 229 | `0x41b180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x41b180` | **CBRANCH** | `` | `(ram, 0x41b190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 231 | `0x41b184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 232 | `0x41b188` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 233 | `0x41b188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x41b188` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 235 | `0x41b18c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 236 | `0x41b18c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41b18c` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x41b18c` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x41b190` | **INT_ADD** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (const, 0x20, 8)` | Integer addition |
| 240 | `0x41b190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x41b190` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x41b190` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x41b190` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x41b190` | **CAST** | `(unique, 0x100002e7, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 245 | `0x41b190` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 246 | `0x41b194` | **INT_ADD** | `(unique, 0x100002ff, 8)` | `(unique, 0x100002f7, 8), (const, 0x18, 8)` | Integer addition |
| 247 | `0x41b194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 248 | `0x41b194` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x41b194` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x41b194` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x41b194` | **CAST** | `(unique, 0x100002f7, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 252 | `0x41b194` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ff, 8)` | Type cast without changing bit representation |
| 253 | `0x41b198` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 254 | `0x41b198` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x41b198` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x41b198` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x41b1a0` | **INT_ADD** | `(unique, 0x1000030f, 8)` | `(unique, 0x10000307, 8), (const, 0x20, 8)` | Integer addition |
| 258 | `0x41b1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 259 | `0x41b1a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x41b1a0` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x41b1a0` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x41b1a0` | **CAST** | `(unique, 0x10000307, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 263 | `0x41b1a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 264 | `0x41b1a4` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000317, 8), (const, 0x28, 8)` | Integer addition |
| 265 | `0x41b1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 266 | `0x41b1a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x41b1a4` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x41b1a4` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x41b1a4` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 270 | `0x41b1a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031f, 8)` | Type cast without changing bit representation |
| 271 | `0x41b1a8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 272 | `0x41b1a8` | **COPY** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8)` | Direct copy/assignment of a value |
| 273 | `0x41b1a8` | **COPY** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8)` | Direct copy/assignment of a value |
| 274 | `0x41b1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 275 | `0x41b1c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 276 | `0x41b1c4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 277 | `0x41b1c4` | **COPY** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8)` | Direct copy/assignment of a value |
| 278 | `0x41b1c4` | **COPY** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8)` | Direct copy/assignment of a value |
| 279 | `0x41b1c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x41b1c4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 281 | `0x41b1c4` | **COPY** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8)` | Direct copy/assignment of a value |
| 282 | `0x41b1c4` | **COPY** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8)` | Direct copy/assignment of a value |
| 283 | `0x41b1c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 284 | `0x41b1c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x41b1c8` | **CBRANCH** | `` | `(ram, 0x41affc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x41b1cc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 287 | `0x41b1cc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 288 | `0x41b1cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x41b1cc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x41b1f0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 291 | `0x41b1f4` | **BRANCHIND** | `` | `(unique, 0x47c00, 4)` | Indirect (computed) branch; target from register/memory |
| 292 | `0x41b1f8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 293 | `0x41b1fc` | **BRANCH** | `` | `(ram, 0x41b294, 1)` | Unconditional jump to target address |
| 294 | `0x41b204` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 295 | `0x41b208` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x41b224` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836c93, 8)` | Direct copy/assignment of a value |
| 297 | `0x41b228` | **BRANCH** | `` | `(ram, 0x41aff8, 1)` | Unconditional jump to target address |
| 298 | `0x41b22c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x41b22c` | **CBRANCH** | `` | `(ram, 0x41b17c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x41b23c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 301 | `0x41b240` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x41b25c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836a8f, 8)` | Direct copy/assignment of a value |
| 303 | `0x41b260` | **BRANCH** | `` | `(ram, 0x41b178, 1)` | Unconditional jump to target address |
| 304 | `0x41b268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 305 | `0x41b26c` | **CBRANCH** | `` | `(ram, 0x41b278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x41b270` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 307 | `0x41b274` | **BRANCH** | `` | `(ram, 0x41b294, 1)` | Unconditional jump to target address |
| 308 | `0x41b278` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x41b27c` | **BRANCH** | `` | `(ram, 0x41b294, 1)` | Unconditional jump to target address |
| 310 | `0x41b280` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 311 | `0x41b284` | **BRANCH** | `` | `(ram, 0x41b294, 1)` | Unconditional jump to target address |
| 312 | `0x41b288` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 313 | `0x41b28c` | **BRANCH** | `` | `(ram, 0x41b294, 1)` | Unconditional jump to target address |
| 314 | `0x41b290` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 315 | `0x41b294` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x41b298` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 317 | `0x41b2a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 318 | `0x41b2a0` | **CBRANCH** | `` | `(ram, 0x41b2b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 319 | `0x41b2ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000023f, 4)` | Sign-extend integer to a larger bit-width |
| 320 | `0x41b2ac` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 321 | `0x41b2ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x41b2ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 323 | `0x41b2ac` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(const, 0x0, 8), (const, 0x8337a0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x41b2ac` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 325 | `0x41b2ac` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 326 | `0x41b2b0` | **BRANCH** | `` | `(ram, 0x41b2b8, 1)` | Unconditional jump to target address |
| 327 | `0x41b2b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x41b2b8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 329 | `0x41b2b8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x41b2bc` | **INT_ADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x2c, 8)` | Integer addition |
| 331 | `0x41b2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 332 | `0x41b2bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x41b2bc` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x41b2bc` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x41b2bc` | **CAST** | `(unique, 0x1000024b, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 336 | `0x41b2bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000253, 8)` | Type cast without changing bit representation |
| 337 | `0x41b2c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 338 | `0x41b2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x41b2c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Integer multiplication |
| 340 | `0x41b2c8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 341 | `0x41b2cc` | **INT_ADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x28, 8)` | Integer addition |
| 342 | `0x41b2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 343 | `0x41b2cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x41b2cc` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x41b2cc` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x41b2cc` | **CAST** | `(unique, 0x1000025b, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 347 | `0x41b2cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8)` | Type cast without changing bit representation |
| 348 | `0x41b2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (register, 0x4008, 8)` | Direct function call |
| 349 | `0x41b2d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x41b2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x41b2d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x41b2d0` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x41b2d0` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x41b2d4` | **INT_ADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x20, 8)` | Integer addition |
| 355 | `0x41b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 356 | `0x41b2d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x41b2d4` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x41b2d4` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x41b2d4` | **CAST** | `(unique, 0x1000026b, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 360 | `0x41b2d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 361 | `0x41b2d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 362 | `0x41b2d8` | **CBRANCH** | `` | `(ram, 0x41b2e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 363 | `0x41b2dc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 364 | `0x41b2e0` | **BRANCH** | `` | `(ram, 0x41affc, 1)` | Unconditional jump to target address |
| 365 | `0x41b2f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 366 | `0x41b2f0` | **CBRANCH** | `` | `(ram, 0x41b320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 367 | `0x41b31c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000012b, 8), (unique, 0x10000153, 8),...` | Direct function call |
| 368 | `0x41b31c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x41b31c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x41b31c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x41b31c` | **INDIRECT** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x41b31c` | **INDIRECT** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x41b31c` | **COPY** | `(unique, 0x100000f3, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 374 | `0x41b31c` | **COPY** | `(unique, 0x1000012b, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 375 | `0x41b31c` | **COPY** | `(unique, 0x10000143, 8)` | `(const, 0x836acd, 8)` | Direct copy/assignment of a value |
| 376 | `0x41b31c` | **COPY** | `(unique, 0x10000153, 8)` | `(const, 0x836c7d, 8)` | Direct copy/assignment of a value |
| 377 | `0x41b31c` | **COPY** | `(unique, 0x1000016b, 8)` | `(const, 0x836cb1, 8)` | Direct copy/assignment of a value |
| 378 | `0x41b320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x41b320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x41b320` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x41b320` | **MULTIEQUAL** | `(ram, 0xe3e798, 8)` | `(ram, 0xe3e798, 8), (ram, 0xe3e798, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x41b320` | **MULTIEQUAL** | `(ram, 0xe3e7e8, 8)` | `(ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x41b320` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 384 | `0x41b324` | **BRANCH** | `` | `(ram, 0x41affc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 637 | 1556 | 919 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 893 | 1561 | 668 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 625 | 1549 | 924 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 531 | 1553 | 1022 |
| pcVar5 | (unique, 0x1000020f, 8) | ? | — | 1552 | 2300 | 748 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 210 | 1557 | 1347 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 1556 | 1557 | 1 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 174 | 1556 | 1382 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 1557 | 1561 | 4 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 855 | 1561 | 706 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 333 | 1552 | 1219 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 327 | 1552 | 1225 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 455 | 1550 | 1095 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 1550 | 1553 | 3 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 1549 | 1550 | 1 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 586 | 1549 | 963 |
| pcVar5 | (register, 0x4020, 8) | ? | — | 420 | 1553 | 1133 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 745 | 1813 | 1068 |
| iVar6 | (register, 0x4040, 4) | ? | — | 748 | 1813 | 1065 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1813 | 1814 | 1 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 761 | 764 | 3 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 204 | 1531 | 1327 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 885 | 1531 | 646 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 450 | 1527 | 1077 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 616 | 1527 | 911 |
| pcVar4 | (register, 0x4018, 8) | ? | — | 210 | 1531 | 1321 |
| pcVar4 | (register, 0x4018, 8) | ? | — | 455 | 1527 | 1072 |
| bVar1 | (unique, 0x10000093, 1) | ? | — | 1770 | 2296 | 526 |
| bVar1 | (register, 0x108, 1) | ? | — | 219 | 1770 | 1551 |
| bVar1 | (register, 0x108, 1) | ? | — | 349 | 1770 | 1421 |
| bVar1 | (register, 0x4040, 1) | ? | — | 281 | 1768 | 1487 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1820 | 1820 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1820 | 1841 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1821 | 1841 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1824 | 1833 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1824 | 1841 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1833 | 1839 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1825 | 1839 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1825 | 1834 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1826 | 1834 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1834 | 1839 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1827 | 1838 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 543 | 1827 | 1284 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1822 | 1833 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1823 | 1832 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1832 | 1833 | 1 |
| Device | (register, 0x4000, 8) | ? | — | 135 | 2286 | 2151 |
| iVar2 | (register, 0x4000, 4) | ? | — | 135 | 2241 | 2106 |
| iVar2 | (register, 0x4000, 4) | ? | — | 74 | 2241 | 2167 |
| iVar2 | (register, 0x4000, 4) | ? | — | 295 | 2243 | 1948 |
| iVar2 | (register, 0x4000, 4) | ? | — | 382 | 535 | 153 |
| iVar2 | (register, 0x4000, 4) | ? | — | 548 | 629 | 81 |
| iVar2 | (register, 0x4048, 4) | ? | — | 748 | 1803 | 1055 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1803 | 1809 | 6 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1802 | 1803 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1803 | 1808 | 5 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1803 | 1807 | 4 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1803 | 1806 | 3 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1803 | 1805 | 2 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1803 | 1804 | 1 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 2242 | 2243 | 1 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 219 | 2242 | 2023 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 2240 | 2241 | 1 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 2241 | 2246 | 5 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 2241 | 2245 | 4 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 349 | 2243 | 1894 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1842 | 1842 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 130 | 1863 | 1733 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1843 | 1863 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1846 | 1855 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1846 | 1863 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1855 | 1861 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 290 | 1861 | 1571 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1847 | 1856 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1848 | 1856 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1856 | 1861 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1844 | 1855 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1845 | 1854 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1854 | 1855 | 1 |
| pvVar7 | (register, 0x40c8, 8) | ? | — | 53 | 2336 | 2283 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 340 | 1762 | 1422 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 716 | 2307 | 1591 |
| uVar8 | (unique, 0x55e00, 4) | ? | — | 756 | 759 | 3 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 340 | 1762 | 1422 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 1761 | 1762 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar5 | (register, 0x4020, 8) | 0x41aff8 | CALL@0x41aff8 |
| pcVar5 | (register, 0x4020, 8) | 0x41b208 | MULTIEQUAL@0x41aff8 |
| pcVar5 | (register, 0x4020, 8) | 0x41afd8 | MULTIEQUAL@0x41aff8 |
| pcVar5 | (register, 0x4020, 8) | 0x41b088 | CALL@0x41b098 |
| pcVar5 | (register, 0x4020, 8) | 0x41b178 | CALL@0x41b178 |
| pcVar5 | (register, 0x4020, 8) | 0x41b158 | MULTIEQUAL@0x41b178 |
| pcVar5 | (register, 0x4020, 8) | 0x41b240 | MULTIEQUAL@0x41b178 |
| iVar6 | (register, 0x4040, 4) | 0x41b2b8 | INT_MULT@0x41b2b8 |
| pcVar4 | (register, 0x4018, 8) | 0x41aff8 | CALL@0x41aff8 |
| pcVar4 | (register, 0x4018, 8) | 0x41b178 | CALL@0x41b178 |
| bVar1 | (unique, 0x10000093, 1) | 0x41b0b4 | BOOL_NEGATE@0x41b0b4 |
| bVar1 | (register, 0x4040, 1) | 0x41b040 | CBRANCH@0x41b040 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41aff8 | INDIRECT@0x41aff8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41affc | MULTIEQUAL@0x41b040, MULTIEQUAL@0x41b0b4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41b040 | INDIRECT@0x41b058, MULTIEQUAL@0x41b09c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41b09c | MULTIEQUAL@0x41b040, MULTIEQUAL@0x41b0b4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41b0b4 | INDIRECT@0x41b0d4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x41b320 | MULTIEQUAL@0x41affc |
| iVar2 | (register, 0x4048, 4) | 0x41b294 | INT_MULT@0x41b2b8 |
| iVar2 | (register, 0x40a0, 4) | 0x41b040 | MULTIEQUAL@0x41b09c |
| iVar2 | (register, 0x40a0, 4) | 0x41affc | INT_EQUAL@0x41b000, MULTIEQUAL@0x41b040 |
| iVar2 | (register, 0x40a0, 4) | 0x41aff8 | MULTIEQUAL@0x41affc |
| iVar2 | (register, 0x40a0, 4) | 0x41b09c | MULTIEQUAL@0x41b040, INT_EQUAL@0x41b0a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41aff8 | INDIRECT@0x41aff8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41affc | MULTIEQUAL@0x41b040 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41b040 | LOAD@0x41b050, INDIRECT@0x41b058, CALLIND@0x41b058, MULTIEQUAL@0x41b09c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41b09c | MULTIEQUAL@0x41b040 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x41b320 | MULTIEQUAL@0x41affc |
| uVar8 | (register, 0x40d8, 4) | 0x41b040 | INT_ADD@0x41b0a0 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 233

## Decompiler AST

Nodes: 830 | Edges: 829

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41aef4 | — |
| block_1 | BlockNode | B1 | 0x41afb4 | — |
| block_2 | BlockNode | B2 | 0x41afd0 | — |
| block_3 | BlockNode | B3 | 0x41afc0 | — |
| block_4 | BlockNode | B4 | 0x41afd8 | — |
| block_5 | BlockNode | B5 | 0x41af60 | — |
| block_6 | BlockNode | B6 | 0x41af64 | — |
| block_7 | BlockNode | B7 | 0x41af88 | — |
| block_8 | BlockNode | B8 | 0x41af98 | — |
| block_9 | BlockNode | B9 | 0x41b200 | — |
| block_10 | BlockNode | B10 | 0x41afa4 | — |
| block_11 | BlockNode | B11 | 0x41b208 | — |
| block_12 | BlockNode | B12 | 0x41aff8 | — |
| block_13 | BlockNode | B13 | 0x41b1c8 | — |
| block_14 | BlockNode | B14 | 0x41b1cc | — |
| block_15 | BlockNode | B15 | 0x41b264 | — |
| block_16 | BlockNode | B16 | 0x41b290 | — |
| block_17 | BlockNode | B17 | 0x41b288 | — |
| block_18 | BlockNode | B18 | 0x41b270 | — |
| block_19 | BlockNode | B19 | 0x41b280 | — |
| block_20 | BlockNode | B20 | 0x41b278 | — |
| block_21 | BlockNode | B21 | 0x41b1f8 | — |
| block_22 | BlockNode | B22 | 0x41b294 | — |
| block_23 | BlockNode | B23 | 0x41b2b4 | — |
| block_24 | BlockNode | B24 | 0x41b2a4 | — |
| block_25 | BlockNode | B25 | 0x41b2b8 | — |
| block_26 | BlockNode | B26 | 0x41b2e4 | — |
| block_27 | BlockNode | B27 | 0x41b2f4 | — |
| block_28 | BlockNode | B28 | 0x41b320 | — |
| block_29 | BlockNode | B29 | 0x41b2dc | — |
| block_30 | BlockNode | B30 | 0x41affc | — |
| block_31 | BlockNode | B31 | 0x41b00c | — |
| block_32 | BlockNode | B32 | 0x41b040 | — |
| block_33 | BlockNode | B33 | 0x41b044 | — |
| block_34 | BlockNode | B34 | 0x41b064 | — |
| block_35 | BlockNode | B35 | 0x41b074 | — |
| block_36 | BlockNode | B36 | 0x41b084 | — |
| block_37 | BlockNode | B37 | 0x41b088 | — |
| block_38 | BlockNode | B38 | 0x41b09c | — |
| block_39 | BlockNode | B39 | 0x41b0b4 | — |
| block_40 | BlockNode | B40 | 0x41b0b8 | — |
| block_41 | BlockNode | B41 | 0x41b0dc | — |
| block_42 | BlockNode | B42 | 0x41b108 | — |
| block_43 | BlockNode | B43 | 0x41b10c | — |
| block_44 | BlockNode | B44 | 0x41b124 | — |
| block_45 | BlockNode | B45 | 0x41b134 | — |
| block_46 | BlockNode | B46 | 0x41b238 | — |
| block_47 | BlockNode | B47 | 0x41b140 | — |
| block_48 | BlockNode | B48 | 0x41b240 | — |
| block_49 | BlockNode | B49 | 0x41b22c | — |
| block_50 | BlockNode | B50 | 0x41b1a8 | — |
| block_51 | BlockNode | B51 | 0x41b0ec | — |
| block_52 | BlockNode | B52 | 0x41b150 | — |
| block_53 | BlockNode | B53 | 0x41b0f8 | — |
| block_54 | BlockNode | B54 | 0x41b158 | — |
| block_55 | BlockNode | B55 | 0x41b178 | — |
| block_56 | BlockNode | B56 | 0x41b17c | — |
| block_57 | BlockNode | B57 | 0x41b184 | — |
| block_58 | BlockNode | B58 | 0x41b190 | — |
| stmt_0 | StmtNode | assignment | 0x41aef4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41af20 | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41af20 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41af28 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41af2c | 4 |
| expr_9 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x41af2c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41af2c | 6 |
| expr_13 | ExprNode | (unique, 0x10000217, 8) (register, 0x40c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41af2c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_16 | StmtNode | load | 0x41af30 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41af38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000227, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x41af38 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41af38 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8) | — | — |
| stmt_24 | StmtNode | call | 0x41af40 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe... | — | — |
| stmt_26 | StmtNode | assignment | 0x41af40 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x4a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41af40 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41af40 | 15 |
| expr_31 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41af40 | 16 |
| expr_33 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x4a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41af40 | 17 |
| expr_35 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x4a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41af50 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41af58 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41af5c | 20 |
| expr_41 | ExprNode | (unique, 0x1400, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x41af5c | 21 |
| expr_43 | ExprNode | None (ram, 0x41afb4, 1), (unique, 0x1400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x41af60 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x41af60 | 23 |
| expr_47 | ExprNode | None (ram, 0x41affc, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | load | 0x41af74 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41af78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x41af78 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41af78 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8) | — | — |
| stmt_56 | StmtNode | call | 0x41af7c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), ... | — | — |
| stmt_58 | StmtNode | assignment | 0x41af7c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41af7c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41af7c | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x87, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41af7c | 32 |
| expr_65 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x87, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41af7c | 33 |
| expr_67 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x87, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41af7c | 34 |
| expr_69 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0x41b35c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41af84 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x41af84 | 36 |
| expr_73 | ExprNode | None (ram, 0x41b1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x41af94 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x41af94 | 38 |
| expr_77 | ExprNode | None (ram, 0x41b1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x41af98 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41afa0 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x41afa0 | 41 |
| expr_83 | ExprNode | None (ram, 0x41b200, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x41afac | 42 |
| expr_85 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000023b, 4) | — | — |
| stmt_86 | StmtNode | load | 0x41afac | 43 |
| expr_87 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41afac | 44 |
| expr_89 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41afac | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | assignment | 0x41afac | 46 |
| expr_93 | ExprNode | (unique, 0x1000023b, 4) (unique, 0x78c00, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x41afb0 | 47 |
| expr_95 | ExprNode | None (ram, 0x41b208, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x41afb4 | 48 |
| expr_97 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41afbc | 49 |
| expr_99 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x41afbc | 50 |
| expr_101 | ExprNode | None (ram, 0x41afd0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x41afc8 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000022f, 4) | — | — |
| stmt_104 | StmtNode | load | 0x41afc8 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41afc8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000183, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41afc8 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000183, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | assignment | 0x41afc8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000022f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x41afcc | 56 |
| expr_113 | ExprNode | None (ram, 0x41afd8, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x41afd4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x41afd8 | 58 |
| expr_117 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41aff4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x836a75, 8) | — | — |
| stmt_120 | StmtNode | call | 0x41aff8 | 60 |
| expr_121 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000133, 8), (unique, 0x1000015b, 8), (u... | — | — |
| stmt_122 | StmtNode | assignment | 0x41aff8 | 61 |
| expr_123 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41aff8 | 62 |
| expr_125 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41aff8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41aff8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x41aff8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41aff8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x41aff8 | 67 |
| expr_135 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x41aff8 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41aff8 | 69 |
| expr_139 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0xd2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41aff8 | 70 |
| expr_141 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41aff8 | 71 |
| expr_143 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0xd2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41aff8 | 72 |
| expr_145 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41aff8 | 73 |
| expr_147 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41aff8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000103, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41aff8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000133, 8) (const, 0x833c76, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41aff8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015b, 8) (const, 0x836c7d, 8) | — | — |
| stmt_154 | StmtNode | load | 0x41affc | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x41affc | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x41affc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x41affc | 80 |
| expr_161 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_162 | StmtNode | assignment | 0x41affc | 81 |
| expr_163 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)... | — | — |
| stmt_164 | StmtNode | assignment | 0x41affc | 82 |
| expr_165 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x41affc | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 4), (register, 0x40a0, 4), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x41affc | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41b000 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41b008 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x41b008 | 87 |
| expr_175 | ExprNode | None (ram, 0x41b0b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x41b024 | 88 |
| expr_177 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41b028 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x41b040 | 90 |
| expr_181 | ExprNode | None (ram, 0x41b09c, 1), (register, 0x4040, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x41b040 | 91 |
| expr_183 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41b040 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x41b040 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x41b040 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x41b040 | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41b040 | 96 |
| expr_193 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x41b040 | 97 |
| expr_195 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x41b040 | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41b048 | 99 |
| expr_199 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | load | 0x41b048 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41b048 | 101 |
| expr_203 | ExprNode | (unique, 0x1000027b, 8) (register, 0x40c8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x41b048 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000283, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41b04c | 103 |
| expr_207 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | load | 0x41b04c | 104 |
| expr_209 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x41b04c | 105 |
| expr_211 | ExprNode | (unique, 0x1000028b, 8) (register, 0x40c8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41b04c | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000293, 8) | — | — |
| stmt_214 | StmtNode | load | 0x41b050 | 107 |
| expr_215 | ExprNode | (unique, 0x1000029b, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41b050 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x1000029b, 8) | — | — |
| stmt_218 | StmtNode | load | 0x41b054 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | call | 0x41b058 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), ... | — | — |
| stmt_222 | StmtNode | assignment | 0x41b058 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x127, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41b058 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x127, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41b058 | 113 |
| expr_227 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x127, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41b058 | 114 |
| expr_229 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x127, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41b058 | 115 |
| expr_231 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x127, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41b060 | 116 |
| expr_233 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x41b060 | 117 |
| expr_235 | ExprNode | None (ram, 0x41b09c, 1), (unique, 0x31500, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x41b070 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x41b070 | 119 |
| expr_239 | ExprNode | None (ram, 0x41b09c, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x41b074 | 120 |
| expr_241 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41b080 | 121 |
| expr_243 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x41b080 | 122 |
| expr_245 | ExprNode | None (ram, 0x41b088, 1), (unique, 0x1d00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x41b080 | 123 |
| expr_247 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41b084 | 124 |
| expr_249 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002a3, 4) | — | — |
| stmt_250 | StmtNode | load | 0x41b084 | 125 |
| expr_251 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x41b084 | 126 |
| expr_253 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x41b084 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_256 | StmtNode | assignment | 0x41b084 | 128 |
| expr_257 | ExprNode | (unique, 0x100002a3, 4) (unique, 0x78c00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x41b088 | 129 |
| expr_259 | ExprNode | (register, 0x4020, 8) (unique, 0x1000020f, 8), (register, 0x4020, 8) | — | — |
| stmt_260 | StmtNode | call | 0x41b098 | 130 |
| expr_261 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000123, 8), (unique, 0x1000014b, 8), (u... | — | — |
| stmt_262 | StmtNode | assignment | 0x41b098 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x14d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41b098 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x41b098 | 133 |
| expr_267 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x14d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x41b098 | 134 |
| expr_269 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x14d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41b098 | 135 |
| expr_271 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x14d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x41b098 | 136 |
| expr_273 | ExprNode | (unique, 0x100000e3, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x41b098 | 137 |
| expr_275 | ExprNode | (unique, 0x10000123, 8) (const, 0x833c76, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x41b098 | 138 |
| expr_277 | ExprNode | (unique, 0x1000014b, 8) (const, 0x836c7d, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x41b098 | 139 |
| expr_279 | ExprNode | (unique, 0x10000173, 8) (const, 0x836cb8, 8) | — | — |
| stmt_280 | StmtNode | load | 0x41b09c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x41b09c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x41b09c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x41b09c | 143 |
| expr_287 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_288 | StmtNode | assignment | 0x41b09c | 144 |
| expr_289 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x41b09c | 145 |
| expr_291 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)... | — | — |
| stmt_292 | StmtNode | assignment | 0x41b09c | 146 |
| expr_293 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_294 | StmtNode | assignment | 0x41b09c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x41b0a0 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x41b0a4 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x41b0ac | 150 |
| expr_301 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x41b0b0 | 151 |
| expr_303 | ExprNode | None (ram, 0x41b040, 1), (register, 0x105, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x41b0b4 | 152 |
| expr_305 | ExprNode | None (ram, 0x41b17c, 1), (unique, 0x1000020b, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x41b0b4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000093, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x41b0b4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x41b0b4 | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41b0b4 | 156 |
| expr_313 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x41b0b4 | 157 |
| expr_315 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x41b0b4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000020b, 1) (unique, 0x10000093, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x41b0b8 | 159 |
| expr_319 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | load | 0x41b0b8 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x41b0b8 | 161 |
| expr_323 | ExprNode | (unique, 0x100002a7, 8) (register, 0x40c8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x41b0b8 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002af, 8) | — | — |
| stmt_326 | StmtNode | load | 0x41b0c4 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x41b0cc | 164 |
| expr_329 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_330 | StmtNode | load | 0x41b0cc | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x41b0cc | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_334 | StmtNode | call | 0x41b0d4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe... | — | — |
| stmt_336 | StmtNode | assignment | 0x41b0d4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x17e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x41b0d4 | 169 |
| expr_339 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x17e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x41b0d4 | 170 |
| expr_341 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x17e, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x41b0d4 | 171 |
| expr_343 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x17e, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x41b0d8 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x41b0d8 | 173 |
| expr_347 | ExprNode | None (ram, 0x41b108, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x41b0e8 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x41b0e8 | 175 |
| expr_351 | ExprNode | None (ram, 0x41b108, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x41b0ec | 176 |
| expr_353 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x41b0f4 | 177 |
| expr_355 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x41b0f4 | 178 |
| expr_357 | ExprNode | None (ram, 0x41b150, 1), (unique, 0x1d00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x41b100 | 179 |
| expr_359 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002cb, 4) | — | — |
| stmt_360 | StmtNode | load | 0x41b100 | 180 |
| expr_361 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x41b100 | 181 |
| expr_363 | ExprNode | (unique, 0x10000193, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x41b100 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000193, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_366 | StmtNode | assignment | 0x41b100 | 183 |
| expr_367 | ExprNode | (unique, 0x100002cb, 4) (unique, 0x78c00, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x41b104 | 184 |
| expr_369 | ExprNode | None (ram, 0x41b158, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x41b108 | 185 |
| expr_371 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x41b108 | 186 |
| expr_373 | ExprNode | None (ram, 0x41b17c, 1), (unique, 0x31300, 1) | — | — |
| stmt_374 | StmtNode | load | 0x41b114 | 187 |
| expr_375 | ExprNode | (unique, 0x100002bf, 8) (const, 0x1b1, 4), (stack, 0xffffffffffffff90, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x41b114 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (unique, 0x100002bf, 8) | — | — |
| stmt_378 | StmtNode | load | 0x41b118 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | call | 0x41b11c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), ... | — | — |
| stmt_382 | StmtNode | assignment | 0x41b11c | 191 |
| expr_383 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x224, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x41b11c | 192 |
| expr_385 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x224, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x41b11c | 193 |
| expr_387 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x224, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x41b120 | 194 |
| expr_389 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x41b120 | 195 |
| expr_391 | ExprNode | None (ram, 0x41b22c, 1), (unique, 0x31500, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x41b130 | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x41b130 | 197 |
| expr_395 | ExprNode | None (ram, 0x41b22c, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x41b134 | 198 |
| expr_397 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x41b13c | 199 |
| expr_399 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x41b13c | 200 |
| expr_401 | ExprNode | None (ram, 0x41b238, 1), (unique, 0x1d00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x41b148 | 201 |
| expr_403 | ExprNode | (unique, 0xb700, 8) (unique, 0x100002c7, 4) | — | — |
| stmt_404 | StmtNode | load | 0x41b148 | 202 |
| expr_405 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x41b148 | 203 |
| expr_407 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x41b148 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_410 | StmtNode | assignment | 0x41b148 | 205 |
| expr_411 | ExprNode | (unique, 0x100002c7, 4) (unique, 0x78c00, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x41b14c | 206 |
| expr_413 | ExprNode | None (ram, 0x41b240, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x41b154 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x41b158 | 208 |
| expr_417 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x41b174 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (const, 0x836a75, 8) | — | — |
| stmt_420 | StmtNode | call | 0x41b178 | 210 |
| expr_421 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000013b, 8), (unique, 0x10000163, 8), (u... | — | — |
| stmt_422 | StmtNode | assignment | 0x41b178 | 211 |
| expr_423 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x41b178 | 212 |
| expr_425 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x41b178 | 213 |
| expr_427 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1c7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x41b178 | 214 |
| expr_429 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x41b178 | 215 |
| expr_431 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (const, 0x1c7, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x41b178 | 216 |
| expr_433 | ExprNode | (ram, 0xe3e798, 8) (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x41b178 | 217 |
| expr_435 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (const, 0x1c7, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x41b178 | 218 |
| expr_437 | ExprNode | (ram, 0xe3e7e8, 8) (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x41b178 | 219 |
| expr_439 | ExprNode | (unique, 0x10000113, 8) (const, 0x81e5fd, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41aef4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x41af20 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x41af20 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 3 | 0x41af28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 4 | 0x41af2c | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (const, 0x18, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x18, 8) | exact |
| 5 | 0x41af2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x41af2c | (unique, 0x10000217, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000217, 8) | (register, 0x40c8, 8) | inferred |
| 7 | 0x41af2c | (unique, 0xc200, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8) | inferred |
| 8 | 0x41af30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 9 | 0x41af38 | (unique, 0x10000227, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000227, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 10 | 0x41af38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x41af38 | (unique, 0xc200, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8) | inferred |
| 12 | 0x41af40 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0xe3e7e8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe3e7e8, 8), (... | inferred |
| 13 | 0x41af40 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x4a, 4) | inferred |
| 14 | 0x41af40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x4a, 4) | inferred |
| 15 | 0x41af40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4a, 4) | inferred |
| 16 | 0x41af40 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x4a, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x4a, 4) | inferred |
| 17 | 0x41af40 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x4a, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x4a, 4) | inferred |
| 18 | 0x41af50 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x41af58 | (register, 0x108, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 20 | 0x41af5c | (unique, 0x1400, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1400, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 21 | 0x41af5c | if ((unique, 0x1400, 1)) goto (ram, 0x41afb4, 1) |  | (ram, 0x41afb4, 1), (unique, 0x1400, 1) | inferred |
| 22 | 0x41af60 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x41af60 | if ((unique, 0x31300, 1)) goto (ram, 0x41affc, 1) |  | (ram, 0x41affc, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x41af74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffff98, 8) | exact |
| 25 | 0x41af78 | (unique, 0x10000233, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 26 | 0x41af78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x41af78 | (unique, 0xc200, 8) = cast((unique, 0x10000233, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8) | inferred |
| 28 | 0x41af7c | (register, 0x4000, 4) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8), (unique, 0x100000d3, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x1... | inferred |
| 29 | 0x41af7c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x87, 4) | inferred |
| 30 | 0x41af7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x87, 4) | inferred |
| 31 | 0x41af7c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x87, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x87, 4) | inferred |
| 32 | 0x41af7c | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x87, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x87, 4) | inferred |
| 33 | 0x41af7c | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x87, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x87, 4) | inferred |
| 34 | 0x41af7c | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0x41b35c, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0x41b35c, 8) | inferred |
| 35 | 0x41af84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x41af84 | if ((unique, 0x31500, 1)) goto (ram, 0x41b1c8, 1) |  | (ram, 0x41b1c8, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x41af94 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 38 | 0x41af94 | if ((unique, 0x31500, 1)) goto (ram, 0x41b1c8, 1) |  | (ram, 0x41b1c8, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x41af98 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 40 | 0x41afa0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 41 | 0x41afa0 | if ((unique, 0x1d00, 1)) goto (ram, 0x41b200, 1) |  | (ram, 0x41b200, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x41afac | (unique, 0xb700, 8) = int_sext((unique, 0x1000023b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000023b, 4) | inferred |
| 43 | 0x41afac | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x41afac | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 45 | 0x41afac | (unique, 0xe300, 8) = ptradd((unique, 0x1000017b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 46 | 0x41afac | (unique, 0x1000023b, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000023b, 4) | (unique, 0x78c00, 4) | inferred |
| 47 | 0x41afb0 | branch((ram, 0x41b208, 1)) |  | (ram, 0x41b208, 1) | inferred |
| 48 | 0x41afb4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 49 | 0x41afbc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 50 | 0x41afbc | if ((unique, 0x1d00, 1)) goto (ram, 0x41afd0, 1) |  | (ram, 0x41afd0, 1), (unique, 0x1d00, 1) | inferred |
| 51 | 0x41afc8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000022f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000022f, 4) | inferred |
| 52 | 0x41afc8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x41afc8 | (unique, 0x10000183, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x10000183, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 54 | 0x41afc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000183, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000183, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 55 | 0x41afc8 | (unique, 0x1000022f, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000022f, 4) | (unique, 0x78c00, 4) | inferred |
| 56 | 0x41afcc | branch((ram, 0x41afd8, 1)) |  | (ram, 0x41afd8, 1) | inferred |
| 57 | 0x41afd4 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 58 | 0x41afd8 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x41aff4 | (unique, 0x23700, 8) = copy((const, 0x836a75, 8)) | (unique, 0x23700, 8) | (const, 0x836a75, 8) | inferred |
| 60 | 0x41aff8 | (ram, 0x3f9044, 8)((unique, 0x10000133, 8), (unique, 0x1000015b, 8), (unique, 0x10000103, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000133, 8), (unique, 0x1000015b, 8... | inferred |
| 61 | 0x41aff8 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x41aff8 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 63 | 0x41aff8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd2, 4) | inferred |
| 64 | 0x41aff8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 65 | 0x41aff8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd2, 4) | inferred |
| 66 | 0x41aff8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 67 | 0x41aff8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd2, 4) | inferred |
| 68 | 0x41aff8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 69 | 0x41aff8 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0xd2, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0xd2, 4) | inferred |
| 70 | 0x41aff8 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 71 | 0x41aff8 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0xd2, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0xd2, 4) | inferred |
| 72 | 0x41aff8 | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | inferred |
| 73 | 0x41aff8 | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 74 | 0x41aff8 | (unique, 0x10000103, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x10000103, 8) | (const, 0x81e5fd, 8) | inferred |
| 75 | 0x41aff8 | (unique, 0x10000133, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000133, 8) | (const, 0x833c76, 8) | inferred |
| 76 | 0x41aff8 | (unique, 0x1000015b, 8) = copy((const, 0x836c7d, 8)) | (unique, 0x1000015b, 8) | (const, 0x836c7d, 8) | inferred |
| 77 | 0x41affc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x41affc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 79 | 0x41affc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 80 | 0x41affc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 81 | 0x41affc | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0... | inferred |
| 82 | 0x41affc | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0... | inferred |
| 83 | 0x41affc | (register, 0x40a0, 4) = phi((register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x4000, 4)... | inferred |
| 84 | 0x41affc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 85 | 0x41b000 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 86 | 0x41b008 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x41b008 | if ((unique, 0x31500, 1)) goto (ram, 0x41b0b4, 1) |  | (ram, 0x41b0b4, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x41b024 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x41b028 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 90 | 0x41b040 | if ((register, 0x4040, 1)) goto (ram, 0x41b09c, 1) |  | (ram, 0x41b09c, 1), (register, 0x4040, 1) | inferred |
| 91 | 0x41b040 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x41b040 | (register, 0x4040, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x4040, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 93 | 0x41b040 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 94 | 0x41b040 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 95 | 0x41b040 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 96 | 0x41b040 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 97 | 0x41b040 | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | inferred |
| 98 | 0x41b040 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 99 | 0x41b048 | (unique, 0x10000283, 8) = (unique, 0x1000027b, 8) + (const, 0x20, 8) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x20, 8) | exact |
| 100 | 0x41b048 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x41b048 | (unique, 0x1000027b, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000027b, 8) | (register, 0x40c8, 8) | inferred |
| 102 | 0x41b048 | (unique, 0xc200, 8) = cast((unique, 0x10000283, 8)) | (unique, 0xc200, 8) | (unique, 0x10000283, 8) | inferred |
| 103 | 0x41b04c | (unique, 0x10000293, 8) = (unique, 0x1000028b, 8) + (const, 0x28, 8) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x28, 8) | exact |
| 104 | 0x41b04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x41b04c | (unique, 0x1000028b, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000028b, 8) | (register, 0x40c8, 8) | inferred |
| 106 | 0x41b04c | (unique, 0xc000, 8) = cast((unique, 0x10000293, 8)) | (unique, 0xc000, 8) | (unique, 0x10000293, 8) | inferred |
| 107 | 0x41b050 | (unique, 0x1000029b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000029b, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffff98, 8) | exact |
| 108 | 0x41b050 | (register, 0x4040, 8) = cast((unique, 0x1000029b, 8)) | (register, 0x4040, 8) | (unique, 0x1000029b, 8) | inferred |
| 109 | 0x41b054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 110 | 0x41b058 | (register, 0x4000, 4) = (register, 0x4040, 8)((stack, 0xffffffffffffff98, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (register, 0... | inferred |
| 111 | 0x41b058 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x127, 4) | inferred |
| 112 | 0x41b058 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x127, 4) | inferred |
| 113 | 0x41b058 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x127, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x127, 4) | inferred |
| 114 | 0x41b058 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x127, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x127, 4) | inferred |
| 115 | 0x41b058 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x127, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x127, 4) | inferred |
| 116 | 0x41b060 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 117 | 0x41b060 | if ((unique, 0x31500, 1)) goto (ram, 0x41b09c, 1) |  | (ram, 0x41b09c, 1), (unique, 0x31500, 1) | inferred |
| 118 | 0x41b070 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 119 | 0x41b070 | if ((unique, 0x31500, 1)) goto (ram, 0x41b09c, 1) |  | (ram, 0x41b09c, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x41b074 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 121 | 0x41b080 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 122 | 0x41b080 | if ((unique, 0x1d00, 1)) goto (ram, 0x41b088, 1) |  | (ram, 0x41b088, 1), (unique, 0x1d00, 1) | inferred |
| 123 | 0x41b080 | (unique, 0x1000020f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000020f, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x41b084 | (unique, 0xb700, 8) = int_sext((unique, 0x100002a3, 4)) | (unique, 0xb700, 8) | (unique, 0x100002a3, 4) | inferred |
| 125 | 0x41b084 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x41b084 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 127 | 0x41b084 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 128 | 0x41b084 | (unique, 0x100002a3, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002a3, 4) | (unique, 0x78c00, 4) | inferred |
| 129 | 0x41b088 | (register, 0x4020, 8) = phi((unique, 0x1000020f, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x1000020f, 8), (register, 0x4020, 8) | inferred |
| 130 | 0x41b098 | (ram, 0x3f9044, 8)((unique, 0x10000123, 8), (unique, 0x1000014b, 8), (unique, 0x100000e3, 8), (unique, 0x10000173, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000123, 8), (unique, 0x1000014b, 8... | inferred |
| 131 | 0x41b098 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x14d, 4) | inferred |
| 132 | 0x41b098 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 133 | 0x41b098 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x14d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x14d, 4) | inferred |
| 134 | 0x41b098 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x14d, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x14d, 4) | inferred |
| 135 | 0x41b098 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x14d, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x14d, 4) | inferred |
| 136 | 0x41b098 | (unique, 0x100000e3, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x100000e3, 8) | (const, 0x81e5fd, 8) | inferred |
| 137 | 0x41b098 | (unique, 0x10000123, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000123, 8) | (const, 0x833c76, 8) | inferred |
| 138 | 0x41b098 | (unique, 0x1000014b, 8) = copy((const, 0x836c7d, 8)) | (unique, 0x1000014b, 8) | (const, 0x836c7d, 8) | inferred |
| 139 | 0x41b098 | (unique, 0x10000173, 8) = copy((const, 0x836cb8, 8)) | (unique, 0x10000173, 8) | (const, 0x836cb8, 8) | inferred |
| 140 | 0x41b09c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x41b09c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 142 | 0x41b09c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 143 | 0x41b09c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 144 | 0x41b09c | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0... | inferred |
| 145 | 0x41b09c | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0... | inferred |
| 146 | 0x41b09c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 147 | 0x41b09c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 148 | 0x41b0a0 | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 149 | 0x41b0a4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 150 | 0x41b0ac | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x41b0b0 | if ((register, 0x105, 1)) goto (ram, 0x41b040, 1) |  | (ram, 0x41b040, 1), (register, 0x105, 1) | inferred |
| 152 | 0x41b0b4 | if ((unique, 0x1000020b, 1)) goto (ram, 0x41b17c, 1) |  | (ram, 0x41b17c, 1), (unique, 0x1000020b, 1) | inferred |
| 153 | 0x41b0b4 | (unique, 0x10000093, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000093, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 154 | 0x41b0b4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 155 | 0x41b0b4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 156 | 0x41b0b4 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 157 | 0x41b0b4 | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | inferred |
| 158 | 0x41b0b4 | (unique, 0x1000020b, 1) = bool_negate((unique, 0x10000093, 1)) | (unique, 0x1000020b, 1) | (unique, 0x10000093, 1) | inferred |
| 159 | 0x41b0b8 | (unique, 0x100002af, 8) = (unique, 0x100002a7, 8) + (const, 0x18, 8) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x18, 8) | exact |
| 160 | 0x41b0b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x41b0b8 | (unique, 0x100002a7, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100002a7, 8) | (register, 0x40c8, 8) | inferred |
| 162 | 0x41b0b8 | (unique, 0xc200, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8) | inferred |
| 163 | 0x41b0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 164 | 0x41b0cc | (unique, 0x100002b7, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100002b7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 165 | 0x41b0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x41b0cc | (unique, 0xc200, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b7, 8) | inferred |
| 167 | 0x41b0d4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0xe3e798, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe3e798, 8), (... | inferred |
| 168 | 0x41b0d4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x17e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x17e, 4) | inferred |
| 169 | 0x41b0d4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17e, 4) | inferred |
| 170 | 0x41b0d4 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x17e, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x17e, 4) | inferred |
| 171 | 0x41b0d4 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x17e, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x17e, 4) | inferred |
| 172 | 0x41b0d8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 173 | 0x41b0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x41b108, 1) |  | (ram, 0x41b108, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x41b0e8 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 175 | 0x41b0e8 | if ((unique, 0x31500, 1)) goto (ram, 0x41b108, 1) |  | (ram, 0x41b108, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x41b0ec | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 177 | 0x41b0f4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 178 | 0x41b0f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x41b150, 1) |  | (ram, 0x41b150, 1), (unique, 0x1d00, 1) | inferred |
| 179 | 0x41b100 | (unique, 0xb700, 8) = int_sext((unique, 0x100002cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100002cb, 4) | inferred |
| 180 | 0x41b100 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 181 | 0x41b100 | (unique, 0x10000193, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x10000193, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 182 | 0x41b100 | (unique, 0xe300, 8) = ptradd((unique, 0x10000193, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000193, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 183 | 0x41b100 | (unique, 0x100002cb, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002cb, 4) | (unique, 0x78c00, 4) | inferred |
| 184 | 0x41b104 | branch((ram, 0x41b158, 1)) |  | (ram, 0x41b158, 1) | inferred |
| 185 | 0x41b108 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 186 | 0x41b108 | if ((unique, 0x31300, 1)) goto (ram, 0x41b17c, 1) |  | (ram, 0x41b17c, 1), (unique, 0x31300, 1) | inferred |
| 187 | 0x41b114 | (unique, 0x100002bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002bf, 8) | (const, 0x1b1, 4), (stack, 0xffffffffffffff90, 8) | exact |
| 188 | 0x41b114 | (register, 0x4040, 8) = cast((unique, 0x100002bf, 8)) | (register, 0x4040, 8) | (unique, 0x100002bf, 8) | inferred |
| 189 | 0x41b118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 190 | 0x41b11c | (register, 0x4000, 4) = (register, 0x4040, 8)((stack, 0xffffffffffffff90, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (stack, 0xffffffffffffff90, 8), (const, 0x3, 8) | inferred |
| 191 | 0x41b11c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x224, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x224, 4) | inferred |
| 192 | 0x41b11c | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x224, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x224, 4) | inferred |
| 193 | 0x41b11c | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x224, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x224, 4) | inferred |
| 194 | 0x41b120 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x41b120 | if ((unique, 0x31500, 1)) goto (ram, 0x41b22c, 1) |  | (ram, 0x41b22c, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x41b130 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 197 | 0x41b130 | if ((unique, 0x31500, 1)) goto (ram, 0x41b22c, 1) |  | (ram, 0x41b22c, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x41b134 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 199 | 0x41b13c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 200 | 0x41b13c | if ((unique, 0x1d00, 1)) goto (ram, 0x41b238, 1) |  | (ram, 0x41b238, 1), (unique, 0x1d00, 1) | inferred |
| 201 | 0x41b148 | (unique, 0xb700, 8) = int_sext((unique, 0x100002c7, 4)) | (unique, 0xb700, 8) | (unique, 0x100002c7, 4) | inferred |
| 202 | 0x41b148 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 203 | 0x41b148 | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 204 | 0x41b148 | (unique, 0xe300, 8) = ptradd((unique, 0x1000019b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 205 | 0x41b148 | (unique, 0x100002c7, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100002c7, 4) | (unique, 0x78c00, 4) | inferred |
| 206 | 0x41b14c | branch((ram, 0x41b240, 1)) |  | (ram, 0x41b240, 1) | inferred |
| 207 | 0x41b154 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 208 | 0x41b158 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 209 | 0x41b174 | (unique, 0x23700, 8) = copy((const, 0x836a75, 8)) | (unique, 0x23700, 8) | (const, 0x836a75, 8) | inferred |
| 210 | 0x41b178 | (ram, 0x3f9044, 8)((unique, 0x1000013b, 8), (unique, 0x10000163, 8), (unique, 0x10000113, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000013b, 8), (unique, 0x10000163, 8... | inferred |
| 211 | 0x41b178 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x41b178 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 213 | 0x41b178 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1c7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1c7, 4) | inferred |
| 214 | 0x41b178 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 215 | 0x41b178 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x1c7, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x1c7, 4) | inferred |
| 216 | 0x41b178 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 217 | 0x41b178 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x1c7, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x1c7, 4) | inferred |
| 218 | 0x41b178 | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | inferred |
| 219 | 0x41b178 | (unique, 0x10000113, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x10000113, 8) | (const, 0x81e5fd, 8) | inferred |
| 220 | 0x41b178 | (unique, 0x1000013b, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000013b, 8) | (const, 0x833c76, 8) | inferred |
| 221 | 0x41b178 | (unique, 0x10000163, 8) = copy((const, 0x836c7d, 8)) | (unique, 0x10000163, 8) | (const, 0x836c7d, 8) | inferred |
| 222 | 0x41b17c | (unique, 0x100002d7, 8) = (unique, 0x100002cf, 8) + (const, 0x18, 8) | (unique, 0x100002d7, 8) | (unique, 0x100002cf, 8), (const, 0x18, 8) | exact |
| 223 | 0x41b17c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x41b17c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 225 | 0x41b17c | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0xe3e798, 8), (ram, 0... | inferred |
| 226 | 0x41b17c | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8), (ram, 0... | inferred |
| 227 | 0x41b17c | (unique, 0x100002cf, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100002cf, 8) | (register, 0x40c8, 8) | inferred |
| 228 | 0x41b17c | (unique, 0xc200, 8) = cast((unique, 0x100002d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8) | inferred |
| 229 | 0x41b180 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x41b180 | if ((unique, 0x31600, 1)) goto (ram, 0x41b190, 1) |  | (ram, 0x41b190, 1), (unique, 0x31600, 1) | inferred |
| 231 | 0x41b184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 232 | 0x41b188 | (unique, 0x100002df, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100002df, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 233 | 0x41b188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x41b188 | (unique, 0xc200, 8) = cast((unique, 0x100002df, 8)) | (unique, 0xc200, 8) | (unique, 0x100002df, 8) | inferred |
| 235 | 0x41b18c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 236 | 0x41b18c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d2, 4) | inferred |
| 237 | 0x41b18c | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x1d2, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x1d2, 4) | inferred |
| 238 | 0x41b18c | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x1d2, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x1d2, 4) | inferred |
| 239 | 0x41b190 | (unique, 0x100002ef, 8) = (unique, 0x100002e7, 8) + (const, 0x20, 8) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (const, 0x20, 8) | exact |
| 240 | 0x41b190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x41b190 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 242 | 0x41b190 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 243 | 0x41b190 | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | inferred |
| 244 | 0x41b190 | (unique, 0x100002e7, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100002e7, 8) | (register, 0x40c8, 8) | inferred |
| 245 | 0x41b190 | (unique, 0xc200, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8) | inferred |
| 246 | 0x41b194 | (unique, 0x100002ff, 8) = (unique, 0x100002f7, 8) + (const, 0x18, 8) | (unique, 0x100002ff, 8) | (unique, 0x100002f7, 8), (const, 0x18, 8) | exact |
| 247 | 0x41b194 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 248 | 0x41b194 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d7, 4) | inferred |
| 249 | 0x41b194 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x1d7, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x1d7, 4) | inferred |
| 250 | 0x41b194 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x1d7, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x1d7, 4) | inferred |
| 251 | 0x41b194 | (unique, 0x100002f7, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100002f7, 8) | (register, 0x40c8, 8) | inferred |
| 252 | 0x41b194 | (unique, 0xc200, 8) = cast((unique, 0x100002ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ff, 8) | inferred |
| 253 | 0x41b198 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 254 | 0x41b198 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d9, 4) | inferred |
| 255 | 0x41b198 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x1d9, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x1d9, 4) | inferred |
| 256 | 0x41b198 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x1d9, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x1d9, 4) | inferred |
| 257 | 0x41b1a0 | (unique, 0x1000030f, 8) = (unique, 0x10000307, 8) + (const, 0x20, 8) | (unique, 0x1000030f, 8) | (unique, 0x10000307, 8), (const, 0x20, 8) | exact |
| 258 | 0x41b1a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 259 | 0x41b1a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1de, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1de, 4) | inferred |
| 260 | 0x41b1a0 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x1de, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x1de, 4) | inferred |
| 261 | 0x41b1a0 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x1de, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x1de, 4) | inferred |
| 262 | 0x41b1a0 | (unique, 0x10000307, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000307, 8) | (register, 0x40c8, 8) | inferred |
| 263 | 0x41b1a0 | (unique, 0xc200, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8) | inferred |
| 264 | 0x41b1a4 | (unique, 0x1000031f, 8) = (unique, 0x10000317, 8) + (const, 0x28, 8) | (unique, 0x1000031f, 8) | (unique, 0x10000317, 8), (const, 0x28, 8) | exact |
| 265 | 0x41b1a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 266 | 0x41b1a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1e1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1e1, 4) | inferred |
| 267 | 0x41b1a4 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x1e1, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x1e1, 4) | inferred |
| 268 | 0x41b1a4 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x1e1, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x1e1, 4) | inferred |
| 269 | 0x41b1a4 | (unique, 0x10000317, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000317, 8) | (register, 0x40c8, 8) | inferred |
| 270 | 0x41b1a4 | (unique, 0xc000, 8) = cast((unique, 0x1000031f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031f, 8) | inferred |
| 271 | 0x41b1a8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 272 | 0x41b1a8 | (ram, 0xe3e798, 8) = copy((ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8) | inferred |
| 273 | 0x41b1a8 | (ram, 0xe3e7e8, 8) = copy((ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8) | inferred |
| 274 | 0x41b1c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 275 | 0x41b1c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 276 | 0x41b1c4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 277 | 0x41b1c4 | (ram, 0xe3e798, 8) = copy((ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8) | inferred |
| 278 | 0x41b1c4 | (ram, 0xe3e7e8, 8) = copy((ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8) | inferred |
| 279 | 0x41b1c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x41b1c4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 281 | 0x41b1c4 | (ram, 0xe3e798, 8) = copy((ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8) | inferred |
| 282 | 0x41b1c4 | (ram, 0xe3e7e8, 8) = copy((ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8) | inferred |
| 283 | 0x41b1c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 284 | 0x41b1c8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 285 | 0x41b1c8 | if ((unique, 0x31300, 1)) goto (ram, 0x41affc, 1) |  | (ram, 0x41affc, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x41b1cc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 287 | 0x41b1cc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 288 | 0x41b1cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 289 | 0x41b1cc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 290 | 0x41b1f0 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 291 | 0x41b1f4 | goto *((unique, 0x47c00, 4)) |  | (unique, 0x47c00, 4) | inferred |
| 292 | 0x41b1f8 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 293 | 0x41b1fc | branch((ram, 0x41b294, 1)) |  | (ram, 0x41b294, 1) | inferred |
| 294 | 0x41b204 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 295 | 0x41b208 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 296 | 0x41b224 | (unique, 0x23700, 8) = copy((const, 0x836c93, 8)) | (unique, 0x23700, 8) | (const, 0x836c93, 8) | inferred |
| 297 | 0x41b228 | branch((ram, 0x41aff8, 1)) |  | (ram, 0x41aff8, 1) | inferred |
| 298 | 0x41b22c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 299 | 0x41b22c | if ((unique, 0x31300, 1)) goto (ram, 0x41b17c, 1) |  | (ram, 0x41b17c, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x41b23c | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 301 | 0x41b240 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 302 | 0x41b25c | (unique, 0x23700, 8) = copy((const, 0x836a8f, 8)) | (unique, 0x23700, 8) | (const, 0x836a8f, 8) | inferred |
| 303 | 0x41b260 | branch((ram, 0x41b178, 1)) |  | (ram, 0x41b178, 1) | inferred |
| 304 | 0x41b268 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0x80000000, 4) | inferred |
| 305 | 0x41b26c | if ((register, 0x108, 1)) goto (ram, 0x41b278, 1) |  | (ram, 0x41b278, 1), (register, 0x108, 1) | inferred |
| 306 | 0x41b270 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 307 | 0x41b274 | branch((ram, 0x41b294, 1)) |  | (ram, 0x41b294, 1) | inferred |
| 308 | 0x41b278 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 309 | 0x41b27c | branch((ram, 0x41b294, 1)) |  | (ram, 0x41b294, 1) | inferred |
| 310 | 0x41b280 | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 311 | 0x41b284 | branch((ram, 0x41b294, 1)) |  | (ram, 0x41b294, 1) | inferred |
| 312 | 0x41b288 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 313 | 0x41b28c | branch((ram, 0x41b294, 1)) |  | (ram, 0x41b294, 1) | inferred |
| 314 | 0x41b290 | (register, 0x4048, 4) = copy((const, 0x8, 4)) | (register, 0x4048, 4) | (const, 0x8, 4) | inferred |
| 315 | 0x41b294 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 316 | 0x41b298 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (const, 0x1400, 4) | exact |
| 317 | 0x41b2a0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 318 | 0x41b2a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x41b2b4, 1) |  | (ram, 0x41b2b4, 1), (unique, 0x1d00, 1) | inferred |
| 319 | 0x41b2ac | (unique, 0xb700, 8) = int_sext((unique, 0x1000023f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000023f, 4) | inferred |
| 320 | 0x41b2ac | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 321 | 0x41b2ac | (unique, 0xe300, 8) = ptradd((unique, 0x1000011b, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011b, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 322 | 0x41b2ac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 323 | 0x41b2ac | (unique, 0x1000011b, 8) = ptrsub((const, 0x0, 8), (const, 0x8337a0, 8)) | (unique, 0x1000011b, 8) | (const, 0x0, 8), (const, 0x8337a0, 8) | inferred |
| 324 | 0x41b2ac | (unique, 0x1000023f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000023f, 4) | (unique, 0x23d00, 4) | inferred |
| 325 | 0x41b2ac | (unique, 0x10000243, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000243, 8) | (unique, 0xe300, 8) | inferred |
| 326 | 0x41b2b0 | branch((ram, 0x41b2b8, 1)) |  | (ram, 0x41b2b8, 1) | inferred |
| 327 | 0x41b2b4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x41b2b8 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 329 | 0x41b2b8 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 330 | 0x41b2bc | (unique, 0x10000253, 8) = (unique, 0x1000024b, 8) + (const, 0x2c, 8) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x2c, 8) | exact |
| 331 | 0x41b2bc | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 332 | 0x41b2bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ef, 4) | inferred |
| 333 | 0x41b2bc | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x2ef, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x2ef, 4) | inferred |
| 334 | 0x41b2bc | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x2ef, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x2ef, 4) | inferred |
| 335 | 0x41b2bc | (unique, 0x1000024b, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000024b, 8) | (register, 0x40c8, 8) | inferred |
| 336 | 0x41b2bc | (unique, 0xc000, 8) = cast((unique, 0x10000253, 8)) | (unique, 0xc000, 8) | (unique, 0x10000253, 8) | inferred |
| 337 | 0x41b2c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 338 | 0x41b2c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 339 | 0x41b2c8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 340 | 0x41b2c8 | (register, 0x4008, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4008, 8) | (unique, 0x55e00, 4) | inferred |
| 341 | 0x41b2cc | (unique, 0x10000263, 8) = (unique, 0x1000025b, 8) + (const, 0x28, 8) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x28, 8) | exact |
| 342 | 0x41b2cc | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 343 | 0x41b2cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f7, 4) | inferred |
| 344 | 0x41b2cc | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x2f7, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x2f7, 4) | inferred |
| 345 | 0x41b2cc | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x2f7, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x2f7, 4) | inferred |
| 346 | 0x41b2cc | (unique, 0x1000025b, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000025b, 8) | (register, 0x40c8, 8) | inferred |
| 347 | 0x41b2cc | (unique, 0xc000, 8) = cast((unique, 0x10000263, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8) | inferred |
| 348 | 0x41b2d0 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (register, 0x4008, 8) | inferred |
| 349 | 0x41b2d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x2f9, 4) | inferred |
| 350 | 0x41b2d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f9, 4) | inferred |
| 351 | 0x41b2d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f9, 4) | inferred |
| 352 | 0x41b2d0 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x2f9, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x2f9, 4) | inferred |
| 353 | 0x41b2d0 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x2f9, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x2f9, 4) | inferred |
| 354 | 0x41b2d4 | (unique, 0x10000273, 8) = (unique, 0x1000026b, 8) + (const, 0x20, 8) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x20, 8) | exact |
| 355 | 0x41b2d4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 356 | 0x41b2d4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2fb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2fb, 4) | inferred |
| 357 | 0x41b2d4 | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x2fb, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x2fb, 4) | inferred |
| 358 | 0x41b2d4 | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x2fb, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x2fb, 4) | inferred |
| 359 | 0x41b2d4 | (unique, 0x1000026b, 8) = cast((register, 0x40c8, 8)) | (unique, 0x1000026b, 8) | (register, 0x40c8, 8) | inferred |
| 360 | 0x41b2d4 | (unique, 0xc200, 8) = cast((unique, 0x10000273, 8)) | (unique, 0xc200, 8) | (unique, 0x10000273, 8) | inferred |
| 361 | 0x41b2d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x41b2d8 | if ((unique, 0x31600, 1)) goto (ram, 0x41b2e4, 1) |  | (ram, 0x41b2e4, 1), (unique, 0x31600, 1) | inferred |
| 363 | 0x41b2dc | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 364 | 0x41b2e0 | branch((ram, 0x41affc, 1)) |  | (ram, 0x41affc, 1) | inferred |
| 365 | 0x41b2f0 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 366 | 0x41b2f0 | if ((unique, 0x31500, 1)) goto (ram, 0x41b320, 1) |  | (ram, 0x41b320, 1), (unique, 0x31500, 1) | inferred |
| 367 | 0x41b31c | (ram, 0x3f9044, 8)((unique, 0x1000012b, 8), (unique, 0x10000153, 8), (unique, 0x100000f3, 8), (unique, 0x1000016b, 8), (unique, 0x10000143, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000012b, 8), (unique, 0x10000153, 8... | inferred |
| 368 | 0x41b31c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x332, 4) | inferred |
| 369 | 0x41b31c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x332, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x332, 4) | inferred |
| 370 | 0x41b31c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x332, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x332, 4) | inferred |
| 371 | 0x41b31c | (ram, 0xe3e798, 8) = indirect((ram, 0xe3e798, 8), (const, 0x332, 4)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (const, 0x332, 4) | inferred |
| 372 | 0x41b31c | (ram, 0xe3e7e8, 8) = indirect((ram, 0xe3e7e8, 8), (const, 0x332, 4)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (const, 0x332, 4) | inferred |
| 373 | 0x41b31c | (unique, 0x100000f3, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x100000f3, 8) | (const, 0x81e5fd, 8) | inferred |
| 374 | 0x41b31c | (unique, 0x1000012b, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000012b, 8) | (const, 0x833c76, 8) | inferred |
| 375 | 0x41b31c | (unique, 0x10000143, 8) = copy((const, 0x836acd, 8)) | (unique, 0x10000143, 8) | (const, 0x836acd, 8) | inferred |
| 376 | 0x41b31c | (unique, 0x10000153, 8) = copy((const, 0x836c7d, 8)) | (unique, 0x10000153, 8) | (const, 0x836c7d, 8) | inferred |
| 377 | 0x41b31c | (unique, 0x1000016b, 8) = copy((const, 0x836cb1, 8)) | (unique, 0x1000016b, 8) | (const, 0x836cb1, 8) | inferred |
| 378 | 0x41b320 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 379 | 0x41b320 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 380 | 0x41b320 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 381 | 0x41b320 | (ram, 0xe3e798, 8) = phi((ram, 0xe3e798, 8), (ram, 0xe3e798, 8)) | (ram, 0xe3e798, 8) | (ram, 0xe3e798, 8), (ram, 0xe3e798, 8) | inferred |
| 382 | 0x41b320 | (ram, 0xe3e7e8, 8) = phi((ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8)) | (ram, 0xe3e7e8, 8) | (ram, 0xe3e7e8, 8), (ram, 0xe3e7e8, 8) | inferred |
| 383 | 0x41b320 | (register, 0x40a0, 4) = copy((const, 0x3, 4)) | (register, 0x40a0, 4) | (const, 0x3, 4) | inferred |
| 384 | 0x41b324 | branch((ram, 0x41affc, 1)) |  | (ram, 0x41affc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x41aef4\n0x41af5c"]
    BB1["Block 1\n0x41afb4\n0x41afbc"]
    BB2["Block 2\n0x41afd0\n0x41afd4"]
    BB3["Block 3\n0x41afc0\n0x41afcc"]
    BB4["Block 4\n0x41afd8\n0x41aff4"]
    BB5["Block 5\n0x41af60\n0x41af60"]
    BB6["Block 6\n0x41af64\n0x41af84"]
    BB7["Block 7\n0x41af88\n0x41af94"]
    BB8["Block 8\n0x41af98\n0x41afa0"]
    BB9["Block 9\n0x41b200\n0x41b204"]
    BB10["Block 10\n0x41afa4\n0x41afb0"]
    BB11["Block 11\n0x41b208\n0x41b228"]
    BB12["Block 12\n0x41aff8\n0x41aff8"]
    BB13["Block 13\n0x41b1c8\n0x41b1c8"]
    BB14["Block 14\n0x41b1cc\n0x41b1f4"]
    BB15["Block 15\n0x41b264\n0x41b26c"]
    BB16["Block 16\n0x41b290\n0x41b290"]
    BB17["Block 17\n0x41b288\n0x41b28c"]
    BB18["Block 18\n0x41b270\n0x41b274"]
    BB19["Block 19\n0x41b280\n0x41b284"]
    BB20["Block 20\n0x41b278\n0x41b27c"]
    BB21["Block 21\n0x41b1f8\n0x41b1fc"]
    BB22["Block 22\n0x41b294\n0x41b2a0"]
    BB23["Block 23\n0x41b2b4\n0x41b2b4"]
    BB24["Block 24\n0x41b2a4\n0x41b2b0"]
    BB25["Block 25\n0x41b2b8\n0x41b2d8"]
    BB26["Block 26\n0x41b2e4\n0x41b2f0"]
    BB27["Block 27\n0x41b2f4\n0x41b31c"]
    BB28["Block 28\n0x41b320\n0x41b324"]
    BB29["Block 29\n0x41b2dc\n0x41b2e0"]
    BB30["Block 30\n0x41affc\n0x41b008"]
    BB31["Block 31\n0x41b00c\n0x41b03c"]
    BB32["Block 32\n0x41b040\n0x41b040"]
    BB33["Block 33\n0x41b044\n0x41b060"]
    BB34["Block 34\n0x41b064\n0x41b070"]
    BB35["Block 35\n0x41b074\n0x41b080"]
    BB36["Block 36\n0x41b084\n0x41b084"]
    BB37["Block 37\n0x41b088\n0x41b098"]
    BB38["Block 38\n0x41b09c\n0x41b0b0"]
    BB39["Block 39\n0x41b0b4\n0x41b0b4"]
    BB40["Block 40\n0x41b0b8\n0x41b0d8"]
    BB41["Block 41\n0x41b0dc\n0x41b0e8"]
    BB42["Block 42\n0x41b108\n0x41b108"]
    BB43["Block 43\n0x41b10c\n0x41b120"]
    BB44["Block 44\n0x41b124\n0x41b130"]
    BB45["Block 45\n0x41b134\n0x41b13c"]
    BB46["Block 46\n0x41b238\n0x41b23c"]
    BB47["Block 47\n0x41b140\n0x41b14c"]
    BB48["Block 48\n0x41b240\n0x41b260"]
    BB49["Block 49\n0x41b22c\n0x41b22c"]
    BB50["Block 50\n0x41b1a8\n0x41b234"]
    BB51["Block 51\n0x41b0ec\n0x41b0f4"]
    BB52["Block 52\n0x41b150\n0x41b154"]
    BB53["Block 53\n0x41b0f8\n0x41b104"]
    BB54["Block 54\n0x41b158\n0x41b174"]
    BB55["Block 55\n0x41b178\n0x41b178"]
    BB56["Block 56\n0x41b17c\n0x41b180"]
    BB57["Block 57\n0x41b184\n0x41b18c"]
    BB58["Block 58\n0x41b190\n0x41b1c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB30
    BB14 -->|"switch case"| BB22
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB19
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB32
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB56
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB51
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB56
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41aef4 | 0x41af5c | 0 | 2 |
| 1 | 0x41afb4 | 0x41afbc | 1 | 2 |
| 2 | 0x41afd0 | 0x41afd4 | 1 | 1 |
| 3 | 0x41afc0 | 0x41afcc | 1 | 1 |
| 4 | 0x41afd8 | 0x41aff4 | 2 | 1 |
| 5 | 0x41af60 | 0x41af60 | 1 | 2 |
| 6 | 0x41af64 | 0x41af84 | 1 | 2 |
| 7 | 0x41af88 | 0x41af94 | 1 | 2 |
| 8 | 0x41af98 | 0x41afa0 | 1 | 2 |
| 9 | 0x41b200 | 0x41b204 | 1 | 1 |
| 10 | 0x41afa4 | 0x41afb0 | 1 | 1 |
| 11 | 0x41b208 | 0x41b228 | 2 | 1 |
| 12 | 0x41aff8 | 0x41aff8 | 2 | 1 |
| 13 | 0x41b1c8 | 0x41b1c8 | 2 | 2 |
| 14 | 0x41b1cc | 0x41b1f4 | 1 | 8 |
| 15 | 0x41b264 | 0x41b26c | 1 | 2 |
| 16 | 0x41b290 | 0x41b290 | 1 | 1 |
| 17 | 0x41b288 | 0x41b28c | 1 | 1 |
| 18 | 0x41b270 | 0x41b274 | 2 | 1 |
| 19 | 0x41b280 | 0x41b284 | 1 | 1 |
| 20 | 0x41b278 | 0x41b27c | 2 | 1 |
| 21 | 0x41b1f8 | 0x41b1fc | 1 | 1 |
| 22 | 0x41b294 | 0x41b2a0 | 7 | 2 |
| 23 | 0x41b2b4 | 0x41b2b4 | 1 | 1 |
| 24 | 0x41b2a4 | 0x41b2b0 | 1 | 1 |
| 25 | 0x41b2b8 | 0x41b2d8 | 2 | 2 |
| 26 | 0x41b2e4 | 0x41b2f0 | 1 | 2 |
| 27 | 0x41b2f4 | 0x41b31c | 1 | 1 |
| 28 | 0x41b320 | 0x41b324 | 2 | 1 |
| 29 | 0x41b2dc | 0x41b2e0 | 1 | 1 |
| 30 | 0x41affc | 0x41b008 | 5 | 2 |
| 31 | 0x41b00c | 0x41b03c | 1 | 1 |
| 32 | 0x41b040 | 0x41b040 | 2 | 2 |
| 33 | 0x41b044 | 0x41b060 | 1 | 2 |
| 34 | 0x41b064 | 0x41b070 | 1 | 2 |
| 35 | 0x41b074 | 0x41b080 | 1 | 2 |
| 36 | 0x41b084 | 0x41b084 | 1 | 1 |
| 37 | 0x41b088 | 0x41b098 | 2 | 1 |
| 38 | 0x41b09c | 0x41b0b0 | 4 | 2 |
| 39 | 0x41b0b4 | 0x41b0b4 | 2 | 2 |
| 40 | 0x41b0b8 | 0x41b0d8 | 1 | 2 |
| 41 | 0x41b0dc | 0x41b0e8 | 1 | 2 |
| 42 | 0x41b108 | 0x41b108 | 2 | 2 |
| 43 | 0x41b10c | 0x41b120 | 1 | 2 |
| 44 | 0x41b124 | 0x41b130 | 1 | 2 |
| 45 | 0x41b134 | 0x41b13c | 1 | 2 |
| 46 | 0x41b238 | 0x41b23c | 1 | 1 |
| 47 | 0x41b140 | 0x41b14c | 1 | 1 |
| 48 | 0x41b240 | 0x41b260 | 2 | 1 |
| 49 | 0x41b22c | 0x41b22c | 2 | 2 |
| 50 | 0x41b1a8 | 0x41b234 | 1 | 0 |
| 51 | 0x41b0ec | 0x41b0f4 | 1 | 2 |
| 52 | 0x41b150 | 0x41b154 | 1 | 1 |
| 53 | 0x41b0f8 | 0x41b104 | 1 | 1 |
| 54 | 0x41b158 | 0x41b174 | 2 | 1 |
| 55 | 0x41b178 | 0x41b178 | 2 | 1 |
| 56 | 0x41b17c | 0x41b180 | 4 | 2 |
| 57 | 0x41b184 | 0x41b18c | 1 | 1 |
| 58 | 0x41b190 | 0x41b1c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x41aef4\n0x41af5f"]
    BB1["Block 1\n0x41af60\n0x41af63"]
    BB2["Block 2\n0x41af64\n0x41af87"]
    BB3["Block 3\n0x41af88\n0x41af97"]
    BB4["Block 4\n0x41af98\n0x41afa3"]
    BB5["Block 5\n0x41afa4\n0x41afb3"]
    BB6["Block 6\n0x41afb4\n0x41afbf"]
    BB7["Block 7\n0x41afc0\n0x41afcf"]
    BB8["Block 8\n0x41afd0\n0x41afd7"]
    BB9["Block 9\n0x41afd8\n0x41aff7"]
    BB10["Block 10\n0x41aff8\n0x41affb"]
    BB11["Block 11\n0x41affc\n0x41b00b"]
    BB12["Block 12\n0x41b00c\n0x41b03f"]
    BB13["Block 13\n0x41b040\n0x41b043"]
    BB14["Block 14\n0x41b044\n0x41b063"]
    BB15["Block 15\n0x41b064\n0x41b073"]
    BB16["Block 16\n0x41b074\n0x41b083"]
    BB17["Block 17\n0x41b084\n0x41b087"]
    BB18["Block 18\n0x41b088\n0x41b09b"]
    BB19["Block 19\n0x41b09c\n0x41b0b3"]
    BB20["Block 20\n0x41b0b4\n0x41b0b7"]
    BB21["Block 21\n0x41b0b8\n0x41b0db"]
    BB22["Block 22\n0x41b0dc\n0x41b0eb"]
    BB23["Block 23\n0x41b0ec\n0x41b0f7"]
    BB24["Block 24\n0x41b0f8\n0x41b107"]
    BB25["Block 25\n0x41b108\n0x41b10b"]
    BB26["Block 26\n0x41b10c\n0x41b123"]
    BB27["Block 27\n0x41b124\n0x41b133"]
    BB28["Block 28\n0x41b134\n0x41b13f"]
    BB29["Block 29\n0x41b140\n0x41b14f"]
    BB30["Block 30\n0x41b150\n0x41b157"]
    BB31["Block 31\n0x41b158\n0x41b177"]
    BB32["Block 32\n0x41b178\n0x41b17b"]
    BB33["Block 33\n0x41b17c\n0x41b183"]
    BB34["Block 34\n0x41b184\n0x41b18f"]
    BB35["Block 35\n0x41b190\n0x41b1a7"]
    BB36["Block 36\n0x41b1a8\n0x41b1c7"]
    BB37["Block 37\n0x41b1c8\n0x41b1cb"]
    BB38["Block 38\n0x41b1cc\n0x41b1df"]
    BB39["Block 39\n0x41b1e0\n0x41b1f3"]
    BB40["Block 40\n0x41b1f4\n0x41b1f7"]
    BB41["Block 41\n0x41b1f8\n0x41b1ff"]
    BB42["Block 42\n0x41b200\n0x41b207"]
    BB43["Block 43\n0x41b208\n0x41b22b"]
    BB44["Block 44\n0x41b22c\n0x41b22f"]
    BB45["Block 45\n0x41b230\n0x41b237"]
    BB46["Block 46\n0x41b238\n0x41b23f"]
    BB47["Block 47\n0x41b240\n0x41b263"]
    BB48["Block 48\n0x41b264\n0x41b26f"]
    BB49["Block 49\n0x41b270\n0x41b277"]
    BB50["Block 50\n0x41b278\n0x41b27f"]
    BB51["Block 51\n0x41b280\n0x41b287"]
    BB52["Block 52\n0x41b288\n0x41b28f"]
    BB53["Block 53\n0x41b290\n0x41b293"]
    BB54["Block 54\n0x41b294\n0x41b2a3"]
    BB55["Block 55\n0x41b2a4\n0x41b2b3"]
    BB56["Block 56\n0x41b2b4\n0x41b2b7"]
    BB57["Block 57\n0x41b2b8\n0x41b2db"]
    BB58["Block 58\n0x41b2dc\n0x41b2e3"]
    BB59["Block 59\n0x41b2e4\n0x41b2f3"]
    BB60["Block 60\n0x41b2f4\n0x41b31f"]
    BB61["Block 61\n0x41b320\n0x41b327"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB37
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB37
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB42
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB43
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB13
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB44
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB46
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB37 -->|"CONDITIONAL JUMP"| BB11
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"COMPUTED JUMP"| BB54
    BB40 -->|"COMPUTED JUMP"| BB41
    BB40 -->|"COMPUTED JUMP"| BB50
    BB40 -->|"COMPUTED JUMP"| BB51
    BB40 -->|"COMPUTED JUMP"| BB49
    BB40 -->|"COMPUTED JUMP"| BB52
    BB40 -->|"COMPUTED JUMP"| BB53
    BB41 -->|"UNCONDITIONAL JUMP"| BB54
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB10
    BB44 -->|"CONDITIONAL JUMP"| BB33
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB36
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB32
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB54
    BB50 -->|"UNCONDITIONAL JUMP"| BB54
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB11
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41aef4 | 0x41af5f | 27 |
| 1 | 0x41af60 | 0x41af63 | 1 |
| 2 | 0x41af64 | 0x41af87 | 9 |
| 3 | 0x41af88 | 0x41af97 | 4 |
| 4 | 0x41af98 | 0x41afa3 | 3 |
| 5 | 0x41afa4 | 0x41afb3 | 4 |
| 6 | 0x41afb4 | 0x41afbf | 3 |
| 7 | 0x41afc0 | 0x41afcf | 4 |
| 8 | 0x41afd0 | 0x41afd7 | 2 |
| 9 | 0x41afd8 | 0x41aff7 | 8 |
| 10 | 0x41aff8 | 0x41affb | 1 |
| 11 | 0x41affc | 0x41b00b | 4 |
| 12 | 0x41b00c | 0x41b03f | 13 |
| 13 | 0x41b040 | 0x41b043 | 1 |
| 14 | 0x41b044 | 0x41b063 | 8 |
| 15 | 0x41b064 | 0x41b073 | 4 |
| 16 | 0x41b074 | 0x41b083 | 4 |
| 17 | 0x41b084 | 0x41b087 | 1 |
| 18 | 0x41b088 | 0x41b09b | 5 |
| 19 | 0x41b09c | 0x41b0b3 | 6 |
| 20 | 0x41b0b4 | 0x41b0b7 | 1 |
| 21 | 0x41b0b8 | 0x41b0db | 9 |
| 22 | 0x41b0dc | 0x41b0eb | 4 |
| 23 | 0x41b0ec | 0x41b0f7 | 3 |
| 24 | 0x41b0f8 | 0x41b107 | 4 |
| 25 | 0x41b108 | 0x41b10b | 1 |
| 26 | 0x41b10c | 0x41b123 | 6 |
| 27 | 0x41b124 | 0x41b133 | 4 |
| 28 | 0x41b134 | 0x41b13f | 3 |
| 29 | 0x41b140 | 0x41b14f | 4 |
| 30 | 0x41b150 | 0x41b157 | 2 |
| 31 | 0x41b158 | 0x41b177 | 8 |
| 32 | 0x41b178 | 0x41b17b | 1 |
| 33 | 0x41b17c | 0x41b183 | 2 |
| 34 | 0x41b184 | 0x41b18f | 3 |
| 35 | 0x41b190 | 0x41b1a7 | 6 |
| 36 | 0x41b1a8 | 0x41b1c7 | 8 |
| 37 | 0x41b1c8 | 0x41b1cb | 1 |
| 38 | 0x41b1cc | 0x41b1df | 5 |
| 39 | 0x41b1e0 | 0x41b1f3 | 5 |
| 40 | 0x41b1f4 | 0x41b1f7 | 1 |
| 41 | 0x41b1f8 | 0x41b1ff | 2 |
| 42 | 0x41b200 | 0x41b207 | 2 |
| 43 | 0x41b208 | 0x41b22b | 9 |
| 44 | 0x41b22c | 0x41b22f | 1 |
| 45 | 0x41b230 | 0x41b237 | 2 |
| 46 | 0x41b238 | 0x41b23f | 2 |
| 47 | 0x41b240 | 0x41b263 | 9 |
| 48 | 0x41b264 | 0x41b26f | 3 |
| 49 | 0x41b270 | 0x41b277 | 2 |
| 50 | 0x41b278 | 0x41b27f | 2 |
| 51 | 0x41b280 | 0x41b287 | 2 |
| 52 | 0x41b288 | 0x41b28f | 2 |
| 53 | 0x41b290 | 0x41b293 | 1 |
| 54 | 0x41b294 | 0x41b2a3 | 4 |
| 55 | 0x41b2a4 | 0x41b2b3 | 4 |
| 56 | 0x41b2b4 | 0x41b2b7 | 1 |
| 57 | 0x41b2b8 | 0x41b2db | 9 |
| 58 | 0x41b2dc | 0x41b2e3 | 2 |
| 59 | 0x41b2e4 | 0x41b2f3 | 4 |
| 60 | 0x41b2f4 | 0x41b31f | 11 |
| 61 | 0x41b320 | 0x41b327 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 0 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 14 | 20 |
| 14 | 21 |
| 14 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 29 |
| 0 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 32 | 38 |
| 30 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 43 | 49 |
| 49 | 50 |
| 41 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 40 | 55 |
| 39 | 56 |
| 56 | 57 |
| 56 | 58 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 14 | — | 8 | 0..7 | 22, 21, 20, 19, 18, 17, 16, 15 | out_edges=8 |
| jump_table_candidate | 14 | 0x41b1f4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |

## Call Graph

```mermaid
flowchart LR
    opensl_start_playback["opensl_start_playback"]
    None_callee[""]
    opensl_start_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_start_playback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_start_playback -->|"call"| al_print_callee
    None_callee[""]
    opensl_start_playback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_start_playback -->|"call"| al_print_callee
    None_callee[""]
    opensl_start_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_start_playback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_start_playback -->|"call"| al_print_callee
    None_callee[""]
    opensl_start_playback --->|"indirect"| None_callee
    free_callee["free"]
    opensl_start_playback -->|"call"| free_callee
    calloc_callee["calloc"]
    opensl_start_playback -->|"call"| calloc_callee
    al_print_callee["al_print"]
    opensl_start_playback -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41af40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41af7c` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41aff8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b058` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41b098` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b0d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b11c` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41b178` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41b18c` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41b198` | No | Yes | free |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x41b2d0` | No | Yes | calloc |
| `al_print` | `—` | `0x3f9044` | `0x41b31c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924ab0` | — | — | DATA | No | Yes |
| `0x86ce10` | — | — | INDIRECTION | No | Yes |
| `0x8a0810` | — | — | DATA | No | Yes |
