# Function: `AddToVehicleModelsBlockedByScript`

> **Qualified Name:** `CTheScripts::AddToVehicleModelsBlockedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8dd4` |
| **Signature** | `void AddToVehicleModelsBlockedByScript(Int32 NewVehicleModel)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x4f8dd4` .. `0x4f8f07` |

## Function Metadata

**Comment:**

script10.cpp:247
DWARF DIE: 61dbb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f8dd4
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void AddToVehicleModelsBlockedByScript(Int32 NewVehicleModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script10.cpp:247
   DWARF DIE: 61dbb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::AddToVehicleModelsBlockedByScript(Int32 NewVehicleModel)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  
                    /* Unresolved local var: UInt8 loop@[???]
                       Unresolved local var: Bool8 bFound@[???]
                       Begin: inline Bool8 HasVehicleModelBeenBlockedByScript(Int32 VehicleModel) */
  if (((((((VehicleModelsBlockedByScript[0] != NewVehicleModel) &&
          (VehicleModelsBlockedByScript[1] != NewVehicleModel)) &&
         (VehicleModelsBlockedByScript[2] != NewVehicleModel)) &&
        ((VehicleModelsBlockedByScript[3] != NewVehicleModel &&
         (VehicleModelsBlockedByScript[4] != NewVehicleModel)))) &&
       (((VehicleModelsBlockedByScript[5] != NewVehicleModel &&
         ((VehicleModelsBlockedByScript[6] != NewVehicleModel &&
          (VehicleModelsBlockedByScript[7] != NewVehicleModel)))) &&
        (VehicleModelsBlockedByScript[8] != NewVehicleModel)))) &&
      ((((VehicleModelsBlockedByScript[9] != NewVehicleModel &&
         (VehicleModelsBlockedByScript[10] != NewVehicleModel)) &&
        (VehicleModelsBlockedByScript[0xb] != NewVehicleModel)) &&
       (((VehicleModelsBlockedByScript[0xc] != NewVehicleModel &&
         (VehicleModelsBlockedByScript[0xd] != NewVehicleModel)) &&
        ((VehicleModelsBlockedByScript[0xe] != NewVehicleModel &&
         ((VehicleModelsBlockedByScript[0xf] != NewVehicleModel &&
          (VehicleModelsBlockedByScript[0x10] != NewVehicleModel)))))))))) &&
     ((VehicleModelsBlockedByScript[0x11] != NewVehicleModel &&
      ((VehicleModelsBlockedByScript[0x12] != NewVehicleModel &&
       (VehicleModelsBlockedByScript[0x13] != NewVehicleModel)))))) {
    bVar2 = VehicleModelsBlockedByScript[0] != -1;
    uVar4 = (ulong)bVar2;
    piVar5 = VehicleModelsBlockedByScript + uVar4;
    while (bVar2) {
      iVar1 = *piVar5;
      uVar3 = (uint)uVar4;
      if (iVar1 != -1) {
        uVar3 = uVar3 + 1;
      }
      uVar4 = (ulong)uVar3;
      piVar5 = VehicleModelsBlockedByScript + (byte)uVar3;
      if (0x13 < (uVar3 & 0xff)) break;
      bVar2 = iVar1 != -1;
    }
    *piVar5 = NewVehicleModel;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f8de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef18, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4f8de4` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f8dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef1c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4f8df0` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4f8df8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef20, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4f8dfc` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4f8e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef24, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4f8e08` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4f8e10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef28, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4f8e14` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f8e1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef2c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4f8e20` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4f8e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef30, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4f8e2c` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f8e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef34, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4f8e38` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4f8e40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef38, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4f8e44` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4f8e4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef3c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4f8e50` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4f8e58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef40, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4f8e5c` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f8e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef44, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4f8e68` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4f8e70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef48, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4f8e74` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4f8e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef4c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4f8e80` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4f8e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef50, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 29 | `0x4f8e8c` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4f8e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef54, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 31 | `0x4f8e98` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4f8ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef58, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 33 | `0x4f8ea4` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f8eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef5c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4f8eb0` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4f8eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef60, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4f8ebc` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4f8ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef64, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 39 | `0x4f8ec8` | **CBRANCH** | `` | `(ram, 0x4f8f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4f8ecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef18, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 41 | `0x4f8ed0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4f8ed4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f8ed4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4f8ed8` | **CBRANCH** | `` | `(ram, 0x4f8f00, 1), (unique, 0x1000006b, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4f8ed8` | **MULTIEQUAL** | `(unique, 0x1000006b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4f8ed8` | **MULTIEQUAL** | `(unique, 0x1000006c, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4f8ed8` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4f8edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 49 | `0x4f8ee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 50 | `0x4f8ee4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4f8ee4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x4f8ee4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x4f8ee4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4f8ee4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x1000006c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x4f8ee8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xff, 4)` | Bitwise AND |
| 56 | `0x4f8ef0` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0xa400, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x4f8ef0` | **SUBPIECE** | `(unique, 0xa400, 1)` | `(unique, 0x34700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4f8ef0` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xafef18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4f8ef0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000085, 8), (unique, 0xa600, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4f8ef4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 61 | `0x4f8ef4` | **CBRANCH** | `` | `(ram, 0x4f8f00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4f8ef8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 63 | `0x4f8f00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 4)` | Store value to memory address |
| 64 | `0x4f8f00` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000074, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef18, 4)` | `(ram, 0xafef18, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef1c, 4)` | `(ram, 0xafef1c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef20, 4)` | `(ram, 0xafef20, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef24, 4)` | `(ram, 0xafef24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef28, 4)` | `(ram, 0xafef28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef2c, 4)` | `(ram, 0xafef2c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef30, 4)` | `(ram, 0xafef30, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef34, 4)` | `(ram, 0xafef34, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef38, 4)` | `(ram, 0xafef38, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef3c, 4)` | `(ram, 0xafef3c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef40, 4)` | `(ram, 0xafef40, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef44, 4)` | `(ram, 0xafef44, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef48, 4)` | `(ram, 0xafef48, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef4c, 4)` | `(ram, 0xafef4c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef50, 4)` | `(ram, 0xafef50, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef54, 4)` | `(ram, 0xafef54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef58, 4)` | `(ram, 0xafef58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef5c, 4)` | `(ram, 0xafef5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef60, 4)` | `(ram, 0xafef60, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4f8f00` | **INDIRECT** | `(ram, 0xafef64, 4)` | `(ram, 0xafef64, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4f8f04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x4f8f04` | **COPY** | `(ram, 0xafef18, 4)` | `(ram, 0xafef18, 4)` | Direct copy/assignment of a value |
| 87 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef18, 4)` | `(ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4f8f04` | **COPY** | `(ram, 0xafef1c, 4)` | `(ram, 0xafef1c, 4)` | Direct copy/assignment of a value |
| 89 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef1c, 4)` | `(ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x4f8f04` | **COPY** | `(ram, 0xafef20, 4)` | `(ram, 0xafef20, 4)` | Direct copy/assignment of a value |
| 91 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef20, 4)` | `(ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4f8f04` | **COPY** | `(ram, 0xafef24, 4)` | `(ram, 0xafef24, 4)` | Direct copy/assignment of a value |
| 93 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef24, 4)` | `(ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4f8f04` | **COPY** | `(ram, 0xafef28, 4)` | `(ram, 0xafef28, 4)` | Direct copy/assignment of a value |
| 95 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef28, 4)` | `(ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4f8f04` | **COPY** | `(ram, 0xafef2c, 4)` | `(ram, 0xafef2c, 4)` | Direct copy/assignment of a value |
| 97 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef2c, 4)` | `(ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4f8f04` | **COPY** | `(ram, 0xafef30, 4)` | `(ram, 0xafef30, 4)` | Direct copy/assignment of a value |
| 99 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef30, 4)` | `(ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4f8f04` | **COPY** | `(ram, 0xafef34, 4)` | `(ram, 0xafef34, 4)` | Direct copy/assignment of a value |
| 101 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef34, 4)` | `(ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4f8f04` | **COPY** | `(ram, 0xafef38, 4)` | `(ram, 0xafef38, 4)` | Direct copy/assignment of a value |
| 103 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef38, 4)` | `(ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4f8f04` | **COPY** | `(ram, 0xafef3c, 4)` | `(ram, 0xafef3c, 4)` | Direct copy/assignment of a value |
| 105 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef3c, 4)` | `(ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4f8f04` | **COPY** | `(ram, 0xafef40, 4)` | `(ram, 0xafef40, 4)` | Direct copy/assignment of a value |
| 107 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef40, 4)` | `(ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4f8f04` | **COPY** | `(ram, 0xafef44, 4)` | `(ram, 0xafef44, 4)` | Direct copy/assignment of a value |
| 109 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef44, 4)` | `(ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4f8f04` | **COPY** | `(ram, 0xafef48, 4)` | `(ram, 0xafef48, 4)` | Direct copy/assignment of a value |
| 111 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef48, 4)` | `(ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4f8f04` | **COPY** | `(ram, 0xafef4c, 4)` | `(ram, 0xafef4c, 4)` | Direct copy/assignment of a value |
| 113 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef4c, 4)` | `(ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4f8f04` | **COPY** | `(ram, 0xafef50, 4)` | `(ram, 0xafef50, 4)` | Direct copy/assignment of a value |
| 115 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef50, 4)` | `(ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4f8f04` | **COPY** | `(ram, 0xafef54, 4)` | `(ram, 0xafef54, 4)` | Direct copy/assignment of a value |
| 117 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef54, 4)` | `(ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4f8f04` | **COPY** | `(ram, 0xafef58, 4)` | `(ram, 0xafef58, 4)` | Direct copy/assignment of a value |
| 119 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef58, 4)` | `(ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4f8f04` | **COPY** | `(ram, 0xafef5c, 4)` | `(ram, 0xafef5c, 4)` | Direct copy/assignment of a value |
| 121 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef5c, 4)` | `(ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4f8f04` | **COPY** | `(ram, 0xafef60, 4)` | `(ram, 0xafef60, 4)` | Direct copy/assignment of a value |
| 123 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef60, 4)` | `(ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4f8f04` | **COPY** | `(ram, 0xafef64, 4)` | `(ram, 0xafef64, 4)` | Direct copy/assignment of a value |
| 125 | `0x4f8f04` | **MULTIEQUAL** | `(ram, 0xafef64, 4)` | `(ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar5 | (unique, 0x22800, 8) | ? | — | 567 | 713 | 146 |
| piVar5 | (unique, 0x22800, 8) | ? | — | 648 | 712 | 64 |
| piVar5 | (unique, 0x10000074, 8) | ? | — | 287 | 648 | 361 |
| piVar5 | (register, 0x4050, 8) | ? | — | 344 | 567 | 223 |
| bVar2 | (unique, 0x1000006b, 1) | ? | — | 285 | 646 | 361 |
| bVar2 | (register, 0x108, 1) | ? | — | 268 | 646 | 378 |
| bVar2 | (register, 0x108, 1) | ? | — | 336 | 646 | 310 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 287 | 336 | 49 |
| uVar4 | (unique, 0x1000006c, 8) | ? | — | 500 | 647 | 147 |
| uVar4 | (register, 0x4048, 8) | ? | — | 274 | 712 | 438 |
| uVar4 | (register, 0x4048, 8) | ? | — | 304 | 647 | 343 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 304 | 384 | 80 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 303 | 384 | 81 |
| uVar3 | (register, 0x4048, 4) | ? | — | 303 | 500 | 197 |
| NewVehicleModel | (register, 0x4000, 4) | ? | — | 10 | 344 | 334 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewVehicleModel | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar5 | (unique, 0x10000074, 8) | 0x4f8ed8 | LOAD@0x4f8edc, MULTIEQUAL@0x4f8f00 |
| piVar5 | (register, 0x4050, 8) | 0x4f8f00 | STORE@0x4f8f00 |
| bVar2 | (unique, 0x1000006b, 1) | 0x4f8ed8 | CBRANCH@0x4f8ed8 |
| uVar4 | (unique, 0x1000006c, 8) | 0x4f8ed8 | SUBPIECE@0x4f8ee4 |
| uVar3 | (unique, 0x34700, 4) | 0x4f8ee4 | INT_ZEXT@0x4f8ee4, INT_AND@0x4f8ee8, SUBPIECE@0x4f8ef0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 57

## Decompiler AST

Nodes: 281 | Edges: 280

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f8dd4 | — |
| block_1 | BlockNode | B1 | 0x4f8de8 | — |
| block_2 | BlockNode | B2 | 0x4f8df4 | — |
| block_3 | BlockNode | B3 | 0x4f8e00 | — |
| block_4 | BlockNode | B4 | 0x4f8e0c | — |
| block_5 | BlockNode | B5 | 0x4f8e18 | — |
| block_6 | BlockNode | B6 | 0x4f8e24 | — |
| block_7 | BlockNode | B7 | 0x4f8e30 | — |
| block_8 | BlockNode | B8 | 0x4f8e3c | — |
| block_9 | BlockNode | B9 | 0x4f8e48 | — |
| block_10 | BlockNode | B10 | 0x4f8e54 | — |
| block_11 | BlockNode | B11 | 0x4f8e60 | — |
| block_12 | BlockNode | B12 | 0x4f8e6c | — |
| block_13 | BlockNode | B13 | 0x4f8e78 | — |
| block_14 | BlockNode | B14 | 0x4f8e84 | — |
| block_15 | BlockNode | B15 | 0x4f8e90 | — |
| block_16 | BlockNode | B16 | 0x4f8e9c | — |
| block_17 | BlockNode | B17 | 0x4f8ea8 | — |
| block_18 | BlockNode | B18 | 0x4f8eb4 | — |
| block_19 | BlockNode | B19 | 0x4f8ec0 | — |
| block_20 | BlockNode | B20 | 0x4f8ecc | — |
| block_21 | BlockNode | B21 | 0x4f8ed8 | — |
| block_22 | BlockNode | B22 | 0x4f8edc | — |
| block_23 | BlockNode | B23 | 0x4f8ee4 | — |
| block_24 | BlockNode | B24 | 0x4f8ee4 | — |
| block_25 | BlockNode | B25 | 0x4f8ef8 | — |
| block_26 | BlockNode | B26 | 0x4f8f00 | — |
| block_27 | BlockNode | B27 | 0x4f8f04 | — |
| stmt_0 | StmtNode | assignment | 0x4f8de0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xafef18, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4f8de4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f8dec | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xafef1c, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4f8df0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f8df8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xafef20, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4f8dfc | 5 |
| expr_11 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f8e04 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xafef24, 4), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4f8e08 | 7 |
| expr_15 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f8e10 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xafef28, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4f8e14 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f8e1c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xafef2c, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4f8e20 | 11 |
| expr_23 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f8e28 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xafef30, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4f8e2c | 13 |
| expr_27 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f8e34 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xafef34, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f8e38 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f8e40 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xafef38, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4f8e44 | 17 |
| expr_35 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f8e4c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xafef3c, 4), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4f8e50 | 19 |
| expr_39 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f8e58 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xafef40, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4f8e5c | 21 |
| expr_43 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f8e64 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xafef44, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4f8e68 | 23 |
| expr_47 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f8e70 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xafef48, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4f8e74 | 25 |
| expr_51 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f8e7c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0xafef4c, 4), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4f8e80 | 27 |
| expr_55 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f8e88 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xafef50, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4f8e8c | 29 |
| expr_59 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f8e94 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (ram, 0xafef54, 4), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4f8e98 | 31 |
| expr_63 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f8ea0 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xafef58, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4f8ea4 | 33 |
| expr_67 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f8eac | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (ram, 0xafef5c, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4f8eb0 | 35 |
| expr_71 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f8eb8 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xafef60, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4f8ebc | 37 |
| expr_75 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f8ec4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (ram, 0xafef64, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4f8ec8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4f8f04, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f8ecc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (ram, 0xafef18, 4), (const, 0xffffffff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f8ed0 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f8ed4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xafef18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f8ed4 | 43 |
| expr_87 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_88 | StmtNode | branch | 0x4f8ed8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4f8f00, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f8ed8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000006b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f8ed8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f8ed8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000074, 8) (unique, 0x22800, 8), (unique, 0x22800, 8) | — | — |
| stmt_96 | StmtNode | load | 0x4f8edc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f8ee0 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4f8ee4 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f8ee4 | 51 |
| expr_103 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f8ee4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x34700, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f8ee4 | 53 |
| expr_107 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f8ee4 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (unique, 0x1000006c, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f8ee8 | 55 |
| expr_111 | ExprNode | (unique, 0x24300, 4) (unique, 0x34700, 4), (const, 0xff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f8ef0 | 56 |
| expr_113 | ExprNode | (unique, 0xa600, 8) (unique, 0xa400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f8ef0 | 57 |
| expr_115 | ExprNode | (unique, 0xa400, 1) (unique, 0x34700, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f8ef0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xafef18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f8ef0 | 59 |
| expr_119 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000085, 8), (unique, 0xa600, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x4f8ef4 | 60 |
| expr_121 | ExprNode | (unique, 0x1d00, 1) (const, 0x13, 4), (unique, 0x24300, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4f8ef4 | 61 |
| expr_123 | ExprNode | None (ram, 0x4f8f00, 1), (unique, 0x1d00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f8ef8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | store | 0x4f8f00 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f8f00 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (unique, 0x10000074, 8), (unique, 0x22800, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f8f00 | 65 |
| expr_131 | ExprNode | (ram, 0xafef18, 4) (ram, 0xafef18, 4), (const, 0x158, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f8f00 | 66 |
| expr_133 | ExprNode | (ram, 0xafef1c, 4) (ram, 0xafef1c, 4), (const, 0x158, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f8f00 | 67 |
| expr_135 | ExprNode | (ram, 0xafef20, 4) (ram, 0xafef20, 4), (const, 0x158, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f8f00 | 68 |
| expr_137 | ExprNode | (ram, 0xafef24, 4) (ram, 0xafef24, 4), (const, 0x158, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f8f00 | 69 |
| expr_139 | ExprNode | (ram, 0xafef28, 4) (ram, 0xafef28, 4), (const, 0x158, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f8f00 | 70 |
| expr_141 | ExprNode | (ram, 0xafef2c, 4) (ram, 0xafef2c, 4), (const, 0x158, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f8f00 | 71 |
| expr_143 | ExprNode | (ram, 0xafef30, 4) (ram, 0xafef30, 4), (const, 0x158, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f8f00 | 72 |
| expr_145 | ExprNode | (ram, 0xafef34, 4) (ram, 0xafef34, 4), (const, 0x158, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f8f00 | 73 |
| expr_147 | ExprNode | (ram, 0xafef38, 4) (ram, 0xafef38, 4), (const, 0x158, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f8f00 | 74 |
| expr_149 | ExprNode | (ram, 0xafef3c, 4) (ram, 0xafef3c, 4), (const, 0x158, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f8f00 | 75 |
| expr_151 | ExprNode | (ram, 0xafef40, 4) (ram, 0xafef40, 4), (const, 0x158, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f8f00 | 76 |
| expr_153 | ExprNode | (ram, 0xafef44, 4) (ram, 0xafef44, 4), (const, 0x158, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f8f00 | 77 |
| expr_155 | ExprNode | (ram, 0xafef48, 4) (ram, 0xafef48, 4), (const, 0x158, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f8f00 | 78 |
| expr_157 | ExprNode | (ram, 0xafef4c, 4) (ram, 0xafef4c, 4), (const, 0x158, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f8f00 | 79 |
| expr_159 | ExprNode | (ram, 0xafef50, 4) (ram, 0xafef50, 4), (const, 0x158, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f8f00 | 80 |
| expr_161 | ExprNode | (ram, 0xafef54, 4) (ram, 0xafef54, 4), (const, 0x158, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f8f00 | 81 |
| expr_163 | ExprNode | (ram, 0xafef58, 4) (ram, 0xafef58, 4), (const, 0x158, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f8f00 | 82 |
| expr_165 | ExprNode | (ram, 0xafef5c, 4) (ram, 0xafef5c, 4), (const, 0x158, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f8f00 | 83 |
| expr_167 | ExprNode | (ram, 0xafef60, 4) (ram, 0xafef60, 4), (const, 0x158, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f8f00 | 84 |
| expr_169 | ExprNode | (ram, 0xafef64, 4) (ram, 0xafef64, 4), (const, 0x158, 4) | — | — |
| stmt_170 | StmtNode | return | 0x4f8f04 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f8f04 | 86 |
| expr_173 | ExprNode | (ram, 0xafef18, 4) (ram, 0xafef18, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f8f04 | 87 |
| expr_175 | ExprNode | (ram, 0xafef18, 4) (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4)... | — | — |
| stmt_176 | StmtNode | assignment | 0x4f8f04 | 88 |
| expr_177 | ExprNode | (ram, 0xafef1c, 4) (ram, 0xafef1c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f8f04 | 89 |
| expr_179 | ExprNode | (ram, 0xafef1c, 4) (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4)... | — | — |
| stmt_180 | StmtNode | assignment | 0x4f8f04 | 90 |
| expr_181 | ExprNode | (ram, 0xafef20, 4) (ram, 0xafef20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f8f04 | 91 |
| expr_183 | ExprNode | (ram, 0xafef20, 4) (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4)... | — | — |
| stmt_184 | StmtNode | assignment | 0x4f8f04 | 92 |
| expr_185 | ExprNode | (ram, 0xafef24, 4) (ram, 0xafef24, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f8f04 | 93 |
| expr_187 | ExprNode | (ram, 0xafef24, 4) (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4)... | — | — |
| stmt_188 | StmtNode | assignment | 0x4f8f04 | 94 |
| expr_189 | ExprNode | (ram, 0xafef28, 4) (ram, 0xafef28, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f8f04 | 95 |
| expr_191 | ExprNode | (ram, 0xafef28, 4) (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4)... | — | — |
| stmt_192 | StmtNode | assignment | 0x4f8f04 | 96 |
| expr_193 | ExprNode | (ram, 0xafef2c, 4) (ram, 0xafef2c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f8f04 | 97 |
| expr_195 | ExprNode | (ram, 0xafef2c, 4) (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4)... | — | — |
| stmt_196 | StmtNode | assignment | 0x4f8f04 | 98 |
| expr_197 | ExprNode | (ram, 0xafef30, 4) (ram, 0xafef30, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f8f04 | 99 |
| expr_199 | ExprNode | (ram, 0xafef30, 4) (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x4f8f04 | 100 |
| expr_201 | ExprNode | (ram, 0xafef34, 4) (ram, 0xafef34, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f8f04 | 101 |
| expr_203 | ExprNode | (ram, 0xafef34, 4) (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x4f8f04 | 102 |
| expr_205 | ExprNode | (ram, 0xafef38, 4) (ram, 0xafef38, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f8f04 | 103 |
| expr_207 | ExprNode | (ram, 0xafef38, 4) (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4)... | — | — |
| stmt_208 | StmtNode | assignment | 0x4f8f04 | 104 |
| expr_209 | ExprNode | (ram, 0xafef3c, 4) (ram, 0xafef3c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f8f04 | 105 |
| expr_211 | ExprNode | (ram, 0xafef3c, 4) (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4)... | — | — |
| stmt_212 | StmtNode | assignment | 0x4f8f04 | 106 |
| expr_213 | ExprNode | (ram, 0xafef40, 4) (ram, 0xafef40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f8f04 | 107 |
| expr_215 | ExprNode | (ram, 0xafef40, 4) (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4)... | — | — |
| stmt_216 | StmtNode | assignment | 0x4f8f04 | 108 |
| expr_217 | ExprNode | (ram, 0xafef44, 4) (ram, 0xafef44, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f8f04 | 109 |
| expr_219 | ExprNode | (ram, 0xafef44, 4) (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4)... | — | — |
| stmt_220 | StmtNode | assignment | 0x4f8f04 | 110 |
| expr_221 | ExprNode | (ram, 0xafef48, 4) (ram, 0xafef48, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f8f04 | 111 |
| expr_223 | ExprNode | (ram, 0xafef48, 4) (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4)... | — | — |
| stmt_224 | StmtNode | assignment | 0x4f8f04 | 112 |
| expr_225 | ExprNode | (ram, 0xafef4c, 4) (ram, 0xafef4c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f8f04 | 113 |
| expr_227 | ExprNode | (ram, 0xafef4c, 4) (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4)... | — | — |
| stmt_228 | StmtNode | assignment | 0x4f8f04 | 114 |
| expr_229 | ExprNode | (ram, 0xafef50, 4) (ram, 0xafef50, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4f8f04 | 115 |
| expr_231 | ExprNode | (ram, 0xafef50, 4) (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4)... | — | — |
| stmt_232 | StmtNode | assignment | 0x4f8f04 | 116 |
| expr_233 | ExprNode | (ram, 0xafef54, 4) (ram, 0xafef54, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f8f04 | 117 |
| expr_235 | ExprNode | (ram, 0xafef54, 4) (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4)... | — | — |
| stmt_236 | StmtNode | assignment | 0x4f8f04 | 118 |
| expr_237 | ExprNode | (ram, 0xafef58, 4) (ram, 0xafef58, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4f8f04 | 119 |
| expr_239 | ExprNode | (ram, 0xafef58, 4) (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4)... | — | — |
| stmt_240 | StmtNode | assignment | 0x4f8f04 | 120 |
| expr_241 | ExprNode | (ram, 0xafef5c, 4) (ram, 0xafef5c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f8f04 | 121 |
| expr_243 | ExprNode | (ram, 0xafef5c, 4) (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4)... | — | — |
| stmt_244 | StmtNode | assignment | 0x4f8f04 | 122 |
| expr_245 | ExprNode | (ram, 0xafef60, 4) (ram, 0xafef60, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f8f04 | 123 |
| expr_247 | ExprNode | (ram, 0xafef60, 4) (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x4f8f04 | 124 |
| expr_249 | ExprNode | (ram, 0xafef64, 4) (ram, 0xafef64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4f8f04 | 125 |
| expr_251 | ExprNode | (ram, 0xafef64, 4) (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f8de0 | (register, 0x108, 1) = int_notequal((ram, 0xafef18, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef18, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x4f8de4 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4f8dec | (register, 0x108, 1) = int_notequal((ram, 0xafef1c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef1c, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x4f8df0 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4f8df8 | (register, 0x108, 1) = int_notequal((ram, 0xafef20, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef20, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x4f8dfc | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4f8e04 | (register, 0x108, 1) = int_notequal((ram, 0xafef24, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef24, 4), (register, 0x4000, 4) | inferred |
| 7 | 0x4f8e08 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4f8e10 | (register, 0x108, 1) = int_notequal((ram, 0xafef28, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef28, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x4f8e14 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f8e1c | (register, 0x108, 1) = int_notequal((ram, 0xafef2c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef2c, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x4f8e20 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4f8e28 | (register, 0x108, 1) = int_notequal((ram, 0xafef30, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef30, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x4f8e2c | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4f8e34 | (register, 0x108, 1) = int_notequal((ram, 0xafef34, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef34, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x4f8e38 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 16 | 0x4f8e40 | (register, 0x108, 1) = int_notequal((ram, 0xafef38, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef38, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x4f8e44 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4f8e4c | (register, 0x108, 1) = int_notequal((ram, 0xafef3c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef3c, 4), (register, 0x4000, 4) | inferred |
| 19 | 0x4f8e50 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4f8e58 | (register, 0x108, 1) = int_notequal((ram, 0xafef40, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef40, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x4f8e5c | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4f8e64 | (register, 0x108, 1) = int_notequal((ram, 0xafef44, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef44, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x4f8e68 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4f8e70 | (register, 0x108, 1) = int_notequal((ram, 0xafef48, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef48, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x4f8e74 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4f8e7c | (register, 0x108, 1) = int_notequal((ram, 0xafef4c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef4c, 4), (register, 0x4000, 4) | inferred |
| 27 | 0x4f8e80 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4f8e88 | (register, 0x108, 1) = int_notequal((ram, 0xafef50, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef50, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x4f8e8c | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4f8e94 | (register, 0x108, 1) = int_notequal((ram, 0xafef54, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef54, 4), (register, 0x4000, 4) | inferred |
| 31 | 0x4f8e98 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4f8ea0 | (register, 0x108, 1) = int_notequal((ram, 0xafef58, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef58, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x4f8ea4 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4f8eac | (register, 0x108, 1) = int_notequal((ram, 0xafef5c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef5c, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x4f8eb0 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4f8eb8 | (register, 0x108, 1) = int_notequal((ram, 0xafef60, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef60, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x4f8ebc | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4f8ec4 | (register, 0x108, 1) = int_notequal((ram, 0xafef64, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef64, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x4f8ec8 | if ((register, 0x108, 1)) goto (ram, 0x4f8f04, 1) |  | (ram, 0x4f8f04, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4f8ecc | (register, 0x108, 1) = int_notequal((ram, 0xafef18, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xafef18, 4), (const, 0xffffffff, 4) | inferred |
| 41 | 0x4f8ed0 | (register, 0x4048, 8) = int_zext((register, 0x108, 1)) | (register, 0x4048, 8) | (register, 0x108, 1) | inferred |
| 42 | 0x4f8ed4 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xafef18, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xafef18, 8) | inferred |
| 43 | 0x4f8ed4 | (unique, 0x22800, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4f8ed8 | if ((unique, 0x1000006b, 1)) goto (ram, 0x4f8f00, 1) |  | (ram, 0x4f8f00, 1), (unique, 0x1000006b, 1) | inferred |
| 45 | 0x4f8ed8 | (unique, 0x1000006b, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000006b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4f8ed8 | (unique, 0x1000006c, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (unique, 0x1000006c, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 47 | 0x4f8ed8 | (unique, 0x10000074, 8) = phi((unique, 0x22800, 8), (unique, 0x22800, 8)) | (unique, 0x10000074, 8) | (unique, 0x22800, 8), (unique, 0x22800, 8) | inferred |
| 48 | 0x4f8edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 49 | 0x4f8ee0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 50 | 0x4f8ee4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4f8ee4 | (unique, 0x34700, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 52 | 0x4f8ee4 | (register, 0x4048, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4048, 8) | (unique, 0x34700, 4) | inferred |
| 53 | 0x4f8ee4 | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 54 | 0x4f8ee4 | (register, 0x4048, 4) = subpiece((unique, 0x1000006c, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x1000006c, 8), (const, 0x0, 4) | inferred |
| 55 | 0x4f8ee8 | (unique, 0x24300, 4) = int_and((unique, 0x34700, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x34700, 4), (const, 0xff, 4) | inferred |
| 56 | 0x4f8ef0 | (unique, 0xa600, 8) = int_zext((unique, 0xa400, 1)) | (unique, 0xa600, 8) | (unique, 0xa400, 1) | inferred |
| 57 | 0x4f8ef0 | (unique, 0xa400, 1) = subpiece((unique, 0x34700, 4), (const, 0x0, 4)) | (unique, 0xa400, 1) | (unique, 0x34700, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4f8ef0 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xafef18, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xafef18, 8) | inferred |
| 59 | 0x4f8ef0 | (unique, 0x22800, 8) = ptradd((unique, 0x10000085, 8), (unique, 0xa600, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x10000085, 8), (unique, 0xa600, 8), (const, 0x4, 8) | inferred |
| 60 | 0x4f8ef4 | (unique, 0x1d00, 1) = int_less((const, 0x13, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (const, 0x13, 4), (unique, 0x24300, 4) | inferred |
| 61 | 0x4f8ef4 | if ((unique, 0x1d00, 1)) goto (ram, 0x4f8f00, 1) |  | (ram, 0x4f8f00, 1), (unique, 0x1d00, 1) | inferred |
| 62 | 0x4f8ef8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 63 | 0x4f8f00 | *((register, 0x4050, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4000, 4) | exact |
| 64 | 0x4f8f00 | (register, 0x4050, 8) = phi((unique, 0x10000074, 8), (unique, 0x22800, 8)) | (register, 0x4050, 8) | (unique, 0x10000074, 8), (unique, 0x22800, 8) | inferred |
| 65 | 0x4f8f00 | (ram, 0xafef18, 4) = indirect((ram, 0xafef18, 4), (const, 0x158, 4)) | (ram, 0xafef18, 4) | (ram, 0xafef18, 4), (const, 0x158, 4) | inferred |
| 66 | 0x4f8f00 | (ram, 0xafef1c, 4) = indirect((ram, 0xafef1c, 4), (const, 0x158, 4)) | (ram, 0xafef1c, 4) | (ram, 0xafef1c, 4), (const, 0x158, 4) | inferred |
| 67 | 0x4f8f00 | (ram, 0xafef20, 4) = indirect((ram, 0xafef20, 4), (const, 0x158, 4)) | (ram, 0xafef20, 4) | (ram, 0xafef20, 4), (const, 0x158, 4) | inferred |
| 68 | 0x4f8f00 | (ram, 0xafef24, 4) = indirect((ram, 0xafef24, 4), (const, 0x158, 4)) | (ram, 0xafef24, 4) | (ram, 0xafef24, 4), (const, 0x158, 4) | inferred |
| 69 | 0x4f8f00 | (ram, 0xafef28, 4) = indirect((ram, 0xafef28, 4), (const, 0x158, 4)) | (ram, 0xafef28, 4) | (ram, 0xafef28, 4), (const, 0x158, 4) | inferred |
| 70 | 0x4f8f00 | (ram, 0xafef2c, 4) = indirect((ram, 0xafef2c, 4), (const, 0x158, 4)) | (ram, 0xafef2c, 4) | (ram, 0xafef2c, 4), (const, 0x158, 4) | inferred |
| 71 | 0x4f8f00 | (ram, 0xafef30, 4) = indirect((ram, 0xafef30, 4), (const, 0x158, 4)) | (ram, 0xafef30, 4) | (ram, 0xafef30, 4), (const, 0x158, 4) | inferred |
| 72 | 0x4f8f00 | (ram, 0xafef34, 4) = indirect((ram, 0xafef34, 4), (const, 0x158, 4)) | (ram, 0xafef34, 4) | (ram, 0xafef34, 4), (const, 0x158, 4) | inferred |
| 73 | 0x4f8f00 | (ram, 0xafef38, 4) = indirect((ram, 0xafef38, 4), (const, 0x158, 4)) | (ram, 0xafef38, 4) | (ram, 0xafef38, 4), (const, 0x158, 4) | inferred |
| 74 | 0x4f8f00 | (ram, 0xafef3c, 4) = indirect((ram, 0xafef3c, 4), (const, 0x158, 4)) | (ram, 0xafef3c, 4) | (ram, 0xafef3c, 4), (const, 0x158, 4) | inferred |
| 75 | 0x4f8f00 | (ram, 0xafef40, 4) = indirect((ram, 0xafef40, 4), (const, 0x158, 4)) | (ram, 0xafef40, 4) | (ram, 0xafef40, 4), (const, 0x158, 4) | inferred |
| 76 | 0x4f8f00 | (ram, 0xafef44, 4) = indirect((ram, 0xafef44, 4), (const, 0x158, 4)) | (ram, 0xafef44, 4) | (ram, 0xafef44, 4), (const, 0x158, 4) | inferred |
| 77 | 0x4f8f00 | (ram, 0xafef48, 4) = indirect((ram, 0xafef48, 4), (const, 0x158, 4)) | (ram, 0xafef48, 4) | (ram, 0xafef48, 4), (const, 0x158, 4) | inferred |
| 78 | 0x4f8f00 | (ram, 0xafef4c, 4) = indirect((ram, 0xafef4c, 4), (const, 0x158, 4)) | (ram, 0xafef4c, 4) | (ram, 0xafef4c, 4), (const, 0x158, 4) | inferred |
| 79 | 0x4f8f00 | (ram, 0xafef50, 4) = indirect((ram, 0xafef50, 4), (const, 0x158, 4)) | (ram, 0xafef50, 4) | (ram, 0xafef50, 4), (const, 0x158, 4) | inferred |
| 80 | 0x4f8f00 | (ram, 0xafef54, 4) = indirect((ram, 0xafef54, 4), (const, 0x158, 4)) | (ram, 0xafef54, 4) | (ram, 0xafef54, 4), (const, 0x158, 4) | inferred |
| 81 | 0x4f8f00 | (ram, 0xafef58, 4) = indirect((ram, 0xafef58, 4), (const, 0x158, 4)) | (ram, 0xafef58, 4) | (ram, 0xafef58, 4), (const, 0x158, 4) | inferred |
| 82 | 0x4f8f00 | (ram, 0xafef5c, 4) = indirect((ram, 0xafef5c, 4), (const, 0x158, 4)) | (ram, 0xafef5c, 4) | (ram, 0xafef5c, 4), (const, 0x158, 4) | inferred |
| 83 | 0x4f8f00 | (ram, 0xafef60, 4) = indirect((ram, 0xafef60, 4), (const, 0x158, 4)) | (ram, 0xafef60, 4) | (ram, 0xafef60, 4), (const, 0x158, 4) | inferred |
| 84 | 0x4f8f00 | (ram, 0xafef64, 4) = indirect((ram, 0xafef64, 4), (const, 0x158, 4)) | (ram, 0xafef64, 4) | (ram, 0xafef64, 4), (const, 0x158, 4) | inferred |
| 85 | 0x4f8f04 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x4f8f04 | (ram, 0xafef18, 4) = copy((ram, 0xafef18, 4)) | (ram, 0xafef18, 4) | (ram, 0xafef18, 4) | inferred |
| 87 | 0x4f8f04 | (ram, 0xafef18, 4) = phi((ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4)) | (ram, 0xafef18, 4) | (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0xafef18, 4), (ram, 0... | inferred |
| 88 | 0x4f8f04 | (ram, 0xafef1c, 4) = copy((ram, 0xafef1c, 4)) | (ram, 0xafef1c, 4) | (ram, 0xafef1c, 4) | inferred |
| 89 | 0x4f8f04 | (ram, 0xafef1c, 4) = phi((ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4)) | (ram, 0xafef1c, 4) | (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0xafef1c, 4), (ram, 0... | inferred |
| 90 | 0x4f8f04 | (ram, 0xafef20, 4) = copy((ram, 0xafef20, 4)) | (ram, 0xafef20, 4) | (ram, 0xafef20, 4) | inferred |
| 91 | 0x4f8f04 | (ram, 0xafef20, 4) = phi((ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4)) | (ram, 0xafef20, 4) | (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0xafef20, 4), (ram, 0... | inferred |
| 92 | 0x4f8f04 | (ram, 0xafef24, 4) = copy((ram, 0xafef24, 4)) | (ram, 0xafef24, 4) | (ram, 0xafef24, 4) | inferred |
| 93 | 0x4f8f04 | (ram, 0xafef24, 4) = phi((ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4)) | (ram, 0xafef24, 4) | (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0xafef24, 4), (ram, 0... | inferred |
| 94 | 0x4f8f04 | (ram, 0xafef28, 4) = copy((ram, 0xafef28, 4)) | (ram, 0xafef28, 4) | (ram, 0xafef28, 4) | inferred |
| 95 | 0x4f8f04 | (ram, 0xafef28, 4) = phi((ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4)) | (ram, 0xafef28, 4) | (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0xafef28, 4), (ram, 0... | inferred |
| 96 | 0x4f8f04 | (ram, 0xafef2c, 4) = copy((ram, 0xafef2c, 4)) | (ram, 0xafef2c, 4) | (ram, 0xafef2c, 4) | inferred |
| 97 | 0x4f8f04 | (ram, 0xafef2c, 4) = phi((ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4)) | (ram, 0xafef2c, 4) | (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0xafef2c, 4), (ram, 0... | inferred |
| 98 | 0x4f8f04 | (ram, 0xafef30, 4) = copy((ram, 0xafef30, 4)) | (ram, 0xafef30, 4) | (ram, 0xafef30, 4) | inferred |
| 99 | 0x4f8f04 | (ram, 0xafef30, 4) = phi((ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4)) | (ram, 0xafef30, 4) | (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0xafef30, 4), (ram, 0... | inferred |
| 100 | 0x4f8f04 | (ram, 0xafef34, 4) = copy((ram, 0xafef34, 4)) | (ram, 0xafef34, 4) | (ram, 0xafef34, 4) | inferred |
| 101 | 0x4f8f04 | (ram, 0xafef34, 4) = phi((ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4)) | (ram, 0xafef34, 4) | (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0xafef34, 4), (ram, 0... | inferred |
| 102 | 0x4f8f04 | (ram, 0xafef38, 4) = copy((ram, 0xafef38, 4)) | (ram, 0xafef38, 4) | (ram, 0xafef38, 4) | inferred |
| 103 | 0x4f8f04 | (ram, 0xafef38, 4) = phi((ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4)) | (ram, 0xafef38, 4) | (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0xafef38, 4), (ram, 0... | inferred |
| 104 | 0x4f8f04 | (ram, 0xafef3c, 4) = copy((ram, 0xafef3c, 4)) | (ram, 0xafef3c, 4) | (ram, 0xafef3c, 4) | inferred |
| 105 | 0x4f8f04 | (ram, 0xafef3c, 4) = phi((ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4)) | (ram, 0xafef3c, 4) | (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0xafef3c, 4), (ram, 0... | inferred |
| 106 | 0x4f8f04 | (ram, 0xafef40, 4) = copy((ram, 0xafef40, 4)) | (ram, 0xafef40, 4) | (ram, 0xafef40, 4) | inferred |
| 107 | 0x4f8f04 | (ram, 0xafef40, 4) = phi((ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4)) | (ram, 0xafef40, 4) | (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0xafef40, 4), (ram, 0... | inferred |
| 108 | 0x4f8f04 | (ram, 0xafef44, 4) = copy((ram, 0xafef44, 4)) | (ram, 0xafef44, 4) | (ram, 0xafef44, 4) | inferred |
| 109 | 0x4f8f04 | (ram, 0xafef44, 4) = phi((ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4)) | (ram, 0xafef44, 4) | (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0xafef44, 4), (ram, 0... | inferred |
| 110 | 0x4f8f04 | (ram, 0xafef48, 4) = copy((ram, 0xafef48, 4)) | (ram, 0xafef48, 4) | (ram, 0xafef48, 4) | inferred |
| 111 | 0x4f8f04 | (ram, 0xafef48, 4) = phi((ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4)) | (ram, 0xafef48, 4) | (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0xafef48, 4), (ram, 0... | inferred |
| 112 | 0x4f8f04 | (ram, 0xafef4c, 4) = copy((ram, 0xafef4c, 4)) | (ram, 0xafef4c, 4) | (ram, 0xafef4c, 4) | inferred |
| 113 | 0x4f8f04 | (ram, 0xafef4c, 4) = phi((ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4)) | (ram, 0xafef4c, 4) | (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0xafef4c, 4), (ram, 0... | inferred |
| 114 | 0x4f8f04 | (ram, 0xafef50, 4) = copy((ram, 0xafef50, 4)) | (ram, 0xafef50, 4) | (ram, 0xafef50, 4) | inferred |
| 115 | 0x4f8f04 | (ram, 0xafef50, 4) = phi((ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4)) | (ram, 0xafef50, 4) | (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0xafef50, 4), (ram, 0... | inferred |
| 116 | 0x4f8f04 | (ram, 0xafef54, 4) = copy((ram, 0xafef54, 4)) | (ram, 0xafef54, 4) | (ram, 0xafef54, 4) | inferred |
| 117 | 0x4f8f04 | (ram, 0xafef54, 4) = phi((ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4)) | (ram, 0xafef54, 4) | (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0xafef54, 4), (ram, 0... | inferred |
| 118 | 0x4f8f04 | (ram, 0xafef58, 4) = copy((ram, 0xafef58, 4)) | (ram, 0xafef58, 4) | (ram, 0xafef58, 4) | inferred |
| 119 | 0x4f8f04 | (ram, 0xafef58, 4) = phi((ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4)) | (ram, 0xafef58, 4) | (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0xafef58, 4), (ram, 0... | inferred |
| 120 | 0x4f8f04 | (ram, 0xafef5c, 4) = copy((ram, 0xafef5c, 4)) | (ram, 0xafef5c, 4) | (ram, 0xafef5c, 4) | inferred |
| 121 | 0x4f8f04 | (ram, 0xafef5c, 4) = phi((ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4)) | (ram, 0xafef5c, 4) | (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0xafef5c, 4), (ram, 0... | inferred |
| 122 | 0x4f8f04 | (ram, 0xafef60, 4) = copy((ram, 0xafef60, 4)) | (ram, 0xafef60, 4) | (ram, 0xafef60, 4) | inferred |
| 123 | 0x4f8f04 | (ram, 0xafef60, 4) = phi((ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4)) | (ram, 0xafef60, 4) | (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0xafef60, 4), (ram, 0... | inferred |
| 124 | 0x4f8f04 | (ram, 0xafef64, 4) = copy((ram, 0xafef64, 4)) | (ram, 0xafef64, 4) | (ram, 0xafef64, 4) | inferred |
| 125 | 0x4f8f04 | (ram, 0xafef64, 4) = phi((ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4)) | (ram, 0xafef64, 4) | (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0xafef64, 4), (ram, 0... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8dd4\n0x4f8de4"]
    BB1["Block 1\n0x4f8de8\n0x4f8df0"]
    BB2["Block 2\n0x4f8df4\n0x4f8dfc"]
    BB3["Block 3\n0x4f8e00\n0x4f8e08"]
    BB4["Block 4\n0x4f8e0c\n0x4f8e14"]
    BB5["Block 5\n0x4f8e18\n0x4f8e20"]
    BB6["Block 6\n0x4f8e24\n0x4f8e2c"]
    BB7["Block 7\n0x4f8e30\n0x4f8e38"]
    BB8["Block 8\n0x4f8e3c\n0x4f8e44"]
    BB9["Block 9\n0x4f8e48\n0x4f8e50"]
    BB10["Block 10\n0x4f8e54\n0x4f8e5c"]
    BB11["Block 11\n0x4f8e60\n0x4f8e68"]
    BB12["Block 12\n0x4f8e6c\n0x4f8e74"]
    BB13["Block 13\n0x4f8e78\n0x4f8e80"]
    BB14["Block 14\n0x4f8e84\n0x4f8e8c"]
    BB15["Block 15\n0x4f8e90\n0x4f8e98"]
    BB16["Block 16\n0x4f8e9c\n0x4f8ea4"]
    BB17["Block 17\n0x4f8ea8\n0x4f8eb0"]
    BB18["Block 18\n0x4f8eb4\n0x4f8ebc"]
    BB19["Block 19\n0x4f8ec0\n0x4f8ec8"]
    BB20["Block 20\n0x4f8ecc\n0x4f8ed8"]
    BB21["Block 21\n0x4f8ed8\n0x4f8ed8"]
    BB22["Block 22\n0x4f8edc\n0x4f8ee4"]
    BB23["Block 23\n0x4f8ee4\n0x4f8ee4"]
    BB24["Block 24\n0x4f8ee4\n0x4f8ef4"]
    BB25["Block 25\n0x4f8ef8\n0x4f8efc"]
    BB26["Block 26\n0x4f8f00\n0x4f8f00"]
    BB27["Block 27\n0x4f8f04\n0x4f8f04"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB27
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB21
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8dd4 | 0x4f8de4 | 0 | 2 |
| 1 | 0x4f8de8 | 0x4f8df0 | 1 | 2 |
| 2 | 0x4f8df4 | 0x4f8dfc | 1 | 2 |
| 3 | 0x4f8e00 | 0x4f8e08 | 1 | 2 |
| 4 | 0x4f8e0c | 0x4f8e14 | 1 | 2 |
| 5 | 0x4f8e18 | 0x4f8e20 | 1 | 2 |
| 6 | 0x4f8e24 | 0x4f8e2c | 1 | 2 |
| 7 | 0x4f8e30 | 0x4f8e38 | 1 | 2 |
| 8 | 0x4f8e3c | 0x4f8e44 | 1 | 2 |
| 9 | 0x4f8e48 | 0x4f8e50 | 1 | 2 |
| 10 | 0x4f8e54 | 0x4f8e5c | 1 | 2 |
| 11 | 0x4f8e60 | 0x4f8e68 | 1 | 2 |
| 12 | 0x4f8e6c | 0x4f8e74 | 1 | 2 |
| 13 | 0x4f8e78 | 0x4f8e80 | 1 | 2 |
| 14 | 0x4f8e84 | 0x4f8e8c | 1 | 2 |
| 15 | 0x4f8e90 | 0x4f8e98 | 1 | 2 |
| 16 | 0x4f8e9c | 0x4f8ea4 | 1 | 2 |
| 17 | 0x4f8ea8 | 0x4f8eb0 | 1 | 2 |
| 18 | 0x4f8eb4 | 0x4f8ebc | 1 | 2 |
| 19 | 0x4f8ec0 | 0x4f8ec8 | 1 | 2 |
| 20 | 0x4f8ecc | 0x4f8ed8 | 1 | 1 |
| 21 | 0x4f8ed8 | 0x4f8ed8 | 2 | 2 |
| 22 | 0x4f8edc | 0x4f8ee4 | 1 | 2 |
| 23 | 0x4f8ee4 | 0x4f8ee4 | 1 | 1 |
| 24 | 0x4f8ee4 | 0x4f8ef4 | 2 | 2 |
| 25 | 0x4f8ef8 | 0x4f8efc | 1 | 1 |
| 26 | 0x4f8f00 | 0x4f8f00 | 2 | 1 |
| 27 | 0x4f8f04 | 0x4f8f04 | 21 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8dd4\n0x4f8de7"]
    BB1["Block 1\n0x4f8de8\n0x4f8df3"]
    BB2["Block 2\n0x4f8df4\n0x4f8dff"]
    BB3["Block 3\n0x4f8e00\n0x4f8e0b"]
    BB4["Block 4\n0x4f8e0c\n0x4f8e17"]
    BB5["Block 5\n0x4f8e18\n0x4f8e23"]
    BB6["Block 6\n0x4f8e24\n0x4f8e2f"]
    BB7["Block 7\n0x4f8e30\n0x4f8e3b"]
    BB8["Block 8\n0x4f8e3c\n0x4f8e47"]
    BB9["Block 9\n0x4f8e48\n0x4f8e53"]
    BB10["Block 10\n0x4f8e54\n0x4f8e5f"]
    BB11["Block 11\n0x4f8e60\n0x4f8e6b"]
    BB12["Block 12\n0x4f8e6c\n0x4f8e77"]
    BB13["Block 13\n0x4f8e78\n0x4f8e83"]
    BB14["Block 14\n0x4f8e84\n0x4f8e8f"]
    BB15["Block 15\n0x4f8e90\n0x4f8e9b"]
    BB16["Block 16\n0x4f8e9c\n0x4f8ea7"]
    BB17["Block 17\n0x4f8ea8\n0x4f8eb3"]
    BB18["Block 18\n0x4f8eb4\n0x4f8ebf"]
    BB19["Block 19\n0x4f8ec0\n0x4f8ecb"]
    BB20["Block 20\n0x4f8ecc\n0x4f8edb"]
    BB21["Block 21\n0x4f8edc\n0x4f8ef7"]
    BB22["Block 22\n0x4f8ef8\n0x4f8eff"]
    BB23["Block 23\n0x4f8f00\n0x4f8f03"]
    BB24["Block 24\n0x4f8f04\n0x4f8f07"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB24
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f8dd4 | 0x4f8de7 | 5 |
| 1 | 0x4f8de8 | 0x4f8df3 | 3 |
| 2 | 0x4f8df4 | 0x4f8dff | 3 |
| 3 | 0x4f8e00 | 0x4f8e0b | 3 |
| 4 | 0x4f8e0c | 0x4f8e17 | 3 |
| 5 | 0x4f8e18 | 0x4f8e23 | 3 |
| 6 | 0x4f8e24 | 0x4f8e2f | 3 |
| 7 | 0x4f8e30 | 0x4f8e3b | 3 |
| 8 | 0x4f8e3c | 0x4f8e47 | 3 |
| 9 | 0x4f8e48 | 0x4f8e53 | 3 |
| 10 | 0x4f8e54 | 0x4f8e5f | 3 |
| 11 | 0x4f8e60 | 0x4f8e6b | 3 |
| 12 | 0x4f8e6c | 0x4f8e77 | 3 |
| 13 | 0x4f8e78 | 0x4f8e83 | 3 |
| 14 | 0x4f8e84 | 0x4f8e8f | 3 |
| 15 | 0x4f8e90 | 0x4f8e9b | 3 |
| 16 | 0x4f8e9c | 0x4f8ea7 | 3 |
| 17 | 0x4f8ea8 | 0x4f8eb3 | 3 |
| 18 | 0x4f8eb4 | 0x4f8ebf | 3 |
| 19 | 0x4f8ec0 | 0x4f8ecb | 3 |
| 20 | 0x4f8ecc | 0x4f8edb | 4 |
| 21 | 0x4f8edc | 0x4f8ef7 | 7 |
| 22 | 0x4f8ef8 | 0x4f8eff | 2 |
| 23 | 0x4f8f00 | 0x4f8f03 | 1 |
| 24 | 0x4f8f04 | 0x4f8f07 | 1 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 21 | 22 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewVehicleModel | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872ae0` | — | — | INDIRECTION | No | Yes |
| `0x8b8dd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTheScripts::AddToVehicleModelsBlockedByScript | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

