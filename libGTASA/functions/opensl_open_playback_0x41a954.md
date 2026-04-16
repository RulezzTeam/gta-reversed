# Function: `opensl_open_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a954` |
| **Signature** | `ALCenum opensl_open_playback(ALCdevice * Device, ALCchar * deviceName)` |
| **Return Type** | `typedef ALCenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 200 |
| **Body Range** | `0x41a954` .. `0x41ac73` |

## Function Metadata

**Comment:**

opensl.c:183
DWARF DIE: 22a894
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a954
 * Signature: ALCenum opensl_open_playback(ALCdevice * Device, ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: slCreateEngine @ 0x32af30 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: int | int
 * TYPE: ALCchar * | ALCchar
 * TYPE: char * | char
 * TYPE: undefined8 * | undefined8
 * TYPE: long * | long
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* opensl.c:183
   DWARF DIE: 22a894
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCenum opensl_open_playback(ALCdevice *Device,ALCchar *deviceName)

{
  int iVar1;
  long *__ptr;
  long *plVar2;
  undefined8 *puVar3;
  ALCchar *pAVar4;
  char *pcVar5;
  char *pcVar6;
  
                    /* Unresolved local var: osl_data * data@[???]
                       Unresolved local var: SLresult result@[???] */
  if (deviceName == (ALCchar *)0x0) {
    deviceName = "OpenSL";
  }
  else {
    iVar1 = strcmp((char *)deviceName,(char *)"OpenSL");
    if (iVar1 != 0) {
      return 0xa004;
    }
  }
  __ptr = calloc(1,0x30);
  if (__ptr == (long *)0x0) {
    return 0xa005;
  }
  iVar1 = slCreateEngine(__ptr,0,0,0,0,0);
  if ((iVar1 == 0) || (LogLevel == NoLog)) {
    if (iVar1 == 0) {
      iVar1 = (*(code *)**(undefined8 **)*__ptr)((undefined8 *)*__ptr,0);
      if ((iVar1 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
        if (iVar1 - 1U < 0x10) {
          pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
        }
        else {
          pcVar6 = "Unknown error code";
        }
        pcVar5 = "engine->Realize";
LAB_0041ab28:
        al_print("(EE)","opensl_open_playback","%s: %s\n",pcVar5,pcVar6);
        plVar2 = (long *)__ptr[2];
        goto joined_r0x0041ab30;
      }
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(long *)*__ptr + 0x18))((long *)*__ptr,_SL_IID_ENGINE,__ptr + 1);
        if ((iVar1 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
          if (iVar1 - 1U < 0x10) {
            pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
          }
          else {
            pcVar6 = "Unknown error code";
          }
          pcVar5 = "engine->GetInterface";
          goto LAB_0041ab28;
        }
        if (iVar1 == 0) {
          iVar1 = (**(code **)(*(long *)__ptr[1] + 0x38))((long *)__ptr[1],__ptr + 2,0,0,0);
          if ((iVar1 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
            if (iVar1 - 1U < 0x10) {
              pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
            }
            else {
              pcVar6 = "Unknown error code";
            }
            pcVar5 = "engine->CreateOutputMix";
            goto LAB_0041ab28;
          }
          if (iVar1 == 0) {
            puVar3 = (undefined8 *)__ptr[2];
            iVar1 = (**(code **)*puVar3)(puVar3,0);
            if ((iVar1 != 0) && (LogLevel != NoLog)) {
                    /* Begin: inline char * res_str(SLresult result) */
              if (iVar1 - 1U < 0x10) {
                pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
              }
              else {
                pcVar6 = "Unknown error code";
              }
              pcVar5 = "outputMix->Realize";
              goto LAB_0041ab28;
            }
            if (iVar1 == 0) {
              pAVar4 = (ALCchar *)strdup((char *)deviceName);
              Device->DeviceName = pAVar4;
              Device->ExtraData = __ptr;
              return 0;
            }
          }
        }
      }
    }
  }
  else {
                    /* Begin: inline char * res_str(SLresult result) */
    if (iVar1 - 1U < 0x10) {
      pcVar6 = (&PTR_s_Preconditions_violated_00924b50)[(int)(iVar1 - 1U)];
    }
    else {
      pcVar6 = "Unknown error code";
    }
    al_print("(EE)","opensl_open_playback","%s: %s\n","slCreateEngine",pcVar6);
  }
  plVar2 = (long *)__ptr[2];
joined_r0x0041ab30:
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x30))();
  }
  __ptr[2] = 0;
  if ((long *)*__ptr != (long *)0x0) {
    (**(code **)(*(long *)*__ptr + 0x30))();
  }
  free(__ptr);
  return 0xa004;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a970` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x41a970` | **CBRANCH** | `` | `(ram, 0x41a98c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41a980` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100001a3, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 3 | `0x41a980` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41a980` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41a980` | **COPY** | `(unique, 0x100000ca, 8)` | `(const, 0x82569a, 8)` | Direct copy/assignment of a value |
| 6 | `0x41a980` | **CAST** | `(unique, 0x100001a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x41a980` | **CAST** | `(unique, 0x100001ab, 8)` | `(unique, 0x100000ca, 8)` | Type cast without changing bit representation |
| 8 | `0x41a984` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x41a984` | **CBRANCH** | `` | `(ram, 0x41aa9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41a990` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x82569a, 8)` | Direct copy/assignment of a value |
| 11 | `0x41a994` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x41a994` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x41a994` | **MULTIEQUAL** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x41a99c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Direct function call |
| 15 | `0x41a99c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41a99c` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41a9a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x41a9a4` | **CBRANCH** | `` | `(ram, 0x41a9f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x41a9c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32af30, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 20 | `0x41a9c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41a9c0` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41a9cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x41a9cc` | **CBRANCH** | `` | `(ram, 0x41a9fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x41a9d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x41a9d4` | **CBRANCH** | `` | `(ram, 0x41a9fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x41a9d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x41a9e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 28 | `0x41a9e0` | **CBRANCH** | `` | `(ram, 0x41aa3c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x41a9ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000223, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x41a9ec` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x41a9ec` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x41a9ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x41a9ec` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 34 | `0x41a9f0` | **BRANCH** | `` | `(ram, 0x41aa44, 1)` | Unconditional jump to target address |
| 35 | `0x41a9fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x41a9fc` | **CBRANCH** | `` | `(ram, 0x41aa68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x41aa00` | **LOAD** | `(unique, 0x100001b3, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 38 | `0x41aa00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 39 | `0x41aa08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 40 | `0x41aa08` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 41 | `0x41aa0c` | **LOAD** | `(unique, 0x100001c3, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x41aa0c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 43 | `0x41aa10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x41aa10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41aa10` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x41aa14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x41aa14` | **CBRANCH** | `` | `(ram, 0x41aab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x41aa1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x41aa1c` | **CBRANCH** | `` | `(ram, 0x41aab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x41aa20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x41aa28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 52 | `0x41aa28` | **CBRANCH** | `` | `(ram, 0x41ab00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x41aa34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000217, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x41aa34` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x41aa34` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x41aa34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x41aa34` | **CAST** | `(unique, 0x10000217, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 58 | `0x41aa38` | **BRANCH** | `` | `(ram, 0x41ab08, 1)` | Unconditional jump to target address |
| 59 | `0x41aa40` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 60 | `0x41aa44` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x41aa64` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000d2, 8), (unique, 0x100000e2, 8),...` | Direct function call |
| 62 | `0x41aa64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41aa64` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41aa64` | **COPY** | `(unique, 0x100000b2, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 65 | `0x41aa64` | **COPY** | `(unique, 0x100000d2, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 66 | `0x41aa64` | **COPY** | `(unique, 0x100000e2, 8)` | `(const, 0x836bc4, 8)` | Direct copy/assignment of a value |
| 67 | `0x41aa64` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x836bd9, 8)` | Direct copy/assignment of a value |
| 68 | `0x41aa68` | **LOAD** | `(unique, 0x10000227, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x41aa68` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x41aa68` | **MULTIEQUAL** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x41aa68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x41aa68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 73 | `0x41aa70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 74 | `0x41aa74` | **INT_ADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 75 | `0x41aa74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x41aa74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 77 | `0x41aa78` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x41aa78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000193, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x41aa78` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(unique, 0x10000197, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x41aa7c` | **LOAD** | `(unique, 0x10000237, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 81 | `0x41aa7c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000193, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x41aa7c` | **MULTIEQUAL** | `(ram, 0xe3e0b8, 8)` | `(unique, 0x10000197, 8), (ram, 0xe3e0b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x41aa7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 84 | `0x41aa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x41aa80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x41aa80` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41aa80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x41aa84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x41aa84` | **CBRANCH** | `` | `(ram, 0x41aa94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x41aa88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 91 | `0x41aa8c` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 92 | `0x41aa8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x41aa8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 94 | `0x41aa90` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x41aa90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x41aa90` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41aa94` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x41aa94` | **MULTIEQUAL** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x41aa98` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x41aa98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x41aa98` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x41aaa0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 103 | `0x41aaa0` | **COPY** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8)` | Direct copy/assignment of a value |
| 104 | `0x41aab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x41aab0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 106 | `0x41aab0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 107 | `0x41aab0` | **COPY** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8)` | Direct copy/assignment of a value |
| 108 | `0x41aab0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 109 | `0x41aab0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 110 | `0x41aab0` | **COPY** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8)` | Direct copy/assignment of a value |
| 111 | `0x41aab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 112 | `0x41aab0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x41aab0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 114 | `0x41aab0` | **COPY** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8)` | Direct copy/assignment of a value |
| 115 | `0x41aab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 116 | `0x41aab0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 117 | `0x41aab0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 118 | `0x41aab0` | **COPY** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8)` | Direct copy/assignment of a value |
| 119 | `0x41aab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x41aab4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x41aab4` | **CBRANCH** | `` | `(ram, 0x41aa68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x41aabc` | **LOAD** | `(unique, 0x100001cb, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 123 | `0x41aabc` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x41aabc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 125 | `0x41aac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 126 | `0x41aacc` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 127 | `0x41aacc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x41aacc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 129 | `0x41aad4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe3e0b8, 8), (re...` | Indirect (virtual/computed) function call |
| 130 | `0x41aad4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x41aad4` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x41aad8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x41aad8` | **CBRANCH** | `` | `(ram, 0x41ab38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x41aae0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 135 | `0x41aae0` | **CBRANCH** | `` | `(ram, 0x41ab38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x41aae4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 137 | `0x41aaec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 138 | `0x41aaec` | **CBRANCH** | `` | `(ram, 0x41ab88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x41aaf8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001db, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x41aaf8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 141 | `0x41aaf8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x41aaf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000010a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x41aaf8` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 144 | `0x41aafc` | **BRANCH** | `` | `(ram, 0x41ab90, 1)` | Unconditional jump to target address |
| 145 | `0x41ab04` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 146 | `0x41ab08` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x41ab24` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836be8, 8)` | Direct copy/assignment of a value |
| 148 | `0x41ab28` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000da, 8), (unique, 0x100000ea, 8),...` | Direct function call |
| 149 | `0x41ab28` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x41ab28` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x41ab28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x41ab28` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x41ab28` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x41ab28` | **MULTIEQUAL** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x41ab28` | **COPY** | `(unique, 0x100000c2, 8)` | `(const, 0x81e5fd, 8)` | Direct copy/assignment of a value |
| 156 | `0x41ab28` | **COPY** | `(unique, 0x100000da, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 157 | `0x41ab28` | **COPY** | `(unique, 0x100000ea, 8)` | `(const, 0x836bc4, 8)` | Direct copy/assignment of a value |
| 158 | `0x41ab2c` | **LOAD** | `(unique, 0x1000021b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x41ab2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x41ab2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 161 | `0x41ab30` | **INT_NOTEQUAL** | `(unique, 0x10000192, 1)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x41ab30` | **CBRANCH** | `` | `(ram, 0x41aa70, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 163 | `0x41ab30` | **MULTIEQUAL** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x41ab30` | **MULTIEQUAL** | `(unique, 0x10000193, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x41ab30` | **MULTIEQUAL** | `(unique, 0x10000197, 8)` | `(ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x41ab38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x41ab38` | **CBRANCH** | `` | `(ram, 0x41aa68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x41ab3c` | **LOAD** | `(unique, 0x100001df, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x41ab3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x41ab3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 171 | `0x41ab40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x41ab4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 173 | `0x41ab58` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 174 | `0x41ab58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x41ab58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 176 | `0x41ab5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 177 | `0x41ab5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x41ab5c` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x41ab60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 180 | `0x41ab60` | **CBRANCH** | `` | `(ram, 0x41abb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x41ab68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x41ab68` | **CBRANCH** | `` | `(ram, 0x41abb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x41ab6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 184 | `0x41ab74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 185 | `0x41ab74` | **CBRANCH** | `` | `(ram, 0x41abf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x41ab80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001ef, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x41ab80` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x41ab80` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x41ab80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x41ab80` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 191 | `0x41ab84` | **BRANCH** | `` | `(ram, 0x41abfc, 1)` | Unconditional jump to target address |
| 192 | `0x41ab8c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 193 | `0x41ab90` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x41abac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bf8, 8)` | Direct copy/assignment of a value |
| 195 | `0x41abb0` | **BRANCH** | `` | `(ram, 0x41ab28, 1)` | Unconditional jump to target address |
| 196 | `0x41abb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x41abb4` | **CBRANCH** | `` | `(ram, 0x41aa68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x41abb8` | **LOAD** | `(unique, 0x100001f3, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 199 | `0x41abb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 200 | `0x41abc0` | **LOAD** | `(unique, 0x100001fb, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 201 | `0x41abc0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 202 | `0x41abc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 203 | `0x41abc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 204 | `0x41abc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x41abc8` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41abcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x41abcc` | **CBRANCH** | `` | `(ram, 0x41ac20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x41abd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x41abd4` | **CBRANCH** | `` | `(ram, 0x41ac20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x41abd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 211 | `0x41abe0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 212 | `0x41abe0` | **CBRANCH** | `` | `(ram, 0x41ac48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x41abec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000203, 4)` | Sign-extend integer to a larger bit-width |
| 214 | `0x41abec` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 215 | `0x41abec` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(const, 0x0, 8), (const, 0x924b50, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x41abec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x41abec` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 218 | `0x41abf0` | **BRANCH** | `` | `(ram, 0x41ac50, 1)` | Unconditional jump to target address |
| 219 | `0x41abf8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 220 | `0x41abfc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x41ac18` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836c0d, 8)` | Direct copy/assignment of a value |
| 222 | `0x41ac1c` | **BRANCH** | `` | `(ram, 0x41ab28, 1)` | Unconditional jump to target address |
| 223 | `0x41ac20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x41ac20` | **CBRANCH** | `` | `(ram, 0x41aa68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x41ac28` | **CALL** | `(unique, 0x1000020f, 8)` | `(ram, 0x31a9a0, 8), (unique, 0x10000207, 8)` | Direct function call |
| 226 | `0x41ac28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x41ac28` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x41ac28` | **CAST** | `(unique, 0x10000207, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 229 | `0x41ac28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 230 | `0x41ac30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 231 | `0x41ac30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x41ac30` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x41ac30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x41ac40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 235 | `0x41ac40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x41ac40` | **INDIRECT** | `(ram, 0xe3e0b8, 8)` | `(ram, 0xe3e0b8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x41ac40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x41ac4c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836bb1, 8)` | Direct copy/assignment of a value |
| 239 | `0x41ac50` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x41ac6c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x836c25, 8)` | Direct copy/assignment of a value |
| 241 | `0x41ac70` | **BRANCH** | `` | `(ram, 0x41ab28, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Device | (register, 0x4000, 8) | ? | — | 1531 | 1532 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 198 | 134 |
| iVar1 | (register, 0x4000, 4) | ? | — | 210 | 294 | 84 |
| iVar1 | (register, 0x4000, 4) | ? | — | 311 | 389 | 78 |
| iVar1 | (register, 0x4000, 4) | ? | — | 411 | 489 | 78 |
| iVar1 | (register, 0x4000, 4) | ? | — | 501 | 579 | 78 |
| deviceName | (unique, 0x23700, 8) | ? | — | 606 | 1246 | 640 |
| deviceName | (register, 0x4008, 8) | ? | — | 30 | 1563 | 1533 |
| deviceName | (register, 0x40a8, 8) | ? | — | 1246 | 1577 | 331 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 275 | 1111 | 836 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 376 | 1111 | 735 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 476 | 1111 | 635 |
| pcVar5 | (register, 0x4018, 8) | ? | — | 280 | 1111 | 831 |
| pcVar5 | (register, 0x4018, 8) | ? | — | 569 | 1111 | 542 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 575 | 1132 | 557 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 485 | 1135 | 650 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 385 | 1137 | 752 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 290 | 1138 | 848 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 194 | 1141 | 947 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 280 | 1133 | 853 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 1133 | 1138 | 5 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 1133 | 1137 | 4 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 1133 | 1135 | 2 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 1132 | 1133 | 1 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 536 | 1132 | 596 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 446 | 1135 | 689 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 346 | 1137 | 791 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 245 | 1138 | 893 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 137 | 1141 | 1004 |
| pcVar6 | (register, 0x4020, 8) | ? | — | 102 | 1141 | 1039 |
| puVar3 | (register, 0x4000, 8) | ? | — | 496 | 1574 | 1078 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 586 | 1578 | 992 |
| __ptr | (register, 0x4000, 8) | ? | — | 51 | 1528 | 1477 |
| plVar2 | (unique, 0x1000018a, 8) | ? | — | 143 | 1533 | 1390 |
| plVar2 | (register, 0x4000, 8) | ? | — | 1533 | 1580 | 47 |
| plVar2 | (register, 0x4000, 8) | ? | — | 1533 | 1582 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |
| deviceName | ALCchar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| deviceName | (register, 0x40a8, 8) | 0x41a994 | CAST@0x41ac28 |
| pcVar5 | (register, 0x4018, 8) | 0x41ab28 | CALL@0x41ab28 |
| pcVar6 | (register, 0x4020, 8) | 0x41ab28 | CALL@0x41ab28 |
| pcVar6 | (register, 0x4020, 8) | 0x41ab08 | MULTIEQUAL@0x41ab28 |
| pcVar6 | (register, 0x4020, 8) | 0x41ab90 | MULTIEQUAL@0x41ab28 |
| pcVar6 | (register, 0x4020, 8) | 0x41abfc | MULTIEQUAL@0x41ab28 |
| pcVar6 | (register, 0x4020, 8) | 0x41ac50 | MULTIEQUAL@0x41ab28 |
| pcVar6 | (register, 0x4020, 8) | 0x41aa44 | CALL@0x41aa64 |
| plVar2 | (unique, 0x1000018a, 8) | 0x41ab30 | INT_NOTEQUAL@0x41ab30, LOAD@0x41aa70 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 99

## Decompiler AST

Nodes: 534 | Edges: 533

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a954 | — |
| block_1 | BlockNode | B1 | 0x41a98c | — |
| block_2 | BlockNode | B2 | 0x41a974 | — |
| block_3 | BlockNode | B3 | 0x41aa9c | — |
| block_4 | BlockNode | B4 | 0x41a994 | — |
| block_5 | BlockNode | B5 | 0x41a9f4 | — |
| block_6 | BlockNode | B6 | 0x41a9a8 | — |
| block_7 | BlockNode | B7 | 0x41a9d0 | — |
| block_8 | BlockNode | B8 | 0x41a9fc | — |
| block_9 | BlockNode | B9 | 0x41aa00 | — |
| block_10 | BlockNode | B10 | 0x41aa18 | — |
| block_11 | BlockNode | B11 | 0x41aab4 | — |
| block_12 | BlockNode | B12 | 0x41aab8 | — |
| block_13 | BlockNode | B13 | 0x41aadc | — |
| block_14 | BlockNode | B14 | 0x41aae4 | — |
| block_15 | BlockNode | B15 | 0x41ab88 | — |
| block_16 | BlockNode | B16 | 0x41aaf0 | — |
| block_17 | BlockNode | B17 | 0x41ab90 | — |
| block_18 | BlockNode | B18 | 0x41ab38 | — |
| block_19 | BlockNode | B19 | 0x41ab3c | — |
| block_20 | BlockNode | B20 | 0x41ab64 | — |
| block_21 | BlockNode | B21 | 0x41ab6c | — |
| block_22 | BlockNode | B22 | 0x41abf4 | — |
| block_23 | BlockNode | B23 | 0x41ab78 | — |
| block_24 | BlockNode | B24 | 0x41abfc | — |
| block_25 | BlockNode | B25 | 0x41abb4 | — |
| block_26 | BlockNode | B26 | 0x41abb8 | — |
| block_27 | BlockNode | B27 | 0x41abd0 | — |
| block_28 | BlockNode | B28 | 0x41abd8 | — |
| block_29 | BlockNode | B29 | 0x41ac48 | — |
| block_30 | BlockNode | B30 | 0x41abe4 | — |
| block_31 | BlockNode | B31 | 0x41ac50 | — |
| block_32 | BlockNode | B32 | 0x41ac20 | — |
| block_33 | BlockNode | B33 | 0x41aaa0 | — |
| block_34 | BlockNode | B34 | 0x41aa20 | — |
| block_35 | BlockNode | B35 | 0x41ab00 | — |
| block_36 | BlockNode | B36 | 0x41aa2c | — |
| block_37 | BlockNode | B37 | 0x41ab08 | — |
| block_38 | BlockNode | B38 | 0x41ab28 | — |
| block_39 | BlockNode | B39 | 0x41a9d8 | — |
| block_40 | BlockNode | B40 | 0x41aa3c | — |
| block_41 | BlockNode | B41 | 0x41a9e4 | — |
| block_42 | BlockNode | B42 | 0x41aa44 | — |
| block_43 | BlockNode | B43 | 0x41aa68 | — |
| block_44 | BlockNode | B44 | 0x41ab30 | — |
| block_45 | BlockNode | B45 | 0x41aa70 | — |
| block_46 | BlockNode | B46 | 0x41aa7c | — |
| block_47 | BlockNode | B47 | 0x41aa88 | — |
| block_48 | BlockNode | B48 | 0x41aa94 | — |
| stmt_0 | StmtNode | assignment | 0x41a970 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41a970 | 1 |
| expr_3 | ExprNode | None (ram, 0x41a98c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41a980 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100001a3, 8), (unique, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x41a980 | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a980 | 4 |
| expr_9 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41a980 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ca, 8) (const, 0x82569a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41a980 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41a980 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100000ca, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a984 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41a984 | 9 |
| expr_19 | ExprNode | None (ram, 0x41aa9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41a990 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (const, 0x82569a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41a994 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41a994 | 12 |
| expr_25 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41a994 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x41a99c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41a99c | 15 |
| expr_31 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41a99c | 16 |
| expr_33 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41a9a4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x41a9a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x41a9f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x41a9c0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32af30, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_40 | StmtNode | assignment | 0x41a9c0 | 20 |
| expr_41 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41a9c0 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41a9cc | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x41a9cc | 23 |
| expr_47 | ExprNode | None (ram, 0x41a9fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41a9d4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x41a9d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x41a9fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x41a9d8 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41a9e0 | 27 |
| expr_55 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x41a9e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x41aa3c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x41a9ec | 29 |
| expr_59 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000223, 4) | — | — |
| stmt_60 | StmtNode | load | 0x41a9ec | 30 |
| expr_61 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41a9ec | 31 |
| expr_63 | ExprNode | (unique, 0x100000fa, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41a9ec | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x41a9ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000223, 4) (unique, 0x78c00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x41a9f0 | 34 |
| expr_69 | ExprNode | None (ram, 0x41aa44, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x41a9fc | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x41a9fc | 36 |
| expr_73 | ExprNode | None (ram, 0x41aa68, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | load | 0x41aa00 | 37 |
| expr_75 | ExprNode | (unique, 0x100001b3, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41aa00 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_78 | StmtNode | load | 0x41aa08 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41aa08 | 40 |
| expr_81 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_82 | StmtNode | load | 0x41aa0c | 41 |
| expr_83 | ExprNode | (unique, 0x100001c3, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41aa0c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_86 | StmtNode | call | 0x41aa10 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x41aa10 | 44 |
| expr_89 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd2, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41aa10 | 45 |
| expr_91 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0xd2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41aa14 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x41aa14 | 47 |
| expr_95 | ExprNode | None (ram, 0x41aab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x41aa1c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x41aa1c | 49 |
| expr_99 | ExprNode | None (ram, 0x41aab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x41aa20 | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41aa28 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x41aa28 | 52 |
| expr_105 | ExprNode | None (ram, 0x41ab00, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x41aa34 | 53 |
| expr_107 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000217, 4) | — | — |
| stmt_108 | StmtNode | load | 0x41aa34 | 54 |
| expr_109 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41aa34 | 55 |
| expr_111 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41aa34 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_114 | StmtNode | assignment | 0x41aa34 | 57 |
| expr_115 | ExprNode | (unique, 0x10000217, 4) (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x41aa38 | 58 |
| expr_117 | ExprNode | None (ram, 0x41ab08, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x41aa40 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41aa44 | 60 |
| expr_121 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | call | 0x41aa64 | 61 |
| expr_123 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000d2, 8), (unique, 0x100000e2, 8), (u... | — | — |
| stmt_124 | StmtNode | assignment | 0x41aa64 | 62 |
| expr_125 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41aa64 | 63 |
| expr_127 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41aa64 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b2, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41aa64 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d2, 8) (const, 0x833c76, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41aa64 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e2, 8) (const, 0x836bc4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41aa64 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f2, 8) (const, 0x836bd9, 8) | — | — |
| stmt_136 | StmtNode | load | 0x41aa68 | 68 |
| expr_137 | ExprNode | (unique, 0x10000227, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41aa68 | 69 |
| expr_139 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x41aa68 | 70 |
| expr_141 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x41aa68 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41aa68 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x10000227, 8) | — | — |
| stmt_146 | StmtNode | load | 0x41aa70 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41aa74 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | load | 0x41aa74 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41aa74 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_154 | StmtNode | call | 0x41aa78 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x41aa78 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000193, 4), (const, 0x94, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x41aa78 | 79 |
| expr_159 | ExprNode | (ram, 0xe3e0b8, 8) (unique, 0x10000197, 8), (const, 0x94, 4) | — | — |
| stmt_160 | StmtNode | load | 0x41aa7c | 80 |
| expr_161 | ExprNode | (unique, 0x10000237, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41aa7c | 81 |
| expr_163 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000193, 4), (ram, 0x95d958, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41aa7c | 82 |
| expr_165 | ExprNode | (ram, 0xe3e0b8, 8) (unique, 0x10000197, 8), (ram, 0xe3e0b8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41aa7c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x10000237, 8) | — | — |
| stmt_168 | StmtNode | store | 0x41aa80 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x41aa80 | 85 |
| expr_171 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x99, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41aa80 | 86 |
| expr_173 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x99, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41aa80 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41aa84 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x41aa84 | 89 |
| expr_179 | ExprNode | None (ram, 0x41aa94, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | load | 0x41aa88 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x41aa8c | 91 |
| expr_183 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | load | 0x41aa8c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41aa8c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_188 | StmtNode | call | 0x41aa90 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41aa90 | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41aa90 | 96 |
| expr_193 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0xa2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41aa94 | 97 |
| expr_195 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x41aa94 | 98 |
| expr_197 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8) | — | — |
| stmt_198 | StmtNode | call | 0x41aa98 | 99 |
| expr_199 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41aa98 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41aa98 | 101 |
| expr_203 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41aaa0 | 102 |
| expr_205 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x41aaa0 | 103 |
| expr_207 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8) | — | — |
| stmt_208 | StmtNode | return | 0x41aab0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x41aab0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0xa004, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41aab0 | 106 |
| expr_213 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41aab0 | 107 |
| expr_215 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41aab0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (const, 0xa005, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41aab0 | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41aab0 | 110 |
| expr_221 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8) | — | — |
| stmt_222 | StmtNode | return | 0x41aab0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41aab0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41aab0 | 113 |
| expr_227 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41aab0 | 114 |
| expr_229 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8) | — | — |
| stmt_230 | StmtNode | return | 0x41aab0 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41aab0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (const, 0xa004, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41aab0 | 117 |
| expr_235 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41aab0 | 118 |
| expr_237 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8) | — | — |
| stmt_238 | StmtNode | return | 0x41aab0 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41aab4 | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x41aab4 | 121 |
| expr_243 | ExprNode | None (ram, 0x41aa68, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | load | 0x41aabc | 122 |
| expr_245 | ExprNode | (unique, 0x100001cb, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x41aabc | 123 |
| expr_247 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41aabc | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_250 | StmtNode | load | 0x41aac4 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x41aacc | 126 |
| expr_253 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | load | 0x41aacc | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x41aacc | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_258 | StmtNode | call | 0x41aad4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe... | — | — |
| stmt_260 | StmtNode | assignment | 0x41aad4 | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x137, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x41aad4 | 131 |
| expr_263 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x137, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x41aad8 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x41aad8 | 133 |
| expr_267 | ExprNode | None (ram, 0x41ab38, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x41aae0 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x41aae0 | 135 |
| expr_271 | ExprNode | None (ram, 0x41ab38, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x41aae4 | 136 |
| expr_273 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x41aaec | 137 |
| expr_275 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x41aaec | 138 |
| expr_277 | ExprNode | None (ram, 0x41ab88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x41aaf8 | 139 |
| expr_279 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001db, 4) | — | — |
| stmt_280 | StmtNode | load | 0x41aaf8 | 140 |
| expr_281 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x41aaf8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000010a, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x41aaf8 | 142 |
| expr_285 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_286 | StmtNode | assignment | 0x41aaf8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001db, 4) (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x41aafc | 144 |
| expr_289 | ExprNode | None (ram, 0x41ab90, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x41ab04 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x41ab08 | 146 |
| expr_293 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x41ab24 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (const, 0x836be8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x41ab28 | 148 |
| expr_297 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000da, 8), (unique, 0x100000ea, 8), (u... | — | — |
| stmt_298 | StmtNode | assignment | 0x41ab28 | 149 |
| expr_299 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x41ab28 | 150 |
| expr_301 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8), (register... | — | — |
| stmt_302 | StmtNode | assignment | 0x41ab28 | 151 |
| expr_303 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x118, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x41ab28 | 152 |
| expr_305 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_306 | StmtNode | assignment | 0x41ab28 | 153 |
| expr_307 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x118, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41ab28 | 154 |
| expr_309 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x41ab28 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c2, 8) (const, 0x81e5fd, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x41ab28 | 156 |
| expr_313 | ExprNode | (unique, 0x100000da, 8) (const, 0x833c76, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x41ab28 | 157 |
| expr_315 | ExprNode | (unique, 0x100000ea, 8) (const, 0x836bc4, 8) | — | — |
| stmt_316 | StmtNode | load | 0x41ab2c | 158 |
| expr_317 | ExprNode | (unique, 0x1000021b, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x41ab2c | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x41ab2c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x41ab30 | 161 |
| expr_323 | ExprNode | (unique, 0x10000192, 1) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x41ab30 | 162 |
| expr_325 | ExprNode | None (ram, 0x41aa70, 1), (unique, 0x10000192, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x41ab30 | 163 |
| expr_327 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x41ab30 | 164 |
| expr_329 | ExprNode | (unique, 0x10000193, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x41ab30 | 165 |
| expr_331 | ExprNode | (unique, 0x10000197, 8) (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x41ab38 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x41ab38 | 167 |
| expr_335 | ExprNode | None (ram, 0x41aa68, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | load | 0x41ab3c | 168 |
| expr_337 | ExprNode | (unique, 0x100001df, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x41ab3c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x41ab3c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x100001df, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x41ab40 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x41ab4c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x41ab58 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_348 | StmtNode | load | 0x41ab58 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x41ab58 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_352 | StmtNode | call | 0x41ab5c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_354 | StmtNode | assignment | 0x41ab5c | 177 |
| expr_355 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x19b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x41ab5c | 178 |
| expr_357 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x19b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x41ab60 | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x41ab60 | 180 |
| expr_361 | ExprNode | None (ram, 0x41abb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x41ab68 | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x41ab68 | 182 |
| expr_365 | ExprNode | None (ram, 0x41abb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x41ab6c | 183 |
| expr_367 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x41ab74 | 184 |
| expr_369 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x41ab74 | 185 |
| expr_371 | ExprNode | None (ram, 0x41abf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x41ab80 | 186 |
| expr_373 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001ef, 4) | — | — |
| stmt_374 | StmtNode | load | 0x41ab80 | 187 |
| expr_375 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x41ab80 | 188 |
| expr_377 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x41ab80 | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_380 | StmtNode | assignment | 0x41ab80 | 190 |
| expr_381 | ExprNode | (unique, 0x100001ef, 4) (unique, 0x78c00, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x41ab84 | 191 |
| expr_383 | ExprNode | None (ram, 0x41abfc, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x41ab8c | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x41ab90 | 193 |
| expr_387 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x41abac | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (const, 0x836bf8, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x41abb0 | 195 |
| expr_391 | ExprNode | None (ram, 0x41ab28, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x41abb4 | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x41abb4 | 197 |
| expr_395 | ExprNode | None (ram, 0x41aa68, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | load | 0x41abb8 | 198 |
| expr_397 | ExprNode | (unique, 0x100001f3, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x41abb8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_400 | StmtNode | load | 0x41abc0 | 200 |
| expr_401 | ExprNode | (unique, 0x100001fb, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x41abc0 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_404 | StmtNode | load | 0x41abc4 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | call | 0x41abc8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | assignment | 0x41abc8 | 204 |
| expr_409 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x41abc8 | 205 |
| expr_411 | ExprNode | (ram, 0xe3e0b8, 8) (ram, 0xe3e0b8, 8), (const, 0x1f5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x41abcc | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x41abcc | 207 |
| expr_415 | ExprNode | None (ram, 0x41ac20, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x41abd4 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x41abd4 | 209 |
| expr_419 | ExprNode | None (ram, 0x41ac20, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x41abd8 | 210 |
| expr_421 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x41abe0 | 211 |
| expr_423 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x41abe0 | 212 |
| expr_425 | ExprNode | None (ram, 0x41ac48, 1), (unique, 0x1d00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x41abec | 213 |
| expr_427 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000203, 4) | — | — |
| stmt_428 | StmtNode | load | 0x41abec | 214 |
| expr_429 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x41abec | 215 |
| expr_431 | ExprNode | (unique, 0x1000011a, 8) (const, 0x0, 8), (const, 0x924b50, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x41abec | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_434 | StmtNode | assignment | 0x41abec | 217 |
| expr_435 | ExprNode | (unique, 0x10000203, 4) (unique, 0x78c00, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x41abf0 | 218 |
| expr_437 | ExprNode | None (ram, 0x41ac50, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x41abf8 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (const, 0x836bb1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x41abfc | 220 |
| expr_441 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (unique, 0x23700, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x41ac18 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (const, 0x836c0d, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x41ac1c | 222 |
| expr_445 | ExprNode | None (ram, 0x41ab28, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x41ac20 | 223 |
| expr_447 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x41ac20 | 224 |
| expr_449 | ExprNode | None (ram, 0x41aa68, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a970 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41a970 | if ((unique, 0x31600, 1)) goto (ram, 0x41a98c, 1) |  | (ram, 0x41a98c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41a980 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100001a3, 8), (unique, 0x100001ab, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100001a3, 8), (unique, 0x100001ab, 8) | inferred |
| 3 | 0x41a980 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a, 4) | inferred |
| 4 | 0x41a980 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x2a, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x2a, 4) | inferred |
| 5 | 0x41a980 | (unique, 0x100000ca, 8) = copy((const, 0x82569a, 8)) | (unique, 0x100000ca, 8) | (const, 0x82569a, 8) | inferred |
| 6 | 0x41a980 | (unique, 0x100001a3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a3, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x41a980 | (unique, 0x100001ab, 8) = cast((unique, 0x100000ca, 8)) | (unique, 0x100001ab, 8) | (unique, 0x100000ca, 8) | inferred |
| 8 | 0x41a984 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x41a984 | if ((unique, 0x31300, 1)) goto (ram, 0x41aa9c, 1) |  | (ram, 0x41aa9c, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x41a990 | (unique, 0x23700, 8) = copy((const, 0x82569a, 8)) | (unique, 0x23700, 8) | (const, 0x82569a, 8) | inferred |
| 11 | 0x41a994 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x41a994 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 13 | 0x41a994 | (ram, 0xe3e0b8, 8) = phi((ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8) | inferred |
| 14 | 0x41a99c | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 15 | 0x41a99c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x33, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x33, 4) | inferred |
| 16 | 0x41a99c | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x33, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x33, 4) | inferred |
| 17 | 0x41a9a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x41a9a4 | if ((unique, 0x31600, 1)) goto (ram, 0x41a9f4, 1) |  | (ram, 0x41a9f4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x41a9c0 | (register, 0x4000, 4) = (ram, 0x32af30, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32af30, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 20 | 0x41a9c0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x40, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x40, 4) | inferred |
| 21 | 0x41a9c0 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x40, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x40, 4) | inferred |
| 22 | 0x41a9cc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x41a9cc | if ((unique, 0x31500, 1)) goto (ram, 0x41a9fc, 1) |  | (ram, 0x41a9fc, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x41a9d4 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 25 | 0x41a9d4 | if ((unique, 0x31500, 1)) goto (ram, 0x41a9fc, 1) |  | (ram, 0x41a9fc, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x41a9d8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 27 | 0x41a9e0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 28 | 0x41a9e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x41aa3c, 1) |  | (ram, 0x41aa3c, 1), (unique, 0x1d00, 1) | inferred |
| 29 | 0x41a9ec | (unique, 0xb700, 8) = int_sext((unique, 0x10000223, 4)) | (unique, 0xb700, 8) | (unique, 0x10000223, 4) | inferred |
| 30 | 0x41a9ec | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x41a9ec | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 32 | 0x41a9ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 33 | 0x41a9ec | (unique, 0x10000223, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000223, 4) | (unique, 0x78c00, 4) | inferred |
| 34 | 0x41a9f0 | branch((ram, 0x41aa44, 1)) |  | (ram, 0x41aa44, 1) | inferred |
| 35 | 0x41a9fc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x41a9fc | if ((unique, 0x31300, 1)) goto (ram, 0x41aa68, 1) |  | (ram, 0x41aa68, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x41aa00 | (unique, 0x100001b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b3, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 38 | 0x41aa00 | (register, 0x4000, 8) = cast((unique, 0x100001b3, 8)) | (register, 0x4000, 8) | (unique, 0x100001b3, 8) | inferred |
| 39 | 0x41aa08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 40 | 0x41aa08 | (unique, 0x100001bb, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8) | inferred |
| 41 | 0x41aa0c | (unique, 0x100001c3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c3, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x41aa0c | (register, 0x4040, 8) = cast((unique, 0x100001c3, 8)) | (register, 0x4040, 8) | (unique, 0x100001c3, 8) | inferred |
| 43 | 0x41aa10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x41aa10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd2, 4) | inferred |
| 45 | 0x41aa10 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0xd2, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0xd2, 4) | inferred |
| 46 | 0x41aa14 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x41aa14 | if ((unique, 0x31500, 1)) goto (ram, 0x41aab4, 1) |  | (ram, 0x41aab4, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x41aa1c | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 49 | 0x41aa1c | if ((unique, 0x31500, 1)) goto (ram, 0x41aab4, 1) |  | (ram, 0x41aab4, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x41aa20 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 51 | 0x41aa28 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 52 | 0x41aa28 | if ((unique, 0x1d00, 1)) goto (ram, 0x41ab00, 1) |  | (ram, 0x41ab00, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x41aa34 | (unique, 0xb700, 8) = int_sext((unique, 0x10000217, 4)) | (unique, 0xb700, 8) | (unique, 0x10000217, 4) | inferred |
| 54 | 0x41aa34 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x41aa34 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 56 | 0x41aa34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000102, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 57 | 0x41aa34 | (unique, 0x10000217, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000217, 4) | (unique, 0x78c00, 4) | inferred |
| 58 | 0x41aa38 | branch((ram, 0x41ab08, 1)) |  | (ram, 0x41ab08, 1) | inferred |
| 59 | 0x41aa40 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 60 | 0x41aa44 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x41aa64 | (ram, 0x3f9044, 8)((unique, 0x100000d2, 8), (unique, 0x100000e2, 8), (unique, 0x100000b2, 8), (unique, 0x100000f2, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000d2, 8), (unique, 0x100000e2, 8... | inferred |
| 62 | 0x41aa64 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x89, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x89, 4) | inferred |
| 63 | 0x41aa64 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x89, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x89, 4) | inferred |
| 64 | 0x41aa64 | (unique, 0x100000b2, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x100000b2, 8) | (const, 0x81e5fd, 8) | inferred |
| 65 | 0x41aa64 | (unique, 0x100000d2, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000d2, 8) | (const, 0x833c76, 8) | inferred |
| 66 | 0x41aa64 | (unique, 0x100000e2, 8) = copy((const, 0x836bc4, 8)) | (unique, 0x100000e2, 8) | (const, 0x836bc4, 8) | inferred |
| 67 | 0x41aa64 | (unique, 0x100000f2, 8) = copy((const, 0x836bd9, 8)) | (unique, 0x100000f2, 8) | (const, 0x836bd9, 8) | inferred |
| 68 | 0x41aa68 | (unique, 0x10000227, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000227, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x41aa68 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 70 | 0x41aa68 | (ram, 0xe3e0b8, 8) = phi((ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0... | inferred |
| 71 | 0x41aa68 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 72 | 0x41aa68 | (register, 0x4000, 8) = cast((unique, 0x10000227, 8)) | (register, 0x4000, 8) | (unique, 0x10000227, 8) | inferred |
| 73 | 0x41aa70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 74 | 0x41aa74 | (unique, 0x1000022f, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000022f, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 75 | 0x41aa74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x41aa74 | (unique, 0xc200, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022f, 8) | inferred |
| 77 | 0x41aa78 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 78 | 0x41aa78 | (ram, 0x95d958, 4) = indirect((unique, 0x10000193, 4), (const, 0x94, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000193, 4), (const, 0x94, 4) | inferred |
| 79 | 0x41aa78 | (ram, 0xe3e0b8, 8) = indirect((unique, 0x10000197, 8), (const, 0x94, 4)) | (ram, 0xe3e0b8, 8) | (unique, 0x10000197, 8), (const, 0x94, 4) | inferred |
| 80 | 0x41aa7c | (unique, 0x10000237, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000237, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 81 | 0x41aa7c | (ram, 0x95d958, 4) = phi((unique, 0x10000193, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000193, 4), (ram, 0x95d958, 4) | inferred |
| 82 | 0x41aa7c | (ram, 0xe3e0b8, 8) = phi((unique, 0x10000197, 8), (ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (unique, 0x10000197, 8), (ram, 0xe3e0b8, 8) | inferred |
| 83 | 0x41aa7c | (register, 0x4000, 8) = cast((unique, 0x10000237, 8)) | (register, 0x4000, 8) | (unique, 0x10000237, 8) | inferred |
| 84 | 0x41aa80 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 85 | 0x41aa80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x99, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x99, 4) | inferred |
| 86 | 0x41aa80 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x99, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x99, 4) | inferred |
| 87 | 0x41aa80 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 88 | 0x41aa84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x41aa84 | if ((unique, 0x31600, 1)) goto (ram, 0x41aa94, 1) |  | (ram, 0x41aa94, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x41aa88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 91 | 0x41aa8c | (unique, 0x1000023f, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000023f, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 92 | 0x41aa8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x41aa8c | (unique, 0xc200, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023f, 8) | inferred |
| 94 | 0x41aa90 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 95 | 0x41aa90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa2, 4) | inferred |
| 96 | 0x41aa90 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0xa2, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0xa2, 4) | inferred |
| 97 | 0x41aa94 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 98 | 0x41aa94 | (ram, 0xe3e0b8, 8) = phi((ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8) | inferred |
| 99 | 0x41aa98 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x41aa98 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa5, 4) | inferred |
| 101 | 0x41aa98 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0xa5, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0xa5, 4) | inferred |
| 102 | 0x41aaa0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 103 | 0x41aaa0 | (ram, 0xe3e0b8, 8) = copy((ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8) | inferred |
| 104 | 0x41aab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x41aab0 | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 106 | 0x41aab0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 107 | 0x41aab0 | (ram, 0xe3e0b8, 8) = copy((ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8) | inferred |
| 108 | 0x41aab0 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 109 | 0x41aab0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 110 | 0x41aab0 | (ram, 0xe3e0b8, 8) = copy((ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8) | inferred |
| 111 | 0x41aab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 112 | 0x41aab0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x41aab0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 114 | 0x41aab0 | (ram, 0xe3e0b8, 8) = copy((ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8) | inferred |
| 115 | 0x41aab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 116 | 0x41aab0 | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 117 | 0x41aab0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 118 | 0x41aab0 | (ram, 0xe3e0b8, 8) = copy((ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8) | inferred |
| 119 | 0x41aab0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x41aab4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 121 | 0x41aab4 | if ((unique, 0x31300, 1)) goto (ram, 0x41aa68, 1) |  | (ram, 0x41aa68, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x41aabc | (unique, 0x100001cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cb, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 123 | 0x41aabc | (register, 0x4010, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 124 | 0x41aabc | (register, 0x4000, 8) = cast((unique, 0x100001cb, 8)) | (register, 0x4000, 8) | (unique, 0x100001cb, 8) | inferred |
| 125 | 0x41aac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 126 | 0x41aacc | (unique, 0x100001d3, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100001d3, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 127 | 0x41aacc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x41aacc | (unique, 0xc200, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8) | inferred |
| 129 | 0x41aad4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0xe3e0b8, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0xe3e0b8, 8), (... | inferred |
| 130 | 0x41aad4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x137, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x137, 4) | inferred |
| 131 | 0x41aad4 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x137, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x137, 4) | inferred |
| 132 | 0x41aad8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x41aad8 | if ((unique, 0x31500, 1)) goto (ram, 0x41ab38, 1) |  | (ram, 0x41ab38, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x41aae0 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 135 | 0x41aae0 | if ((unique, 0x31500, 1)) goto (ram, 0x41ab38, 1) |  | (ram, 0x41ab38, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x41aae4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 137 | 0x41aaec | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 138 | 0x41aaec | if ((unique, 0x1d00, 1)) goto (ram, 0x41ab88, 1) |  | (ram, 0x41ab88, 1), (unique, 0x1d00, 1) | inferred |
| 139 | 0x41aaf8 | (unique, 0xb700, 8) = int_sext((unique, 0x100001db, 4)) | (unique, 0xb700, 8) | (unique, 0x100001db, 4) | inferred |
| 140 | 0x41aaf8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 141 | 0x41aaf8 | (unique, 0x1000010a, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000010a, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 142 | 0x41aaf8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000010a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 143 | 0x41aaf8 | (unique, 0x100001db, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001db, 4) | (unique, 0x78c00, 4) | inferred |
| 144 | 0x41aafc | branch((ram, 0x41ab90, 1)) |  | (ram, 0x41ab90, 1) | inferred |
| 145 | 0x41ab04 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 146 | 0x41ab08 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 147 | 0x41ab24 | (unique, 0x23700, 8) = copy((const, 0x836be8, 8)) | (unique, 0x23700, 8) | (const, 0x836be8, 8) | inferred |
| 148 | 0x41ab28 | (ram, 0x3f9044, 8)((unique, 0x100000da, 8), (unique, 0x100000ea, 8), (unique, 0x100000c2, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000da, 8), (unique, 0x100000ea, 8... | inferred |
| 149 | 0x41ab28 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 150 | 0x41ab28 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)... | inferred |
| 151 | 0x41ab28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x118, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x118, 4) | inferred |
| 152 | 0x41ab28 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 153 | 0x41ab28 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x118, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x118, 4) | inferred |
| 154 | 0x41ab28 | (ram, 0xe3e0b8, 8) = phi((ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8), (ram, 0... | inferred |
| 155 | 0x41ab28 | (unique, 0x100000c2, 8) = copy((const, 0x81e5fd, 8)) | (unique, 0x100000c2, 8) | (const, 0x81e5fd, 8) | inferred |
| 156 | 0x41ab28 | (unique, 0x100000da, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000da, 8) | (const, 0x833c76, 8) | inferred |
| 157 | 0x41ab28 | (unique, 0x100000ea, 8) = copy((const, 0x836bc4, 8)) | (unique, 0x100000ea, 8) | (const, 0x836bc4, 8) | inferred |
| 158 | 0x41ab2c | (unique, 0x1000021b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000021b, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x41ab2c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 160 | 0x41ab2c | (register, 0x4000, 8) = cast((unique, 0x1000021b, 8)) | (register, 0x4000, 8) | (unique, 0x1000021b, 8) | inferred |
| 161 | 0x41ab30 | (unique, 0x10000192, 1) = int_notequal((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 1) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 162 | 0x41ab30 | if ((unique, 0x10000192, 1)) goto (ram, 0x41aa70, 1) |  | (ram, 0x41aa70, 1), (unique, 0x10000192, 1) | inferred |
| 163 | 0x41ab30 | (unique, 0x1000018a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x41ab30 | (unique, 0x10000193, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000193, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 165 | 0x41ab30 | (unique, 0x10000197, 8) = phi((ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8)) | (unique, 0x10000197, 8) | (ram, 0xe3e0b8, 8), (ram, 0xe3e0b8, 8) | inferred |
| 166 | 0x41ab38 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 167 | 0x41ab38 | if ((unique, 0x31300, 1)) goto (ram, 0x41aa68, 1) |  | (ram, 0x41aa68, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x41ab3c | (unique, 0x100001df, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001df, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x41ab3c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 170 | 0x41ab3c | (register, 0x4000, 8) = cast((unique, 0x100001df, 8)) | (register, 0x4000, 8) | (unique, 0x100001df, 8) | inferred |
| 171 | 0x41ab40 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 172 | 0x41ab4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 173 | 0x41ab58 | (unique, 0x100001e7, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x100001e7, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 174 | 0x41ab58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x41ab58 | (unique, 0xc200, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8) | inferred |
| 176 | 0x41ab5c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 177 | 0x41ab5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x19b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x19b, 4) | inferred |
| 178 | 0x41ab5c | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x19b, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x19b, 4) | inferred |
| 179 | 0x41ab60 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x41ab60 | if ((unique, 0x31500, 1)) goto (ram, 0x41abb4, 1) |  | (ram, 0x41abb4, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x41ab68 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 182 | 0x41ab68 | if ((unique, 0x31500, 1)) goto (ram, 0x41abb4, 1) |  | (ram, 0x41abb4, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x41ab6c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 184 | 0x41ab74 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 185 | 0x41ab74 | if ((unique, 0x1d00, 1)) goto (ram, 0x41abf4, 1) |  | (ram, 0x41abf4, 1), (unique, 0x1d00, 1) | inferred |
| 186 | 0x41ab80 | (unique, 0xb700, 8) = int_sext((unique, 0x100001ef, 4)) | (unique, 0xb700, 8) | (unique, 0x100001ef, 4) | inferred |
| 187 | 0x41ab80 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x41ab80 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 189 | 0x41ab80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 190 | 0x41ab80 | (unique, 0x100001ef, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001ef, 4) | (unique, 0x78c00, 4) | inferred |
| 191 | 0x41ab84 | branch((ram, 0x41abfc, 1)) |  | (ram, 0x41abfc, 1) | inferred |
| 192 | 0x41ab8c | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 193 | 0x41ab90 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x41abac | (unique, 0x23700, 8) = copy((const, 0x836bf8, 8)) | (unique, 0x23700, 8) | (const, 0x836bf8, 8) | inferred |
| 195 | 0x41abb0 | branch((ram, 0x41ab28, 1)) |  | (ram, 0x41ab28, 1) | inferred |
| 196 | 0x41abb4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 197 | 0x41abb4 | if ((unique, 0x31300, 1)) goto (ram, 0x41aa68, 1) |  | (ram, 0x41aa68, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x41abb8 | (unique, 0x100001f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f3, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 199 | 0x41abb8 | (register, 0x4000, 8) = cast((unique, 0x100001f3, 8)) | (register, 0x4000, 8) | (unique, 0x100001f3, 8) | inferred |
| 200 | 0x41abc0 | (unique, 0x100001fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001fb, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 201 | 0x41abc0 | (register, 0x4040, 8) = cast((unique, 0x100001fb, 8)) | (register, 0x4040, 8) | (unique, 0x100001fb, 8) | inferred |
| 202 | 0x41abc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 203 | 0x41abc8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x41abc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f5, 4) | inferred |
| 205 | 0x41abc8 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x1f5, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x1f5, 4) | inferred |
| 206 | 0x41abcc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 207 | 0x41abcc | if ((unique, 0x31500, 1)) goto (ram, 0x41ac20, 1) |  | (ram, 0x41ac20, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x41abd4 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 209 | 0x41abd4 | if ((unique, 0x31500, 1)) goto (ram, 0x41ac20, 1) |  | (ram, 0x41ac20, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x41abd8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 211 | 0x41abe0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 212 | 0x41abe0 | if ((unique, 0x1d00, 1)) goto (ram, 0x41ac48, 1) |  | (ram, 0x41ac48, 1), (unique, 0x1d00, 1) | inferred |
| 213 | 0x41abec | (unique, 0xb700, 8) = int_sext((unique, 0x10000203, 4)) | (unique, 0xb700, 8) | (unique, 0x10000203, 4) | inferred |
| 214 | 0x41abec | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 215 | 0x41abec | (unique, 0x1000011a, 8) = ptrsub((const, 0x0, 8), (const, 0x924b50, 8)) | (unique, 0x1000011a, 8) | (const, 0x0, 8), (const, 0x924b50, 8) | inferred |
| 216 | 0x41abec | (unique, 0xe300, 8) = ptradd((unique, 0x1000011a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 217 | 0x41abec | (unique, 0x10000203, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000203, 4) | (unique, 0x78c00, 4) | inferred |
| 218 | 0x41abf0 | branch((ram, 0x41ac50, 1)) |  | (ram, 0x41ac50, 1) | inferred |
| 219 | 0x41abf8 | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 220 | 0x41abfc | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 221 | 0x41ac18 | (unique, 0x23700, 8) = copy((const, 0x836c0d, 8)) | (unique, 0x23700, 8) | (const, 0x836c0d, 8) | inferred |
| 222 | 0x41ac1c | branch((ram, 0x41ab28, 1)) |  | (ram, 0x41ab28, 1) | inferred |
| 223 | 0x41ac20 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 224 | 0x41ac20 | if ((unique, 0x31300, 1)) goto (ram, 0x41aa68, 1) |  | (ram, 0x41aa68, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x41ac28 | (unique, 0x1000020f, 8) = (ram, 0x31a9a0, 8)((unique, 0x10000207, 8)) | (unique, 0x1000020f, 8) | (ram, 0x31a9a0, 8), (unique, 0x10000207, 8) | inferred |
| 226 | 0x41ac28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x247, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x247, 4) | inferred |
| 227 | 0x41ac28 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x247, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x247, 4) | inferred |
| 228 | 0x41ac28 | (unique, 0x10000207, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000207, 8) | (register, 0x40a8, 8) | inferred |
| 229 | 0x41ac28 | (register, 0x4000, 8) = cast((unique, 0x1000020f, 8)) | (register, 0x4000, 8) | (unique, 0x1000020f, 8) | inferred |
| 230 | 0x41ac30 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 231 | 0x41ac30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x24a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x24a, 4) | inferred |
| 232 | 0x41ac30 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x24a, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x24a, 4) | inferred |
| 233 | 0x41ac30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 234 | 0x41ac40 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 235 | 0x41ac40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x256, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x256, 4) | inferred |
| 236 | 0x41ac40 | (ram, 0xe3e0b8, 8) = indirect((ram, 0xe3e0b8, 8), (const, 0x256, 4)) | (ram, 0xe3e0b8, 8) | (ram, 0xe3e0b8, 8), (const, 0x256, 4) | inferred |
| 237 | 0x41ac40 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 238 | 0x41ac4c | (unique, 0x23700, 8) = copy((const, 0x836bb1, 8)) | (unique, 0x23700, 8) | (const, 0x836bb1, 8) | inferred |
| 239 | 0x41ac50 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (unique, 0x23700, 8) | inferred |
| 240 | 0x41ac6c | (register, 0x4018, 8) = copy((const, 0x836c25, 8)) | (register, 0x4018, 8) | (const, 0x836c25, 8) | inferred |
| 241 | 0x41ac70 | branch((ram, 0x41ab28, 1)) |  | (ram, 0x41ab28, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x41a954\n0x41a970"]
    BB1["Block 1\n0x41a98c\n0x41a990"]
    BB2["Block 2\n0x41a974\n0x41a984"]
    BB3["Block 3\n0x41aa9c\n0x41aab0"]
    BB4["Block 4\n0x41a994\n0x41a9a4"]
    BB5["Block 5\n0x41a9f4\n0x41aab0"]
    BB6["Block 6\n0x41a9a8\n0x41a9cc"]
    BB7["Block 7\n0x41a9d0\n0x41a9d4"]
    BB8["Block 8\n0x41a9fc\n0x41a9fc"]
    BB9["Block 9\n0x41aa00\n0x41aa14"]
    BB10["Block 10\n0x41aa18\n0x41aa1c"]
    BB11["Block 11\n0x41aab4\n0x41aab4"]
    BB12["Block 12\n0x41aab8\n0x41aad8"]
    BB13["Block 13\n0x41aadc\n0x41aae0"]
    BB14["Block 14\n0x41aae4\n0x41aaec"]
    BB15["Block 15\n0x41ab88\n0x41ab8c"]
    BB16["Block 16\n0x41aaf0\n0x41aafc"]
    BB17["Block 17\n0x41ab90\n0x41abb0"]
    BB18["Block 18\n0x41ab38\n0x41ab38"]
    BB19["Block 19\n0x41ab3c\n0x41ab60"]
    BB20["Block 20\n0x41ab64\n0x41ab68"]
    BB21["Block 21\n0x41ab6c\n0x41ab74"]
    BB22["Block 22\n0x41abf4\n0x41abf8"]
    BB23["Block 23\n0x41ab78\n0x41ab84"]
    BB24["Block 24\n0x41abfc\n0x41ac1c"]
    BB25["Block 25\n0x41abb4\n0x41abb4"]
    BB26["Block 26\n0x41abb8\n0x41abcc"]
    BB27["Block 27\n0x41abd0\n0x41abd4"]
    BB28["Block 28\n0x41abd8\n0x41abe0"]
    BB29["Block 29\n0x41ac48\n0x41ac4c"]
    BB30["Block 30\n0x41abe4\n0x41abf0"]
    BB31["Block 31\n0x41ac50\n0x41ac70"]
    BB32["Block 32\n0x41ac20\n0x41ac20"]
    BB33["Block 33\n0x41aaa0\n0x41ac44"]
    BB34["Block 34\n0x41aa20\n0x41aa28"]
    BB35["Block 35\n0x41ab00\n0x41ab04"]
    BB36["Block 36\n0x41aa2c\n0x41aa38"]
    BB37["Block 37\n0x41ab08\n0x41ab24"]
    BB38["Block 38\n0x41ab28\n0x41ab30"]
    BB39["Block 39\n0x41a9d8\n0x41a9e0"]
    BB40["Block 40\n0x41aa3c\n0x41aa40"]
    BB41["Block 41\n0x41a9e4\n0x41a9f0"]
    BB42["Block 42\n0x41aa44\n0x41aa64"]
    BB43["Block 43\n0x41aa68\n0x41aa6c"]
    BB44["Block 44\n0x41ab30\n0x41ab30"]
    BB45["Block 45\n0x41aa70\n0x41aa78"]
    BB46["Block 46\n0x41aa7c\n0x41aa84"]
    BB47["Block 47\n0x41aa88\n0x41aa90"]
    BB48["Block 48\n0x41aa94\n0x41aab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB39
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB34
    BB11 -->|"branch false"| BB43
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB38
    BB18 -->|"branch false"| BB43
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB38
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"branch false"| BB43
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a954 | 0x41a970 | 0 | 2 |
| 1 | 0x41a98c | 0x41a990 | 1 | 1 |
| 2 | 0x41a974 | 0x41a984 | 1 | 2 |
| 3 | 0x41aa9c | 0x41aab0 | 1 | 0 |
| 4 | 0x41a994 | 0x41a9a4 | 2 | 2 |
| 5 | 0x41a9f4 | 0x41aab0 | 1 | 0 |
| 6 | 0x41a9a8 | 0x41a9cc | 1 | 2 |
| 7 | 0x41a9d0 | 0x41a9d4 | 1 | 2 |
| 8 | 0x41a9fc | 0x41a9fc | 2 | 2 |
| 9 | 0x41aa00 | 0x41aa14 | 1 | 2 |
| 10 | 0x41aa18 | 0x41aa1c | 1 | 2 |
| 11 | 0x41aab4 | 0x41aab4 | 2 | 2 |
| 12 | 0x41aab8 | 0x41aad8 | 1 | 2 |
| 13 | 0x41aadc | 0x41aae0 | 1 | 2 |
| 14 | 0x41aae4 | 0x41aaec | 1 | 2 |
| 15 | 0x41ab88 | 0x41ab8c | 1 | 1 |
| 16 | 0x41aaf0 | 0x41aafc | 1 | 1 |
| 17 | 0x41ab90 | 0x41abb0 | 2 | 1 |
| 18 | 0x41ab38 | 0x41ab38 | 2 | 2 |
| 19 | 0x41ab3c | 0x41ab60 | 1 | 2 |
| 20 | 0x41ab64 | 0x41ab68 | 1 | 2 |
| 21 | 0x41ab6c | 0x41ab74 | 1 | 2 |
| 22 | 0x41abf4 | 0x41abf8 | 1 | 1 |
| 23 | 0x41ab78 | 0x41ab84 | 1 | 1 |
| 24 | 0x41abfc | 0x41ac1c | 2 | 1 |
| 25 | 0x41abb4 | 0x41abb4 | 2 | 2 |
| 26 | 0x41abb8 | 0x41abcc | 1 | 2 |
| 27 | 0x41abd0 | 0x41abd4 | 1 | 2 |
| 28 | 0x41abd8 | 0x41abe0 | 1 | 2 |
| 29 | 0x41ac48 | 0x41ac4c | 1 | 1 |
| 30 | 0x41abe4 | 0x41abf0 | 1 | 1 |
| 31 | 0x41ac50 | 0x41ac70 | 2 | 1 |
| 32 | 0x41ac20 | 0x41ac20 | 2 | 2 |
| 33 | 0x41aaa0 | 0x41ac44 | 1 | 0 |
| 34 | 0x41aa20 | 0x41aa28 | 1 | 2 |
| 35 | 0x41ab00 | 0x41ab04 | 1 | 1 |
| 36 | 0x41aa2c | 0x41aa38 | 1 | 1 |
| 37 | 0x41ab08 | 0x41ab24 | 2 | 1 |
| 38 | 0x41ab28 | 0x41ab30 | 4 | 1 |
| 39 | 0x41a9d8 | 0x41a9e0 | 1 | 2 |
| 40 | 0x41aa3c | 0x41aa40 | 1 | 1 |
| 41 | 0x41a9e4 | 0x41a9f0 | 1 | 1 |
| 42 | 0x41aa44 | 0x41aa64 | 2 | 1 |
| 43 | 0x41aa68 | 0x41aa6c | 6 | 1 |
| 44 | 0x41ab30 | 0x41ab30 | 2 | 2 |
| 45 | 0x41aa70 | 0x41aa78 | 1 | 1 |
| 46 | 0x41aa7c | 0x41aa84 | 2 | 2 |
| 47 | 0x41aa88 | 0x41aa90 | 1 | 1 |
| 48 | 0x41aa94 | 0x41aab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x41a954\n0x41a973"]
    BB1["Block 1\n0x41a974\n0x41a987"]
    BB2["Block 2\n0x41a988\n0x41a98b"]
    BB3["Block 3\n0x41a98c\n0x41a993"]
    BB4["Block 4\n0x41a994\n0x41a9a7"]
    BB5["Block 5\n0x41a9a8\n0x41a9cf"]
    BB6["Block 6\n0x41a9d0\n0x41a9d7"]
    BB7["Block 7\n0x41a9d8\n0x41a9e3"]
    BB8["Block 8\n0x41a9e4\n0x41a9f3"]
    BB9["Block 9\n0x41a9f4\n0x41a9fb"]
    BB10["Block 10\n0x41a9fc\n0x41a9ff"]
    BB11["Block 11\n0x41aa00\n0x41aa17"]
    BB12["Block 12\n0x41aa18\n0x41aa1f"]
    BB13["Block 13\n0x41aa20\n0x41aa2b"]
    BB14["Block 14\n0x41aa2c\n0x41aa3b"]
    BB15["Block 15\n0x41aa3c\n0x41aa43"]
    BB16["Block 16\n0x41aa44\n0x41aa67"]
    BB17["Block 17\n0x41aa68\n0x41aa6f"]
    BB18["Block 18\n0x41aa70\n0x41aa7b"]
    BB19["Block 19\n0x41aa7c\n0x41aa87"]
    BB20["Block 20\n0x41aa88\n0x41aa93"]
    BB21["Block 21\n0x41aa94\n0x41aa9b"]
    BB22["Block 22\n0x41aa9c\n0x41aa9f"]
    BB23["Block 23\n0x41aaa0\n0x41aab3"]
    BB24["Block 24\n0x41aab4\n0x41aab7"]
    BB25["Block 25\n0x41aab8\n0x41aadb"]
    BB26["Block 26\n0x41aadc\n0x41aae3"]
    BB27["Block 27\n0x41aae4\n0x41aaef"]
    BB28["Block 28\n0x41aaf0\n0x41aaff"]
    BB29["Block 29\n0x41ab00\n0x41ab07"]
    BB30["Block 30\n0x41ab08\n0x41ab27"]
    BB31["Block 31\n0x41ab28\n0x41ab33"]
    BB32["Block 32\n0x41ab34\n0x41ab37"]
    BB33["Block 33\n0x41ab38\n0x41ab3b"]
    BB34["Block 34\n0x41ab3c\n0x41ab63"]
    BB35["Block 35\n0x41ab64\n0x41ab6b"]
    BB36["Block 36\n0x41ab6c\n0x41ab77"]
    BB37["Block 37\n0x41ab78\n0x41ab87"]
    BB38["Block 38\n0x41ab88\n0x41ab8f"]
    BB39["Block 39\n0x41ab90\n0x41abb3"]
    BB40["Block 40\n0x41abb4\n0x41abb7"]
    BB41["Block 41\n0x41abb8\n0x41abcf"]
    BB42["Block 42\n0x41abd0\n0x41abd7"]
    BB43["Block 43\n0x41abd8\n0x41abe3"]
    BB44["Block 44\n0x41abe4\n0x41abf3"]
    BB45["Block 45\n0x41abf4\n0x41abfb"]
    BB46["Block 46\n0x41abfc\n0x41ac1f"]
    BB47["Block 47\n0x41ac20\n0x41ac23"]
    BB48["Block 48\n0x41ac24\n0x41ac47"]
    BB49["Block 49\n0x41ac48\n0x41ac4f"]
    BB50["Block 50\n0x41ac50\n0x41ac73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"UNCONDITIONAL JUMP"| BB23
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB33
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB18
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB19
    BB33 -->|"CONDITIONAL JUMP"| BB17
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB31
    BB40 -->|"CONDITIONAL JUMP"| BB17
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB31
    BB47 -->|"CONDITIONAL JUMP"| BB17
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB23
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a954 | 0x41a973 | 8 |
| 1 | 0x41a974 | 0x41a987 | 5 |
| 2 | 0x41a988 | 0x41a98b | 1 |
| 3 | 0x41a98c | 0x41a993 | 2 |
| 4 | 0x41a994 | 0x41a9a7 | 5 |
| 5 | 0x41a9a8 | 0x41a9cf | 10 |
| 6 | 0x41a9d0 | 0x41a9d7 | 2 |
| 7 | 0x41a9d8 | 0x41a9e3 | 3 |
| 8 | 0x41a9e4 | 0x41a9f3 | 4 |
| 9 | 0x41a9f4 | 0x41a9fb | 2 |
| 10 | 0x41a9fc | 0x41a9ff | 1 |
| 11 | 0x41aa00 | 0x41aa17 | 6 |
| 12 | 0x41aa18 | 0x41aa1f | 2 |
| 13 | 0x41aa20 | 0x41aa2b | 3 |
| 14 | 0x41aa2c | 0x41aa3b | 4 |
| 15 | 0x41aa3c | 0x41aa43 | 2 |
| 16 | 0x41aa44 | 0x41aa67 | 9 |
| 17 | 0x41aa68 | 0x41aa6f | 2 |
| 18 | 0x41aa70 | 0x41aa7b | 3 |
| 19 | 0x41aa7c | 0x41aa87 | 3 |
| 20 | 0x41aa88 | 0x41aa93 | 3 |
| 21 | 0x41aa94 | 0x41aa9b | 2 |
| 22 | 0x41aa9c | 0x41aa9f | 1 |
| 23 | 0x41aaa0 | 0x41aab3 | 5 |
| 24 | 0x41aab4 | 0x41aab7 | 1 |
| 25 | 0x41aab8 | 0x41aadb | 9 |
| 26 | 0x41aadc | 0x41aae3 | 2 |
| 27 | 0x41aae4 | 0x41aaef | 3 |
| 28 | 0x41aaf0 | 0x41aaff | 4 |
| 29 | 0x41ab00 | 0x41ab07 | 2 |
| 30 | 0x41ab08 | 0x41ab27 | 8 |
| 31 | 0x41ab28 | 0x41ab33 | 3 |
| 32 | 0x41ab34 | 0x41ab37 | 1 |
| 33 | 0x41ab38 | 0x41ab3b | 1 |
| 34 | 0x41ab3c | 0x41ab63 | 10 |
| 35 | 0x41ab64 | 0x41ab6b | 2 |
| 36 | 0x41ab6c | 0x41ab77 | 3 |
| 37 | 0x41ab78 | 0x41ab87 | 4 |
| 38 | 0x41ab88 | 0x41ab8f | 2 |
| 39 | 0x41ab90 | 0x41abb3 | 9 |
| 40 | 0x41abb4 | 0x41abb7 | 1 |
| 41 | 0x41abb8 | 0x41abcf | 6 |
| 42 | 0x41abd0 | 0x41abd7 | 2 |
| 43 | 0x41abd8 | 0x41abe3 | 3 |
| 44 | 0x41abe4 | 0x41abf3 | 4 |
| 45 | 0x41abf4 | 0x41abfb | 2 |
| 46 | 0x41abfc | 0x41ac1f | 9 |
| 47 | 0x41ac20 | 0x41ac23 | 1 |
| 48 | 0x41ac24 | 0x41ac47 | 9 |
| 49 | 0x41ac48 | 0x41ac4f | 2 |
| 50 | 0x41ac50 | 0x41ac73 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 14 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 26 | 32 |
| 32 | 33 |
| 10 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 9 | 38 |
| 7 | 39 |
| 39 | 40 |
| 39 | 41 |
| 39 | 42 |
| 6 | 43 |
| 6 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| call_arg | callee: (ram, 0x32af30, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a9a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    opensl_open_playback["opensl_open_playback"]
    strcmp_callee["strcmp"]
    opensl_open_playback -->|"call"| strcmp_callee
    calloc_callee["calloc"]
    opensl_open_playback -->|"call"| calloc_callee
    slCreateEngine_callee["slCreateEngine"]
    opensl_open_playback -->|"call"| slCreateEngine_callee
    None_callee[""]
    opensl_open_playback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_open_playback -->|"call"| al_print_callee
    None_callee[""]
    opensl_open_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_open_playback --->|"indirect"| None_callee
    free_callee["free"]
    opensl_open_playback -->|"call"| free_callee
    None_callee[""]
    opensl_open_playback --->|"indirect"| None_callee
    al_print_callee["al_print"]
    opensl_open_playback -->|"call"| al_print_callee
    None_callee[""]
    opensl_open_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_open_playback --->|"indirect"| None_callee
    strdup_callee["strdup"]
    opensl_open_playback -->|"call"| strdup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x41a980` | No | Yes | strcmp |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x41a99c` | No | Yes | calloc |
| `slCreateEngine` | `<EXTERNAL>` | `0x32af30` | `0x41a9c0` | No | Yes | slCreateEngine |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41aa10` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41aa64` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41aa78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41aa90` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41aa98` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41aad4` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41ab28` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41ab5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41abc8` | Yes | No |  |
| `strdup` | `—` | `0x31a9a0` | `0x41ac28` | No | Yes | strdup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924a98` | — | — | DATA | No | Yes |
| `0x86cdf8` | — | — | INDIRECTION | No | Yes |
| `0x8a07a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | opensl_open_playback | — | WRITE | Yes | Yes |
