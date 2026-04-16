# Function: `SetDefaultWFXChannelOrder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9bf0` |
| **Signature** | `void SetDefaultWFXChannelOrder(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x3f9bf0` .. `0x3f9cef` |

## Function Metadata

**Comment:**

ALc.c:1331
DWARF DIE: 2119ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9bf0
 * Signature: void SetDefaultWFXChannelOrder(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: DevFmtChannels | DevFmtChannels
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1331
   DWARF DIE: 2119ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetDefaultWFXChannelOrder(ALCdevice *device)

{
  DevFmtChannels DVar1;
  
                    /* Unresolved local var: ALuint i@[???] */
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
    return;
  case DevFmtChannelsDefault:
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    return;
  case 0x1502:
    break;
  case DevFmtQuad:
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    device->ChannelOffsets[4] = 2;
    device->ChannelOffsets[5] = 3;
    return;
  case DevFmtX51:
    device->ChannelOffsets[4] = 4;
    device->ChannelOffsets[5] = 5;
    device->ChannelOffsets[2] = 2;
    device->ChannelOffsets[3] = 3;
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    return;
  case DevFmtX61:
    device->ChannelOffsets[6] = 4;
    device->ChannelOffsets[7] = 5;
    device->ChannelOffsets[2] = 2;
    device->ChannelOffsets[3] = 3;
    device->ChannelOffsets[0] = 0;
    device->ChannelOffsets[1] = 1;
    device->ChannelOffsets[8] = 6;
    return;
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
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x3f9bf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3f9bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x3f9bfc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3f9bfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3f9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 6 | `0x3f9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 7 | `0x3f9c0c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3f9c0c` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3f9c0c` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3f9c0c` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x3f9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 12 | `0x3f9c0c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3f9c0c` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3f9c0c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3f9c0c` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3f9c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 17 | `0x3f9c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 18 | `0x3f9c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x3f9c10` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3f9c10` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3f9c10` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3f9c10` | **PTRADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3f9c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 24 | `0x3f9c10` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3f9c10` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3f9c10` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3f9c10` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3f9c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x3f9c28` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 30 | `0x3f9c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x3f9c2c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3f9c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3f9c30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x3f9c38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer equality comparison (==) |
| 35 | `0x3f9c3c` | **CBRANCH** | `` | `(ram, 0x3f9cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f9c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x2, 4)` | Store value to memory address |
| 37 | `0x3f9c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x3f9c54` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3f9c54` | **PTRADD** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3f9c54` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3f9c54` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3f9c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3, 4)` | Store value to memory address |
| 43 | `0x3f9c54` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3f9c54` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3f9c54` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3f9c54` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x3f9c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x3f9c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x4, 4)` | Store value to memory address |
| 49 | `0x3f9c58` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3f9c58` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3f9c58` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3f9c58` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3f9c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x5, 4)` | Store value to memory address |
| 54 | `0x3f9c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x3f9c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x3f9c64` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3f9c64` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3f9c64` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3f9c64` | **PTRADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3f9c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x1, 4)` | Store value to memory address |
| 61 | `0x3f9c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x3f9c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x3f9c78` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3f9c78` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3f9c78` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3f9c78` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3f9c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x1, 4)` | Store value to memory address |
| 68 | `0x3f9c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x2, 4)` | Store value to memory address |
| 69 | `0x3f9c7c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3f9c7c` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3f9c7c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3f9c7c` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3f9c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x3, 4)` | Store value to memory address |
| 74 | `0x3f9c80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 75 | `0x3f9c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x4, 4)` | Store value to memory address |
| 76 | `0x3f9c94` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3f9c94` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3f9c94` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3f9c94` | **PTRADD** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3f9c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x5, 4)` | Store value to memory address |
| 81 | `0x3f9c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x2, 4)` | Store value to memory address |
| 82 | `0x3f9c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x3f9c98` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3f9c98` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3f9c98` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3f9c98` | **PTRADD** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3f9c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x3, 4)` | Store value to memory address |
| 88 | `0x3f9c98` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3f9c98` | **PTRADD** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3f9c98` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3f9c98` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3f9c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x1, 4)` | Store value to memory address |
| 93 | `0x3f9c9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x3f9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x4, 4)` | Store value to memory address |
| 95 | `0x3f9cb4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3f9cb4` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3f9cb4` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3f9cb4` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3f9cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x5, 4)` | Store value to memory address |
| 100 | `0x3f9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x2, 4)` | Store value to memory address |
| 101 | `0x3f9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x3f9cb8` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3f9cb8` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3f9cb8` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3f9cb8` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3f9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x3, 4)` | Store value to memory address |
| 107 | `0x3f9cb8` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3f9cb8` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3f9cb8` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3f9cb8` | **PTRADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3f9cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x1, 4)` | Store value to memory address |
| 112 | `0x3f9cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 113 | `0x3f9cbc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3f9cbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3f9cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x3f9ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x4, 4)` | Store value to memory address |
| 117 | `0x3f9ce0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3f9ce0` | **PTRADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3f9ce0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3f9ce0` | **PTRADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3f9ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x5, 4)` | Store value to memory address |
| 122 | `0x3f9ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x2, 4)` | Store value to memory address |
| 123 | `0x3f9ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x3f9ce4` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3f9ce4` | **PTRADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3f9ce4` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3f9ce4` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3f9ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x3, 4)` | Store value to memory address |
| 129 | `0x3f9ce4` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3f9ce4` | **PTRADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3f9ce4` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3f9ce4` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3f9ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 4)` | Store value to memory address |
| 134 | `0x3f9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x6, 4)` | Store value to memory address |
| 135 | `0x3f9ce8` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3f9ce8` | **PTRADD** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3f9ce8` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3f9ce8` | **PTRADD** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x3f9ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x7, 4)` | Store value to memory address |
| 140 | `0x3f9cec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| DVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 68 | 67 |
| device | (register, 0x4000, 8) | ? | — | 254 | 407 | 153 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 47

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9bf0 | — |
| block_1 | BlockNode | B1 | 0x3f9c34 | — |
| block_2 | BlockNode | B2 | 0x3f9c40 | — |
| block_3 | BlockNode | B3 | 0x3f9cc4 | — |
| block_4 | BlockNode | B4 | 0x3f9ca0 | — |
| block_5 | BlockNode | B5 | 0x3f9c84 | — |
| block_6 | BlockNode | B6 | 0x3f9c6c | — |
| block_7 | BlockNode | B7 | 0x3f9cec | — |
| block_8 | BlockNode | B8 | 0x3f9c60 | — |
| block_9 | BlockNode | B9 | 0x3f9c2c | — |
| stmt_0 | StmtNode | load | 0x3f9bf0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9bf0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | store | 0x3f9bfc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9bfc | 3 |
| expr_7 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9bfc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3f9c0c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | store | 0x3f9c0c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f9c0c | 7 |
| expr_15 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9c0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9c0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9c0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_22 | StmtNode | store | 0x3f9c0c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9c0c | 12 |
| expr_25 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9c0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9c0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f9c0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_32 | StmtNode | store | 0x3f9c0c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3f9c10 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3f9c10 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9c10 | 19 |
| expr_39 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f9c10 | 20 |
| expr_41 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9c10 | 21 |
| expr_43 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f9c10 | 22 |
| expr_45 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_46 | StmtNode | store | 0x3f9c10 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f9c10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f9c10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | assignment | 0x3f9c10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f9c10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | store | 0x3f9c10 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3f9c28 | 29 |
| expr_59 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | store | 0x3f9c2c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f9c2c | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f9c2c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | return | 0x3f9c30 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f9c38 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x80000000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3f9c3c | 35 |
| expr_71 | ExprNode | None (ram, 0x3f9cec, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | store | 0x3f9c54 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3f9c54 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f9c54 | 38 |
| expr_77 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f9c54 | 39 |
| expr_79 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_80 | StmtNode | assignment | 0x3f9c54 | 40 |
| expr_81 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f9c54 | 41 |
| expr_83 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_84 | StmtNode | store | 0x3f9c54 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f9c54 | 43 |
| expr_87 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f9c54 | 44 |
| expr_89 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | assignment | 0x3f9c54 | 45 |
| expr_91 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f9c54 | 46 |
| expr_93 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_94 | StmtNode | store | 0x3f9c54 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | store | 0x3f9c58 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f9c58 | 49 |
| expr_99 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f9c58 | 50 |
| expr_101 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_102 | StmtNode | assignment | 0x3f9c58 | 51 |
| expr_103 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f9c58 | 52 |
| expr_105 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_106 | StmtNode | store | 0x3f9c58 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x5, 4) | — | — |
| stmt_108 | StmtNode | return | 0x3f9c5c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3f9c64 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f9c64 | 56 |
| expr_113 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f9c64 | 57 |
| expr_115 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_116 | StmtNode | assignment | 0x3f9c64 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f9c64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_120 | StmtNode | store | 0x3f9c64 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | return | 0x3f9c68 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3f9c78 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f9c78 | 63 |
| expr_127 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f9c78 | 64 |
| expr_129 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x3f9c78 | 65 |
| expr_131 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f9c78 | 66 |
| expr_133 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | store | 0x3f9c78 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | store | 0x3f9c7c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f9c7c | 69 |
| expr_139 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f9c7c | 70 |
| expr_141 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_142 | StmtNode | assignment | 0x3f9c7c | 71 |
| expr_143 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f9c7c | 72 |
| expr_145 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_146 | StmtNode | store | 0x3f9c7c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x3, 4) | — | — |
| stmt_148 | StmtNode | return | 0x3f9c80 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3f9c94 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f9c94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f9c94 | 77 |
| expr_155 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9c94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f9c94 | 79 |
| expr_159 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_160 | StmtNode | store | 0x3f9c94 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3f9c98 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x2, 4) | — | — |
| stmt_164 | StmtNode | store | 0x3f9c98 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f9c98 | 83 |
| expr_167 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f9c98 | 84 |
| expr_169 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_170 | StmtNode | assignment | 0x3f9c98 | 85 |
| expr_171 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f9c98 | 86 |
| expr_173 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_174 | StmtNode | store | 0x3f9c98 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f9c98 | 88 |
| expr_177 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f9c98 | 89 |
| expr_179 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_180 | StmtNode | assignment | 0x3f9c98 | 90 |
| expr_181 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f9c98 | 91 |
| expr_183 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_184 | StmtNode | store | 0x3f9c98 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | return | 0x3f9c9c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3f9cb4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x4, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f9cb4 | 95 |
| expr_191 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f9cb4 | 96 |
| expr_193 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_194 | StmtNode | assignment | 0x3f9cb4 | 97 |
| expr_195 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f9cb4 | 98 |
| expr_197 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | store | 0x3f9cb4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x5, 4) | — | — |
| stmt_200 | StmtNode | store | 0x3f9cb8 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x2, 4) | — | — |
| stmt_202 | StmtNode | store | 0x3f9cb8 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f9cb8 | 102 |
| expr_205 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f9cb8 | 103 |
| expr_207 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x3f9cb8 | 104 |
| expr_209 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f9cb8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_212 | StmtNode | store | 0x3f9cb8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f9cb8 | 107 |
| expr_215 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f9cb8 | 108 |
| expr_217 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | assignment | 0x3f9cb8 | 109 |
| expr_219 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f9cb8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_222 | StmtNode | store | 0x3f9cb8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | store | 0x3f9cbc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f9cbc | 113 |
| expr_227 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f9cbc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | return | 0x3f9cc0 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3f9ce0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f9ce0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f9ce0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_238 | StmtNode | assignment | 0x3f9ce0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f9ce0 | 120 |
| expr_241 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | store | 0x3f9ce0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x5, 4) | — | — |
| stmt_244 | StmtNode | store | 0x3f9ce4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x2, 4) | — | — |
| stmt_246 | StmtNode | store | 0x3f9ce4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f9ce4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f9ce4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_252 | StmtNode | assignment | 0x3f9ce4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000439, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f9ce4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_256 | StmtNode | store | 0x3f9ce4 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f9ce4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f9ce4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_262 | StmtNode | assignment | 0x3f9ce4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f9ce4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_266 | StmtNode | store | 0x3f9ce4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | store | 0x3f9ce8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f9ce8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000469, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f9ce8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_274 | StmtNode | assignment | 0x3f9ce8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f9ce8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | store | 0x3f9ce8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x7, 4) | — | — |
| stmt_280 | StmtNode | return | 0x3f9cec | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9bf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x3f9bf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x3f9bfc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x3f9bfc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 4 | 0x3f9bfc | (unique, 0xc000, 8) = ptradd((unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3f9c0c | *((unique, 0x10000211, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0xffffffff, 4) | exact |
| 6 | 0x3f9c0c | *((unique, 0x10000231, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0xffffffff, 4) | exact |
| 7 | 0x3f9c0c | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 8 | 0x3f9c0c | (unique, 0x10000211, 8) = ptradd((unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 9 | 0x3f9c0c | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 10 | 0x3f9c0c | (unique, 0x10000221, 8) = ptradd((unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3f9c0c | *((unique, 0x10000221, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0xffffffff, 4) | exact |
| 12 | 0x3f9c0c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 13 | 0x3f9c0c | (unique, 0x10000231, 8) = ptradd((unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3f9c0c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 15 | 0x3f9c0c | (unique, 0x10000241, 8) = ptradd((unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3f9c0c | *((unique, 0x10000241, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0xffffffff, 4) | exact |
| 17 | 0x3f9c10 | *((unique, 0x10000251, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0xffffffff, 4) | exact |
| 18 | 0x3f9c10 | *((unique, 0x10000271, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x3f9c10 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 20 | 0x3f9c10 | (unique, 0x10000251, 8) = ptradd((unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3f9c10 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 22 | 0x3f9c10 | (unique, 0x10000261, 8) = ptradd((unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 23 | 0x3f9c10 | *((unique, 0x10000261, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0xffffffff, 4) | exact |
| 24 | 0x3f9c10 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 25 | 0x3f9c10 | (unique, 0x10000271, 8) = ptradd((unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x3f9c10 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 27 | 0x3f9c10 | (unique, 0x10000281, 8) = ptradd((unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 28 | 0x3f9c10 | *((unique, 0x10000281, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x3f9c28 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 30 | 0x3f9c2c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x3f9c2c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 32 | 0x3f9c2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x3f9c30 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x3f9c38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x80000000, 4) | inferred |
| 35 | 0x3f9c3c | if ((register, 0x108, 1)) goto (ram, 0x3f9cec, 1) |  | (ram, 0x3f9cec, 1), (register, 0x108, 1) | inferred |
| 36 | 0x3f9c54 | *((unique, 0x10000291, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x2, 4) | exact |
| 37 | 0x3f9c54 | *((unique, 0x100002b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 4) | exact |
| 38 | 0x3f9c54 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 39 | 0x3f9c54 | (unique, 0x10000291, 8) = ptradd((unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x3f9c54 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 41 | 0x3f9c54 | (unique, 0x100002a1, 8) = ptradd((unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 42 | 0x3f9c54 | *((unique, 0x100002a1, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x3, 4) | exact |
| 43 | 0x3f9c54 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 44 | 0x3f9c54 | (unique, 0x100002b1, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 45 | 0x3f9c54 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 46 | 0x3f9c54 | (unique, 0x100002c1, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3f9c54 | *((unique, 0x100002c1, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x1, 4) | exact |
| 48 | 0x3f9c58 | *((unique, 0x100002d1, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x4, 4) | exact |
| 49 | 0x3f9c58 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 50 | 0x3f9c58 | (unique, 0x100002d1, 8) = ptradd((unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 51 | 0x3f9c58 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 52 | 0x3f9c58 | (unique, 0x100002e1, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 53 | 0x3f9c58 | *((unique, 0x100002e1, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x5, 4) | exact |
| 54 | 0x3f9c5c | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x3f9c64 | *((unique, 0x100002f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 4) | exact |
| 56 | 0x3f9c64 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 57 | 0x3f9c64 | (unique, 0x100002f1, 8) = ptradd((unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 58 | 0x3f9c64 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 59 | 0x3f9c64 | (unique, 0x10000301, 8) = ptradd((unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x3f9c64 | *((unique, 0x10000301, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x1, 4) | exact |
| 61 | 0x3f9c68 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x3f9c78 | *((unique, 0x10000311, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 4) | exact |
| 63 | 0x3f9c78 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 64 | 0x3f9c78 | (unique, 0x10000311, 8) = ptradd((unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 65 | 0x3f9c78 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 66 | 0x3f9c78 | (unique, 0x10000321, 8) = ptradd((unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 67 | 0x3f9c78 | *((unique, 0x10000321, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x1, 4) | exact |
| 68 | 0x3f9c7c | *((unique, 0x10000331, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x2, 4) | exact |
| 69 | 0x3f9c7c | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 70 | 0x3f9c7c | (unique, 0x10000331, 8) = ptradd((unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 71 | 0x3f9c7c | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 72 | 0x3f9c7c | (unique, 0x10000341, 8) = ptradd((unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3f9c7c | *((unique, 0x10000341, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x3, 4) | exact |
| 74 | 0x3f9c80 | return  |  | (const, 0x0, 8) | inferred |
| 75 | 0x3f9c94 | *((unique, 0x10000351, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x4, 4) | exact |
| 76 | 0x3f9c94 | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 77 | 0x3f9c94 | (unique, 0x10000351, 8) = ptradd((unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 78 | 0x3f9c94 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 79 | 0x3f9c94 | (unique, 0x10000361, 8) = ptradd((unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 80 | 0x3f9c94 | *((unique, 0x10000361, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x5, 4) | exact |
| 81 | 0x3f9c98 | *((unique, 0x10000371, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x2, 4) | exact |
| 82 | 0x3f9c98 | *((unique, 0x10000391, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 4) | exact |
| 83 | 0x3f9c98 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 84 | 0x3f9c98 | (unique, 0x10000371, 8) = ptradd((unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3f9c98 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 86 | 0x3f9c98 | (unique, 0x10000381, 8) = ptradd((unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 87 | 0x3f9c98 | *((unique, 0x10000381, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x3, 4) | exact |
| 88 | 0x3f9c98 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 89 | 0x3f9c98 | (unique, 0x10000391, 8) = ptradd((unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 90 | 0x3f9c98 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 91 | 0x3f9c98 | (unique, 0x100003a1, 8) = ptradd((unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 92 | 0x3f9c98 | *((unique, 0x100003a1, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x1, 4) | exact |
| 93 | 0x3f9c9c | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x3f9cb4 | *((unique, 0x100003b1, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x4, 4) | exact |
| 95 | 0x3f9cb4 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 96 | 0x3f9cb4 | (unique, 0x100003b1, 8) = ptradd((unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 97 | 0x3f9cb4 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 98 | 0x3f9cb4 | (unique, 0x100003c1, 8) = ptradd((unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 99 | 0x3f9cb4 | *((unique, 0x100003c1, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x5, 4) | exact |
| 100 | 0x3f9cb8 | *((unique, 0x100003d1, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x2, 4) | exact |
| 101 | 0x3f9cb8 | *((unique, 0x100003f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 4) | exact |
| 102 | 0x3f9cb8 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 103 | 0x3f9cb8 | (unique, 0x100003d1, 8) = ptradd((unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 104 | 0x3f9cb8 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 105 | 0x3f9cb8 | (unique, 0x100003e1, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 106 | 0x3f9cb8 | *((unique, 0x100003e1, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x3, 4) | exact |
| 107 | 0x3f9cb8 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 108 | 0x3f9cb8 | (unique, 0x100003f1, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3f9cb8 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 110 | 0x3f9cb8 | (unique, 0x10000401, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 111 | 0x3f9cb8 | *((unique, 0x10000401, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x1, 4) | exact |
| 112 | 0x3f9cbc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 113 | 0x3f9cbc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 114 | 0x3f9cbc | (unique, 0xc000, 8) = ptradd((unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3f9cc0 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x3f9ce0 | *((unique, 0x10000411, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x4, 4) | exact |
| 117 | 0x3f9ce0 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 118 | 0x3f9ce0 | (unique, 0x10000411, 8) = ptradd((unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 119 | 0x3f9ce0 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 120 | 0x3f9ce0 | (unique, 0x10000421, 8) = ptradd((unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 121 | 0x3f9ce0 | *((unique, 0x10000421, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x5, 4) | exact |
| 122 | 0x3f9ce4 | *((unique, 0x10000431, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000431, 8), (const, 0x2, 4) | exact |
| 123 | 0x3f9ce4 | *((unique, 0x10000451, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x0, 4) | exact |
| 124 | 0x3f9ce4 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 125 | 0x3f9ce4 | (unique, 0x10000431, 8) = ptradd((unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 126 | 0x3f9ce4 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 127 | 0x3f9ce4 | (unique, 0x10000441, 8) = ptradd((unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 128 | 0x3f9ce4 | *((unique, 0x10000441, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x3, 4) | exact |
| 129 | 0x3f9ce4 | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 130 | 0x3f9ce4 | (unique, 0x10000451, 8) = ptradd((unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 131 | 0x3f9ce4 | (unique, 0x10000459, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 132 | 0x3f9ce4 | (unique, 0x10000461, 8) = ptradd((unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 133 | 0x3f9ce4 | *((unique, 0x10000461, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000461, 8), (const, 0x1, 4) | exact |
| 134 | 0x3f9ce8 | *((unique, 0x10000471, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000471, 8), (const, 0x6, 4) | exact |
| 135 | 0x3f9ce8 | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 136 | 0x3f9ce8 | (unique, 0x10000471, 8) = ptradd((unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 137 | 0x3f9ce8 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 138 | 0x3f9ce8 | (unique, 0x10000481, 8) = ptradd((unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 139 | 0x3f9ce8 | *((unique, 0x10000481, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000481, 8), (const, 0x7, 4) | exact |
| 140 | 0x3f9cec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9bf0\n0x3f9c28"]
    BB1["Block 1\n0x3f9c34\n0x3f9c3c"]
    BB2["Block 2\n0x3f9c40\n0x3f9c5c"]
    BB3["Block 3\n0x3f9cc4\n0x3f9ce8"]
    BB4["Block 4\n0x3f9ca0\n0x3f9cc0"]
    BB5["Block 5\n0x3f9c84\n0x3f9c9c"]
    BB6["Block 6\n0x3f9c6c\n0x3f9c80"]
    BB7["Block 7\n0x3f9cec\n0x3f9cec"]
    BB8["Block 8\n0x3f9c60\n0x3f9c68"]
    BB9["Block 9\n0x3f9c2c\n0x3f9c30"]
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
| 0 | 0x3f9bf0 | 0x3f9c28 | 0 | 8 |
| 1 | 0x3f9c34 | 0x3f9c3c | 1 | 2 |
| 2 | 0x3f9c40 | 0x3f9c5c | 1 | 0 |
| 3 | 0x3f9cc4 | 0x3f9ce8 | 1 | 1 |
| 4 | 0x3f9ca0 | 0x3f9cc0 | 1 | 0 |
| 5 | 0x3f9c84 | 0x3f9c9c | 1 | 0 |
| 6 | 0x3f9c6c | 0x3f9c80 | 1 | 0 |
| 7 | 0x3f9cec | 0x3f9cec | 3 | 0 |
| 8 | 0x3f9c60 | 0x3f9c68 | 1 | 0 |
| 9 | 0x3f9c2c | 0x3f9c30 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9bf0\n0x3f9c17"]
    BB1["Block 1\n0x3f9c18\n0x3f9c27"]
    BB2["Block 2\n0x3f9c28\n0x3f9c2b"]
    BB3["Block 3\n0x3f9c2c\n0x3f9c33"]
    BB4["Block 4\n0x3f9c34\n0x3f9c3f"]
    BB5["Block 5\n0x3f9c40\n0x3f9c5f"]
    BB6["Block 6\n0x3f9c60\n0x3f9c6b"]
    BB7["Block 7\n0x3f9c6c\n0x3f9c83"]
    BB8["Block 8\n0x3f9c84\n0x3f9c9f"]
    BB9["Block 9\n0x3f9ca0\n0x3f9cc3"]
    BB10["Block 10\n0x3f9cc4\n0x3f9ceb"]
    BB11["Block 11\n0x3f9cec\n0x3f9cef"]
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
| 0 | 0x3f9bf0 | 0x3f9c17 | 10 |
| 1 | 0x3f9c18 | 0x3f9c27 | 4 |
| 2 | 0x3f9c28 | 0x3f9c2b | 1 |
| 3 | 0x3f9c2c | 0x3f9c33 | 2 |
| 4 | 0x3f9c34 | 0x3f9c3f | 3 |
| 5 | 0x3f9c40 | 0x3f9c5f | 8 |
| 6 | 0x3f9c60 | 0x3f9c6b | 3 |
| 7 | 0x3f9c6c | 0x3f9c83 | 6 |
| 8 | 0x3f9c84 | 0x3f9c9f | 7 |
| 9 | 0x3f9ca0 | 0x3f9cc3 | 9 |
| 10 | 0x3f9cc4 | 0x3f9ceb | 10 |
| 11 | 0x3f9cec | 0x3f9cef | 1 |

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
| jump_table_candidate | 0 | 0x3f9c28 | None | unknown |  | PTRADD |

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
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000311, 8) |
| global_write | addr: (unique, 0x10000321, 8) |
| global_write | addr: (unique, 0x10000331, 8) |
| global_write | addr: (unique, 0x10000341, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000351, 8) |
| global_write | addr: (unique, 0x10000361, 8) |
| global_write | addr: (unique, 0x10000371, 8) |
| global_write | addr: (unique, 0x10000391, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c3b0` | — | — | INDIRECTION | No | Yes |
| `0x89db28` | — | — | DATA | No | Yes |
