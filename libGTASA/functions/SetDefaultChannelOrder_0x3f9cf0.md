# Function: `SetDefaultChannelOrder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9cf0` |
| **Signature** | `void SetDefaultChannelOrder(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x3f9cf0` .. `0x3f9e23` |

## Function Metadata

**Comment:**

ALc.c:1388
DWARF DIE: 2119f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9cf0
 * Signature: void SetDefaultChannelOrder(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: DevFmtChannels | DevFmtChannels
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1388
   DWARF DIE: 2119f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetDefaultChannelOrder(ALCdevice *device)

{
  DevFmtChannels DVar1;
  ALuint *pAVar2;
  
  pAVar2 = device->ChannelOffsets;
                    /* Unresolved local var: ALuint i@[???] */
  pAVar2[0] = 0xffffffff;
  pAVar2[1] = 0xffffffff;
  DVar1 = device->FmtChans;
  device->ChannelOffsets[8] = 0xffffffff;
  device->ChannelOffsets[4] = 0xffffffff;
  device->ChannelOffsets[5] = 0xffffffff;
  device->ChannelOffsets[6] = 0xffffffff;
  device->ChannelOffsets[7] = 0xffffffff;
  device->ChannelOffsets[2] = 0xffffffff;
  device->ChannelOffsets[3] = 0xffffffff;
  if (DVar1 == DevFmtX71) {
    device->ChannelOffsets[4] = 2;
    device->ChannelOffsets[5] = 3;
    device->ChannelOffsets[2] = 4;
    device->ChannelOffsets[3] = 5;
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    device->ChannelOffsets[7] = 6;
    device->ChannelOffsets[8] = 7;
    return;
  }
  if (DVar1 != DevFmtX51) {
                    /* Begin: inline void SetDefaultWFXChannelOrder(ALCdevice * device)
                       Unresolved local var: ALuint i@[???] */
    device->ChannelOffsets[8] = 0xffffffff;
    device->ChannelOffsets[4] = 0xffffffff;
    device->ChannelOffsets[5] = 0xffffffff;
    device->ChannelOffsets[6] = 0xffffffff;
    device->ChannelOffsets[7] = 0xffffffff;
    pAVar2[0] = 0xffffffff;
    pAVar2[1] = 0xffffffff;
    device->ChannelOffsets[2] = 0xffffffff;
    device->ChannelOffsets[3] = 0xffffffff;
    switch(DVar1) {
    case DevFmtMono:
      device->ChannelOffsets[2] = 0;
      return;
    case DevFmtChannelsDefault:
      device->ChannelOffsets[0] = 0;
      device->ChannelOffsets[1] = 1;
      return;
    case 0x1502:
    case DevFmtX51:
      break;
    case DevFmtQuad:
      device->ChannelOffsets[0] = 0;
      device->ChannelOffsets[1] = 1;
      device->ChannelOffsets[4] = 2;
      device->ChannelOffsets[5] = 3;
      return;
    case DevFmtX61:
      device->ChannelOffsets[6] = 4;
      device->ChannelOffsets[7] = 5;
      device->ChannelOffsets[2] = 2;
      device->ChannelOffsets[3] = 3;
      device->ChannelOffsets[0] = 0;
      device->ChannelOffsets[1] = 1;
      device->ChannelOffsets[8] = 6;
      break;
    default:
      if (DVar1 == DevFmtX51Side) {
        device->ChannelOffsets[2] = 2;
        device->ChannelOffsets[3] = 3;
        device->ChannelOffsets[0] = 0;
        device->ChannelOffsets[1] = 1;
        device->ChannelOffsets[7] = 4;
        device->ChannelOffsets[8] = 5;
        return;
      }
    }
    return;
  }
  device->ChannelOffsets[4] = 2;
  device->ChannelOffsets[5] = 3;
  device->ChannelOffsets[2] = 4;
  device->ChannelOffsets[3] = 5;
  device->ChannelOffsets[0] = 0;
  device->ChannelOffsets[1] = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1 | `0x3f9cf8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3f9cf8` | **PTRADD** | `(unique, 0x10000273, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3f9cf8` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3f9cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 5 | `0x3f9cfc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x3f9cfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f9d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 8 | `0x3f9d08` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3f9d08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3f9d0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x1506, 4)` | Integer equality comparison (==) |
| 11 | `0x3f9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x3f9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 13 | `0x3f9d10` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3f9d10` | **PTRADD** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x3f9d10` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3f9d10` | **PTRADD** | `(unique, 0x1000029b, 8)` | `(unique, 0x10000293, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3f9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x3f9d10` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3f9d10` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3f9d10` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3f9d10` | **PTRADD** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3f9d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 23 | `0x3f9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 24 | `0x3f9d14` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3f9d14` | **PTRADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3f9d14` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3f9d14` | **PTRADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3f9d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x3f9d18` | **CBRANCH** | `` | `(ram, 0x3f9d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3f9d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x1504, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3f9d24` | **CBRANCH** | `` | `(ram, 0x3f9d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3f9d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (const, 0x2, 4)` | Store value to memory address |
| 33 | `0x3f9d38` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3f9d38` | **PTRADD** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3f9d38` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3f9d38` | **PTRADD** | `(unique, 0x100002fb, 8)` | `(unique, 0x100002f3, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3f9d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8), (const, 0x3, 4)` | Store value to memory address |
| 38 | `0x3f9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x4, 4)` | Store value to memory address |
| 39 | `0x3f9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x3f9d3c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3f9d3c` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3f9d3c` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3f9d3c` | **PTRADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3f9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x5, 4)` | Store value to memory address |
| 45 | `0x3f9d3c` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3f9d3c` | **PTRADD** | `(unique, 0x1000032b, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3f9d3c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3f9d3c` | **PTRADD** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x3f9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x1, 4)` | Store value to memory address |
| 50 | `0x3f9d40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x3f9d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (const, 0x2, 4)` | Store value to memory address |
| 52 | `0x3f9d60` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3f9d60` | **PTRADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3f9d60` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3f9d60` | **PTRADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3f9d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8), (const, 0x3, 4)` | Store value to memory address |
| 57 | `0x3f9d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x4, 4)` | Store value to memory address |
| 58 | `0x3f9d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x3f9d64` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3f9d64` | **PTRADD** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3f9d64` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3f9d64` | **PTRADD** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3f9d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0x5, 4)` | Store value to memory address |
| 64 | `0x3f9d64` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3f9d64` | **PTRADD** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3f9d64` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3f9d64` | **PTRADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3f9d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x1, 4)` | Store value to memory address |
| 69 | `0x3f9d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x6, 4)` | Store value to memory address |
| 70 | `0x3f9d68` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3f9d68` | **PTRADD** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3f9d68` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3f9d68` | **PTRADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3f9d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0x7, 4)` | Store value to memory address |
| 75 | `0x3f9d6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x3f9d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 77 | `0x3f9d78` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3f9d78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3f9d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 80 | `0x3f9d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 81 | `0x3f9d88` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3f9d88` | **PTRADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3f9d88` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3f9d88` | **PTRADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3f9d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 86 | `0x3f9d88` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3f9d88` | **PTRADD** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3f9d88` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3f9d88` | **PTRADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3f9d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 91 | `0x3f9d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 92 | `0x3f9d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 93 | `0x3f9d8c` | **PTRADD** | `(unique, 0x10000403, 8)` | `(register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3f9d8c` | **PTRADD** | `(unique, 0x1000040b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3f9d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 96 | `0x3f9d8c` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3f9d8c` | **PTRADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3f9d8c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3f9d8c` | **PTRADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3f9d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 101 | `0x3f9da4` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 102 | `0x3f9da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 103 | `0x3f9da8` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3f9da8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3f9dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x3f9db4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 107 | `0x3f9db8` | **CBRANCH** | `` | `(ram, 0x3f9e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3f9dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x2, 4)` | Store value to memory address |
| 109 | `0x3f9dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x3f9dd0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3f9dd0` | **PTRADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3f9dd0` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3f9dd0` | **PTRADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3f9dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x3, 4)` | Store value to memory address |
| 115 | `0x3f9dd0` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3f9dd0` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3f9dd0` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3f9dd0` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3f9dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046b, 8), (const, 0x1, 4)` | Store value to memory address |
| 120 | `0x3f9dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x4, 4)` | Store value to memory address |
| 121 | `0x3f9dd4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3f9dd4` | **PTRADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x3f9dd4` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3f9dd4` | **PTRADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3f9dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8), (const, 0x5, 4)` | Store value to memory address |
| 126 | `0x3f9dd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x3f9de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x3f9de0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3f9de0` | **PTRADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3f9de0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3f9de0` | **PTRADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3f9de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x1, 4)` | Store value to memory address |
| 133 | `0x3f9de4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x3f9df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x3f9df4` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3f9df4` | **PTRADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3f9df4` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3f9df4` | **PTRADD** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3f9df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (const, 0x1, 4)` | Store value to memory address |
| 140 | `0x3f9df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0x2, 4)` | Store value to memory address |
| 141 | `0x3f9df8` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3f9df8` | **PTRADD** | `(unique, 0x100004db, 8)` | `(unique, 0x100004d3, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3f9df8` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3f9df8` | **PTRADD** | `(unique, 0x100004eb, 8)` | `(unique, 0x100004e3, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3f9df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8), (const, 0x3, 4)` | Store value to memory address |
| 146 | `0x3f9dfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x3f9e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x4, 4)` | Store value to memory address |
| 148 | `0x3f9e14` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3f9e14` | **PTRADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x100004f3, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3f9e14` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3f9e14` | **PTRADD** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3f9e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0x5, 4)` | Store value to memory address |
| 153 | `0x3f9e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x2, 4)` | Store value to memory address |
| 154 | `0x3f9e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x3f9e18` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3f9e18` | **PTRADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3f9e18` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3f9e18` | **PTRADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x3f9e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x3, 4)` | Store value to memory address |
| 160 | `0x3f9e18` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3f9e18` | **PTRADD** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x3f9e18` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3f9e18` | **PTRADD** | `(unique, 0x1000054b, 8)` | `(unique, 0x10000543, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3f9e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x1, 4)` | Store value to memory address |
| 165 | `0x3f9e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 166 | `0x3f9e1c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3f9e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x3f9e20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 311 | 493 | 182 |
| DVar1 | (unique, 0x49100, 4) | ? | — | 6 | 122 | 116 |
| pAVar2 | (register, 0x4040, 8) | ? | — | 311 | 444 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 60

## Decompiler AST

Nodes: 351 | Edges: 350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9cf0 | — |
| block_1 | BlockNode | B1 | 0x3f9d44 | — |
| block_2 | BlockNode | B2 | 0x3f9d1c | — |
| block_3 | BlockNode | B3 | 0x3f9d28 | — |
| block_4 | BlockNode | B4 | 0x3f9d70 | — |
| block_5 | BlockNode | B5 | 0x3f9db0 | — |
| block_6 | BlockNode | B6 | 0x3f9dbc | — |
| block_7 | BlockNode | B7 | 0x3f9e00 | — |
| block_8 | BlockNode | B8 | 0x3f9de8 | — |
| block_9 | BlockNode | B9 | 0x3f9e20 | — |
| block_10 | BlockNode | B10 | 0x3f9ddc | — |
| block_11 | BlockNode | B11 | 0x3f9da8 | — |
| stmt_0 | StmtNode | store | 0x3f9cf8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9cf8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000273, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9cf8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3f9cf8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3f9cfc | 5 |
| expr_11 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9cfc | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3f9d08 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9d08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9d08 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9d0c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x1506, 4) | — | — |
| stmt_22 | StmtNode | store | 0x3f9d10 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3f9d10 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9d10 | 13 |
| expr_27 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9d10 | 14 |
| expr_29 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | assignment | 0x3f9d10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9d10 | 16 |
| expr_33 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x10000293, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_34 | StmtNode | store | 0x3f9d10 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9d10 | 18 |
| expr_37 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9d10 | 19 |
| expr_39 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_40 | StmtNode | assignment | 0x3f9d10 | 20 |
| expr_41 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9d10 | 21 |
| expr_43 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_44 | StmtNode | store | 0x3f9d10 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | store | 0x3f9d14 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f9d14 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f9d14 | 25 |
| expr_51 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x3f9d14 | 26 |
| expr_53 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f9d14 | 27 |
| expr_55 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | store | 0x3f9d14 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3f9d18 | 29 |
| expr_59 | ExprNode | None (ram, 0x3f9d44, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f9d20 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x1504, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3f9d24 | 31 |
| expr_63 | ExprNode | None (ram, 0x3f9d70, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | store | 0x3f9d38 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002eb, 8), (const, 0x2, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f9d38 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f9d38 | 34 |
| expr_69 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | assignment | 0x3f9d38 | 35 |
| expr_71 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f9d38 | 36 |
| expr_73 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x100002f3, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_74 | StmtNode | store | 0x3f9d38 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fb, 8), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | store | 0x3f9d3c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | store | 0x3f9d3c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f9d3c | 40 |
| expr_81 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f9d3c | 41 |
| expr_83 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_84 | StmtNode | assignment | 0x3f9d3c | 42 |
| expr_85 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f9d3c | 43 |
| expr_87 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | store | 0x3f9d3c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f9d3c | 45 |
| expr_91 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f9d3c | 46 |
| expr_93 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x10000323, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | assignment | 0x3f9d3c | 47 |
| expr_95 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f9d3c | 48 |
| expr_97 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_98 | StmtNode | store | 0x3f9d3c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | return | 0x3f9d40 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3f9d60 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034b, 8), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f9d60 | 52 |
| expr_105 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f9d60 | 53 |
| expr_107 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_108 | StmtNode | assignment | 0x3f9d60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f9d60 | 55 |
| expr_111 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_112 | StmtNode | store | 0x3f9d60 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035b, 8), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | store | 0x3f9d64 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | store | 0x3f9d64 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f9d64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f9d64 | 60 |
| expr_121 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x3f9d64 | 61 |
| expr_123 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f9d64 | 62 |
| expr_125 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_126 | StmtNode | store | 0x3f9d64 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f9d64 | 64 |
| expr_129 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f9d64 | 65 |
| expr_131 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_132 | StmtNode | assignment | 0x3f9d64 | 66 |
| expr_133 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f9d64 | 67 |
| expr_135 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000393, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_136 | StmtNode | store | 0x3f9d64 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | store | 0x3f9d68 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x6, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f9d68 | 70 |
| expr_141 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f9d68 | 71 |
| expr_143 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100003a3, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_144 | StmtNode | assignment | 0x3f9d68 | 72 |
| expr_145 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f9d68 | 73 |
| expr_147 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | store | 0x3f9d68 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0x7, 4) | — | — |
| stmt_150 | StmtNode | return | 0x3f9d6c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3f9d78 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f9d78 | 77 |
| expr_155 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9d78 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x3f9d88 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3f9d88 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f9d88 | 81 |
| expr_163 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f9d88 | 82 |
| expr_165 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_166 | StmtNode | assignment | 0x3f9d88 | 83 |
| expr_167 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f9d88 | 84 |
| expr_169 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100003d3, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_170 | StmtNode | store | 0x3f9d88 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0xffffffff, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f9d88 | 86 |
| expr_173 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f9d88 | 87 |
| expr_175 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100003e3, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_176 | StmtNode | assignment | 0x3f9d88 | 88 |
| expr_177 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f9d88 | 89 |
| expr_179 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_180 | StmtNode | store | 0x3f9d88 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | store | 0x3f9d8c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0xffffffff, 4) | — | — |
| stmt_184 | StmtNode | store | 0x3f9d8c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000041b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f9d8c | 93 |
| expr_187 | ExprNode | (unique, 0x10000403, 8) (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f9d8c | 94 |
| expr_189 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3f9d8c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f9d8c | 96 |
| expr_193 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f9d8c | 97 |
| expr_195 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_196 | StmtNode | assignment | 0x3f9d8c | 98 |
| expr_197 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f9d8c | 99 |
| expr_199 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_200 | StmtNode | store | 0x3f9d8c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3f9da4 | 101 |
| expr_203 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_204 | StmtNode | store | 0x3f9da8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f9da8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f9da8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | return | 0x3f9dac | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f9db4 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x80000000, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3f9db8 | 107 |
| expr_215 | ExprNode | None (ram, 0x3f9e20, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | store | 0x3f9dd0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x2, 4) | — | — |
| stmt_218 | StmtNode | store | 0x3f9dd0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000045b, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f9dd0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f9dd0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000433, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_224 | StmtNode | assignment | 0x3f9dd0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f9dd0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x10000443, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | store | 0x3f9dd0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f9dd0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f9dd0 | 116 |
| expr_233 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x10000453, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_234 | StmtNode | assignment | 0x3f9dd0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f9dd0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x10000463, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_238 | StmtNode | store | 0x3f9dd0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046b, 8), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | store | 0x3f9dd4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f9dd4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f9dd4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x10000473, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_246 | StmtNode | assignment | 0x3f9dd4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f9dd4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x10000483, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_250 | StmtNode | store | 0x3f9dd4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048b, 8), (const, 0x5, 4) | — | — |
| stmt_252 | StmtNode | return | 0x3f9dd8 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3f9de0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f9de0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f9de0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x10000493, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_260 | StmtNode | assignment | 0x3f9de0 | 130 |
| expr_261 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f9de0 | 131 |
| expr_263 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100004a3, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_264 | StmtNode | store | 0x3f9de0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | return | 0x3f9de4 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | store | 0x3f9df4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004bb, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f9df4 | 135 |
| expr_271 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f9df4 | 136 |
| expr_273 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100004b3, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x3f9df4 | 137 |
| expr_275 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f9df4 | 138 |
| expr_277 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | store | 0x3f9df4 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004cb, 8), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | store | 0x3f9df8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0x2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f9df8 | 141 |
| expr_283 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3f9df8 | 142 |
| expr_285 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100004d3, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x3f9df8 | 143 |
| expr_287 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3f9df8 | 144 |
| expr_289 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x100004e3, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_290 | StmtNode | store | 0x3f9df8 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004eb, 8), (const, 0x3, 4) | — | — |
| stmt_292 | StmtNode | return | 0x3f9dfc | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | store | 0x3f9e14 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f9e14 | 148 |
| expr_297 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f9e14 | 149 |
| expr_299 | ExprNode | (unique, 0x100004fb, 8) (unique, 0x100004f3, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x3f9e14 | 150 |
| expr_301 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f9e14 | 151 |
| expr_303 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_304 | StmtNode | store | 0x3f9e14 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0x5, 4) | — | — |
| stmt_306 | StmtNode | store | 0x3f9e18 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x2, 4) | — | — |
| stmt_308 | StmtNode | store | 0x3f9e18 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3f9e18 | 155 |
| expr_311 | ExprNode | (unique, 0x10000513, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3f9e18 | 156 |
| expr_313 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x3f9e18 | 157 |
| expr_315 | ExprNode | (unique, 0x10000523, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3f9e18 | 158 |
| expr_317 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_318 | StmtNode | store | 0x3f9e18 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f9e18 | 160 |
| expr_321 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f9e18 | 161 |
| expr_323 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000533, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_324 | StmtNode | assignment | 0x3f9e18 | 162 |
| expr_325 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f9e18 | 163 |
| expr_327 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x10000543, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_328 | StmtNode | store | 0x3f9e18 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | store | 0x3f9e1c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3f9e1c | 166 |
| expr_333 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f9e1c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | return | 0x3f9e20 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9cf8 | *((unique, 0x10000273, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0xffffffff, 4) | exact |
| 1 | 0x3f9cf8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 2 | 0x3f9cf8 | (unique, 0x10000273, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000273, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3f9cf8 | (unique, 0x1000027b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x3f9cf8 | *((unique, 0x1000027b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (const, 0xffffffff, 4) | exact |
| 5 | 0x3f9cfc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x3f9cfc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x3f9d08 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 8 | 0x3f9d08 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 9 | 0x3f9d08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000062, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 10 | 0x3f9d0c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x1506, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x1506, 4) | inferred |
| 11 | 0x3f9d10 | *((unique, 0x1000028b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x3f9d10 | *((unique, 0x100002ab, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ab, 8), (const, 0xffffffff, 4) | exact |
| 13 | 0x3f9d10 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 14 | 0x3f9d10 | (unique, 0x1000028b, 8) = ptradd((unique, 0x10000283, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3f9d10 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 16 | 0x3f9d10 | (unique, 0x1000029b, 8) = ptradd((unique, 0x10000293, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000029b, 8) | (unique, 0x10000293, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3f9d10 | *((unique, 0x1000029b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x3f9d10 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 19 | 0x3f9d10 | (unique, 0x100002ab, 8) = ptradd((unique, 0x100002a3, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3f9d10 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 21 | 0x3f9d10 | (unique, 0x100002bb, 8) = ptradd((unique, 0x100002b3, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 22 | 0x3f9d10 | *((unique, 0x100002bb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0xffffffff, 4) | exact |
| 23 | 0x3f9d14 | *((unique, 0x100002cb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (const, 0xffffffff, 4) | exact |
| 24 | 0x3f9d14 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 25 | 0x3f9d14 | (unique, 0x100002cb, 8) = ptradd((unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3f9d14 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x3f9d14 | (unique, 0x100002db, 8) = ptradd((unique, 0x100002d3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3f9d14 | *((unique, 0x100002db, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x3f9d18 | if ((register, 0x108, 1)) goto (ram, 0x3f9d44, 1) |  | (ram, 0x3f9d44, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3f9d20 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x1504, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x1504, 4) | inferred |
| 31 | 0x3f9d24 | if ((register, 0x108, 1)) goto (ram, 0x3f9d70, 1) |  | (ram, 0x3f9d70, 1), (register, 0x108, 1) | inferred |
| 32 | 0x3f9d38 | *((unique, 0x100002eb, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (const, 0x2, 4) | exact |
| 33 | 0x3f9d38 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 34 | 0x3f9d38 | (unique, 0x100002eb, 8) = ptradd((unique, 0x100002e3, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 35 | 0x3f9d38 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 36 | 0x3f9d38 | (unique, 0x100002fb, 8) = ptradd((unique, 0x100002f3, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100002fb, 8) | (unique, 0x100002f3, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 37 | 0x3f9d38 | *((unique, 0x100002fb, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fb, 8), (const, 0x3, 4) | exact |
| 38 | 0x3f9d3c | *((unique, 0x1000030b, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030b, 8), (const, 0x4, 4) | exact |
| 39 | 0x3f9d3c | *((unique, 0x1000032b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032b, 8), (const, 0x0, 4) | exact |
| 40 | 0x3f9d3c | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 41 | 0x3f9d3c | (unique, 0x1000030b, 8) = ptradd((unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000303, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3f9d3c | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 43 | 0x3f9d3c | (unique, 0x1000031b, 8) = ptradd((unique, 0x10000313, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 44 | 0x3f9d3c | *((unique, 0x1000031b, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (const, 0x5, 4) | exact |
| 45 | 0x3f9d3c | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 46 | 0x3f9d3c | (unique, 0x1000032b, 8) = ptradd((unique, 0x10000323, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000032b, 8) | (unique, 0x10000323, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3f9d3c | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 48 | 0x3f9d3c | (unique, 0x1000033b, 8) = ptradd((unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3f9d3c | *((unique, 0x1000033b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033b, 8), (const, 0x1, 4) | exact |
| 50 | 0x3f9d40 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x3f9d60 | *((unique, 0x1000034b, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (const, 0x2, 4) | exact |
| 52 | 0x3f9d60 | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 53 | 0x3f9d60 | (unique, 0x1000034b, 8) = ptradd((unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 54 | 0x3f9d60 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 55 | 0x3f9d60 | (unique, 0x1000035b, 8) = ptradd((unique, 0x10000353, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 56 | 0x3f9d60 | *((unique, 0x1000035b, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035b, 8), (const, 0x3, 4) | exact |
| 57 | 0x3f9d64 | *((unique, 0x1000036b, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x4, 4) | exact |
| 58 | 0x3f9d64 | *((unique, 0x1000038b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (const, 0x0, 4) | exact |
| 59 | 0x3f9d64 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 60 | 0x3f9d64 | (unique, 0x1000036b, 8) = ptradd((unique, 0x10000363, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 61 | 0x3f9d64 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 62 | 0x3f9d64 | (unique, 0x1000037b, 8) = ptradd((unique, 0x10000373, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3f9d64 | *((unique, 0x1000037b, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037b, 8), (const, 0x5, 4) | exact |
| 64 | 0x3f9d64 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 65 | 0x3f9d64 | (unique, 0x1000038b, 8) = ptradd((unique, 0x10000383, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3f9d64 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 67 | 0x3f9d64 | (unique, 0x1000039b, 8) = ptradd((unique, 0x10000393, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3f9d64 | *((unique, 0x1000039b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039b, 8), (const, 0x1, 4) | exact |
| 69 | 0x3f9d68 | *((unique, 0x100003ab, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (const, 0x6, 4) | exact |
| 70 | 0x3f9d68 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 71 | 0x3f9d68 | (unique, 0x100003ab, 8) = ptradd((unique, 0x100003a3, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 72 | 0x3f9d68 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 73 | 0x3f9d68 | (unique, 0x100003bb, 8) = ptradd((unique, 0x100003b3, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3f9d68 | *((unique, 0x100003bb, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bb, 8), (const, 0x7, 4) | exact |
| 75 | 0x3f9d6c | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x3f9d78 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 77 | 0x3f9d78 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 78 | 0x3f9d78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000102, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 79 | 0x3f9d88 | *((unique, 0x100003cb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (const, 0xffffffff, 4) | exact |
| 80 | 0x3f9d88 | *((unique, 0x100003eb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003eb, 8), (const, 0xffffffff, 4) | exact |
| 81 | 0x3f9d88 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 82 | 0x3f9d88 | (unique, 0x100003cb, 8) = ptradd((unique, 0x100003c3, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3f9d88 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 84 | 0x3f9d88 | (unique, 0x100003db, 8) = ptradd((unique, 0x100003d3, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100003db, 8) | (unique, 0x100003d3, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3f9d88 | *((unique, 0x100003db, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003db, 8), (const, 0xffffffff, 4) | exact |
| 86 | 0x3f9d88 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 87 | 0x3f9d88 | (unique, 0x100003eb, 8) = ptradd((unique, 0x100003e3, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100003e3, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3f9d88 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 89 | 0x3f9d88 | (unique, 0x100003fb, 8) = ptradd((unique, 0x100003f3, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 90 | 0x3f9d88 | *((unique, 0x100003fb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fb, 8), (const, 0xffffffff, 4) | exact |
| 91 | 0x3f9d8c | *((unique, 0x10000403, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (const, 0xffffffff, 4) | exact |
| 92 | 0x3f9d8c | *((unique, 0x1000041b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000041b, 8), (const, 0xffffffff, 4) | exact |
| 93 | 0x3f9d8c | (unique, 0x10000403, 8) = ptradd((register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000403, 8) | (register, 0x4040, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 94 | 0x3f9d8c | (unique, 0x1000040b, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000040b, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3f9d8c | *((unique, 0x1000040b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000040b, 8), (const, 0xffffffff, 4) | exact |
| 96 | 0x3f9d8c | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 97 | 0x3f9d8c | (unique, 0x1000041b, 8) = ptradd((unique, 0x10000413, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3f9d8c | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 99 | 0x3f9d8c | (unique, 0x1000042b, 8) = ptradd((unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000423, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 100 | 0x3f9d8c | *((unique, 0x1000042b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (const, 0xffffffff, 4) | exact |
| 101 | 0x3f9da4 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 102 | 0x3f9da8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 103 | 0x3f9da8 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 104 | 0x3f9da8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3f9dac | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x3f9db4 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x80000000, 4) | inferred |
| 107 | 0x3f9db8 | if ((register, 0x108, 1)) goto (ram, 0x3f9e20, 1) |  | (ram, 0x3f9e20, 1), (register, 0x108, 1) | inferred |
| 108 | 0x3f9dd0 | *((unique, 0x1000043b, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x2, 4) | exact |
| 109 | 0x3f9dd0 | *((unique, 0x1000045b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000045b, 8), (const, 0x0, 4) | exact |
| 110 | 0x3f9dd0 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 111 | 0x3f9dd0 | (unique, 0x1000043b, 8) = ptradd((unique, 0x10000433, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000433, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 112 | 0x3f9dd0 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 113 | 0x3f9dd0 | (unique, 0x1000044b, 8) = ptradd((unique, 0x10000443, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000044b, 8) | (unique, 0x10000443, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3f9dd0 | *((unique, 0x1000044b, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000044b, 8), (const, 0x3, 4) | exact |
| 115 | 0x3f9dd0 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 116 | 0x3f9dd0 | (unique, 0x1000045b, 8) = ptradd((unique, 0x10000453, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000045b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3f9dd0 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 118 | 0x3f9dd0 | (unique, 0x1000046b, 8) = ptradd((unique, 0x10000463, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000046b, 8) | (unique, 0x10000463, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 119 | 0x3f9dd0 | *((unique, 0x1000046b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046b, 8), (const, 0x1, 4) | exact |
| 120 | 0x3f9dd4 | *((unique, 0x1000047b, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047b, 8), (const, 0x4, 4) | exact |
| 121 | 0x3f9dd4 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 122 | 0x3f9dd4 | (unique, 0x1000047b, 8) = ptradd((unique, 0x10000473, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000047b, 8) | (unique, 0x10000473, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 123 | 0x3f9dd4 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 124 | 0x3f9dd4 | (unique, 0x1000048b, 8) = ptradd((unique, 0x10000483, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x1000048b, 8) | (unique, 0x10000483, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 125 | 0x3f9dd4 | *((unique, 0x1000048b, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048b, 8), (const, 0x5, 4) | exact |
| 126 | 0x3f9dd8 | return  |  | (const, 0x0, 8) | inferred |
| 127 | 0x3f9de0 | *((unique, 0x1000049b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049b, 8), (const, 0x0, 4) | exact |
| 128 | 0x3f9de0 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 129 | 0x3f9de0 | (unique, 0x1000049b, 8) = ptradd((unique, 0x10000493, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000493, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 130 | 0x3f9de0 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 131 | 0x3f9de0 | (unique, 0x100004ab, 8) = ptradd((unique, 0x100004a3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100004a3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x3f9de0 | *((unique, 0x100004ab, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (const, 0x1, 4) | exact |
| 133 | 0x3f9de4 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x3f9df4 | *((unique, 0x100004bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004bb, 8), (const, 0x0, 4) | exact |
| 135 | 0x3f9df4 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 136 | 0x3f9df4 | (unique, 0x100004bb, 8) = ptradd((unique, 0x100004b3, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 137 | 0x3f9df4 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 138 | 0x3f9df4 | (unique, 0x100004cb, 8) = ptradd((unique, 0x100004c3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 139 | 0x3f9df4 | *((unique, 0x100004cb, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cb, 8), (const, 0x1, 4) | exact |
| 140 | 0x3f9df8 | *((unique, 0x100004db, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004db, 8), (const, 0x2, 4) | exact |
| 141 | 0x3f9df8 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 142 | 0x3f9df8 | (unique, 0x100004db, 8) = ptradd((unique, 0x100004d3, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100004db, 8) | (unique, 0x100004d3, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 143 | 0x3f9df8 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 144 | 0x3f9df8 | (unique, 0x100004eb, 8) = ptradd((unique, 0x100004e3, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100004eb, 8) | (unique, 0x100004e3, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 145 | 0x3f9df8 | *((unique, 0x100004eb, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100004eb, 8), (const, 0x3, 4) | exact |
| 146 | 0x3f9dfc | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x3f9e14 | *((unique, 0x100004fb, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x4, 4) | exact |
| 148 | 0x3f9e14 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 149 | 0x3f9e14 | (unique, 0x100004fb, 8) = ptradd((unique, 0x100004f3, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100004fb, 8) | (unique, 0x100004f3, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 150 | 0x3f9e14 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 151 | 0x3f9e14 | (unique, 0x1000050b, 8) = ptradd((unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 152 | 0x3f9e14 | *((unique, 0x1000050b, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050b, 8), (const, 0x5, 4) | exact |
| 153 | 0x3f9e18 | *((unique, 0x1000051b, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051b, 8), (const, 0x2, 4) | exact |
| 154 | 0x3f9e18 | *((unique, 0x1000053b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (const, 0x0, 4) | exact |
| 155 | 0x3f9e18 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 156 | 0x3f9e18 | (unique, 0x1000051b, 8) = ptradd((unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000051b, 8) | (unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 157 | 0x3f9e18 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 158 | 0x3f9e18 | (unique, 0x1000052b, 8) = ptradd((unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 159 | 0x3f9e18 | *((unique, 0x1000052b, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (const, 0x3, 4) | exact |
| 160 | 0x3f9e18 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 161 | 0x3f9e18 | (unique, 0x1000053b, 8) = ptradd((unique, 0x10000533, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 162 | 0x3f9e18 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 163 | 0x3f9e18 | (unique, 0x1000054b, 8) = ptradd((unique, 0x10000543, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000054b, 8) | (unique, 0x10000543, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 164 | 0x3f9e18 | *((unique, 0x1000054b, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054b, 8), (const, 0x1, 4) | exact |
| 165 | 0x3f9e1c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 166 | 0x3f9e1c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 167 | 0x3f9e1c | (unique, 0xc000, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 168 | 0x3f9e20 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9cf0\n0x3f9d18"]
    BB1["Block 1\n0x3f9d44\n0x3f9d6c"]
    BB2["Block 2\n0x3f9d1c\n0x3f9d24"]
    BB3["Block 3\n0x3f9d28\n0x3f9d40"]
    BB4["Block 4\n0x3f9d70\n0x3f9da4"]
    BB5["Block 5\n0x3f9db0\n0x3f9db8"]
    BB6["Block 6\n0x3f9dbc\n0x3f9dd8"]
    BB7["Block 7\n0x3f9e00\n0x3f9e1c"]
    BB8["Block 8\n0x3f9de8\n0x3f9dfc"]
    BB9["Block 9\n0x3f9e20\n0x3f9e20"]
    BB10["Block 10\n0x3f9ddc\n0x3f9de4"]
    BB11["Block 11\n0x3f9da8\n0x3f9dac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB11
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9cf0 | 0x3f9d18 | 0 | 2 |
| 1 | 0x3f9d44 | 0x3f9d6c | 1 | 0 |
| 2 | 0x3f9d1c | 0x3f9d24 | 1 | 2 |
| 3 | 0x3f9d28 | 0x3f9d40 | 1 | 0 |
| 4 | 0x3f9d70 | 0x3f9da4 | 1 | 6 |
| 5 | 0x3f9db0 | 0x3f9db8 | 1 | 2 |
| 6 | 0x3f9dbc | 0x3f9dd8 | 1 | 0 |
| 7 | 0x3f9e00 | 0x3f9e1c | 1 | 1 |
| 8 | 0x3f9de8 | 0x3f9dfc | 1 | 0 |
| 9 | 0x3f9e20 | 0x3f9e20 | 3 | 0 |
| 10 | 0x3f9ddc | 0x3f9de4 | 1 | 0 |
| 11 | 0x3f9da8 | 0x3f9dac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9cf0\n0x3f9d1b"]
    BB1["Block 1\n0x3f9d1c\n0x3f9d27"]
    BB2["Block 2\n0x3f9d28\n0x3f9d43"]
    BB3["Block 3\n0x3f9d44\n0x3f9d6f"]
    BB4["Block 4\n0x3f9d70\n0x3f9d93"]
    BB5["Block 5\n0x3f9d94\n0x3f9da3"]
    BB6["Block 6\n0x3f9da4\n0x3f9da7"]
    BB7["Block 7\n0x3f9da8\n0x3f9daf"]
    BB8["Block 8\n0x3f9db0\n0x3f9dbb"]
    BB9["Block 9\n0x3f9dbc\n0x3f9ddb"]
    BB10["Block 10\n0x3f9ddc\n0x3f9de7"]
    BB11["Block 11\n0x3f9de8\n0x3f9dff"]
    BB12["Block 12\n0x3f9e00\n0x3f9e1f"]
    BB13["Block 13\n0x3f9e20\n0x3f9e23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB13
    BB6 -->|"COMPUTED JUMP"| BB11
    BB6 -->|"COMPUTED JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9cf0 | 0x3f9d1b | 11 |
| 1 | 0x3f9d1c | 0x3f9d27 | 3 |
| 2 | 0x3f9d28 | 0x3f9d43 | 7 |
| 3 | 0x3f9d44 | 0x3f9d6f | 11 |
| 4 | 0x3f9d70 | 0x3f9d93 | 9 |
| 5 | 0x3f9d94 | 0x3f9da3 | 4 |
| 6 | 0x3f9da4 | 0x3f9da7 | 1 |
| 7 | 0x3f9da8 | 0x3f9daf | 2 |
| 8 | 0x3f9db0 | 0x3f9dbb | 3 |
| 9 | 0x3f9dbc | 0x3f9ddb | 8 |
| 10 | 0x3f9ddc | 0x3f9de7 | 3 |
| 11 | 0x3f9de8 | 0x3f9dff | 6 |
| 12 | 0x3f9e00 | 0x3f9e1f | 8 |
| 13 | 0x3f9e20 | 0x3f9e23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 4 | 11 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 6 | 0..5 | 11, 10, 9, 8, 7, 5 | out_edges=6 |
| jump_table_candidate | 4 | 0x3f9da4 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000273, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| global_write | addr: (unique, 0x100002ab, 8) |
| global_write | addr: (unique, 0x1000029b, 8) |
| global_write | addr: (unique, 0x100002bb, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0x100002fb, 8) |
| global_write | addr: (unique, 0x1000030b, 8) |
| global_write | addr: (unique, 0x1000032b, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| global_write | addr: (unique, 0x1000033b, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000034b, 8) |
| global_write | addr: (unique, 0x1000035b, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (unique, 0x1000037b, 8) |
| global_write | addr: (unique, 0x1000039b, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| global_write | addr: (unique, 0x100003bb, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| global_write | addr: (unique, 0x100003eb, 8) |
| global_write | addr: (unique, 0x100003db, 8) |
| global_write | addr: (unique, 0x100003fb, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c3b8` | — | — | INDIRECTION | No | Yes |
| `0x89db40` | — | — | DATA | No | Yes |
