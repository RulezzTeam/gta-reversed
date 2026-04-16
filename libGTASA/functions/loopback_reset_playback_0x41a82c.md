# Function: `loopback_reset_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41a82c` |
| **Signature** | `ALCboolean loopback_reset_playback(ALCdevice * device)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x41a82c` .. `0x41a947` |

## Function Metadata

**Comment:**

loopback.c:40
DWARF DIE: 22a806
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41a82c
 * Signature: ALCboolean loopback_reset_playback(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DevFmtChannels | DevFmtChannels
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* loopback.c:40
   DWARF DIE: 22a806
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALCboolean loopback_reset_playback(ALCdevice *device)

{
  DevFmtChannels DVar1;
  
                    /* Begin: inline void SetDefaultWFXChannelOrder(ALCdevice * device)
                       Unresolved local var: ALuint i@[???] */
  DVar1 = device->FmtChans;
  device->ChannelOffsets[8] = 0xffffffff;
  device->ChannelOffsets[4] = 0xffffffff;
  device->ChannelOffsets[5] = 0xffffffff;
  device->ChannelOffsets[6] = 0xffffffff;
  device->ChannelOffsets[7] = 0xffffffff;
  device->ChannelOffsets[0] = 0xffffffff;
  device->ChannelOffsets[1] = 0xffffffff;
  device->ChannelOffsets[2] = 0xffffffff;
  device->ChannelOffsets[3] = 0xffffffff;
  switch(DVar1) {
  case DevFmtMono:
    device->ChannelOffsets[2] = 0;
    return '\x01';
  case DevFmtChannelsDefault:
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    return '\x01';
  case 0x1502:
    break;
  case DevFmtQuad:
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    device->ChannelOffsets[4] = 2;
    device->ChannelOffsets[5] = 3;
    return '\x01';
  case DevFmtX51:
    device->ChannelOffsets[4] = 4;
    device->ChannelOffsets[5] = 5;
    device->ChannelOffsets[2] = 2;
    device->ChannelOffsets[3] = 3;
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    return '\x01';
  case DevFmtX61:
    device->ChannelOffsets[6] = 4;
    device->ChannelOffsets[7] = 5;
    device->ChannelOffsets[2] = 2;
    device->ChannelOffsets[3] = 3;
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    device->ChannelOffsets[8] = 6;
    return '\x01';
  case DevFmtX71:
    device->ChannelOffsets[4] = 4;
    device->ChannelOffsets[5] = 5;
    device->ChannelOffsets[2] = 2;
    device->ChannelOffsets[3] = 3;
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    device->ChannelOffsets[7] = 6;
    device->ChannelOffsets[8] = 7;
    break;
  default:
    if (DVar1 == DevFmtX51Side) {
      device->ChannelOffsets[2] = 2;
      device->ChannelOffsets[3] = 3;
      device->ChannelOffsets[0] = 0;
      device->ChannelOffsets[1] = 1;
      device->ChannelOffsets[7] = 4;
      device->ChannelOffsets[8] = 5;
      return '\x01';
    }
  }
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x41a82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41a838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x41a838` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41a838` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x41a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 6 | `0x41a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 7 | `0x41a848` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41a848` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x41a848` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x41a848` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x41a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x41a848` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x41a848` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x41a848` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41a848` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x41a848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x41a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x41a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x41a84c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x41a84c` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x41a84c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41a84c` | **PTRADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x41a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 24 | `0x41a84c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x41a84c` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x41a84c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x41a84c` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x41a84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x41a864` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x41a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x41a868` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x41a868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x41a870` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x41a870` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x41a878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 36 | `0x41a87c` | **CBRANCH** | `` | `(ram, 0x41a940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x41a894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x2, 4)` | Store value to memory address |
| 38 | `0x41a894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x41a894` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x41a894` | **PTRADD** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x41a894` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x41a894` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x41a894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3, 4)` | Store value to memory address |
| 44 | `0x41a894` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x41a894` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x41a894` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x41a894` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x41a894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x1, 4)` | Store value to memory address |
| 49 | `0x41a89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x4, 4)` | Store value to memory address |
| 50 | `0x41a89c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x41a89c` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x41a89c` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x41a89c` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x41a89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x5, 4)` | Store value to memory address |
| 55 | `0x41a8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x41a8a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x41a8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x41a8a8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x41a8a8` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x41a8a8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x41a8a8` | **PTRADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x41a8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x1, 4)` | Store value to memory address |
| 63 | `0x41a8b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x41a8b0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x41a8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x41a8c0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x41a8c0` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x41a8c0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x41a8c0` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x41a8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x1, 4)` | Store value to memory address |
| 71 | `0x41a8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x2, 4)` | Store value to memory address |
| 72 | `0x41a8c4` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x41a8c4` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x41a8c4` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x41a8c4` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x41a8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x3, 4)` | Store value to memory address |
| 77 | `0x41a8cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x41a8cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x41a8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x4, 4)` | Store value to memory address |
| 80 | `0x41a8e0` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x41a8e0` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x41a8e0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x41a8e0` | **PTRADD** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x41a8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x5, 4)` | Store value to memory address |
| 85 | `0x41a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x2, 4)` | Store value to memory address |
| 86 | `0x41a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x41a8e4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x41a8e4` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x41a8e4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x41a8e4` | **PTRADD** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x41a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x3, 4)` | Store value to memory address |
| 92 | `0x41a8e4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x41a8e4` | **PTRADD** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x41a8e4` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x41a8e4` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x41a8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x1, 4)` | Store value to memory address |
| 97 | `0x41a8ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x41a8ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x41a904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x4, 4)` | Store value to memory address |
| 100 | `0x41a904` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x41a904` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x41a904` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x41a904` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x41a904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x5, 4)` | Store value to memory address |
| 105 | `0x41a908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x2, 4)` | Store value to memory address |
| 106 | `0x41a908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x41a908` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x41a908` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x41a908` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x41a908` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x41a908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x3, 4)` | Store value to memory address |
| 112 | `0x41a908` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x41a908` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x41a908` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x41a908` | **PTRADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x41a908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x41a90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 118 | `0x41a90c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x41a90c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x41a914` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 121 | `0x41a914` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 122 | `0x41a934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x4, 4)` | Store value to memory address |
| 123 | `0x41a934` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x41a934` | **PTRADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x41a934` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x41a934` | **PTRADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x41a934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x5, 4)` | Store value to memory address |
| 128 | `0x41a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x2, 4)` | Store value to memory address |
| 129 | `0x41a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x41a938` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x41a938` | **PTRADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x41a938` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x41a938` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x41a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x3, 4)` | Store value to memory address |
| 135 | `0x41a938` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x41a938` | **PTRADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x41a938` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x41a938` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x41a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 4)` | Store value to memory address |
| 140 | `0x41a93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x6, 4)` | Store value to memory address |
| 141 | `0x41a93c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x41a93c` | **PTRADD** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x41a93c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x41a93c` | **PTRADD** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x41a93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x7, 4)` | Store value to memory address |
| 146 | `0x41a944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 147 | `0x41a944` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 68 | 67 |
| device | (register, 0x4000, 8) | ? | — | 268 | 421 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 47

## Decompiler AST

Nodes: 307 | Edges: 306

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41a82c | — |
| block_1 | BlockNode | B1 | 0x41a874 | — |
| block_2 | BlockNode | B2 | 0x41a880 | — |
| block_3 | BlockNode | B3 | 0x41a918 | — |
| block_4 | BlockNode | B4 | 0x41a8f0 | — |
| block_5 | BlockNode | B5 | 0x41a8d0 | — |
| block_6 | BlockNode | B6 | 0x41a8b4 | — |
| block_7 | BlockNode | B7 | 0x41a940 | — |
| block_8 | BlockNode | B8 | 0x41a8a4 | — |
| block_9 | BlockNode | B9 | 0x41a868 | — |
| stmt_0 | StmtNode | load | 0x41a82c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41a82c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x41a838 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41a838 | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41a838 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x41a848 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | store | 0x41a848 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41a848 | 7 |
| expr_15 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41a848 | 8 |
| expr_17 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x41a848 | 9 |
| expr_19 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41a848 | 10 |
| expr_21 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | store | 0x41a848 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41a848 | 12 |
| expr_25 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41a848 | 13 |
| expr_27 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x41a848 | 14 |
| expr_29 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41a848 | 15 |
| expr_31 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | store | 0x41a848 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x41a84c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | store | 0x41a84c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41a84c | 19 |
| expr_39 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41a84c | 20 |
| expr_41 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_42 | StmtNode | assignment | 0x41a84c | 21 |
| expr_43 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41a84c | 22 |
| expr_45 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_46 | StmtNode | store | 0x41a84c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41a84c | 24 |
| expr_49 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41a84c | 25 |
| expr_51 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x41a84c | 26 |
| expr_53 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41a84c | 27 |
| expr_55 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | store | 0x41a84c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x41a864 | 29 |
| expr_59 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x41a868 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41a868 | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41a868 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | return | 0x41a870 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41a870 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x41a878 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x80000000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x41a87c | 36 |
| expr_73 | ExprNode | None (ram, 0x41a940, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | store | 0x41a894 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | store | 0x41a894 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41a894 | 39 |
| expr_79 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41a894 | 40 |
| expr_81 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_82 | StmtNode | assignment | 0x41a894 | 41 |
| expr_83 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41a894 | 42 |
| expr_85 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_86 | StmtNode | store | 0x41a894 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41a894 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41a894 | 45 |
| expr_91 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_92 | StmtNode | assignment | 0x41a894 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41a894 | 47 |
| expr_95 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_96 | StmtNode | store | 0x41a894 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | store | 0x41a89c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41a89c | 50 |
| expr_101 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41a89c | 51 |
| expr_103 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_104 | StmtNode | assignment | 0x41a89c | 52 |
| expr_105 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41a89c | 53 |
| expr_107 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_108 | StmtNode | store | 0x41a89c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | return | 0x41a8a0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x41a8a0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | store | 0x41a8a8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41a8a8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41a8a8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_120 | StmtNode | assignment | 0x41a8a8 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41a8a8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | store | 0x41a8a8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | return | 0x41a8b0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x41a8b0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | store | 0x41a8c0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41a8c0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41a8c0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_136 | StmtNode | assignment | 0x41a8c0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41a8c0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_140 | StmtNode | store | 0x41a8c0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | store | 0x41a8c4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41a8c4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41a8c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x41a8c4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41a8c4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_152 | StmtNode | store | 0x41a8c4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | return | 0x41a8cc | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x41a8cc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | store | 0x41a8e0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41a8e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41a8e0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_164 | StmtNode | assignment | 0x41a8e0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41a8e0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_168 | StmtNode | store | 0x41a8e0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x5, 4) | — | — |
| stmt_170 | StmtNode | store | 0x41a8e4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x2, 4) | — | — |
| stmt_172 | StmtNode | store | 0x41a8e4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x41a8e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41a8e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_178 | StmtNode | assignment | 0x41a8e4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41a8e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_182 | StmtNode | store | 0x41a8e4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41a8e4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41a8e4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_188 | StmtNode | assignment | 0x41a8e4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x41a8e4 | 95 |
| expr_191 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | store | 0x41a8e4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | return | 0x41a8ec | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x41a8ec | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | store | 0x41a904 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41a904 | 100 |
| expr_201 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41a904 | 101 |
| expr_203 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_204 | StmtNode | assignment | 0x41a904 | 102 |
| expr_205 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41a904 | 103 |
| expr_207 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | store | 0x41a904 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x5, 4) | — | — |
| stmt_210 | StmtNode | store | 0x41a908 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | store | 0x41a908 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x41a908 | 107 |
| expr_215 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41a908 | 108 |
| expr_217 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | assignment | 0x41a908 | 109 |
| expr_219 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x41a908 | 110 |
| expr_221 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | store | 0x41a908 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41a908 | 112 |
| expr_225 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x41a908 | 113 |
| expr_227 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | assignment | 0x41a908 | 114 |
| expr_229 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x41a908 | 115 |
| expr_231 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_232 | StmtNode | store | 0x41a908 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | store | 0x41a90c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41a90c | 118 |
| expr_237 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41a90c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | return | 0x41a914 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x41a914 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | store | 0x41a934 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x41a934 | 123 |
| expr_247 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41a934 | 124 |
| expr_249 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_250 | StmtNode | assignment | 0x41a934 | 125 |
| expr_251 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x41a934 | 126 |
| expr_253 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_254 | StmtNode | store | 0x41a934 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x5, 4) | — | — |
| stmt_256 | StmtNode | store | 0x41a938 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | store | 0x41a938 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x41a938 | 130 |
| expr_261 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x41a938 | 131 |
| expr_263 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_264 | StmtNode | assignment | 0x41a938 | 132 |
| expr_265 | ExprNode | (unique, 0x10000439, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x41a938 | 133 |
| expr_267 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_268 | StmtNode | store | 0x41a938 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x41a938 | 135 |
| expr_271 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x41a938 | 136 |
| expr_273 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x41a938 | 137 |
| expr_275 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x41a938 | 138 |
| expr_277 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | store | 0x41a938 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | store | 0x41a93c | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x41a93c | 141 |
| expr_283 | ExprNode | (unique, 0x10000469, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x41a93c | 142 |
| expr_285 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x41a93c | 143 |
| expr_287 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x41a93c | 144 |
| expr_289 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_290 | StmtNode | store | 0x41a93c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x7, 4) | — | — |
| stmt_292 | StmtNode | return | 0x41a944 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x41a944 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41a82c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x41a82c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x41a838 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x41a838 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 4 | 0x41a838 | (unique, 0xc000, 8) = ptradd((unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 5 | 0x41a848 | *((unique, 0x10000211, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffffffff, 4) | exact |
| 6 | 0x41a848 | *((unique, 0x10000231, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0xffffffff, 4) | exact |
| 7 | 0x41a848 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 8 | 0x41a848 | (unique, 0x10000211, 8) = ptradd((unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 9 | 0x41a848 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 10 | 0x41a848 | (unique, 0x10000221, 8) = ptradd((unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 11 | 0x41a848 | *((unique, 0x10000221, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x41a848 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 13 | 0x41a848 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 14 | 0x41a848 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 15 | 0x41a848 | (unique, 0x10000241, 8) = ptradd((unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 16 | 0x41a848 | *((unique, 0x10000241, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x41a84c | *((unique, 0x10000251, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x41a84c | *((unique, 0x10000271, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x41a84c | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x41a84c | (unique, 0x10000251, 8) = ptradd((unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 21 | 0x41a84c | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 22 | 0x41a84c | (unique, 0x10000261, 8) = ptradd((unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x41a84c | *((unique, 0x10000261, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0xffffffff, 4) | exact |
| 24 | 0x41a84c | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 25 | 0x41a84c | (unique, 0x10000271, 8) = ptradd((unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x41a84c | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x41a84c | (unique, 0x10000281, 8) = ptradd((unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x41a84c | *((unique, 0x10000281, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x41a864 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 30 | 0x41a868 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x41a868 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 32 | 0x41a868 | (unique, 0xc000, 8) = ptradd((unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x41a870 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x41a870 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x41a878 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x80000000, 4) | inferred |
| 36 | 0x41a87c | if ((register, 0x108, 1)) goto (ram, 0x41a940, 1) |  | (ram, 0x41a940, 1), (register, 0x108, 1) | inferred |
| 37 | 0x41a894 | *((unique, 0x10000291, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x2, 4) | exact |
| 38 | 0x41a894 | *((unique, 0x100002b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 4) | exact |
| 39 | 0x41a894 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 40 | 0x41a894 | (unique, 0x10000291, 8) = ptradd((unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 41 | 0x41a894 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 42 | 0x41a894 | (unique, 0x100002a1, 8) = ptradd((unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 43 | 0x41a894 | *((unique, 0x100002a1, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3, 4) | exact |
| 44 | 0x41a894 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 45 | 0x41a894 | (unique, 0x100002b1, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 46 | 0x41a894 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 47 | 0x41a894 | (unique, 0x100002c1, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 48 | 0x41a894 | *((unique, 0x100002c1, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x1, 4) | exact |
| 49 | 0x41a89c | *((unique, 0x100002d1, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x4, 4) | exact |
| 50 | 0x41a89c | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 51 | 0x41a89c | (unique, 0x100002d1, 8) = ptradd((unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 52 | 0x41a89c | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 53 | 0x41a89c | (unique, 0x100002e1, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 54 | 0x41a89c | *((unique, 0x100002e1, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x5, 4) | exact |
| 55 | 0x41a8a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x41a8a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x41a8a8 | *((unique, 0x100002f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | exact |
| 58 | 0x41a8a8 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 59 | 0x41a8a8 | (unique, 0x100002f1, 8) = ptradd((unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 60 | 0x41a8a8 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 61 | 0x41a8a8 | (unique, 0x10000301, 8) = ptradd((unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 62 | 0x41a8a8 | *((unique, 0x10000301, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x1, 4) | exact |
| 63 | 0x41a8b0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x41a8b0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x41a8c0 | *((unique, 0x10000311, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4) | exact |
| 66 | 0x41a8c0 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 67 | 0x41a8c0 | (unique, 0x10000311, 8) = ptradd((unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 68 | 0x41a8c0 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 69 | 0x41a8c0 | (unique, 0x10000321, 8) = ptradd((unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 70 | 0x41a8c0 | *((unique, 0x10000321, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x1, 4) | exact |
| 71 | 0x41a8c4 | *((unique, 0x10000331, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x2, 4) | exact |
| 72 | 0x41a8c4 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 73 | 0x41a8c4 | (unique, 0x10000331, 8) = ptradd((unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 74 | 0x41a8c4 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 75 | 0x41a8c4 | (unique, 0x10000341, 8) = ptradd((unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 76 | 0x41a8c4 | *((unique, 0x10000341, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x3, 4) | exact |
| 77 | 0x41a8cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x41a8cc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x41a8e0 | *((unique, 0x10000351, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x4, 4) | exact |
| 80 | 0x41a8e0 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 81 | 0x41a8e0 | (unique, 0x10000351, 8) = ptradd((unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 82 | 0x41a8e0 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 83 | 0x41a8e0 | (unique, 0x10000361, 8) = ptradd((unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 84 | 0x41a8e0 | *((unique, 0x10000361, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x5, 4) | exact |
| 85 | 0x41a8e4 | *((unique, 0x10000371, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x2, 4) | exact |
| 86 | 0x41a8e4 | *((unique, 0x10000391, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4) | exact |
| 87 | 0x41a8e4 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 88 | 0x41a8e4 | (unique, 0x10000371, 8) = ptradd((unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 89 | 0x41a8e4 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 90 | 0x41a8e4 | (unique, 0x10000381, 8) = ptradd((unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 91 | 0x41a8e4 | *((unique, 0x10000381, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x3, 4) | exact |
| 92 | 0x41a8e4 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 93 | 0x41a8e4 | (unique, 0x10000391, 8) = ptradd((unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 94 | 0x41a8e4 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 95 | 0x41a8e4 | (unique, 0x100003a1, 8) = ptradd((unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 96 | 0x41a8e4 | *((unique, 0x100003a1, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x1, 4) | exact |
| 97 | 0x41a8ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x41a8ec | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x41a904 | *((unique, 0x100003b1, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x4, 4) | exact |
| 100 | 0x41a904 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 101 | 0x41a904 | (unique, 0x100003b1, 8) = ptradd((unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 102 | 0x41a904 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 103 | 0x41a904 | (unique, 0x100003c1, 8) = ptradd((unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 104 | 0x41a904 | *((unique, 0x100003c1, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x5, 4) | exact |
| 105 | 0x41a908 | *((unique, 0x100003d1, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x2, 4) | exact |
| 106 | 0x41a908 | *((unique, 0x100003f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 4) | exact |
| 107 | 0x41a908 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 108 | 0x41a908 | (unique, 0x100003d1, 8) = ptradd((unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 109 | 0x41a908 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 110 | 0x41a908 | (unique, 0x100003e1, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 111 | 0x41a908 | *((unique, 0x100003e1, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x3, 4) | exact |
| 112 | 0x41a908 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 113 | 0x41a908 | (unique, 0x100003f1, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 114 | 0x41a908 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 115 | 0x41a908 | (unique, 0x10000401, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 116 | 0x41a908 | *((unique, 0x10000401, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x1, 4) | exact |
| 117 | 0x41a90c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 118 | 0x41a90c | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 119 | 0x41a90c | (unique, 0xc000, 8) = ptradd((unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 120 | 0x41a914 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 121 | 0x41a914 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 122 | 0x41a934 | *((unique, 0x10000411, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x4, 4) | exact |
| 123 | 0x41a934 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 124 | 0x41a934 | (unique, 0x10000411, 8) = ptradd((unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 125 | 0x41a934 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 126 | 0x41a934 | (unique, 0x10000421, 8) = ptradd((unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 127 | 0x41a934 | *((unique, 0x10000421, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x5, 4) | exact |
| 128 | 0x41a938 | *((unique, 0x10000431, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x2, 4) | exact |
| 129 | 0x41a938 | *((unique, 0x10000451, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4) | exact |
| 130 | 0x41a938 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 131 | 0x41a938 | (unique, 0x10000431, 8) = ptradd((unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 132 | 0x41a938 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 133 | 0x41a938 | (unique, 0x10000441, 8) = ptradd((unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 134 | 0x41a938 | *((unique, 0x10000441, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x3, 4) | exact |
| 135 | 0x41a938 | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 136 | 0x41a938 | (unique, 0x10000451, 8) = ptradd((unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 137 | 0x41a938 | (unique, 0x10000459, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 138 | 0x41a938 | (unique, 0x10000461, 8) = ptradd((unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x41a938 | *((unique, 0x10000461, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 4) | exact |
| 140 | 0x41a93c | *((unique, 0x10000471, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x6, 4) | exact |
| 141 | 0x41a93c | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 142 | 0x41a93c | (unique, 0x10000471, 8) = ptradd((unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 143 | 0x41a93c | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 144 | 0x41a93c | (unique, 0x10000481, 8) = ptradd((unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 145 | 0x41a93c | *((unique, 0x10000481, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x7, 4) | exact |
| 146 | 0x41a944 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 147 | 0x41a944 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x41a82c\n0x41a864"]
    BB1["Block 1\n0x41a874\n0x41a87c"]
    BB2["Block 2\n0x41a880\n0x41a8a0"]
    BB3["Block 3\n0x41a918\n0x41a93c"]
    BB4["Block 4\n0x41a8f0\n0x41a914"]
    BB5["Block 5\n0x41a8d0\n0x41a8ec"]
    BB6["Block 6\n0x41a8b4\n0x41a8cc"]
    BB7["Block 7\n0x41a940\n0x41a944"]
    BB8["Block 8\n0x41a8a4\n0x41a8b0"]
    BB9["Block 9\n0x41a868\n0x41a870"]
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41a82c | 0x41a864 | 0 | 8 |
| 1 | 0x41a874 | 0x41a87c | 1 | 2 |
| 2 | 0x41a880 | 0x41a8a0 | 1 | 0 |
| 3 | 0x41a918 | 0x41a93c | 1 | 1 |
| 4 | 0x41a8f0 | 0x41a914 | 1 | 0 |
| 5 | 0x41a8d0 | 0x41a8ec | 1 | 0 |
| 6 | 0x41a8b4 | 0x41a8cc | 1 | 0 |
| 7 | 0x41a940 | 0x41a944 | 3 | 0 |
| 8 | 0x41a8a4 | 0x41a8b0 | 1 | 0 |
| 9 | 0x41a868 | 0x41a870 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x41a82c\n0x41a853"]
    BB1["Block 1\n0x41a854\n0x41a863"]
    BB2["Block 2\n0x41a864\n0x41a867"]
    BB3["Block 3\n0x41a868\n0x41a873"]
    BB4["Block 4\n0x41a874\n0x41a87f"]
    BB5["Block 5\n0x41a880\n0x41a8a3"]
    BB6["Block 6\n0x41a8a4\n0x41a8b3"]
    BB7["Block 7\n0x41a8b4\n0x41a8cf"]
    BB8["Block 8\n0x41a8d0\n0x41a8ef"]
    BB9["Block 9\n0x41a8f0\n0x41a917"]
    BB10["Block 10\n0x41a918\n0x41a93f"]
    BB11["Block 11\n0x41a940\n0x41a947"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41a82c | 0x41a853 | 10 |
| 1 | 0x41a854 | 0x41a863 | 4 |
| 2 | 0x41a864 | 0x41a867 | 1 |
| 3 | 0x41a868 | 0x41a873 | 3 |
| 4 | 0x41a874 | 0x41a87f | 3 |
| 5 | 0x41a880 | 0x41a8a3 | 9 |
| 6 | 0x41a8a4 | 0x41a8b3 | 4 |
| 7 | 0x41a8b4 | 0x41a8cf | 7 |
| 8 | 0x41a8d0 | 0x41a8ef | 8 |
| 9 | 0x41a8f0 | 0x41a917 | 10 |
| 10 | 0x41a918 | 0x41a93f | 10 |
| 11 | 0x41a940 | 0x41a947 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 9, 8, 7, 6, 5, 4, 3, 1 | out_edges=8 |
| jump_table_candidate | 0 | 0x41a864 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000311, 8) |
| global_write | addr: (unique, 0x10000321, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000351, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000391, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924a38` | — | — | DATA | No | Yes |
| `0x86cde0` | — | — | INDIRECTION | No | Yes |
| `0x8a0760` | — | — | DATA | No | Yes |
