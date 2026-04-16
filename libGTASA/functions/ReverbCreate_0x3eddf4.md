# Function: `ReverbCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eddf4` |
| **Signature** | `ALeffectState * ReverbCreate(void)` |
| **Return Type** | `ALeffectState *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x3eddf4` .. `0x3edf53` |

## Function Metadata

**Comment:**

alcReverb.c:1190
DWARF DIE: 2031a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eddf4
 * Signature: ALeffectState * ReverbCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:1190
   DWARF DIE: 2031a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALeffectState * ReverbCreate(void)

{
  ALeffectState *pAVar1;
  
                    /* Unresolved local var: ALverbState * State@[???]
                       Unresolved local var: ALuint index@[???] */
  pAVar1 = malloc(0x102a0);
  if (pAVar1 != (ALeffectState *)0x0) {
    pAVar1->Destroy = ReverbDestroy;
    pAVar1->DeviceUpdate = ReverbDeviceUpdate;
    *(undefined8 *)((long)&pAVar1[2].DeviceUpdate + 4) = 1;
    pAVar1[2].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined4 *)&pAVar1[2].DeviceUpdate = 0;
    pAVar1[1].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    *(undefined4 *)&pAVar1[1].Process = 0;
    *(undefined8 *)((long)&pAVar1[2].Update + 4) = 0;
    *(undefined4 *)&pAVar1[3].Destroy = 0;
    *(undefined4 *)&pAVar1[4].Update = 0;
    pAVar1[3].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    pAVar1[4].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[4].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    *(undefined4 *)&pAVar1[5].Destroy = 0;
    pAVar1[5].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[6].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[6].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    *(undefined4 *)&pAVar1[5].Update = 0;
    pAVar1[5].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    *(undefined4 *)&pAVar1[4].DeviceUpdate = 0;
    *(undefined4 *)&pAVar1[6].Destroy = 0;
    pAVar1[6].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    *(undefined4 *)&pAVar1[8].DeviceUpdate = 0;
    pAVar1->Update = ReverbUpdate;
    pAVar1->Process = VerbProcess;
    *(undefined4 *)&pAVar1[10].DeviceUpdate = 0;
    *(undefined4 *)&pAVar1[9].Destroy = 0;
    pAVar1[9].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    pAVar1[1].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[1].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[3].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[3].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[8].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    pAVar1[8].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[9].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[9].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[10].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[0xc].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[0xc].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[0xc].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0
    ;
    pAVar1[0xd].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined4 *)&pAVar1[0xd].DeviceUpdate = 0;
    pAVar1[0xd].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[0xf].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[0xf].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[0xf].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0
    ;
    pAVar1[0x10].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[0x10].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    *(undefined4 *)&pAVar1[10].Process = 0;
    pAVar1[0xb].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined4 *)&pAVar1[0xd].Process = 0;
    pAVar1[0xe].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[10].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined4 *)&pAVar1[0xb].DeviceUpdate = 0;
    pAVar1[0xb].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    *(undefined4 *)&pAVar1[0xe].DeviceUpdate = 0;
    pAVar1[0xe].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    *(undefined4 *)&pAVar1[0x10].Update = 0;
    *(undefined4 *)&pAVar1[0xb].Process = 0;
    pAVar1[0xc].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined4 *)&pAVar1[0xe].Process = 0;
    pAVar1[0xf].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined8 *)((long)&pAVar1[0x10].Process + 4) = 0;
    *(undefined8 *)((long)&pAVar1[0x10].Update + 4) = 0;
    pAVar1[7].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[7].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[7].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[7].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    *(undefined8 *)((long)&pAVar1[0x11].DeviceUpdate + 4) = 0;
    *(undefined8 *)((long)&pAVar1[0x11].Destroy + 4) = 0;
    *(undefined4 *)((long)&pAVar1[0x11].Update + 4) = 0;
    *(undefined4 *)&pAVar1[8].Destroy = 0;
    *(undefined4 *)&pAVar1[0x11].Process = 0;
    *(undefined4 *)&pAVar1[0x12].Destroy = 0;
    *(undefined4 *)&pAVar1[0x12].DeviceUpdate = 0;
    pAVar1[0x12].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    *(undefined4 *)&pAVar1[0x12].Process = 0;
    *(undefined4 *)&pAVar1[0x14].Update = 0;
    *(undefined4 *)&pAVar1[0x14].DeviceUpdate = 0;
    pAVar1[0x14].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[0x13].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    pAVar1[0x13].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    pAVar1[0x13].Process =
         (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    pAVar1[0x13].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    pAVar1[0x14].Process =
         (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)
         &pAVar1[0x10].Process;
  }
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ede04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x102a0, 8)` | Direct function call |
| 1 | `0x3ede08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3ede08` | **CBRANCH** | `` | `(ram, 0x3edf4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ede24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000052, 8)` | Store value to memory address |
| 4 | `0x3ede24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000005a, 8)` | Store value to memory address |
| 5 | `0x3ede24` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x403cac, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ede24` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x403ce4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ede24` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ede24` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ede38` | **PTRADD** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3ede38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ede3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 8)` | Store value to memory address |
| 12 | `0x3ede3c` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3ede3c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3ede3c` | **INT_ADD** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005ea, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x3ede3c` | **CAST** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 16 | `0x3ede3c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005f2, 8)` | Type cast without changing bit representation |
| 17 | `0x3ede40` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3ede40` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ede40` | **INT_ADD** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x4, 8)` | Integer addition |
| 20 | `0x3ede40` | **CAST** | `(unique, 0x100005fa, 8)` | `(unique, 0x100000b2, 8)` | Type cast without changing bit representation |
| 21 | `0x3ede40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000602, 8)` | Type cast without changing bit representation |
| 22 | `0x3ede44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x3ede44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3ede44` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ede48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3ede48` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3ede48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ede48` | **CAST** | `(unique, 0x1000060a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x3ede4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x3ede4c` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3ede4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ede50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3ede50` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3ede50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3ede50` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x3ede54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x3ede54` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3ede54` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ede54` | **INT_ADD** | `(unique, 0x10000622, 8)` | `(unique, 0x1000061a, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x3ede54` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 41 | `0x3ede54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000622, 8)` | Type cast without changing bit representation |
| 42 | `0x3ede58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x3ede58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3ede58` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3ede58` | **CAST** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 46 | `0x3ede5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x3ede5c` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3ede5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3ede5c` | **CAST** | `(unique, 0x10000632, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 50 | `0x3ede60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x3ede60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3ede60` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3ede60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000013a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ede60` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3ede60` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ede64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x3ede64` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3ede64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3ede68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x3ede68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3ede68` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3ede68` | **CAST** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 63 | `0x3ede6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x3ede6c` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3ede6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3ede70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x3ede70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x3ede70` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3ede70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000018a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3ede70` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3ede70` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000019a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ede74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x3ede74` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3ede74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ede74` | **CAST** | `(unique, 0x10000642, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x3ede78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 77 | `0x3ede78` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3ede78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3ede7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x3ede7c` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3ede7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ede7c` | **CAST** | `(unique, 0x1000064a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 83 | `0x3ede80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x3ede80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3ede80` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ede80` | **CAST** | `(unique, 0x10000652, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 87 | `0x3ede84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x3ede84` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3ede84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3ede88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x3ede88` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3ede88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ede88` | **CAST** | `(unique, 0x1000065a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 94 | `0x3ede8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000062, 8)` | Store value to memory address |
| 95 | `0x3ede8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000006a, 8)` | Store value to memory address |
| 96 | `0x3ede8c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x4043b4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3ede8c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x404b2c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3ede8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3ede8c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3ede90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x3ede90` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3ede90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3ede90` | **CAST** | `(unique, 0x10000662, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x3ede94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x3ede94` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3ede94` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3ede94` | **CAST** | `(unique, 0x1000066a, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 108 | `0x3ede98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 109 | `0x3ede98` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3ede98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000023a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3ede9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 112 | `0x3ede9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 8)` | Store value to memory address |
| 113 | `0x3ede9c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3ede9c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ede9c` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3ede9c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3edea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x3edea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x3edea0` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3edea0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3edea0` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3edea0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x1000027a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3edea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x3edea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x3edea4` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3edea4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000028a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3edea4` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3edea4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3edea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x3edea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x3edea8` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3edea8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x100002aa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3edeac` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3edeac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3edeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 136 | `0x3edeb0` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3edeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3edeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 139 | `0x3edeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 140 | `0x3edeb4` | **PTRADD** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x3edeb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3edeb4` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3edeb4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3edeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x3edeb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 8)` | Store value to memory address |
| 146 | `0x3edeb8` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3edeb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3edeb8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3edeb8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3edebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x3edebc` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3edebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3edebc` | **CAST** | `(unique, 0x10000672, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 154 | `0x3edec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x3edec0` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3edec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3edec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 158 | `0x3edec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x3edec4` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3edec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3edec4` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3edec4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000034a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3edec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 164 | `0x3edec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 8)` | Store value to memory address |
| 165 | `0x3edec8` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3edec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000035a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3edec8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3edec8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3edecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 170 | `0x3edecc` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x3edecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3eded0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4)` | Store value to memory address |
| 173 | `0x3eded0` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3eded0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3eded0` | **CAST** | `(unique, 0x1000067a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 176 | `0x3eded4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 177 | `0x3eded4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3eded4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3eded8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000682, 8), (const, 0x0, 4)` | Store value to memory address |
| 180 | `0x3eded8` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3eded8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3eded8` | **CAST** | `(unique, 0x10000682, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 183 | `0x3ededc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 184 | `0x3ededc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3ededc` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3edee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 8)` | Store value to memory address |
| 187 | `0x3edee0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3edee0` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3edee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x3edee4` | **PTRADD** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x3edee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3edee4` | **CAST** | `(unique, 0x1000068a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 193 | `0x3edee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 194 | `0x3edee8` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x3edee8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3edeec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000692, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x3edeec` | **PTRADD** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x3edeec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3edeec` | **CAST** | `(unique, 0x10000692, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 200 | `0x3edef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 201 | `0x3edef0` | **PTRADD** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x3edef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3edef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4)` | Store value to memory address |
| 204 | `0x3edef4` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x3edef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3edef4` | **CAST** | `(unique, 0x1000069a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 207 | `0x3edef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x3edef8` | **PTRADD** | `(unique, 0x1000042a, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x3edef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000042a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3edef8` | **CAST** | `(unique, 0x100006a2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 211 | `0x3edefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 8)` | Store value to memory address |
| 212 | `0x3edefc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3edefc` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3edf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x3edf00` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3edf00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3edf00` | **CAST** | `(unique, 0x100006aa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 218 | `0x3edf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 8)` | Store value to memory address |
| 219 | `0x3edf04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x3edf04` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3edf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8)` | Store value to memory address |
| 222 | `0x3edf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 223 | `0x3edf08` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3edf08` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000046a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3edf08` | **INT_ADD** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x4, 8)` | Integer addition |
| 226 | `0x3edf08` | **CAST** | `(unique, 0x100006b2, 8)` | `(unique, 0x10000472, 8)` | Type cast without changing bit representation |
| 227 | `0x3edf08` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0x100006ba, 8)` | Type cast without changing bit representation |
| 228 | `0x3edf0c` | **PTRADD** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3edf0c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3edf0c` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x4, 8)` | Integer addition |
| 231 | `0x3edf0c` | **CAST** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000048a, 8)` | Type cast without changing bit representation |
| 232 | `0x3edf0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 233 | `0x3edf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8)` | Store value to memory address |
| 234 | `0x3edf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x3edf10` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3edf10` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3edf10` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3edf10` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3edf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 240 | `0x3edf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 241 | `0x3edf14` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x3edf14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3edf14` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x3edf14` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100004ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3edf18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8)` | Store value to memory address |
| 246 | `0x3edf18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 247 | `0x3edf18` | **PTRADD** | `(unique, 0x100004da, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x3edf18` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3edf18` | **INT_ADD** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x4, 8)` | Integer addition |
| 250 | `0x3edf18` | **CAST** | `(unique, 0x100006d2, 8)` | `(unique, 0x100004e2, 8)` | Type cast without changing bit representation |
| 251 | `0x3edf18` | **CAST** | `(unique, 0x10000039, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 252 | `0x3edf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x3edf1c` | **PTRADD** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x3edf1c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100004f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3edf1c` | **INT_ADD** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x4, 8)` | Integer addition |
| 256 | `0x3edf1c` | **CAST** | `(unique, 0x100006e2, 8)` | `(unique, 0x100004fa, 8)` | Type cast without changing bit representation |
| 257 | `0x3edf1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006ea, 8)` | Type cast without changing bit representation |
| 258 | `0x3edf20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f2, 8), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x3edf20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3edf20` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3edf20` | **CAST** | `(unique, 0x100006f2, 8)` | `(unique, 0x10000512, 8)` | Type cast without changing bit representation |
| 262 | `0x3edf24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 263 | `0x3edf24` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3edf24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3edf24` | **CAST** | `(unique, 0x100006fa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 266 | `0x3edf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000702, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x3edf28` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x3edf28` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3edf28` | **CAST** | `(unique, 0x10000702, 8)` | `(unique, 0x10000532, 8)` | Type cast without changing bit representation |
| 270 | `0x3edf2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x3edf2c` | **PTRADD** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3edf2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3edf2c` | **CAST** | `(unique, 0x1000070a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 274 | `0x3edf30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 275 | `0x3edf30` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3edf30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3edf34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x0, 4)` | Store value to memory address |
| 278 | `0x3edf34` | **PTRADD** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3edf34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000055a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3edf34` | **CAST** | `(unique, 0x10000712, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 281 | `0x3edf38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071a, 8), (const, 0x0, 4)` | Store value to memory address |
| 282 | `0x3edf38` | **PTRADD** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x3edf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3edf38` | **CAST** | `(unique, 0x1000071a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 285 | `0x3edf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x0, 4)` | Store value to memory address |
| 286 | `0x3edf3c` | **PTRADD** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3edf3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3edf3c` | **CAST** | `(unique, 0x10000722, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 289 | `0x3edf40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 8)` | Store value to memory address |
| 290 | `0x3edf40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x3edf40` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3edf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8)` | Store value to memory address |
| 293 | `0x3edf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 8)` | Store value to memory address |
| 294 | `0x3edf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8)` | Store value to memory address |
| 295 | `0x3edf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 296 | `0x3edf44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x3edf44` | **PTRADD** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x3edf44` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100005a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x3edf44` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x3edf44` | **PTRADD** | `(unique, 0x100005ba, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3edf44` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x100005ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x3edf44` | **PTRADD** | `(unique, 0x100005ca, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3edf44` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x100005ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3edf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000072a, 8)` | Store value to memory address |
| 305 | `0x3edf48` | **PTRADD** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x3edf48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3edf48` | **CAST** | `(unique, 0x1000072a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 308 | `0x3edf50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 12 | 576 | 564 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALeffectState * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 89

## Decompiler AST

Nodes: 622 | Edges: 621

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eddf4 | — |
| block_1 | BlockNode | B1 | 0x3ede0c | — |
| block_2 | BlockNode | B2 | 0x3edf4c | — |
| stmt_0 | StmtNode | call | 0x3ede04 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x102a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ede08 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ede08 | 2 |
| expr_5 | ExprNode | None (ram, 0x3edf4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3ede24 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000052, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3ede24 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ede24 | 5 |
| expr_11 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x403cac, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ede24 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x403ce4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ede24 | 7 |
| expr_15 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ede24 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ede38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ede38 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3ede3c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ede3c | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ede3c | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ede3c | 14 |
| expr_29 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005ea, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ede3c | 15 |
| expr_31 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ede3c | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005f2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ede40 | 17 |
| expr_35 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20... | — | — |
| stmt_36 | StmtNode | assignment | 0x3ede40 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ede40 | 19 |
| expr_39 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005fa, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ede40 | 20 |
| expr_41 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100000b2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ede40 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000602, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3ede44 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ede44 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ede44 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3ede48 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ede48 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ede48 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ede48 | 28 |
| expr_57 | ExprNode | (unique, 0x1000060a, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3ede4c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ede4c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ede4c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e2, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3ede50 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ede50 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ede50 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ede50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000612, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3ede54 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ede54 | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ede54 | 38 |
| expr_77 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ede54 | 39 |
| expr_79 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000061a, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ede54 | 40 |
| expr_81 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ede54 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000622, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3ede58 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ede58 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ede58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ede58 | 45 |
| expr_91 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000122, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3ede5c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ede5c | 47 |
| expr_95 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ede5c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ede5c | 49 |
| expr_99 | ExprNode | (unique, 0x10000632, 8) (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3ede60 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3ede60 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ede60 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ede60 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013a, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ede60 | 54 |
| expr_109 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ede60 | 55 |
| expr_111 | ExprNode | (unique, 0x10000152, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3ede64 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ede64 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ede64 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3ede68 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ede68 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ede68 | 61 |
| expr_123 | ExprNode | (unique, 0x10000172, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ede68 | 62 |
| expr_125 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000172, 8) | — | — |
| stmt_126 | StmtNode | store | 0x3ede6c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ede6c | 64 |
| expr_129 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ede6c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3ede70 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3ede70 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ede70 | 68 |
| expr_137 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ede70 | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000018a, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ede70 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ede70 | 71 |
| expr_143 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000019a, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3ede74 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ede74 | 73 |
| expr_147 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ede74 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ede74 | 75 |
| expr_151 | ExprNode | (unique, 0x10000642, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3ede78 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ede78 | 77 |
| expr_155 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ede78 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3ede7c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ede7c | 80 |
| expr_161 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ede7c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ede7c | 82 |
| expr_165 | ExprNode | (unique, 0x1000064a, 8) (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3ede80 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ede80 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ede80 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ede80 | 86 |
| expr_173 | ExprNode | (unique, 0x10000652, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3ede84 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ede84 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ede84 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | store | 0x3ede88 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ede88 | 91 |
| expr_183 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ede88 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ede88 | 93 |
| expr_187 | ExprNode | (unique, 0x1000065a, 8) (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ede8c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000062, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3ede8c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ede8c | 96 |
| expr_193 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x4043b4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ede8c | 97 |
| expr_195 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x404b2c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ede8c | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ede8c | 99 |
| expr_199 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | store | 0x3ede90 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ede90 | 101 |
| expr_203 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ede90 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ede90 | 103 |
| expr_207 | ExprNode | (unique, 0x10000662, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | store | 0x3ede94 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ede94 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ede94 | 106 |
| expr_213 | ExprNode | (unique, 0x10000232, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ede94 | 107 |
| expr_215 | ExprNode | (unique, 0x1000066a, 8) (unique, 0x10000232, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3ede98 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ede98 | 109 |
| expr_219 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ede98 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023a, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3ede9c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3ede9c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ede9c | 113 |
| expr_227 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ede9c | 114 |
| expr_229 | ExprNode | (unique, 0x10000252, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ede9c | 115 |
| expr_231 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ede9c | 116 |
| expr_233 | ExprNode | (unique, 0x10000009, 8) (unique, 0x1000025a, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3edea0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | store | 0x3edea0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3edea0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3edea0 | 120 |
| expr_241 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3edea0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3edea0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000011, 8) (unique, 0x1000027a, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | store | 0x3edea4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3edea4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3edea4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3edea4 | 126 |
| expr_253 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000028a, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3edea4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3edea4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000019, 8) (unique, 0x1000029a, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3edea8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3edea8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3edea8 | 131 |
| expr_263 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3edea8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000021, 8) (unique, 0x100002aa, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3edeac | 133 |
| expr_267 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20... | — | — |
| stmt_268 | StmtNode | assignment | 0x3edeac | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ba, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3edeb0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3edeb0 | 136 |
| expr_273 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3edeb0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ca, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | store | 0x3edeb4 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3edeb4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3edeb4 | 140 |
| expr_281 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3edeb4 | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002da, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3edeb4 | 142 |
| expr_285 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3edeb4 | 143 |
| expr_287 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002ea, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3edeb8 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3edeb8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3edeb8 | 146 |
| expr_293 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3edeb8 | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002fa, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3edeb8 | 148 |
| expr_297 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3edeb8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000312, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | store | 0x3edebc | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3edebc | 151 |
| expr_303 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3edebc | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031a, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3edebc | 153 |
| expr_307 | ExprNode | (unique, 0x10000672, 8) (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3edec0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3edec0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3edec0 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3edec4 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3edec4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3edec4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3edec4 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000033a, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3edec4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3edec4 | 162 |
| expr_325 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000034a, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | store | 0x3edec8 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | store | 0x3edec8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3edec8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3edec8 | 166 |
| expr_333 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000035a, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3edec8 | 167 |
| expr_335 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3edec8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000372, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3edecc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3edecc | 170 |
| expr_341 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20... | — | — |
| stmt_342 | StmtNode | assignment | 0x3edecc | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037a, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | store | 0x3eded0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3eded0 | 173 |
| expr_347 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3eded0 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038a, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3eded0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000067a, 8) (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3eded4 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3eded4 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3eded4 | 178 |
| expr_357 | ExprNode | (unique, 0x100003a2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3eded8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000682, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3eded8 | 180 |
| expr_361 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3eded8 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003aa, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3eded8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000682, 8) (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | store | 0x3ededc | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ededc | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ededc | 185 |
| expr_371 | ExprNode | (unique, 0x100003c2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | store | 0x3edee0 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3edee0 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3edee0 | 188 |
| expr_377 | ExprNode | (unique, 0x100003d2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3edee4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3edee4 | 190 |
| expr_381 | ExprNode | (unique, 0x100003da, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3edee4 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003da, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3edee4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000068a, 8) (unique, 0xc000, 8) | — | — |
| stmt_386 | StmtNode | store | 0x3edee8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3edee8 | 194 |
| expr_389 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3edee8 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ea, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | store | 0x3edeec | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000692, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3edeec | 197 |
| expr_395 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3edeec | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fa, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3edeec | 199 |
| expr_399 | ExprNode | (unique, 0x10000692, 8) (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3edef0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3edef0 | 201 |
| expr_403 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3edef0 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040a, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3edef4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3edef4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000041a, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20... | — | — |
| stmt_410 | StmtNode | assignment | 0x3edef4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041a, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3edef4 | 206 |
| expr_413 | ExprNode | (unique, 0x1000069a, 8) (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | store | 0x3edef8 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3edef8 | 208 |
| expr_417 | ExprNode | (unique, 0x1000042a, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3edef8 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000042a, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3edef8 | 210 |
| expr_421 | ExprNode | (unique, 0x100006a2, 8) (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | store | 0x3edefc | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3edefc | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3edefc | 213 |
| expr_427 | ExprNode | (unique, 0x10000442, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | store | 0x3edf00 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006aa, 8), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3edf00 | 215 |
| expr_431 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3edf00 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000044a, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3edf00 | 217 |
| expr_435 | ExprNode | (unique, 0x100006aa, 8) (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | store | 0x3edf04 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3edf04 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3edf04 | 220 |
| expr_441 | ExprNode | (unique, 0x10000462, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | store | 0x3edf08 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | store | 0x3edf08 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3edf08 | 223 |
| expr_447 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20... | — | — |
| stmt_448 | StmtNode | assignment | 0x3edf08 | 224 |
| expr_449 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000046a, 8), (const, 0x18, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3edf08 | 225 |
| expr_451 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100006b2, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3edf08 | 226 |
| expr_453 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x10000472, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3edf08 | 227 |
| expr_455 | ExprNode | (unique, 0x10000029, 8) (unique, 0x100006ba, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3edf0c | 228 |
| expr_457 | ExprNode | (unique, 0x10000482, 8) (register, 0x4000, 8), (const, 0x11, 8), (const, 0x20... | — | — |
| stmt_458 | StmtNode | assignment | 0x3edf0c | 229 |
| expr_459 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3edf0c | 230 |
| expr_461 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3edf0c | 231 |
| expr_463 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000048a, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3edf0c | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006ca, 8) | — | — |
| stmt_466 | StmtNode | store | 0x3edf10 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | store | 0x3edf10 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3edf10 | 235 |
| expr_471 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3edf10 | 236 |
| expr_473 | ExprNode | (unique, 0x100004a2, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3edf10 | 237 |
| expr_475 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3edf10 | 238 |
| expr_477 | ExprNode | (unique, 0x10000031, 8) (unique, 0x100004aa, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | store | 0x3edf14 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | store | 0x3edf14 | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3edf14 | 241 |
| expr_483 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3edf14 | 242 |
| expr_485 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004ba, 8), (const, 0x10, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3edf14 | 243 |
| expr_487 | ExprNode | (unique, 0x100004ca, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x3edf14 | 244 |
| expr_489 | ExprNode | (unique, 0x74100, 8) (unique, 0x100004ca, 8), (const, 0x18, 8) | — | — |
| stmt_490 | StmtNode | store | 0x3edf18 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_492 | StmtNode | store | 0x3edf18 | 246 |
| expr_493 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_494 | StmtNode | assignment | 0x3edf18 | 247 |
| expr_495 | ExprNode | (unique, 0x100004da, 8) (register, 0x4000, 8), (const, 0x11, 8), (const, 0x20... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ede04 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x102a0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x102a0, 8) | inferred |
| 1 | 0x3ede08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ede08 | if ((unique, 0x31600, 1)) goto (ram, 0x3edf4c, 1) |  | (ram, 0x3edf4c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3ede24 | *((unique, 0x10000072, 8)) = (unique, 0x10000052, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (unique, 0x10000052, 8) | exact |
| 4 | 0x3ede24 | *((unique, 0x74100, 8)) = (unique, 0x1000005a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000005a, 8) | exact |
| 5 | 0x3ede24 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x403cac, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x403cac, 8) | inferred |
| 6 | 0x3ede24 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x403ce4, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x403ce4, 8) | inferred |
| 7 | 0x3ede24 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ede24 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3ede38 | (unique, 0x10000082, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 10 | 0x3ede38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3ede3c | *((unique, 0xcb00, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 8) | exact |
| 12 | 0x3ede3c | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 13 | 0x3ede3c | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3ede3c | (unique, 0x100005f2, 8) = (unique, 0x100005ea, 8) + (const, 0x4, 8) | (unique, 0x100005f2, 8) | (unique, 0x100005ea, 8), (const, 0x4, 8) | exact |
| 15 | 0x3ede3c | (unique, 0x100005ea, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x100005ea, 8) | (unique, 0x1000009a, 8) | inferred |
| 16 | 0x3ede3c | (unique, 0xcb00, 8) = cast((unique, 0x100005f2, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005f2, 8) | inferred |
| 17 | 0x3ede40 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 18 | 0x3ede40 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x10, 8) | inferred |
| 19 | 0x3ede40 | (unique, 0x10000602, 8) = (unique, 0x100005fa, 8) + (const, 0x4, 8) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x4, 8) | exact |
| 20 | 0x3ede40 | (unique, 0x100005fa, 8) = cast((unique, 0x100000b2, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100000b2, 8) | inferred |
| 21 | 0x3ede40 | (unique, 0x23700, 8) = cast((unique, 0x10000602, 8)) | (unique, 0x23700, 8) | (unique, 0x10000602, 8) | inferred |
| 22 | 0x3ede44 | *((unique, 0x100000ca, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ca, 8), (const, 0x0, 8) | exact |
| 23 | 0x3ede44 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 24 | 0x3ede44 | (unique, 0x100000ca, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3ede48 | *((unique, 0x1000060a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060a, 8), (const, 0x0, 4) | exact |
| 26 | 0x3ede48 | (unique, 0x100000d2, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 27 | 0x3ede48 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3ede48 | (unique, 0x1000060a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000060a, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x3ede4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 30 | 0x3ede4c | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 31 | 0x3ede4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e2, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3ede50 | *((unique, 0x10000612, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000612, 8), (const, 0x0, 4) | exact |
| 33 | 0x3ede50 | (unique, 0x100000f2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 34 | 0x3ede50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x18, 8) | inferred |
| 35 | 0x3ede50 | (unique, 0x10000612, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000612, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x3ede54 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 37 | 0x3ede54 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 38 | 0x3ede54 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3ede54 | (unique, 0x10000622, 8) = (unique, 0x1000061a, 8) + (const, 0x4, 8) | (unique, 0x10000622, 8) | (unique, 0x1000061a, 8), (const, 0x4, 8) | exact |
| 40 | 0x3ede54 | (unique, 0x1000061a, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0x1000061a, 8) | (unique, 0x1000010a, 8) | inferred |
| 41 | 0x3ede54 | (unique, 0xcb00, 8) = cast((unique, 0x10000622, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000622, 8) | inferred |
| 42 | 0x3ede58 | *((unique, 0x1000062a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (const, 0x0, 4) | exact |
| 43 | 0x3ede58 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 44 | 0x3ede58 | (unique, 0x10000122, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3ede58 | (unique, 0x1000062a, 8) = cast((unique, 0x10000122, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000122, 8) | inferred |
| 46 | 0x3ede5c | *((unique, 0x10000632, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000632, 8), (const, 0x0, 4) | exact |
| 47 | 0x3ede5c | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 48 | 0x3ede5c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0x10, 8) | inferred |
| 49 | 0x3ede5c | (unique, 0x10000632, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000632, 8) | (unique, 0xc000, 8) | inferred |
| 50 | 0x3ede60 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 51 | 0x3ede60 | *((unique, 0x10000152, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000152, 8), (const, 0x0, 8) | exact |
| 52 | 0x3ede60 | (unique, 0x1000013a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 53 | 0x3ede60 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013a, 8), (const, 0x18, 8) | inferred |
| 54 | 0x3ede60 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 55 | 0x3ede60 | (unique, 0x10000152, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3ede64 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x3ede64 | (unique, 0x1000015a, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 58 | 0x3ede64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 59 | 0x3ede68 | *((unique, 0x1000063a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063a, 8), (const, 0x0, 4) | exact |
| 60 | 0x3ede68 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 61 | 0x3ede68 | (unique, 0x10000172, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3ede68 | (unique, 0x1000063a, 8) = cast((unique, 0x10000172, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000172, 8) | inferred |
| 63 | 0x3ede6c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x3ede6c | (unique, 0x1000017a, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 65 | 0x3ede6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x8, 8) | inferred |
| 66 | 0x3ede70 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 67 | 0x3ede70 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 68 | 0x3ede70 | (unique, 0x1000018a, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 69 | 0x3ede70 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000018a, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3ede70 | (unique, 0x1000019a, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 71 | 0x3ede70 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000019a, 8), (const, 0x10, 8) | inferred |
| 72 | 0x3ede74 | *((unique, 0x10000642, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000642, 8), (const, 0x0, 4) | exact |
| 73 | 0x3ede74 | (unique, 0x100001aa, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 74 | 0x3ede74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x10, 8) | inferred |
| 75 | 0x3ede74 | (unique, 0x10000642, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000642, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x3ede78 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 77 | 0x3ede78 | (unique, 0x100001ba, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 78 | 0x3ede78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8), (const, 0x18, 8) | inferred |
| 79 | 0x3ede7c | *((unique, 0x1000064a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064a, 8), (const, 0x0, 4) | exact |
| 80 | 0x3ede7c | (unique, 0x100001ca, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 81 | 0x3ede7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3ede7c | (unique, 0x1000064a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000064a, 8) | (unique, 0xc000, 8) | inferred |
| 83 | 0x3ede80 | *((unique, 0x10000652, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000652, 8), (const, 0x0, 4) | exact |
| 84 | 0x3ede80 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 85 | 0x3ede80 | (unique, 0x100001e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3ede80 | (unique, 0x10000652, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x10000652, 8) | (unique, 0x100001e2, 8) | inferred |
| 87 | 0x3ede84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 88 | 0x3ede84 | (unique, 0x100001ea, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 89 | 0x3ede84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x18, 8) | inferred |
| 90 | 0x3ede88 | *((unique, 0x1000065a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065a, 8), (const, 0x0, 4) | exact |
| 91 | 0x3ede88 | (unique, 0x100001fa, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 92 | 0x3ede88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3ede88 | (unique, 0x1000065a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000065a, 8) | (unique, 0xc000, 8) | inferred |
| 94 | 0x3ede8c | *((unique, 0xef00, 8)) = (unique, 0x10000062, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000062, 8) | exact |
| 95 | 0x3ede8c | *((unique, 0x74100, 8)) = (unique, 0x1000006a, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000006a, 8) | exact |
| 96 | 0x3ede8c | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x4043b4, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x4043b4, 8) | inferred |
| 97 | 0x3ede8c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x404b2c, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x404b2c, 8) | inferred |
| 98 | 0x3ede8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 99 | 0x3ede8c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x3ede90 | *((unique, 0x10000662, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000662, 8), (const, 0x0, 4) | exact |
| 101 | 0x3ede90 | (unique, 0x1000021a, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 102 | 0x3ede90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x8, 8) | inferred |
| 103 | 0x3ede90 | (unique, 0x10000662, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000662, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x3ede94 | *((unique, 0x1000066a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066a, 8), (const, 0x0, 4) | exact |
| 105 | 0x3ede94 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 106 | 0x3ede94 | (unique, 0x10000232, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3ede94 | (unique, 0x1000066a, 8) = cast((unique, 0x10000232, 8)) | (unique, 0x1000066a, 8) | (unique, 0x10000232, 8) | inferred |
| 108 | 0x3ede98 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 109 | 0x3ede98 | (unique, 0x1000023a, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 110 | 0x3ede98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023a, 8), (const, 0x18, 8) | inferred |
| 111 | 0x3ede9c | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 112 | 0x3ede9c | *((unique, 0x10000252, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 8) | exact |
| 113 | 0x3ede9c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 114 | 0x3ede9c | (unique, 0x10000252, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3ede9c | (unique, 0x1000025a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 116 | 0x3ede9c | (unique, 0x10000009, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x1000025a, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3edea0 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 118 | 0x3edea0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 119 | 0x3edea0 | (unique, 0x1000026a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 120 | 0x3edea0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3edea0 | (unique, 0x1000027a, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 122 | 0x3edea0 | (unique, 0x10000011, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x10, 8)) | (unique, 0x10000011, 8) | (unique, 0x1000027a, 8), (const, 0x10, 8) | inferred |
| 123 | 0x3edea4 | *((unique, 0x10000019, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000019, 8), (const, 0x0, 8) | exact |
| 124 | 0x3edea4 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 125 | 0x3edea4 | (unique, 0x1000028a, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 126 | 0x3edea4 | (unique, 0xc400, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (unique, 0x1000028a, 8), (const, 0x10, 8) | inferred |
| 127 | 0x3edea4 | (unique, 0x1000029a, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 128 | 0x3edea4 | (unique, 0x10000019, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x18, 8)) | (unique, 0x10000019, 8) | (unique, 0x1000029a, 8), (const, 0x18, 8) | inferred |
| 129 | 0x3edea8 | *((unique, 0x10000021, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000021, 8), (const, 0x0, 8) | exact |
| 130 | 0x3edea8 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 131 | 0x3edea8 | (unique, 0x100002aa, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 132 | 0x3edea8 | (unique, 0x10000021, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x10, 8)) | (unique, 0x10000021, 8) | (unique, 0x100002aa, 8), (const, 0x10, 8) | inferred |
| 133 | 0x3edeac | (unique, 0x100002ba, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 134 | 0x3edeac | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ba, 8), (const, 0x18, 8) | inferred |
| 135 | 0x3edeb0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 136 | 0x3edeb0 | (unique, 0x100002ca, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 137 | 0x3edeb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ca, 8), (const, 0x10, 8) | inferred |
| 138 | 0x3edeb4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 139 | 0x3edeb4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 140 | 0x3edeb4 | (unique, 0x100002da, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 141 | 0x3edeb4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 142 | 0x3edeb4 | (unique, 0x100002ea, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 143 | 0x3edeb4 | (unique, 0x74100, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100002ea, 8), (const, 0x10, 8) | inferred |
| 144 | 0x3edeb8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 145 | 0x3edeb8 | *((unique, 0x10000312, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 8) | exact |
| 146 | 0x3edeb8 | (unique, 0x100002fa, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 147 | 0x3edeb8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100002fa, 8), (const, 0x18, 8) | inferred |
| 148 | 0x3edeb8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 149 | 0x3edeb8 | (unique, 0x10000312, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3edebc | *((unique, 0x10000672, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (const, 0x0, 4) | exact |
| 151 | 0x3edebc | (unique, 0x1000031a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 152 | 0x3edebc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031a, 8), (const, 0x8, 8) | inferred |
| 153 | 0x3edebc | (unique, 0x10000672, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000672, 8) | (unique, 0xc000, 8) | inferred |
| 154 | 0x3edec0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 155 | 0x3edec0 | (unique, 0x1000032a, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 156 | 0x3edec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x10, 8) | inferred |
| 157 | 0x3edec4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 158 | 0x3edec4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 159 | 0x3edec4 | (unique, 0x1000033a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 160 | 0x3edec4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3edec4 | (unique, 0x1000034a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 162 | 0x3edec4 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x1000034a, 8), (const, 0x10, 8) | inferred |
| 163 | 0x3edec8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 164 | 0x3edec8 | *((unique, 0x10000372, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 8) | exact |
| 165 | 0x3edec8 | (unique, 0x1000035a, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 166 | 0x3edec8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x1000035a, 8), (const, 0x18, 8) | inferred |
| 167 | 0x3edec8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 168 | 0x3edec8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3edecc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 170 | 0x3edecc | (unique, 0x1000037a, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 171 | 0x3edecc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037a, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3eded0 | *((unique, 0x1000067a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067a, 8), (const, 0x0, 4) | exact |
| 173 | 0x3eded0 | (unique, 0x1000038a, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 174 | 0x3eded0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038a, 8), (const, 0x18, 8) | inferred |
| 175 | 0x3eded0 | (unique, 0x1000067a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000067a, 8) | (unique, 0xc000, 8) | inferred |
| 176 | 0x3eded4 | *((unique, 0x100003a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 8) | exact |
| 177 | 0x3eded4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 178 | 0x3eded4 | (unique, 0x100003a2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3eded8 | *((unique, 0x10000682, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000682, 8), (const, 0x0, 4) | exact |
| 180 | 0x3eded8 | (unique, 0x100003aa, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 181 | 0x3eded8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x18, 8) | inferred |
| 182 | 0x3eded8 | (unique, 0x10000682, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000682, 8) | (unique, 0xc000, 8) | inferred |
| 183 | 0x3ededc | *((unique, 0x100003c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 8) | exact |
| 184 | 0x3ededc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 185 | 0x3ededc | (unique, 0x100003c2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3edee0 | *((unique, 0x100003d2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d2, 8), (const, 0x0, 8) | exact |
| 187 | 0x3edee0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 188 | 0x3edee0 | (unique, 0x100003d2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 189 | 0x3edee4 | *((unique, 0x1000068a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000068a, 8), (const, 0x0, 4) | exact |
| 190 | 0x3edee4 | (unique, 0x100003da, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 191 | 0x3edee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003da, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3edee4 | (unique, 0x1000068a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000068a, 8) | (unique, 0xc000, 8) | inferred |
| 193 | 0x3edee8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 194 | 0x3edee8 | (unique, 0x100003ea, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 195 | 0x3edee8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ea, 8), (const, 0x10, 8) | inferred |
| 196 | 0x3edeec | *((unique, 0x10000692, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000692, 8), (const, 0x0, 4) | exact |
| 197 | 0x3edeec | (unique, 0x100003fa, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 198 | 0x3edeec | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fa, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3edeec | (unique, 0x10000692, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000692, 8) | (unique, 0xc000, 8) | inferred |
| 200 | 0x3edef0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 201 | 0x3edef0 | (unique, 0x1000040a, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 202 | 0x3edef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040a, 8), (const, 0x10, 8) | inferred |
| 203 | 0x3edef4 | *((unique, 0x1000069a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069a, 8), (const, 0x0, 4) | exact |
| 204 | 0x3edef4 | (unique, 0x1000041a, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 205 | 0x3edef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x10, 8) | inferred |
| 206 | 0x3edef4 | (unique, 0x1000069a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000069a, 8) | (unique, 0xc000, 8) | inferred |
| 207 | 0x3edef8 | *((unique, 0x100006a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a2, 8), (const, 0x0, 4) | exact |
| 208 | 0x3edef8 | (unique, 0x1000042a, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x1000042a, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 209 | 0x3edef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000042a, 8), (const, 0x18, 8) | inferred |
| 210 | 0x3edef8 | (unique, 0x100006a2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006a2, 8) | (unique, 0xc000, 8) | inferred |
| 211 | 0x3edefc | *((unique, 0x10000442, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000442, 8), (const, 0x0, 8) | exact |
| 212 | 0x3edefc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 213 | 0x3edefc | (unique, 0x10000442, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3edf00 | *((unique, 0x100006aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006aa, 8), (const, 0x0, 4) | exact |
| 215 | 0x3edf00 | (unique, 0x1000044a, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 216 | 0x3edf00 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x18, 8) | inferred |
| 217 | 0x3edf00 | (unique, 0x100006aa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006aa, 8) | (unique, 0xc000, 8) | inferred |
| 218 | 0x3edf04 | *((unique, 0x10000462, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000462, 8), (const, 0x0, 8) | exact |
| 219 | 0x3edf04 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 220 | 0x3edf04 | (unique, 0x10000462, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 221 | 0x3edf08 | *((unique, 0x10000029, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 8) | exact |
| 222 | 0x3edf08 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 223 | 0x3edf08 | (unique, 0x1000046a, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 224 | 0x3edf08 | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x18, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000046a, 8), (const, 0x18, 8) | inferred |
| 225 | 0x3edf08 | (unique, 0x100006ba, 8) = (unique, 0x100006b2, 8) + (const, 0x4, 8) | (unique, 0x100006ba, 8) | (unique, 0x100006b2, 8), (const, 0x4, 8) | exact |
| 226 | 0x3edf08 | (unique, 0x100006b2, 8) = cast((unique, 0x10000472, 8)) | (unique, 0x100006b2, 8) | (unique, 0x10000472, 8) | inferred |
| 227 | 0x3edf08 | (unique, 0x10000029, 8) = cast((unique, 0x100006ba, 8)) | (unique, 0x10000029, 8) | (unique, 0x100006ba, 8) | inferred |
| 228 | 0x3edf0c | (unique, 0x10000482, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 229 | 0x3edf0c | (unique, 0x1000048a, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3edf0c | (unique, 0x100006ca, 8) = (unique, 0x100006c2, 8) + (const, 0x4, 8) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x4, 8) | exact |
| 231 | 0x3edf0c | (unique, 0x100006c2, 8) = cast((unique, 0x1000048a, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000048a, 8) | inferred |
| 232 | 0x3edf0c | (unique, 0x23700, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ca, 8) | inferred |
| 233 | 0x3edf10 | *((unique, 0x10000031, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | exact |
| 234 | 0x3edf10 | *((unique, 0x100004a2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100004a2, 8), (const, 0x0, 8) | exact |
| 235 | 0x3edf10 | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 236 | 0x3edf10 | (unique, 0x100004a2, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3edf10 | (unique, 0x100004aa, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 238 | 0x3edf10 | (unique, 0x10000031, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 239 | 0x3edf14 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 240 | 0x3edf14 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 241 | 0x3edf14 | (unique, 0x100004ba, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 242 | 0x3edf14 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100004ba, 8), (const, 0x10, 8) | inferred |
| 243 | 0x3edf14 | (unique, 0x100004ca, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100004ca, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 244 | 0x3edf14 | (unique, 0x74100, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (unique, 0x100004ca, 8), (const, 0x18, 8) | inferred |
| 245 | 0x3edf18 | *((unique, 0x10000039, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (const, 0x0, 8) | exact |
| 246 | 0x3edf18 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 247 | 0x3edf18 | (unique, 0x100004da, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x100004da, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 248 | 0x3edf18 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x8, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3edf18 | (unique, 0x100006da, 8) = (unique, 0x100006d2, 8) + (const, 0x4, 8) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x4, 8) | exact |
| 250 | 0x3edf18 | (unique, 0x100006d2, 8) = cast((unique, 0x100004e2, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100004e2, 8) | inferred |
| 251 | 0x3edf18 | (unique, 0x10000039, 8) = cast((unique, 0x100006da, 8)) | (unique, 0x10000039, 8) | (unique, 0x100006da, 8) | inferred |
| 252 | 0x3edf1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 253 | 0x3edf1c | (unique, 0x100004f2, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x100004f2, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 254 | 0x3edf1c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x10, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100004f2, 8), (const, 0x10, 8) | inferred |
| 255 | 0x3edf1c | (unique, 0x100006ea, 8) = (unique, 0x100006e2, 8) + (const, 0x4, 8) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x4, 8) | exact |
| 256 | 0x3edf1c | (unique, 0x100006e2, 8) = cast((unique, 0x100004fa, 8)) | (unique, 0x100006e2, 8) | (unique, 0x100004fa, 8) | inferred |
| 257 | 0x3edf1c | (unique, 0xc000, 8) = cast((unique, 0x100006ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ea, 8) | inferred |
| 258 | 0x3edf20 | *((unique, 0x100006f2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006f2, 8), (const, 0x0, 4) | exact |
| 259 | 0x3edf20 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 260 | 0x3edf20 | (unique, 0x10000512, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x3edf20 | (unique, 0x100006f2, 8) = cast((unique, 0x10000512, 8)) | (unique, 0x100006f2, 8) | (unique, 0x10000512, 8) | inferred |
| 262 | 0x3edf24 | *((unique, 0x100006fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006fa, 8), (const, 0x0, 4) | exact |
| 263 | 0x3edf24 | (unique, 0x1000051a, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)) | (unique, 0x1000051a, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8) | inferred |
| 264 | 0x3edf24 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (const, 0x18, 8) | inferred |
| 265 | 0x3edf24 | (unique, 0x100006fa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006fa, 8) | (unique, 0xc000, 8) | inferred |
| 266 | 0x3edf28 | *((unique, 0x10000702, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000702, 8), (const, 0x0, 4) | exact |
| 267 | 0x3edf28 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 268 | 0x3edf28 | (unique, 0x10000532, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3edf28 | (unique, 0x10000702, 8) = cast((unique, 0x10000532, 8)) | (unique, 0x10000702, 8) | (unique, 0x10000532, 8) | inferred |
| 270 | 0x3edf2c | *((unique, 0x1000070a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000070a, 8), (const, 0x0, 4) | exact |
| 271 | 0x3edf2c | (unique, 0x1000053a, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 272 | 0x3edf2c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 273 | 0x3edf2c | (unique, 0x1000070a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000070a, 8) | (unique, 0xc000, 8) | inferred |
| 274 | 0x3edf30 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 275 | 0x3edf30 | (unique, 0x1000054a, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x1000054a, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 276 | 0x3edf30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054a, 8), (const, 0x10, 8) | inferred |
| 277 | 0x3edf34 | *((unique, 0x10000712, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000712, 8), (const, 0x0, 4) | exact |
| 278 | 0x3edf34 | (unique, 0x1000055a, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 279 | 0x3edf34 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000055a, 8), (const, 0x18, 8) | inferred |
| 280 | 0x3edf34 | (unique, 0x10000712, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000712, 8) | (unique, 0xc000, 8) | inferred |
| 281 | 0x3edf38 | *((unique, 0x1000071a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000071a, 8), (const, 0x0, 4) | exact |
| 282 | 0x3edf38 | (unique, 0x1000056a, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 283 | 0x3edf38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056a, 8), (const, 0x10, 8) | inferred |
| 284 | 0x3edf38 | (unique, 0x1000071a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000071a, 8) | (unique, 0xc000, 8) | inferred |
| 285 | 0x3edf3c | *((unique, 0x10000722, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000722, 8), (const, 0x0, 4) | exact |
| 286 | 0x3edf3c | (unique, 0x1000057a, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 287 | 0x3edf3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 288 | 0x3edf3c | (unique, 0x10000722, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000722, 8) | (unique, 0xc000, 8) | inferred |
| 289 | 0x3edf40 | *((unique, 0x10000592, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000592, 8), (const, 0x0, 8) | exact |
| 290 | 0x3edf40 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 291 | 0x3edf40 | (unique, 0x10000592, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000592, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 292 | 0x3edf44 | *((unique, 0x10000041, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (const, 0x0, 8) | exact |
| 293 | 0x3edf44 | *((unique, 0x100005b2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005b2, 8), (const, 0x0, 8) | exact |
| 294 | 0x3edf44 | *((unique, 0x10000049, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (const, 0x0, 8) | exact |
| 295 | 0x3edf44 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 296 | 0x3edf44 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 297 | 0x3edf44 | (unique, 0x100005a2, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 298 | 0x3edf44 | (unique, 0x282300, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (unique, 0x100005a2, 8), (const, 0x10, 8) | inferred |
| 299 | 0x3edf44 | (unique, 0x100005b2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 300 | 0x3edf44 | (unique, 0x100005ba, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x100005ba, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 301 | 0x3edf44 | (unique, 0x10000041, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x8, 8)) | (unique, 0x10000041, 8) | (unique, 0x100005ba, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3edf44 | (unique, 0x100005ca, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x100005ca, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 303 | 0x3edf44 | (unique, 0x10000049, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x18, 8)) | (unique, 0x10000049, 8) | (unique, 0x100005ca, 8), (const, 0x18, 8) | inferred |
| 304 | 0x3edf48 | *((unique, 0xc200, 8)) = (unique, 0x1000072a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000072a, 8) | exact |
| 305 | 0x3edf48 | (unique, 0x100005da, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 306 | 0x3edf48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005da, 8), (const, 0x18, 8) | inferred |
| 307 | 0x3edf48 | (unique, 0x1000072a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000072a, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x3edf50 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3eddf4\n0x3ede08"]
    BB1["Block 1\n0x3ede0c\n0x3edf48"]
    BB2["Block 2\n0x3edf4c\n0x3edf50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eddf4 | 0x3ede08 | 0 | 2 |
| 1 | 0x3ede0c | 0x3edf48 | 1 | 1 |
| 2 | 0x3edf4c | 0x3edf50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3eddf4\n0x3ede0b"]
    BB1["Block 1\n0x3ede0c\n0x3edf4b"]
    BB2["Block 2\n0x3edf4c\n0x3edf53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eddf4 | 0x3ede0b | 6 |
| 1 | 0x3ede0c | 0x3edf4b | 80 |
| 2 | 0x3edf4c | 0x3edf53 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000ca, 8) |
| global_write | addr: (unique, 0x1000060a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000612, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000062a, 8) |
| global_write | addr: (unique, 0x10000632, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000152, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000063a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000642, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000064a, 8) |
| global_write | addr: (unique, 0x10000652, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000065a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000662, 8) |
| global_write | addr: (unique, 0x1000066a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000009, 8) |

## Call Graph

```mermaid
flowchart LR
    ReverbCreate["ReverbCreate"]
    InitializeEffect_caller["InitializeEffect"]
    InitializeEffect_caller --> ReverbCreate
    malloc_callee["malloc"]
    ReverbCreate -->|"call"| malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitializeEffect` | `—` | `0x3ed3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ede04` | No | Yes | malloc |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1c8` | — | — | INDIRECTION | No | Yes |
| `0x89d2d8` | — | — | DATA | No | Yes |
| `0x3ed58c` | InitializeEffect | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ReverbCreate | — | WRITE | Yes | Yes |
