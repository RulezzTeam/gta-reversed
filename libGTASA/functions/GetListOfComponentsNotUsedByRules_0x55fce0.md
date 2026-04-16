# Function: `GetListOfComponentsNotUsedByRules`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55fce0` |
| **Signature** | `int32 GetListOfComponentsNotUsedByRules(uint32 mask, int32 numComps, int32 * pArray)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x55fce0` .. `0x55fe7f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1649
DWARF DIE: 81aaa0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55fce0
 * Signature: int32 GetListOfComponentsNotUsedByRules(uint32 mask, int32 numComps, int32 * pArray)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int[8] | int[8
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int32 * | int32
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* VehicleModelInfo.cpp:1649
   DWARF DIE: 81aaa0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 GetListOfComponentsNotUsedByRules(uint32 mask,int32 numComps,int32 *pArray)

{
  uint uVar1;
  int iVar2;
  int32 *piVar3;
  ulong uVar4;
  int local_20 [8];
  
                    /* Unresolved local var: int32[6] array@[DW_OP_fbreg: 0]
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 value@[???] */
  uVar1 = mask >> 0xc & 0xf;
  local_20[4] = 4;
  local_20[5] = 5;
  local_20[2] = 2;
  local_20[3] = 3;
  local_20[0] = 0;
  local_20[1] = 1;
  if (uVar1 != 0) {
    if (uVar1 == 4) {
      return 0;
    }
                    /* Begin: inline bool IsValidCompRule(int32 rule) */
    if ((((uVar1 != 2) || (CWeather::OldWeatherType == 8)) || (CWeather::OldWeatherType == 0x10)) ||
       ((CWeather::NewWeatherType == 0x10 || (CWeather::NewWeatherType == 8)))) {
      if ((mask & 0xf) != 0xf) {
        local_20[mask & 0xf] = 0xf;
      }
      uVar1 = mask >> 4 & 0xf;
      if (uVar1 != 0xf) {
        local_20[uVar1] = 0xf;
      }
      uVar1 = mask >> 8 & 0xf;
      if (uVar1 != 0xf) {
        local_20[uVar1] = 0xf;
      }
    }
  }
  if (mask >> 0x1c == 2) {
                    /* Begin: inline bool IsValidCompRule(int32 rule) */
    if (((CWeather::OldWeatherType != 8) && (CWeather::OldWeatherType != 0x10)) &&
       ((CWeather::NewWeatherType != 0x10 && (CWeather::NewWeatherType != 8)))) goto LAB_0055fe34;
  }
  else if (mask >> 0x1c == 0) goto LAB_0055fe34;
  uVar1 = mask >> 0x10 & 0xf;
  if (uVar1 != 0xf) {
    local_20[uVar1] = 0xf;
  }
  uVar1 = mask >> 0x14 & 0xf;
  if (uVar1 != 0xf) {
    local_20[uVar1] = 0xf;
  }
  uVar1 = mask >> 0x18 & 0xf;
  if (uVar1 != 0xf) {
    local_20[uVar1] = 0xf;
  }
LAB_0055fe34:
  if (numComps < 1) {
    return 0;
  }
  uVar4 = 0;
  iVar2 = 0;
  do {
    piVar3 = pArray;
    if (local_20[uVar4] != 0xf) {
      piVar3 = pArray + 1;
      *pArray = (int32)uVar4;
      iVar2 = iVar2 + 1;
    }
    uVar4 = uVar4 + 1;
    pArray = piVar3;
  } while ((uint)numComps != uVar4);
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55fcf4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 1 | `0x55fcf4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 2 | `0x55fcf8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 3 | `0x55fcf8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 4 | `0x55fcfc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 5 | `0x55fcfc` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 6 | `0x55fcfc` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x55fcfc` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x55fd00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x55fd00` | **CBRANCH** | `` | `(ram, 0x55fd94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55fd04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 11 | `0x55fd08` | **CBRANCH** | `` | `(ram, 0x55fda8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55fd0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 13 | `0x55fd10` | **CBRANCH** | `` | `(ram, 0x55fd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55fd20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 15 | `0x55fd24` | **CBRANCH** | `` | `(ram, 0x55fd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55fd28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 17 | `0x55fd2c` | **CBRANCH** | `` | `(ram, 0x55fd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x55fd3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 19 | `0x55fd40` | **CBRANCH** | `` | `(ram, 0x55fd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x55fd44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| 21 | `0x55fd48` | **CBRANCH** | `` | `(ram, 0x55fd94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55fd4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 23 | `0x55fd50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 24 | `0x55fd54` | **CBRANCH** | `` | `(ram, 0x55fd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x55fd60` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x55fd60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 27 | `0x55fd60` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55fd60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x55fd64` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x55fd64` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 31 | `0x55fd68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 32 | `0x55fd6c` | **CBRANCH** | `` | `(ram, 0x55fd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x55fd78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x55fd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 35 | `0x55fd78` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55fd78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e9, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x55fd7c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x55fd7c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 39 | `0x55fd80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 40 | `0x55fd84` | **CBRANCH** | `` | `(ram, 0x55fd94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x55fd90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x55fd90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 43 | `0x55fd90` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55fd90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000101, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x55fd94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x55fd98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 47 | `0x55fd9c` | **CBRANCH** | `` | `(ram, 0x55fdb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x55fda0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x55fda0` | **CBRANCH** | `` | `(ram, 0x55fe34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x55fdb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x55fdb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x55fdb0` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 53 | `0x55fdb0` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 54 | `0x55fdc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 55 | `0x55fdc4` | **CBRANCH** | `` | `(ram, 0x55fdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x55fdc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f0, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 57 | `0x55fdcc` | **CBRANCH** | `` | `(ram, 0x55fdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x55fddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| 59 | `0x55fde0` | **CBRANCH** | `` | `(ram, 0x55fdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x55fde4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe216f2, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| 61 | `0x55fde8` | **CBRANCH** | `` | `(ram, 0x55fe34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x55fdec` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x55fdec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 64 | `0x55fdf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 65 | `0x55fdf4` | **CBRANCH** | `` | `(ram, 0x55fe04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x55fe00` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x55fe00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 68 | `0x55fe00` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55fe00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x55fe04` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x55fe04` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 72 | `0x55fe08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 73 | `0x55fe0c` | **CBRANCH** | `` | `(ram, 0x55fe1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x55fe18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x55fe18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 76 | `0x55fe18` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x55fe18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x55fe1c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x55fe1c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 80 | `0x55fe20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 81 | `0x55fe24` | **CBRANCH** | `` | `(ram, 0x55fe34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x55fe30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x55fe30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4)` | Store value to memory address |
| 84 | `0x55fe30` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x55fe30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x55fe38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 87 | `0x55fe38` | **CBRANCH** | `` | `(ram, 0x55fe74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x55fe3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x55fe40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x55fe44` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001ca, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x55fe44` | **CAST** | `(unique, 0x100001ca, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 92 | `0x55fe48` | **COPY** | `(unique, 0x100001ba, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 93 | `0x55fe4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x55fe4c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100001ba, 8), (unique, 0x100001c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x55fe4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x55fe4c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x55fe4c` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x55fe4c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x55fe4c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x55fe4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x55fe50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 102 | `0x55fe54` | **CBRANCH** | `` | `(ram, 0x55fe60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x55fe54` | **COPY** | `(unique, 0x100001b2, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 104 | `0x55fe58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 105 | `0x55fe58` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x55fe58` | **INDIRECT** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x55fe58` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x55fe58` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x55fe5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 110 | `0x55fe60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 111 | `0x55fe60` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100001b2, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x55fe60` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x55fe60` | **MULTIEQUAL** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2), (ram, 0xe216f0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x55fe60` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x55fe64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 116 | `0x55fe68` | **CBRANCH** | `` | `(ram, 0x55fe4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x55fe68` | **COPY** | `(unique, 0x100001c2, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 118 | `0x55fe70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x55fe70` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 120 | `0x55fe70` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 121 | `0x55fe70` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 122 | `0x55fe7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 123 | `0x55fe7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x55fe7c` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 125 | `0x55fe7c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numComps | (register, 0x4008, 4) | ? | — | 303 | 897 | 594 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 892 | 892 | 0 |
| mask | (register, 0x4000, 4) | ? | — | 16 | 265 | 249 |
| pArray | (unique, 0x100001ba, 8) | ? | — | 614 | 895 | 281 |
| pArray | (unique, 0x100001c2, 8) | ? | — | 614 | 896 | 282 |
| pArray | (register, 0x4010, 8) | ? | — | 330 | 894 | 564 |
| pArray | (register, 0x4010, 8) | ? | — | 895 | 895 | 0 |
| piVar3 | (unique, 0x100001b2, 8) | ? | — | 613 | 894 | 281 |
| piVar3 | (register, 0x4010, 8) | ? | — | 613 | 896 | 283 |
| piVar3 | (register, 0x4010, 8) | ? | — | 613 | 879 | 266 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 341 | 675 | 334 |
| uVar4 | (register, 0x4040, 8) | ? | — | 341 | 887 | 546 |
| uVar4 | (register, 0x4040, 8) | ? | — | 305 | 675 | 370 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 21 | 45 | 24 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 138 | 156 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 167 | 185 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 212 | 230 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 241 | 259 | 18 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 270 | 288 | 18 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 334 | 746 | 412 |
| iVar2 | (register, 0x4000, 4) | ? | — | 334 | 746 | 412 |
| iVar2 | (register, 0x4000, 4) | ? | — | 744 | 745 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 603 | 746 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numComps | typedef int32 sdword | 1 |
| mask | typedef uint32 dword | 1 |
| pArray | int32 * | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mask | typedef uint32 dword | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pArray | (register, 0x4010, 8) | 0x55fe4c | COPY@0x55fe54, PTRADD@0x55fe58, STORE@0x55fe58 |
| piVar3 | (register, 0x4010, 8) | 0x55fe60 | COPY@0x55fe68 |
| uVar4 | (register, 0x4040, 8) | 0x55fe4c | PTRADD@0x55fe4c, SUBPIECE@0x55fe58, INT_ADD@0x55fe60 |
| iVar2 | (register, 0x4000, 4) | 0x55fe4c | INT_ADD@0x55fe5c, MULTIEQUAL@0x55fe60 |
| iVar2 | (register, 0x4000, 4) | 0x55fe60 | MULTIEQUAL@0x55fe4c, COPY@0x55fe70 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 64

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55fce0 | — |
| block_1 | BlockNode | B1 | 0x55fd04 | — |
| block_2 | BlockNode | B2 | 0x55fda8 | — |
| block_3 | BlockNode | B3 | 0x55fd0c | — |
| block_4 | BlockNode | B4 | 0x55fd14 | — |
| block_5 | BlockNode | B5 | 0x55fd28 | — |
| block_6 | BlockNode | B6 | 0x55fd30 | — |
| block_7 | BlockNode | B7 | 0x55fd44 | — |
| block_8 | BlockNode | B8 | 0x55fd4c | — |
| block_9 | BlockNode | B9 | 0x55fd58 | — |
| block_10 | BlockNode | B10 | 0x55fd64 | — |
| block_11 | BlockNode | B11 | 0x55fd70 | — |
| block_12 | BlockNode | B12 | 0x55fd7c | — |
| block_13 | BlockNode | B13 | 0x55fd88 | — |
| block_14 | BlockNode | B14 | 0x55fd94 | — |
| block_15 | BlockNode | B15 | 0x55fdb4 | — |
| block_16 | BlockNode | B16 | 0x55fdc8 | — |
| block_17 | BlockNode | B17 | 0x55fdd0 | — |
| block_18 | BlockNode | B18 | 0x55fde4 | — |
| block_19 | BlockNode | B19 | 0x55fda0 | — |
| block_20 | BlockNode | B20 | 0x55fdec | — |
| block_21 | BlockNode | B21 | 0x55fdf8 | — |
| block_22 | BlockNode | B22 | 0x55fe04 | — |
| block_23 | BlockNode | B23 | 0x55fe10 | — |
| block_24 | BlockNode | B24 | 0x55fe1c | — |
| block_25 | BlockNode | B25 | 0x55fe28 | — |
| block_26 | BlockNode | B26 | 0x55fe34 | — |
| block_27 | BlockNode | B27 | 0x55fe3c | — |
| block_28 | BlockNode | B28 | 0x55fe4c | — |
| block_29 | BlockNode | B29 | 0x55fe58 | — |
| block_30 | BlockNode | B30 | 0x55fe60 | — |
| block_31 | BlockNode | B31 | 0x55fe6c | — |
| block_32 | BlockNode | B32 | 0x55fe74 | — |
| stmt_0 | StmtNode | assignment | 0x55fcf4 | 0 |
| expr_1 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x55fcf4 | 1 |
| expr_3 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55fcf8 | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffff0, 4) (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x55fcf8 | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffff4, 4) (const, 0x5, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x55fcfc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x55fcfc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x55fcfc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x55fcfc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55fd00 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x55fd00 | 9 |
| expr_19 | ExprNode | None (ram, 0x55fd94, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x55fd04 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x55fd08 | 11 |
| expr_23 | ExprNode | None (ram, 0x55fda8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55fd0c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x55fd10 | 13 |
| expr_27 | ExprNode | None (ram, 0x55fd4c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x55fd20 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x8, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x55fd24 | 15 |
| expr_31 | ExprNode | None (ram, 0x55fd4c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x55fd28 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x10, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x55fd2c | 17 |
| expr_35 | ExprNode | None (ram, 0x55fd4c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x55fd3c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x10, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x55fd40 | 19 |
| expr_39 | ExprNode | None (ram, 0x55fd4c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x55fd44 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x8, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x55fd48 | 21 |
| expr_43 | ExprNode | None (ram, 0x55fd94, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55fd4c | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55fd50 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xf, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x55fd54 | 24 |
| expr_49 | ExprNode | None (ram, 0x55fd64, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x55fd60 | 25 |
| expr_51 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | store | 0x55fd60 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55fd60 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d1, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55fd60 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x55fd64 | 29 |
| expr_59 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x55fd64 | 30 |
| expr_61 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55fd68 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xf, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x55fd6c | 32 |
| expr_65 | ExprNode | None (ram, 0x55fd7c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x55fd78 | 33 |
| expr_67 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_68 | StmtNode | store | 0x55fd78 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55fd78 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e9, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55fd78 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e9, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_74 | StmtNode | assignment | 0x55fd7c | 37 |
| expr_75 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x55fd7c | 38 |
| expr_77 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x55fd80 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xf, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x55fd84 | 40 |
| expr_81 | ExprNode | None (ram, 0x55fd94, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x55fd90 | 41 |
| expr_83 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_84 | StmtNode | store | 0x55fd90 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x55fd90 | 43 |
| expr_87 | ExprNode | (unique, 0x10000101, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55fd90 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000101, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_90 | StmtNode | assignment | 0x55fd94 | 45 |
| expr_91 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x1c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55fd98 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x55fd9c | 47 |
| expr_95 | ExprNode | None (ram, 0x55fdb4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x55fda0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x55fda0 | 49 |
| expr_99 | ExprNode | None (ram, 0x55fe34, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | return | 0x55fdb0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55fdb0 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55fdb0 | 52 |
| expr_105 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x55fdb0 | 53 |
| expr_107 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x55fdc0 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x8, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x55fdc4 | 55 |
| expr_111 | ExprNode | None (ram, 0x55fdec, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x55fdc8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xe216f0, 2), (const, 0x10, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x55fdcc | 57 |
| expr_115 | ExprNode | None (ram, 0x55fdec, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x55fddc | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x10, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x55fde0 | 59 |
| expr_119 | ExprNode | None (ram, 0x55fdec, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x55fde4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xe216f2, 2), (const, 0x8, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x55fde8 | 61 |
| expr_123 | ExprNode | None (ram, 0x55fe34, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x55fdec | 62 |
| expr_125 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x55fdec | 63 |
| expr_127 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55fdf0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xf, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x55fdf4 | 65 |
| expr_131 | ExprNode | None (ram, 0x55fe04, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x55fe00 | 66 |
| expr_133 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_134 | StmtNode | store | 0x55fe00 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55fe00 | 68 |
| expr_137 | ExprNode | (unique, 0x10000119, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55fe00 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x55fe04 | 70 |
| expr_141 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55fe04 | 71 |
| expr_143 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55fe08 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xf, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x55fe0c | 73 |
| expr_147 | ExprNode | None (ram, 0x55fe1c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x55fe18 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_150 | StmtNode | store | 0x55fe18 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55fe18 | 76 |
| expr_153 | ExprNode | (unique, 0x10000131, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55fe18 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000131, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_156 | StmtNode | assignment | 0x55fe1c | 78 |
| expr_157 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x55fe1c | 79 |
| expr_159 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x55fe20 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (const, 0xf, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x55fe24 | 81 |
| expr_163 | ExprNode | None (ram, 0x55fe34, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x55fe30 | 82 |
| expr_165 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_166 | StmtNode | store | 0x55fe30 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55fe30 | 84 |
| expr_169 | ExprNode | (unique, 0x10000149, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x55fe30 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000149, 8), (unique, 0xab00, 8), (const, 0x4... | — | — |
| stmt_172 | StmtNode | assignment | 0x55fe38 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x55fe38 | 87 |
| expr_175 | ExprNode | None (ram, 0x55fe74, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x55fe3c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55fe40 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x55fe44 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (unique, 0x100001ca, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x55fe44 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ca, 4) (register, 0x4008, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x55fe48 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4010, 8) | — | — |
| stmt_186 | StmtNode | load | 0x55fe4c | 93 |
| expr_187 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55fe4c | 94 |
| expr_189 | ExprNode | (register, 0x4010, 8) (unique, 0x100001ba, 8), (unique, 0x100001c2, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x55fe4c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55fe4c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x55fe4c | 97 |
| expr_195 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x55fe4c | 98 |
| expr_197 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x55fe4c | 99 |
| expr_199 | ExprNode | (unique, 0x10000161, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x55fe4c | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x55fe50 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xf, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x55fe54 | 102 |
| expr_205 | ExprNode | None (ram, 0x55fe60, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x55fe54 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4010, 8) | — | — |
| stmt_208 | StmtNode | store | 0x55fe58 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x55fe58 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x55fe58 | 106 |
| expr_213 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (const, 0x14a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x55fe58 | 107 |
| expr_215 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x14a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x55fe58 | 108 |
| expr_217 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55fe5c | 109 |
| expr_219 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x55fe60 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x55fe60 | 111 |
| expr_223 | ExprNode | (register, 0x4010, 8) (unique, 0x100001b2, 8), (register, 0x4010, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x55fe60 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x55fe60 | 113 |
| expr_227 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x55fe60 | 114 |
| expr_229 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x55fe64 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x55fe68 | 116 |
| expr_233 | ExprNode | None (ram, 0x55fe4c, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x55fe68 | 117 |
| expr_235 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4010, 8) | — | — |
| stmt_236 | StmtNode | return | 0x55fe70 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x55fe70 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x55fe70 | 120 |
| expr_241 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x55fe70 | 121 |
| expr_243 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_244 | StmtNode | return | 0x55fe7c | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x55fe7c | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x55fe7c | 124 |
| expr_249 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x55fe7c | 125 |
| expr_251 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55fcf4 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0xc, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0xc, 4) | inferred |
| 1 | 0x55fcf4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 2 | 0x55fcf8 | (stack, 0xfffffffffffffff0, 4) = copy((const, 0x4, 4)) | (stack, 0xfffffffffffffff0, 4) | (const, 0x4, 4) | inferred |
| 3 | 0x55fcf8 | (stack, 0xfffffffffffffff4, 4) = copy((const, 0x5, 4)) | (stack, 0xfffffffffffffff4, 4) | (const, 0x5, 4) | inferred |
| 4 | 0x55fcfc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x2, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x2, 4) | inferred |
| 5 | 0x55fcfc | (stack, 0xffffffffffffffec, 4) = copy((const, 0x3, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x3, 4) | inferred |
| 6 | 0x55fcfc | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x55fcfc | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x55fd00 | (unique, 0x31500, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x55fd00 | if ((unique, 0x31500, 1)) goto (ram, 0x55fd94, 1) |  | (ram, 0x55fd94, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x55fd04 | (register, 0x108, 1) = int_equal((unique, 0x81f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x4, 4) | inferred |
| 11 | 0x55fd08 | if ((register, 0x108, 1)) goto (ram, 0x55fda8, 1) |  | (ram, 0x55fda8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55fd0c | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x55fd10 | if ((register, 0x108, 1)) goto (ram, 0x55fd4c, 1) |  | (ram, 0x55fd4c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x55fd20 | (register, 0x108, 1) = int_equal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 15 | 0x55fd24 | if ((register, 0x108, 1)) goto (ram, 0x55fd4c, 1) |  | (ram, 0x55fd4c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x55fd28 | (register, 0x108, 1) = int_equal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 17 | 0x55fd2c | if ((register, 0x108, 1)) goto (ram, 0x55fd4c, 1) |  | (ram, 0x55fd4c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x55fd3c | (register, 0x108, 1) = int_equal((ram, 0xe216f2, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x10, 2) | inferred |
| 19 | 0x55fd40 | if ((register, 0x108, 1)) goto (ram, 0x55fd4c, 1) |  | (ram, 0x55fd4c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x55fd44 | (register, 0x108, 1) = int_equal((ram, 0xe216f2, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x8, 2) | inferred |
| 21 | 0x55fd48 | if ((register, 0x108, 1)) goto (ram, 0x55fd94, 1) |  | (ram, 0x55fd94, 1), (register, 0x108, 1) | inferred |
| 22 | 0x55fd4c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 23 | 0x55fd50 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xf, 4) | inferred |
| 24 | 0x55fd54 | if ((register, 0x108, 1)) goto (ram, 0x55fd64, 1) |  | (ram, 0x55fd64, 1), (register, 0x108, 1) | inferred |
| 25 | 0x55fd60 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 26 | 0x55fd60 | *((unique, 0xe300, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | exact |
| 27 | 0x55fd60 | (unique, 0x100000d1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x100000d1, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 28 | 0x55fd60 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 29 | 0x55fd64 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 30 | 0x55fd64 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 31 | 0x55fd68 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xf, 4) | inferred |
| 32 | 0x55fd6c | if ((register, 0x108, 1)) goto (ram, 0x55fd7c, 1) |  | (ram, 0x55fd7c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x55fd78 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 34 | 0x55fd78 | *((unique, 0xe300, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | exact |
| 35 | 0x55fd78 | (unique, 0x100000e9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x100000e9, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 36 | 0x55fd78 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e9, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 37 | 0x55fd7c | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 38 | 0x55fd7c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 39 | 0x55fd80 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xf, 4) | inferred |
| 40 | 0x55fd84 | if ((register, 0x108, 1)) goto (ram, 0x55fd94, 1) |  | (ram, 0x55fd94, 1), (register, 0x108, 1) | inferred |
| 41 | 0x55fd90 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 42 | 0x55fd90 | *((unique, 0xe300, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | exact |
| 43 | 0x55fd90 | (unique, 0x10000101, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000101, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 44 | 0x55fd90 | (unique, 0xe300, 8) = ptradd((unique, 0x10000101, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000101, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 45 | 0x55fd94 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x1c, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x1c, 4) | inferred |
| 46 | 0x55fd98 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 47 | 0x55fd9c | if ((register, 0x108, 1)) goto (ram, 0x55fdb4, 1) |  | (ram, 0x55fdb4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x55fda0 | (unique, 0x31500, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x55fda0 | if ((unique, 0x31500, 1)) goto (ram, 0x55fe34, 1) |  | (ram, 0x55fe34, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x55fdb0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x55fdb0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x55fdb0 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 53 | 0x55fdb0 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 54 | 0x55fdc0 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x8, 2) | inferred |
| 55 | 0x55fdc4 | if ((register, 0x108, 1)) goto (ram, 0x55fdec, 1) |  | (ram, 0x55fdec, 1), (register, 0x108, 1) | inferred |
| 56 | 0x55fdc8 | (register, 0x108, 1) = int_notequal((ram, 0xe216f0, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f0, 2), (const, 0x10, 2) | inferred |
| 57 | 0x55fdcc | if ((register, 0x108, 1)) goto (ram, 0x55fdec, 1) |  | (ram, 0x55fdec, 1), (register, 0x108, 1) | inferred |
| 58 | 0x55fddc | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x10, 2) | inferred |
| 59 | 0x55fde0 | if ((register, 0x108, 1)) goto (ram, 0x55fdec, 1) |  | (ram, 0x55fdec, 1), (register, 0x108, 1) | inferred |
| 60 | 0x55fde4 | (register, 0x108, 1) = int_notequal((ram, 0xe216f2, 2), (const, 0x8, 2)) | (register, 0x108, 1) | (ram, 0xe216f2, 2), (const, 0x8, 2) | inferred |
| 61 | 0x55fde8 | if ((register, 0x108, 1)) goto (ram, 0x55fe34, 1) |  | (ram, 0x55fe34, 1), (register, 0x108, 1) | inferred |
| 62 | 0x55fdec | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 63 | 0x55fdec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 64 | 0x55fdf0 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xf, 4) | inferred |
| 65 | 0x55fdf4 | if ((register, 0x108, 1)) goto (ram, 0x55fe04, 1) |  | (ram, 0x55fe04, 1), (register, 0x108, 1) | inferred |
| 66 | 0x55fe00 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 67 | 0x55fe00 | *((unique, 0xe300, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | exact |
| 68 | 0x55fe00 | (unique, 0x10000119, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000119, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 69 | 0x55fe00 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 70 | 0x55fe04 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x14, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 71 | 0x55fe04 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 72 | 0x55fe08 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xf, 4) | inferred |
| 73 | 0x55fe0c | if ((register, 0x108, 1)) goto (ram, 0x55fe1c, 1) |  | (ram, 0x55fe1c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x55fe18 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 75 | 0x55fe18 | *((unique, 0xe300, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | exact |
| 76 | 0x55fe18 | (unique, 0x10000131, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000131, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 77 | 0x55fe18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 78 | 0x55fe1c | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 79 | 0x55fe1c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xf, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xf, 4) | inferred |
| 80 | 0x55fe20 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (const, 0xf, 4) | inferred |
| 81 | 0x55fe24 | if ((register, 0x108, 1)) goto (ram, 0x55fe34, 1) |  | (ram, 0x55fe34, 1), (register, 0x108, 1) | inferred |
| 82 | 0x55fe30 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 83 | 0x55fe30 | *((unique, 0xe300, 8)) = (const, 0xf, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xf, 4) | exact |
| 84 | 0x55fe30 | (unique, 0x10000149, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000149, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 85 | 0x55fe30 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 86 | 0x55fe38 | (unique, 0x2400, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 87 | 0x55fe38 | if ((unique, 0x2400, 1)) goto (ram, 0x55fe74, 1) |  | (ram, 0x55fe74, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x55fe3c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x55fe40 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x55fe44 | (register, 0x4048, 8) = int_zext((unique, 0x100001ca, 4)) | (register, 0x4048, 8) | (unique, 0x100001ca, 4) | inferred |
| 91 | 0x55fe44 | (unique, 0x100001ca, 4) = cast((register, 0x4008, 4)) | (unique, 0x100001ca, 4) | (register, 0x4008, 4) | inferred |
| 92 | 0x55fe48 | (unique, 0x100001ba, 8) = copy((register, 0x4010, 8)) | (unique, 0x100001ba, 8) | (register, 0x4010, 8) | inferred |
| 93 | 0x55fe4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x55fe4c | (register, 0x4010, 8) = phi((unique, 0x100001ba, 8), (unique, 0x100001c2, 8)) | (register, 0x4010, 8) | (unique, 0x100001ba, 8), (unique, 0x100001c2, 8) | inferred |
| 95 | 0x55fe4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x55fe4c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 97 | 0x55fe4c | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 98 | 0x55fe4c | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 99 | 0x55fe4c | (unique, 0x10000161, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x10000161, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 100 | 0x55fe4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 101 | 0x55fe50 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xf, 4) | inferred |
| 102 | 0x55fe54 | if ((register, 0x108, 1)) goto (ram, 0x55fe60, 1) |  | (ram, 0x55fe60, 1), (register, 0x108, 1) | inferred |
| 103 | 0x55fe54 | (unique, 0x100001b2, 8) = copy((register, 0x4010, 8)) | (unique, 0x100001b2, 8) | (register, 0x4010, 8) | inferred |
| 104 | 0x55fe58 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 105 | 0x55fe58 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 106 | 0x55fe58 | (ram, 0xe216f0, 2) = indirect((ram, 0xe216f0, 2), (const, 0x14a, 4)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (const, 0x14a, 4) | inferred |
| 107 | 0x55fe58 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x14a, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x14a, 4) | inferred |
| 108 | 0x55fe58 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 109 | 0x55fe5c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 110 | 0x55fe60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 111 | 0x55fe60 | (register, 0x4010, 8) = phi((unique, 0x100001b2, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x100001b2, 8), (register, 0x4010, 8) | inferred |
| 112 | 0x55fe60 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 113 | 0x55fe60 | (ram, 0xe216f0, 2) = phi((ram, 0xe216f0, 2), (ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2), (ram, 0xe216f0, 2) | inferred |
| 114 | 0x55fe60 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 115 | 0x55fe64 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 116 | 0x55fe68 | if ((register, 0x108, 1)) goto (ram, 0x55fe4c, 1) |  | (ram, 0x55fe4c, 1), (register, 0x108, 1) | inferred |
| 117 | 0x55fe68 | (unique, 0x100001c2, 8) = copy((register, 0x4010, 8)) | (unique, 0x100001c2, 8) | (register, 0x4010, 8) | inferred |
| 118 | 0x55fe70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x55fe70 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 120 | 0x55fe70 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 121 | 0x55fe70 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 122 | 0x55fe7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 123 | 0x55fe7c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 124 | 0x55fe7c | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 125 | 0x55fe7c | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x55fce0\n0x55fd00"]
    BB1["Block 1\n0x55fd04\n0x55fd08"]
    BB2["Block 2\n0x55fda8\n0x55fdb0"]
    BB3["Block 3\n0x55fd0c\n0x55fd10"]
    BB4["Block 4\n0x55fd14\n0x55fd24"]
    BB5["Block 5\n0x55fd28\n0x55fd2c"]
    BB6["Block 6\n0x55fd30\n0x55fd40"]
    BB7["Block 7\n0x55fd44\n0x55fd48"]
    BB8["Block 8\n0x55fd4c\n0x55fd54"]
    BB9["Block 9\n0x55fd58\n0x55fd60"]
    BB10["Block 10\n0x55fd64\n0x55fd6c"]
    BB11["Block 11\n0x55fd70\n0x55fd78"]
    BB12["Block 12\n0x55fd7c\n0x55fd84"]
    BB13["Block 13\n0x55fd88\n0x55fd90"]
    BB14["Block 14\n0x55fd94\n0x55fd9c"]
    BB15["Block 15\n0x55fdb4\n0x55fdc4"]
    BB16["Block 16\n0x55fdc8\n0x55fdcc"]
    BB17["Block 17\n0x55fdd0\n0x55fde0"]
    BB18["Block 18\n0x55fde4\n0x55fde8"]
    BB19["Block 19\n0x55fda0\n0x55fda0"]
    BB20["Block 20\n0x55fdec\n0x55fdf4"]
    BB21["Block 21\n0x55fdf8\n0x55fe00"]
    BB22["Block 22\n0x55fe04\n0x55fe0c"]
    BB23["Block 23\n0x55fe10\n0x55fe18"]
    BB24["Block 24\n0x55fe1c\n0x55fe24"]
    BB25["Block 25\n0x55fe28\n0x55fe30"]
    BB26["Block 26\n0x55fe34\n0x55fe38"]
    BB27["Block 27\n0x55fe3c\n0x55fe48"]
    BB28["Block 28\n0x55fe4c\n0x55fe54"]
    BB29["Block 29\n0x55fe58\n0x55fe5c"]
    BB30["Block 30\n0x55fe60\n0x55fe68"]
    BB31["Block 31\n0x55fe6c\n0x55fe70"]
    BB32["Block 32\n0x55fe74\n0x55fe7c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55fce0 | 0x55fd00 | 0 | 2 |
| 1 | 0x55fd04 | 0x55fd08 | 1 | 2 |
| 2 | 0x55fda8 | 0x55fdb0 | 1 | 0 |
| 3 | 0x55fd0c | 0x55fd10 | 1 | 2 |
| 4 | 0x55fd14 | 0x55fd24 | 1 | 2 |
| 5 | 0x55fd28 | 0x55fd2c | 1 | 2 |
| 6 | 0x55fd30 | 0x55fd40 | 1 | 2 |
| 7 | 0x55fd44 | 0x55fd48 | 1 | 2 |
| 8 | 0x55fd4c | 0x55fd54 | 5 | 2 |
| 9 | 0x55fd58 | 0x55fd60 | 1 | 1 |
| 10 | 0x55fd64 | 0x55fd6c | 2 | 2 |
| 11 | 0x55fd70 | 0x55fd78 | 1 | 1 |
| 12 | 0x55fd7c | 0x55fd84 | 2 | 2 |
| 13 | 0x55fd88 | 0x55fd90 | 1 | 1 |
| 14 | 0x55fd94 | 0x55fd9c | 4 | 2 |
| 15 | 0x55fdb4 | 0x55fdc4 | 1 | 2 |
| 16 | 0x55fdc8 | 0x55fdcc | 1 | 2 |
| 17 | 0x55fdd0 | 0x55fde0 | 1 | 2 |
| 18 | 0x55fde4 | 0x55fde8 | 1 | 2 |
| 19 | 0x55fda0 | 0x55fda0 | 1 | 2 |
| 20 | 0x55fdec | 0x55fdf4 | 5 | 2 |
| 21 | 0x55fdf8 | 0x55fe00 | 1 | 1 |
| 22 | 0x55fe04 | 0x55fe0c | 2 | 2 |
| 23 | 0x55fe10 | 0x55fe18 | 1 | 1 |
| 24 | 0x55fe1c | 0x55fe24 | 2 | 2 |
| 25 | 0x55fe28 | 0x55fe30 | 1 | 1 |
| 26 | 0x55fe34 | 0x55fe38 | 4 | 2 |
| 27 | 0x55fe3c | 0x55fe48 | 1 | 1 |
| 28 | 0x55fe4c | 0x55fe54 | 2 | 2 |
| 29 | 0x55fe58 | 0x55fe5c | 1 | 1 |
| 30 | 0x55fe60 | 0x55fe68 | 2 | 2 |
| 31 | 0x55fe6c | 0x55fe70 | 1 | 0 |
| 32 | 0x55fe74 | 0x55fe7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x55fce0\n0x55fd03"]
    BB1["Block 1\n0x55fd04\n0x55fd0b"]
    BB2["Block 2\n0x55fd0c\n0x55fd13"]
    BB3["Block 3\n0x55fd14\n0x55fd27"]
    BB4["Block 4\n0x55fd28\n0x55fd2f"]
    BB5["Block 5\n0x55fd30\n0x55fd43"]
    BB6["Block 6\n0x55fd44\n0x55fd4b"]
    BB7["Block 7\n0x55fd4c\n0x55fd57"]
    BB8["Block 8\n0x55fd58\n0x55fd63"]
    BB9["Block 9\n0x55fd64\n0x55fd6f"]
    BB10["Block 10\n0x55fd70\n0x55fd7b"]
    BB11["Block 11\n0x55fd7c\n0x55fd87"]
    BB12["Block 12\n0x55fd88\n0x55fd93"]
    BB13["Block 13\n0x55fd94\n0x55fd9f"]
    BB14["Block 14\n0x55fda0\n0x55fda3"]
    BB15["Block 15\n0x55fda4\n0x55fda7"]
    BB16["Block 16\n0x55fda8\n0x55fdb3"]
    BB17["Block 17\n0x55fdb4\n0x55fdc7"]
    BB18["Block 18\n0x55fdc8\n0x55fdcf"]
    BB19["Block 19\n0x55fdd0\n0x55fde3"]
    BB20["Block 20\n0x55fde4\n0x55fdeb"]
    BB21["Block 21\n0x55fdec\n0x55fdf7"]
    BB22["Block 22\n0x55fdf8\n0x55fe03"]
    BB23["Block 23\n0x55fe04\n0x55fe0f"]
    BB24["Block 24\n0x55fe10\n0x55fe1b"]
    BB25["Block 25\n0x55fe1c\n0x55fe27"]
    BB26["Block 26\n0x55fe28\n0x55fe33"]
    BB27["Block 27\n0x55fe34\n0x55fe3b"]
    BB28["Block 28\n0x55fe3c\n0x55fe4b"]
    BB29["Block 29\n0x55fe4c\n0x55fe57"]
    BB30["Block 30\n0x55fe58\n0x55fe5f"]
    BB31["Block 31\n0x55fe60\n0x55fe6b"]
    BB32["Block 32\n0x55fe6c\n0x55fe73"]
    BB33["Block 33\n0x55fe74\n0x55fe7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55fce0 | 0x55fd03 | 9 |
| 1 | 0x55fd04 | 0x55fd0b | 2 |
| 2 | 0x55fd0c | 0x55fd13 | 2 |
| 3 | 0x55fd14 | 0x55fd27 | 5 |
| 4 | 0x55fd28 | 0x55fd2f | 2 |
| 5 | 0x55fd30 | 0x55fd43 | 5 |
| 6 | 0x55fd44 | 0x55fd4b | 2 |
| 7 | 0x55fd4c | 0x55fd57 | 3 |
| 8 | 0x55fd58 | 0x55fd63 | 3 |
| 9 | 0x55fd64 | 0x55fd6f | 3 |
| 10 | 0x55fd70 | 0x55fd7b | 3 |
| 11 | 0x55fd7c | 0x55fd87 | 3 |
| 12 | 0x55fd88 | 0x55fd93 | 3 |
| 13 | 0x55fd94 | 0x55fd9f | 3 |
| 14 | 0x55fda0 | 0x55fda3 | 1 |
| 15 | 0x55fda4 | 0x55fda7 | 1 |
| 16 | 0x55fda8 | 0x55fdb3 | 3 |
| 17 | 0x55fdb4 | 0x55fdc7 | 5 |
| 18 | 0x55fdc8 | 0x55fdcf | 2 |
| 19 | 0x55fdd0 | 0x55fde3 | 5 |
| 20 | 0x55fde4 | 0x55fdeb | 2 |
| 21 | 0x55fdec | 0x55fdf7 | 3 |
| 22 | 0x55fdf8 | 0x55fe03 | 3 |
| 23 | 0x55fe04 | 0x55fe0f | 3 |
| 24 | 0x55fe10 | 0x55fe1b | 3 |
| 25 | 0x55fe1c | 0x55fe27 | 3 |
| 26 | 0x55fe28 | 0x55fe33 | 3 |
| 27 | 0x55fe34 | 0x55fe3b | 2 |
| 28 | 0x55fe3c | 0x55fe4b | 4 |
| 29 | 0x55fe4c | 0x55fe57 | 3 |
| 30 | 0x55fe58 | 0x55fe5f | 2 |
| 31 | 0x55fe60 | 0x55fe6b | 3 |
| 32 | 0x55fe6c | 0x55fe73 | 2 |
| 33 | 0x55fe74 | 0x55fe7f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 14 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 26 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numComps | typedef int32 sdword |
| parameter | mask | typedef uint32 dword |
| parameter | pArray | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetListOfComponentsNotUsedByRules["GetListOfComponentsNotUsedByRules"]
    ChooseComponent_caller["ChooseComponent"]
    ChooseComponent_caller --> GetListOfComponentsNotUsedByRules
    ChooseSecondComponent_caller["ChooseSecondComponent"]
    ChooseSecondComponent_caller --> GetListOfComponentsNotUsedByRules
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseComponent` | `CVehicleModelInfo` | `0x55eedc` |
| `ChooseSecondComponent` | `CVehicleModelInfo` | `0x55effc` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875a40` | — | — | INDIRECTION | No | Yes |
| `0x8c4718` | — | — | DATA | No | Yes |
| `0x55efb0` | CVehicleModelInfo::ChooseComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f118` | CVehicleModelInfo::ChooseSecondComponent | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
