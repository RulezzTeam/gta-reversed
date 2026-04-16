# Function: `RemoveFromVehicleModelsBlockedByScript`

> **Qualified Name:** `CTheScripts::RemoveFromVehicleModelsBlockedByScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f902c` |
| **Signature** | `void RemoveFromVehicleModelsBlockedByScript(Int32 VehicleModelToRemove)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4f902c` .. `0x4f91c7` |

## Function Metadata

**Comment:**

script10.cpp:277
DWARF DIE: 61dc2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f902c
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void RemoveFromVehicleModelsBlockedByScript(Int32 VehicleModelToRemove)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* script10.cpp:277
   DWARF DIE: 61dc2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::RemoveFromVehicleModelsBlockedByScript(Int32 VehicleModelToRemove)

{
                    /* Unresolved local var: UInt8 loop@[???] */
  if (VehicleModelsBlockedByScript[0] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0] = -1;
  }
  if (VehicleModelsBlockedByScript[1] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[1] = -1;
  }
  if (VehicleModelsBlockedByScript[2] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[2] = -1;
  }
  if (VehicleModelsBlockedByScript[3] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[3] = -1;
  }
  if (VehicleModelsBlockedByScript[4] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[4] = -1;
  }
  if (VehicleModelsBlockedByScript[5] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[5] = -1;
  }
  if (VehicleModelsBlockedByScript[6] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[6] = -1;
  }
  if (VehicleModelsBlockedByScript[7] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[7] = -1;
  }
  if (VehicleModelsBlockedByScript[8] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[8] = -1;
  }
  if (VehicleModelsBlockedByScript[9] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[9] = -1;
  }
  if (VehicleModelsBlockedByScript[10] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[10] = -1;
  }
  if (VehicleModelsBlockedByScript[0xb] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0xb] = -1;
  }
  if (VehicleModelsBlockedByScript[0xc] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0xc] = -1;
  }
  if (VehicleModelsBlockedByScript[0xd] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0xd] = -1;
  }
  if (VehicleModelsBlockedByScript[0xe] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0xe] = -1;
  }
  if (VehicleModelsBlockedByScript[0xf] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0xf] = -1;
  }
  if (VehicleModelsBlockedByScript[0x10] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0x10] = -1;
  }
  if (VehicleModelsBlockedByScript[0x11] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0x11] = -1;
  }
  if (VehicleModelsBlockedByScript[0x12] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0x12] = -1;
  }
  if (VehicleModelsBlockedByScript[0x13] == VehicleModelToRemove) {
    VehicleModelsBlockedByScript[0x13] = -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f9038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef18, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 1 | `0x4f903c` | **CBRANCH** | `` | `(ram, 0x4f9048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4f9044` | **COPY** | `(ram, 0xafef18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x4f9048` | **MULTIEQUAL** | `(ram, 0xafef18, 4)` | `(ram, 0xafef18, 4), (ram, 0xafef18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4f904c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef1c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 5 | `0x4f9050` | **CBRANCH** | `` | `(ram, 0x4f905c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4f9058` | **COPY** | `(ram, 0xafef1c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x4f905c` | **MULTIEQUAL** | `(ram, 0xafef1c, 4)` | `(ram, 0xafef1c, 4), (ram, 0xafef1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4f9060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef20, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 9 | `0x4f9064` | **CBRANCH** | `` | `(ram, 0x4f9070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4f906c` | **COPY** | `(ram, 0xafef20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x4f9070` | **MULTIEQUAL** | `(ram, 0xafef20, 4)` | `(ram, 0xafef20, 4), (ram, 0xafef20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4f9074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef24, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 13 | `0x4f9078` | **CBRANCH** | `` | `(ram, 0x4f9084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f9080` | **COPY** | `(ram, 0xafef24, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 15 | `0x4f9084` | **MULTIEQUAL** | `(ram, 0xafef24, 4)` | `(ram, 0xafef24, 4), (ram, 0xafef24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4f9088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef28, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 17 | `0x4f908c` | **CBRANCH** | `` | `(ram, 0x4f9098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4f9094` | **COPY** | `(ram, 0xafef28, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x4f9098` | **MULTIEQUAL** | `(ram, 0xafef28, 4)` | `(ram, 0xafef28, 4), (ram, 0xafef28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4f909c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef2c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 21 | `0x4f90a0` | **CBRANCH** | `` | `(ram, 0x4f90ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4f90a8` | **COPY** | `(ram, 0xafef2c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 23 | `0x4f90ac` | **MULTIEQUAL** | `(ram, 0xafef2c, 4)` | `(ram, 0xafef2c, 4), (ram, 0xafef2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4f90b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef30, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 25 | `0x4f90b4` | **CBRANCH** | `` | `(ram, 0x4f90c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4f90bc` | **COPY** | `(ram, 0xafef30, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 27 | `0x4f90c0` | **MULTIEQUAL** | `(ram, 0xafef30, 4)` | `(ram, 0xafef30, 4), (ram, 0xafef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4f90c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef34, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 29 | `0x4f90c8` | **CBRANCH** | `` | `(ram, 0x4f90d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4f90d0` | **COPY** | `(ram, 0xafef34, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 31 | `0x4f90d4` | **MULTIEQUAL** | `(ram, 0xafef34, 4)` | `(ram, 0xafef34, 4), (ram, 0xafef34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4f90d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef38, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 33 | `0x4f90dc` | **CBRANCH** | `` | `(ram, 0x4f90e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4f90e4` | **COPY** | `(ram, 0xafef38, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 35 | `0x4f90e8` | **MULTIEQUAL** | `(ram, 0xafef38, 4)` | `(ram, 0xafef38, 4), (ram, 0xafef38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4f90ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef3c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 37 | `0x4f90f0` | **CBRANCH** | `` | `(ram, 0x4f90fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4f90f8` | **COPY** | `(ram, 0xafef3c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 39 | `0x4f90fc` | **MULTIEQUAL** | `(ram, 0xafef3c, 4)` | `(ram, 0xafef3c, 4), (ram, 0xafef3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4f9100` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef40, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 41 | `0x4f9104` | **CBRANCH** | `` | `(ram, 0x4f9110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4f910c` | **COPY** | `(ram, 0xafef40, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 43 | `0x4f9110` | **MULTIEQUAL** | `(ram, 0xafef40, 4)` | `(ram, 0xafef40, 4), (ram, 0xafef40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4f9114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef44, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 45 | `0x4f9118` | **CBRANCH** | `` | `(ram, 0x4f9124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4f9120` | **COPY** | `(ram, 0xafef44, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 47 | `0x4f9124` | **MULTIEQUAL** | `(ram, 0xafef44, 4)` | `(ram, 0xafef44, 4), (ram, 0xafef44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4f9128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef48, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 49 | `0x4f912c` | **CBRANCH** | `` | `(ram, 0x4f9138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4f9134` | **COPY** | `(ram, 0xafef48, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 51 | `0x4f9138` | **MULTIEQUAL** | `(ram, 0xafef48, 4)` | `(ram, 0xafef48, 4), (ram, 0xafef48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4f913c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef4c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 53 | `0x4f9140` | **CBRANCH** | `` | `(ram, 0x4f914c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4f9148` | **COPY** | `(ram, 0xafef4c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x4f914c` | **MULTIEQUAL** | `(ram, 0xafef4c, 4)` | `(ram, 0xafef4c, 4), (ram, 0xafef4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4f9150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef50, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 57 | `0x4f9154` | **CBRANCH** | `` | `(ram, 0x4f9160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4f915c` | **COPY** | `(ram, 0xafef50, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x4f9160` | **MULTIEQUAL** | `(ram, 0xafef50, 4)` | `(ram, 0xafef50, 4), (ram, 0xafef50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4f9164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef54, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 61 | `0x4f9168` | **CBRANCH** | `` | `(ram, 0x4f9174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4f9170` | **COPY** | `(ram, 0xafef54, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x4f9174` | **MULTIEQUAL** | `(ram, 0xafef54, 4)` | `(ram, 0xafef54, 4), (ram, 0xafef54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4f9178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef58, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 65 | `0x4f917c` | **CBRANCH** | `` | `(ram, 0x4f9188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4f9184` | **COPY** | `(ram, 0xafef58, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 67 | `0x4f9188` | **MULTIEQUAL** | `(ram, 0xafef58, 4)` | `(ram, 0xafef58, 4), (ram, 0xafef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4f918c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef5c, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 69 | `0x4f9190` | **CBRANCH** | `` | `(ram, 0x4f919c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4f9198` | **COPY** | `(ram, 0xafef5c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 71 | `0x4f919c` | **MULTIEQUAL** | `(ram, 0xafef5c, 4)` | `(ram, 0xafef5c, 4), (ram, 0xafef5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4f91a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef60, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 73 | `0x4f91a4` | **CBRANCH** | `` | `(ram, 0x4f91b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4f91ac` | **COPY** | `(ram, 0xafef60, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x4f91b0` | **MULTIEQUAL** | `(ram, 0xafef60, 4)` | `(ram, 0xafef60, 4), (ram, 0xafef60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4f91b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xafef64, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 77 | `0x4f91b8` | **CBRANCH** | `` | `(ram, 0x4f91c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4f91c0` | **COPY** | `(ram, 0xafef64, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x4f91c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x4f91c4` | **COPY** | `(ram, 0xafef18, 4)` | `(ram, 0xafef18, 4)` | Direct copy/assignment of a value |
| 81 | `0x4f91c4` | **COPY** | `(ram, 0xafef1c, 4)` | `(ram, 0xafef1c, 4)` | Direct copy/assignment of a value |
| 82 | `0x4f91c4` | **COPY** | `(ram, 0xafef20, 4)` | `(ram, 0xafef20, 4)` | Direct copy/assignment of a value |
| 83 | `0x4f91c4` | **COPY** | `(ram, 0xafef24, 4)` | `(ram, 0xafef24, 4)` | Direct copy/assignment of a value |
| 84 | `0x4f91c4` | **COPY** | `(ram, 0xafef28, 4)` | `(ram, 0xafef28, 4)` | Direct copy/assignment of a value |
| 85 | `0x4f91c4` | **COPY** | `(ram, 0xafef2c, 4)` | `(ram, 0xafef2c, 4)` | Direct copy/assignment of a value |
| 86 | `0x4f91c4` | **COPY** | `(ram, 0xafef30, 4)` | `(ram, 0xafef30, 4)` | Direct copy/assignment of a value |
| 87 | `0x4f91c4` | **COPY** | `(ram, 0xafef34, 4)` | `(ram, 0xafef34, 4)` | Direct copy/assignment of a value |
| 88 | `0x4f91c4` | **COPY** | `(ram, 0xafef38, 4)` | `(ram, 0xafef38, 4)` | Direct copy/assignment of a value |
| 89 | `0x4f91c4` | **COPY** | `(ram, 0xafef3c, 4)` | `(ram, 0xafef3c, 4)` | Direct copy/assignment of a value |
| 90 | `0x4f91c4` | **COPY** | `(ram, 0xafef40, 4)` | `(ram, 0xafef40, 4)` | Direct copy/assignment of a value |
| 91 | `0x4f91c4` | **COPY** | `(ram, 0xafef44, 4)` | `(ram, 0xafef44, 4)` | Direct copy/assignment of a value |
| 92 | `0x4f91c4` | **COPY** | `(ram, 0xafef48, 4)` | `(ram, 0xafef48, 4)` | Direct copy/assignment of a value |
| 93 | `0x4f91c4` | **COPY** | `(ram, 0xafef4c, 4)` | `(ram, 0xafef4c, 4)` | Direct copy/assignment of a value |
| 94 | `0x4f91c4` | **COPY** | `(ram, 0xafef50, 4)` | `(ram, 0xafef50, 4)` | Direct copy/assignment of a value |
| 95 | `0x4f91c4` | **COPY** | `(ram, 0xafef54, 4)` | `(ram, 0xafef54, 4)` | Direct copy/assignment of a value |
| 96 | `0x4f91c4` | **COPY** | `(ram, 0xafef58, 4)` | `(ram, 0xafef58, 4)` | Direct copy/assignment of a value |
| 97 | `0x4f91c4` | **COPY** | `(ram, 0xafef5c, 4)` | `(ram, 0xafef5c, 4)` | Direct copy/assignment of a value |
| 98 | `0x4f91c4` | **COPY** | `(ram, 0xafef60, 4)` | `(ram, 0xafef60, 4)` | Direct copy/assignment of a value |
| 99 | `0x4f91c4` | **COPY** | `(ram, 0xafef64, 4)` | `(ram, 0xafef64, 4)` | Direct copy/assignment of a value |
| 100 | `0x4f91c4` | **MULTIEQUAL** | `(ram, 0xafef64, 4)` | `(ram, 0xafef64, 4), (ram, 0xafef64, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| VehicleModelToRemove | (register, 0x4000, 4) | ? | — | 10 | 333 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| VehicleModelToRemove | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 20

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f902c | — |
| block_1 | BlockNode | B1 | 0x4f9040 | — |
| block_2 | BlockNode | B2 | 0x4f9048 | — |
| block_3 | BlockNode | B3 | 0x4f9054 | — |
| block_4 | BlockNode | B4 | 0x4f905c | — |
| block_5 | BlockNode | B5 | 0x4f9068 | — |
| block_6 | BlockNode | B6 | 0x4f9070 | — |
| block_7 | BlockNode | B7 | 0x4f907c | — |
| block_8 | BlockNode | B8 | 0x4f9084 | — |
| block_9 | BlockNode | B9 | 0x4f9090 | — |
| block_10 | BlockNode | B10 | 0x4f9098 | — |
| block_11 | BlockNode | B11 | 0x4f90a4 | — |
| block_12 | BlockNode | B12 | 0x4f90ac | — |
| block_13 | BlockNode | B13 | 0x4f90b8 | — |
| block_14 | BlockNode | B14 | 0x4f90c0 | — |
| block_15 | BlockNode | B15 | 0x4f90cc | — |
| block_16 | BlockNode | B16 | 0x4f90d4 | — |
| block_17 | BlockNode | B17 | 0x4f90e0 | — |
| block_18 | BlockNode | B18 | 0x4f90e8 | — |
| block_19 | BlockNode | B19 | 0x4f90f4 | — |
| block_20 | BlockNode | B20 | 0x4f90fc | — |
| block_21 | BlockNode | B21 | 0x4f9108 | — |
| block_22 | BlockNode | B22 | 0x4f9110 | — |
| block_23 | BlockNode | B23 | 0x4f911c | — |
| block_24 | BlockNode | B24 | 0x4f9124 | — |
| block_25 | BlockNode | B25 | 0x4f9130 | — |
| block_26 | BlockNode | B26 | 0x4f9138 | — |
| block_27 | BlockNode | B27 | 0x4f9144 | — |
| block_28 | BlockNode | B28 | 0x4f914c | — |
| block_29 | BlockNode | B29 | 0x4f9158 | — |
| block_30 | BlockNode | B30 | 0x4f9160 | — |
| block_31 | BlockNode | B31 | 0x4f916c | — |
| block_32 | BlockNode | B32 | 0x4f9174 | — |
| block_33 | BlockNode | B33 | 0x4f9180 | — |
| block_34 | BlockNode | B34 | 0x4f9188 | — |
| block_35 | BlockNode | B35 | 0x4f9194 | — |
| block_36 | BlockNode | B36 | 0x4f919c | — |
| block_37 | BlockNode | B37 | 0x4f91a8 | — |
| block_38 | BlockNode | B38 | 0x4f91b0 | — |
| block_39 | BlockNode | B39 | 0x4f91bc | — |
| block_40 | BlockNode | B40 | 0x4f91c4 | — |
| stmt_0 | StmtNode | assignment | 0x4f9038 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xafef18, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4f903c | 1 |
| expr_3 | ExprNode | None (ram, 0x4f9048, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f9044 | 2 |
| expr_5 | ExprNode | (ram, 0xafef18, 4) (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f9048 | 3 |
| expr_7 | ExprNode | (ram, 0xafef18, 4) (ram, 0xafef18, 4), (ram, 0xafef18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f904c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xafef1c, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4f9050 | 5 |
| expr_11 | ExprNode | None (ram, 0x4f905c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f9058 | 6 |
| expr_13 | ExprNode | (ram, 0xafef1c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f905c | 7 |
| expr_15 | ExprNode | (ram, 0xafef1c, 4) (ram, 0xafef1c, 4), (ram, 0xafef1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f9060 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (ram, 0xafef20, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4f9064 | 9 |
| expr_19 | ExprNode | None (ram, 0x4f9070, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f906c | 10 |
| expr_21 | ExprNode | (ram, 0xafef20, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f9070 | 11 |
| expr_23 | ExprNode | (ram, 0xafef20, 4) (ram, 0xafef20, 4), (ram, 0xafef20, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f9074 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xafef24, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4f9078 | 13 |
| expr_27 | ExprNode | None (ram, 0x4f9084, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f9080 | 14 |
| expr_29 | ExprNode | (ram, 0xafef24, 4) (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f9084 | 15 |
| expr_31 | ExprNode | (ram, 0xafef24, 4) (ram, 0xafef24, 4), (ram, 0xafef24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4f9088 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (ram, 0xafef28, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4f908c | 17 |
| expr_35 | ExprNode | None (ram, 0x4f9098, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f9094 | 18 |
| expr_37 | ExprNode | (ram, 0xafef28, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f9098 | 19 |
| expr_39 | ExprNode | (ram, 0xafef28, 4) (ram, 0xafef28, 4), (ram, 0xafef28, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f909c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xafef2c, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4f90a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4f90ac, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f90a8 | 22 |
| expr_45 | ExprNode | (ram, 0xafef2c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f90ac | 23 |
| expr_47 | ExprNode | (ram, 0xafef2c, 4) (ram, 0xafef2c, 4), (ram, 0xafef2c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f90b0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xafef30, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4f90b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4f90c0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f90bc | 26 |
| expr_53 | ExprNode | (ram, 0xafef30, 4) (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f90c0 | 27 |
| expr_55 | ExprNode | (ram, 0xafef30, 4) (ram, 0xafef30, 4), (ram, 0xafef30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f90c4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (ram, 0xafef34, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4f90c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4f90d4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f90d0 | 30 |
| expr_61 | ExprNode | (ram, 0xafef34, 4) (const, 0xffffffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f90d4 | 31 |
| expr_63 | ExprNode | (ram, 0xafef34, 4) (ram, 0xafef34, 4), (ram, 0xafef34, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f90d8 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (ram, 0xafef38, 4), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4f90dc | 33 |
| expr_67 | ExprNode | None (ram, 0x4f90e8, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f90e4 | 34 |
| expr_69 | ExprNode | (ram, 0xafef38, 4) (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f90e8 | 35 |
| expr_71 | ExprNode | (ram, 0xafef38, 4) (ram, 0xafef38, 4), (ram, 0xafef38, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f90ec | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (ram, 0xafef3c, 4), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4f90f0 | 37 |
| expr_75 | ExprNode | None (ram, 0x4f90fc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f90f8 | 38 |
| expr_77 | ExprNode | (ram, 0xafef3c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f90fc | 39 |
| expr_79 | ExprNode | (ram, 0xafef3c, 4) (ram, 0xafef3c, 4), (ram, 0xafef3c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f9100 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (ram, 0xafef40, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4f9104 | 41 |
| expr_83 | ExprNode | None (ram, 0x4f9110, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f910c | 42 |
| expr_85 | ExprNode | (ram, 0xafef40, 4) (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f9110 | 43 |
| expr_87 | ExprNode | (ram, 0xafef40, 4) (ram, 0xafef40, 4), (ram, 0xafef40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f9114 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (ram, 0xafef44, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4f9118 | 45 |
| expr_91 | ExprNode | None (ram, 0x4f9124, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f9120 | 46 |
| expr_93 | ExprNode | (ram, 0xafef44, 4) (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f9124 | 47 |
| expr_95 | ExprNode | (ram, 0xafef44, 4) (ram, 0xafef44, 4), (ram, 0xafef44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f9128 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (ram, 0xafef48, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4f912c | 49 |
| expr_99 | ExprNode | None (ram, 0x4f9138, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f9134 | 50 |
| expr_101 | ExprNode | (ram, 0xafef48, 4) (const, 0xffffffff, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f9138 | 51 |
| expr_103 | ExprNode | (ram, 0xafef48, 4) (ram, 0xafef48, 4), (ram, 0xafef48, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f913c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (ram, 0xafef4c, 4), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4f9140 | 53 |
| expr_107 | ExprNode | None (ram, 0x4f914c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f9148 | 54 |
| expr_109 | ExprNode | (ram, 0xafef4c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f914c | 55 |
| expr_111 | ExprNode | (ram, 0xafef4c, 4) (ram, 0xafef4c, 4), (ram, 0xafef4c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f9150 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xafef50, 4), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4f9154 | 57 |
| expr_115 | ExprNode | None (ram, 0x4f9160, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f915c | 58 |
| expr_117 | ExprNode | (ram, 0xafef50, 4) (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f9160 | 59 |
| expr_119 | ExprNode | (ram, 0xafef50, 4) (ram, 0xafef50, 4), (ram, 0xafef50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f9164 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (ram, 0xafef54, 4), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4f9168 | 61 |
| expr_123 | ExprNode | None (ram, 0x4f9174, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f9170 | 62 |
| expr_125 | ExprNode | (ram, 0xafef54, 4) (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f9174 | 63 |
| expr_127 | ExprNode | (ram, 0xafef54, 4) (ram, 0xafef54, 4), (ram, 0xafef54, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4f9178 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (ram, 0xafef58, 4), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4f917c | 65 |
| expr_131 | ExprNode | None (ram, 0x4f9188, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f9184 | 66 |
| expr_133 | ExprNode | (ram, 0xafef58, 4) (const, 0xffffffff, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f9188 | 67 |
| expr_135 | ExprNode | (ram, 0xafef58, 4) (ram, 0xafef58, 4), (ram, 0xafef58, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f918c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (ram, 0xafef5c, 4), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x4f9190 | 69 |
| expr_139 | ExprNode | None (ram, 0x4f919c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f9198 | 70 |
| expr_141 | ExprNode | (ram, 0xafef5c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f919c | 71 |
| expr_143 | ExprNode | (ram, 0xafef5c, 4) (ram, 0xafef5c, 4), (ram, 0xafef5c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f91a0 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (ram, 0xafef60, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4f91a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x4f91b0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f91ac | 74 |
| expr_149 | ExprNode | (ram, 0xafef60, 4) (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f91b0 | 75 |
| expr_151 | ExprNode | (ram, 0xafef60, 4) (ram, 0xafef60, 4), (ram, 0xafef60, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f91b4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (ram, 0xafef64, 4), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4f91b8 | 77 |
| expr_155 | ExprNode | None (ram, 0x4f91c4, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f91c0 | 78 |
| expr_157 | ExprNode | (ram, 0xafef64, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | return | 0x4f91c4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f91c4 | 80 |
| expr_161 | ExprNode | (ram, 0xafef18, 4) (ram, 0xafef18, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f91c4 | 81 |
| expr_163 | ExprNode | (ram, 0xafef1c, 4) (ram, 0xafef1c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f91c4 | 82 |
| expr_165 | ExprNode | (ram, 0xafef20, 4) (ram, 0xafef20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4f91c4 | 83 |
| expr_167 | ExprNode | (ram, 0xafef24, 4) (ram, 0xafef24, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f91c4 | 84 |
| expr_169 | ExprNode | (ram, 0xafef28, 4) (ram, 0xafef28, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f91c4 | 85 |
| expr_171 | ExprNode | (ram, 0xafef2c, 4) (ram, 0xafef2c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f91c4 | 86 |
| expr_173 | ExprNode | (ram, 0xafef30, 4) (ram, 0xafef30, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f91c4 | 87 |
| expr_175 | ExprNode | (ram, 0xafef34, 4) (ram, 0xafef34, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f91c4 | 88 |
| expr_177 | ExprNode | (ram, 0xafef38, 4) (ram, 0xafef38, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f91c4 | 89 |
| expr_179 | ExprNode | (ram, 0xafef3c, 4) (ram, 0xafef3c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f91c4 | 90 |
| expr_181 | ExprNode | (ram, 0xafef40, 4) (ram, 0xafef40, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f91c4 | 91 |
| expr_183 | ExprNode | (ram, 0xafef44, 4) (ram, 0xafef44, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f91c4 | 92 |
| expr_185 | ExprNode | (ram, 0xafef48, 4) (ram, 0xafef48, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f91c4 | 93 |
| expr_187 | ExprNode | (ram, 0xafef4c, 4) (ram, 0xafef4c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f91c4 | 94 |
| expr_189 | ExprNode | (ram, 0xafef50, 4) (ram, 0xafef50, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f91c4 | 95 |
| expr_191 | ExprNode | (ram, 0xafef54, 4) (ram, 0xafef54, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f91c4 | 96 |
| expr_193 | ExprNode | (ram, 0xafef58, 4) (ram, 0xafef58, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f91c4 | 97 |
| expr_195 | ExprNode | (ram, 0xafef5c, 4) (ram, 0xafef5c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f91c4 | 98 |
| expr_197 | ExprNode | (ram, 0xafef60, 4) (ram, 0xafef60, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f91c4 | 99 |
| expr_199 | ExprNode | (ram, 0xafef64, 4) (ram, 0xafef64, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f91c4 | 100 |
| expr_201 | ExprNode | (ram, 0xafef64, 4) (ram, 0xafef64, 4), (ram, 0xafef64, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f9038 | (register, 0x108, 1) = int_equal((ram, 0xafef18, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef18, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x4f903c | if ((register, 0x108, 1)) goto (ram, 0x4f9048, 1) |  | (ram, 0x4f9048, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4f9044 | (ram, 0xafef18, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef18, 4) | (const, 0xffffffff, 4) | inferred |
| 3 | 0x4f9048 | (ram, 0xafef18, 4) = phi((ram, 0xafef18, 4), (ram, 0xafef18, 4)) | (ram, 0xafef18, 4) | (ram, 0xafef18, 4), (ram, 0xafef18, 4) | inferred |
| 4 | 0x4f904c | (register, 0x108, 1) = int_equal((ram, 0xafef1c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef1c, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x4f9050 | if ((register, 0x108, 1)) goto (ram, 0x4f905c, 1) |  | (ram, 0x4f905c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4f9058 | (ram, 0xafef1c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef1c, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x4f905c | (ram, 0xafef1c, 4) = phi((ram, 0xafef1c, 4), (ram, 0xafef1c, 4)) | (ram, 0xafef1c, 4) | (ram, 0xafef1c, 4), (ram, 0xafef1c, 4) | inferred |
| 8 | 0x4f9060 | (register, 0x108, 1) = int_equal((ram, 0xafef20, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef20, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x4f9064 | if ((register, 0x108, 1)) goto (ram, 0x4f9070, 1) |  | (ram, 0x4f9070, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4f906c | (ram, 0xafef20, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef20, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x4f9070 | (ram, 0xafef20, 4) = phi((ram, 0xafef20, 4), (ram, 0xafef20, 4)) | (ram, 0xafef20, 4) | (ram, 0xafef20, 4), (ram, 0xafef20, 4) | inferred |
| 12 | 0x4f9074 | (register, 0x108, 1) = int_equal((ram, 0xafef24, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef24, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x4f9078 | if ((register, 0x108, 1)) goto (ram, 0x4f9084, 1) |  | (ram, 0x4f9084, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4f9080 | (ram, 0xafef24, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef24, 4) | (const, 0xffffffff, 4) | inferred |
| 15 | 0x4f9084 | (ram, 0xafef24, 4) = phi((ram, 0xafef24, 4), (ram, 0xafef24, 4)) | (ram, 0xafef24, 4) | (ram, 0xafef24, 4), (ram, 0xafef24, 4) | inferred |
| 16 | 0x4f9088 | (register, 0x108, 1) = int_equal((ram, 0xafef28, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef28, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x4f908c | if ((register, 0x108, 1)) goto (ram, 0x4f9098, 1) |  | (ram, 0x4f9098, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4f9094 | (ram, 0xafef28, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef28, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x4f9098 | (ram, 0xafef28, 4) = phi((ram, 0xafef28, 4), (ram, 0xafef28, 4)) | (ram, 0xafef28, 4) | (ram, 0xafef28, 4), (ram, 0xafef28, 4) | inferred |
| 20 | 0x4f909c | (register, 0x108, 1) = int_equal((ram, 0xafef2c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef2c, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x4f90a0 | if ((register, 0x108, 1)) goto (ram, 0x4f90ac, 1) |  | (ram, 0x4f90ac, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4f90a8 | (ram, 0xafef2c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef2c, 4) | (const, 0xffffffff, 4) | inferred |
| 23 | 0x4f90ac | (ram, 0xafef2c, 4) = phi((ram, 0xafef2c, 4), (ram, 0xafef2c, 4)) | (ram, 0xafef2c, 4) | (ram, 0xafef2c, 4), (ram, 0xafef2c, 4) | inferred |
| 24 | 0x4f90b0 | (register, 0x108, 1) = int_equal((ram, 0xafef30, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef30, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x4f90b4 | if ((register, 0x108, 1)) goto (ram, 0x4f90c0, 1) |  | (ram, 0x4f90c0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4f90bc | (ram, 0xafef30, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef30, 4) | (const, 0xffffffff, 4) | inferred |
| 27 | 0x4f90c0 | (ram, 0xafef30, 4) = phi((ram, 0xafef30, 4), (ram, 0xafef30, 4)) | (ram, 0xafef30, 4) | (ram, 0xafef30, 4), (ram, 0xafef30, 4) | inferred |
| 28 | 0x4f90c4 | (register, 0x108, 1) = int_equal((ram, 0xafef34, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef34, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x4f90c8 | if ((register, 0x108, 1)) goto (ram, 0x4f90d4, 1) |  | (ram, 0x4f90d4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4f90d0 | (ram, 0xafef34, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef34, 4) | (const, 0xffffffff, 4) | inferred |
| 31 | 0x4f90d4 | (ram, 0xafef34, 4) = phi((ram, 0xafef34, 4), (ram, 0xafef34, 4)) | (ram, 0xafef34, 4) | (ram, 0xafef34, 4), (ram, 0xafef34, 4) | inferred |
| 32 | 0x4f90d8 | (register, 0x108, 1) = int_equal((ram, 0xafef38, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef38, 4), (register, 0x4000, 4) | inferred |
| 33 | 0x4f90dc | if ((register, 0x108, 1)) goto (ram, 0x4f90e8, 1) |  | (ram, 0x4f90e8, 1), (register, 0x108, 1) | inferred |
| 34 | 0x4f90e4 | (ram, 0xafef38, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef38, 4) | (const, 0xffffffff, 4) | inferred |
| 35 | 0x4f90e8 | (ram, 0xafef38, 4) = phi((ram, 0xafef38, 4), (ram, 0xafef38, 4)) | (ram, 0xafef38, 4) | (ram, 0xafef38, 4), (ram, 0xafef38, 4) | inferred |
| 36 | 0x4f90ec | (register, 0x108, 1) = int_equal((ram, 0xafef3c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef3c, 4), (register, 0x4000, 4) | inferred |
| 37 | 0x4f90f0 | if ((register, 0x108, 1)) goto (ram, 0x4f90fc, 1) |  | (ram, 0x4f90fc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x4f90f8 | (ram, 0xafef3c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef3c, 4) | (const, 0xffffffff, 4) | inferred |
| 39 | 0x4f90fc | (ram, 0xafef3c, 4) = phi((ram, 0xafef3c, 4), (ram, 0xafef3c, 4)) | (ram, 0xafef3c, 4) | (ram, 0xafef3c, 4), (ram, 0xafef3c, 4) | inferred |
| 40 | 0x4f9100 | (register, 0x108, 1) = int_equal((ram, 0xafef40, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef40, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x4f9104 | if ((register, 0x108, 1)) goto (ram, 0x4f9110, 1) |  | (ram, 0x4f9110, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4f910c | (ram, 0xafef40, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef40, 4) | (const, 0xffffffff, 4) | inferred |
| 43 | 0x4f9110 | (ram, 0xafef40, 4) = phi((ram, 0xafef40, 4), (ram, 0xafef40, 4)) | (ram, 0xafef40, 4) | (ram, 0xafef40, 4), (ram, 0xafef40, 4) | inferred |
| 44 | 0x4f9114 | (register, 0x108, 1) = int_equal((ram, 0xafef44, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef44, 4), (register, 0x4000, 4) | inferred |
| 45 | 0x4f9118 | if ((register, 0x108, 1)) goto (ram, 0x4f9124, 1) |  | (ram, 0x4f9124, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4f9120 | (ram, 0xafef44, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef44, 4) | (const, 0xffffffff, 4) | inferred |
| 47 | 0x4f9124 | (ram, 0xafef44, 4) = phi((ram, 0xafef44, 4), (ram, 0xafef44, 4)) | (ram, 0xafef44, 4) | (ram, 0xafef44, 4), (ram, 0xafef44, 4) | inferred |
| 48 | 0x4f9128 | (register, 0x108, 1) = int_equal((ram, 0xafef48, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef48, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x4f912c | if ((register, 0x108, 1)) goto (ram, 0x4f9138, 1) |  | (ram, 0x4f9138, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4f9134 | (ram, 0xafef48, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef48, 4) | (const, 0xffffffff, 4) | inferred |
| 51 | 0x4f9138 | (ram, 0xafef48, 4) = phi((ram, 0xafef48, 4), (ram, 0xafef48, 4)) | (ram, 0xafef48, 4) | (ram, 0xafef48, 4), (ram, 0xafef48, 4) | inferred |
| 52 | 0x4f913c | (register, 0x108, 1) = int_equal((ram, 0xafef4c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef4c, 4), (register, 0x4000, 4) | inferred |
| 53 | 0x4f9140 | if ((register, 0x108, 1)) goto (ram, 0x4f914c, 1) |  | (ram, 0x4f914c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4f9148 | (ram, 0xafef4c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef4c, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x4f914c | (ram, 0xafef4c, 4) = phi((ram, 0xafef4c, 4), (ram, 0xafef4c, 4)) | (ram, 0xafef4c, 4) | (ram, 0xafef4c, 4), (ram, 0xafef4c, 4) | inferred |
| 56 | 0x4f9150 | (register, 0x108, 1) = int_equal((ram, 0xafef50, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef50, 4), (register, 0x4000, 4) | inferred |
| 57 | 0x4f9154 | if ((register, 0x108, 1)) goto (ram, 0x4f9160, 1) |  | (ram, 0x4f9160, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4f915c | (ram, 0xafef50, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef50, 4) | (const, 0xffffffff, 4) | inferred |
| 59 | 0x4f9160 | (ram, 0xafef50, 4) = phi((ram, 0xafef50, 4), (ram, 0xafef50, 4)) | (ram, 0xafef50, 4) | (ram, 0xafef50, 4), (ram, 0xafef50, 4) | inferred |
| 60 | 0x4f9164 | (register, 0x108, 1) = int_equal((ram, 0xafef54, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef54, 4), (register, 0x4000, 4) | inferred |
| 61 | 0x4f9168 | if ((register, 0x108, 1)) goto (ram, 0x4f9174, 1) |  | (ram, 0x4f9174, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4f9170 | (ram, 0xafef54, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef54, 4) | (const, 0xffffffff, 4) | inferred |
| 63 | 0x4f9174 | (ram, 0xafef54, 4) = phi((ram, 0xafef54, 4), (ram, 0xafef54, 4)) | (ram, 0xafef54, 4) | (ram, 0xafef54, 4), (ram, 0xafef54, 4) | inferred |
| 64 | 0x4f9178 | (register, 0x108, 1) = int_equal((ram, 0xafef58, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef58, 4), (register, 0x4000, 4) | inferred |
| 65 | 0x4f917c | if ((register, 0x108, 1)) goto (ram, 0x4f9188, 1) |  | (ram, 0x4f9188, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4f9184 | (ram, 0xafef58, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef58, 4) | (const, 0xffffffff, 4) | inferred |
| 67 | 0x4f9188 | (ram, 0xafef58, 4) = phi((ram, 0xafef58, 4), (ram, 0xafef58, 4)) | (ram, 0xafef58, 4) | (ram, 0xafef58, 4), (ram, 0xafef58, 4) | inferred |
| 68 | 0x4f918c | (register, 0x108, 1) = int_equal((ram, 0xafef5c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef5c, 4), (register, 0x4000, 4) | inferred |
| 69 | 0x4f9190 | if ((register, 0x108, 1)) goto (ram, 0x4f919c, 1) |  | (ram, 0x4f919c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4f9198 | (ram, 0xafef5c, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef5c, 4) | (const, 0xffffffff, 4) | inferred |
| 71 | 0x4f919c | (ram, 0xafef5c, 4) = phi((ram, 0xafef5c, 4), (ram, 0xafef5c, 4)) | (ram, 0xafef5c, 4) | (ram, 0xafef5c, 4), (ram, 0xafef5c, 4) | inferred |
| 72 | 0x4f91a0 | (register, 0x108, 1) = int_equal((ram, 0xafef60, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef60, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x4f91a4 | if ((register, 0x108, 1)) goto (ram, 0x4f91b0, 1) |  | (ram, 0x4f91b0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4f91ac | (ram, 0xafef60, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef60, 4) | (const, 0xffffffff, 4) | inferred |
| 75 | 0x4f91b0 | (ram, 0xafef60, 4) = phi((ram, 0xafef60, 4), (ram, 0xafef60, 4)) | (ram, 0xafef60, 4) | (ram, 0xafef60, 4), (ram, 0xafef60, 4) | inferred |
| 76 | 0x4f91b4 | (register, 0x108, 1) = int_equal((ram, 0xafef64, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xafef64, 4), (register, 0x4000, 4) | inferred |
| 77 | 0x4f91b8 | if ((register, 0x108, 1)) goto (ram, 0x4f91c4, 1) |  | (ram, 0x4f91c4, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4f91c0 | (ram, 0xafef64, 4) = copy((const, 0xffffffff, 4)) | (ram, 0xafef64, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x4f91c4 | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x4f91c4 | (ram, 0xafef18, 4) = copy((ram, 0xafef18, 4)) | (ram, 0xafef18, 4) | (ram, 0xafef18, 4) | inferred |
| 81 | 0x4f91c4 | (ram, 0xafef1c, 4) = copy((ram, 0xafef1c, 4)) | (ram, 0xafef1c, 4) | (ram, 0xafef1c, 4) | inferred |
| 82 | 0x4f91c4 | (ram, 0xafef20, 4) = copy((ram, 0xafef20, 4)) | (ram, 0xafef20, 4) | (ram, 0xafef20, 4) | inferred |
| 83 | 0x4f91c4 | (ram, 0xafef24, 4) = copy((ram, 0xafef24, 4)) | (ram, 0xafef24, 4) | (ram, 0xafef24, 4) | inferred |
| 84 | 0x4f91c4 | (ram, 0xafef28, 4) = copy((ram, 0xafef28, 4)) | (ram, 0xafef28, 4) | (ram, 0xafef28, 4) | inferred |
| 85 | 0x4f91c4 | (ram, 0xafef2c, 4) = copy((ram, 0xafef2c, 4)) | (ram, 0xafef2c, 4) | (ram, 0xafef2c, 4) | inferred |
| 86 | 0x4f91c4 | (ram, 0xafef30, 4) = copy((ram, 0xafef30, 4)) | (ram, 0xafef30, 4) | (ram, 0xafef30, 4) | inferred |
| 87 | 0x4f91c4 | (ram, 0xafef34, 4) = copy((ram, 0xafef34, 4)) | (ram, 0xafef34, 4) | (ram, 0xafef34, 4) | inferred |
| 88 | 0x4f91c4 | (ram, 0xafef38, 4) = copy((ram, 0xafef38, 4)) | (ram, 0xafef38, 4) | (ram, 0xafef38, 4) | inferred |
| 89 | 0x4f91c4 | (ram, 0xafef3c, 4) = copy((ram, 0xafef3c, 4)) | (ram, 0xafef3c, 4) | (ram, 0xafef3c, 4) | inferred |
| 90 | 0x4f91c4 | (ram, 0xafef40, 4) = copy((ram, 0xafef40, 4)) | (ram, 0xafef40, 4) | (ram, 0xafef40, 4) | inferred |
| 91 | 0x4f91c4 | (ram, 0xafef44, 4) = copy((ram, 0xafef44, 4)) | (ram, 0xafef44, 4) | (ram, 0xafef44, 4) | inferred |
| 92 | 0x4f91c4 | (ram, 0xafef48, 4) = copy((ram, 0xafef48, 4)) | (ram, 0xafef48, 4) | (ram, 0xafef48, 4) | inferred |
| 93 | 0x4f91c4 | (ram, 0xafef4c, 4) = copy((ram, 0xafef4c, 4)) | (ram, 0xafef4c, 4) | (ram, 0xafef4c, 4) | inferred |
| 94 | 0x4f91c4 | (ram, 0xafef50, 4) = copy((ram, 0xafef50, 4)) | (ram, 0xafef50, 4) | (ram, 0xafef50, 4) | inferred |
| 95 | 0x4f91c4 | (ram, 0xafef54, 4) = copy((ram, 0xafef54, 4)) | (ram, 0xafef54, 4) | (ram, 0xafef54, 4) | inferred |
| 96 | 0x4f91c4 | (ram, 0xafef58, 4) = copy((ram, 0xafef58, 4)) | (ram, 0xafef58, 4) | (ram, 0xafef58, 4) | inferred |
| 97 | 0x4f91c4 | (ram, 0xafef5c, 4) = copy((ram, 0xafef5c, 4)) | (ram, 0xafef5c, 4) | (ram, 0xafef5c, 4) | inferred |
| 98 | 0x4f91c4 | (ram, 0xafef60, 4) = copy((ram, 0xafef60, 4)) | (ram, 0xafef60, 4) | (ram, 0xafef60, 4) | inferred |
| 99 | 0x4f91c4 | (ram, 0xafef64, 4) = copy((ram, 0xafef64, 4)) | (ram, 0xafef64, 4) | (ram, 0xafef64, 4) | inferred |
| 100 | 0x4f91c4 | (ram, 0xafef64, 4) = phi((ram, 0xafef64, 4), (ram, 0xafef64, 4)) | (ram, 0xafef64, 4) | (ram, 0xafef64, 4), (ram, 0xafef64, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x4f902c\n0x4f903c"]
    BB1["Block 1\n0x4f9040\n0x4f9044"]
    BB2["Block 2\n0x4f9048\n0x4f9050"]
    BB3["Block 3\n0x4f9054\n0x4f9058"]
    BB4["Block 4\n0x4f905c\n0x4f9064"]
    BB5["Block 5\n0x4f9068\n0x4f906c"]
    BB6["Block 6\n0x4f9070\n0x4f9078"]
    BB7["Block 7\n0x4f907c\n0x4f9080"]
    BB8["Block 8\n0x4f9084\n0x4f908c"]
    BB9["Block 9\n0x4f9090\n0x4f9094"]
    BB10["Block 10\n0x4f9098\n0x4f90a0"]
    BB11["Block 11\n0x4f90a4\n0x4f90a8"]
    BB12["Block 12\n0x4f90ac\n0x4f90b4"]
    BB13["Block 13\n0x4f90b8\n0x4f90bc"]
    BB14["Block 14\n0x4f90c0\n0x4f90c8"]
    BB15["Block 15\n0x4f90cc\n0x4f90d0"]
    BB16["Block 16\n0x4f90d4\n0x4f90dc"]
    BB17["Block 17\n0x4f90e0\n0x4f90e4"]
    BB18["Block 18\n0x4f90e8\n0x4f90f0"]
    BB19["Block 19\n0x4f90f4\n0x4f90f8"]
    BB20["Block 20\n0x4f90fc\n0x4f9104"]
    BB21["Block 21\n0x4f9108\n0x4f910c"]
    BB22["Block 22\n0x4f9110\n0x4f9118"]
    BB23["Block 23\n0x4f911c\n0x4f9120"]
    BB24["Block 24\n0x4f9124\n0x4f912c"]
    BB25["Block 25\n0x4f9130\n0x4f9134"]
    BB26["Block 26\n0x4f9138\n0x4f9140"]
    BB27["Block 27\n0x4f9144\n0x4f9148"]
    BB28["Block 28\n0x4f914c\n0x4f9154"]
    BB29["Block 29\n0x4f9158\n0x4f915c"]
    BB30["Block 30\n0x4f9160\n0x4f9168"]
    BB31["Block 31\n0x4f916c\n0x4f9170"]
    BB32["Block 32\n0x4f9174\n0x4f917c"]
    BB33["Block 33\n0x4f9180\n0x4f9184"]
    BB34["Block 34\n0x4f9188\n0x4f9190"]
    BB35["Block 35\n0x4f9194\n0x4f9198"]
    BB36["Block 36\n0x4f919c\n0x4f91a4"]
    BB37["Block 37\n0x4f91a8\n0x4f91ac"]
    BB38["Block 38\n0x4f91b0\n0x4f91b8"]
    BB39["Block 39\n0x4f91bc\n0x4f91c0"]
    BB40["Block 40\n0x4f91c4\n0x4f91c4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f902c | 0x4f903c | 0 | 2 |
| 1 | 0x4f9040 | 0x4f9044 | 1 | 1 |
| 2 | 0x4f9048 | 0x4f9050 | 2 | 2 |
| 3 | 0x4f9054 | 0x4f9058 | 1 | 1 |
| 4 | 0x4f905c | 0x4f9064 | 2 | 2 |
| 5 | 0x4f9068 | 0x4f906c | 1 | 1 |
| 6 | 0x4f9070 | 0x4f9078 | 2 | 2 |
| 7 | 0x4f907c | 0x4f9080 | 1 | 1 |
| 8 | 0x4f9084 | 0x4f908c | 2 | 2 |
| 9 | 0x4f9090 | 0x4f9094 | 1 | 1 |
| 10 | 0x4f9098 | 0x4f90a0 | 2 | 2 |
| 11 | 0x4f90a4 | 0x4f90a8 | 1 | 1 |
| 12 | 0x4f90ac | 0x4f90b4 | 2 | 2 |
| 13 | 0x4f90b8 | 0x4f90bc | 1 | 1 |
| 14 | 0x4f90c0 | 0x4f90c8 | 2 | 2 |
| 15 | 0x4f90cc | 0x4f90d0 | 1 | 1 |
| 16 | 0x4f90d4 | 0x4f90dc | 2 | 2 |
| 17 | 0x4f90e0 | 0x4f90e4 | 1 | 1 |
| 18 | 0x4f90e8 | 0x4f90f0 | 2 | 2 |
| 19 | 0x4f90f4 | 0x4f90f8 | 1 | 1 |
| 20 | 0x4f90fc | 0x4f9104 | 2 | 2 |
| 21 | 0x4f9108 | 0x4f910c | 1 | 1 |
| 22 | 0x4f9110 | 0x4f9118 | 2 | 2 |
| 23 | 0x4f911c | 0x4f9120 | 1 | 1 |
| 24 | 0x4f9124 | 0x4f912c | 2 | 2 |
| 25 | 0x4f9130 | 0x4f9134 | 1 | 1 |
| 26 | 0x4f9138 | 0x4f9140 | 2 | 2 |
| 27 | 0x4f9144 | 0x4f9148 | 1 | 1 |
| 28 | 0x4f914c | 0x4f9154 | 2 | 2 |
| 29 | 0x4f9158 | 0x4f915c | 1 | 1 |
| 30 | 0x4f9160 | 0x4f9168 | 2 | 2 |
| 31 | 0x4f916c | 0x4f9170 | 1 | 1 |
| 32 | 0x4f9174 | 0x4f917c | 2 | 2 |
| 33 | 0x4f9180 | 0x4f9184 | 1 | 1 |
| 34 | 0x4f9188 | 0x4f9190 | 2 | 2 |
| 35 | 0x4f9194 | 0x4f9198 | 1 | 1 |
| 36 | 0x4f919c | 0x4f91a4 | 2 | 2 |
| 37 | 0x4f91a8 | 0x4f91ac | 1 | 1 |
| 38 | 0x4f91b0 | 0x4f91b8 | 2 | 2 |
| 39 | 0x4f91bc | 0x4f91c0 | 1 | 1 |
| 40 | 0x4f91c4 | 0x4f91c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x4f902c\n0x4f903f"]
    BB1["Block 1\n0x4f9040\n0x4f9047"]
    BB2["Block 2\n0x4f9048\n0x4f9053"]
    BB3["Block 3\n0x4f9054\n0x4f905b"]
    BB4["Block 4\n0x4f905c\n0x4f9067"]
    BB5["Block 5\n0x4f9068\n0x4f906f"]
    BB6["Block 6\n0x4f9070\n0x4f907b"]
    BB7["Block 7\n0x4f907c\n0x4f9083"]
    BB8["Block 8\n0x4f9084\n0x4f908f"]
    BB9["Block 9\n0x4f9090\n0x4f9097"]
    BB10["Block 10\n0x4f9098\n0x4f90a3"]
    BB11["Block 11\n0x4f90a4\n0x4f90ab"]
    BB12["Block 12\n0x4f90ac\n0x4f90b7"]
    BB13["Block 13\n0x4f90b8\n0x4f90bf"]
    BB14["Block 14\n0x4f90c0\n0x4f90cb"]
    BB15["Block 15\n0x4f90cc\n0x4f90d3"]
    BB16["Block 16\n0x4f90d4\n0x4f90df"]
    BB17["Block 17\n0x4f90e0\n0x4f90e7"]
    BB18["Block 18\n0x4f90e8\n0x4f90f3"]
    BB19["Block 19\n0x4f90f4\n0x4f90fb"]
    BB20["Block 20\n0x4f90fc\n0x4f9107"]
    BB21["Block 21\n0x4f9108\n0x4f910f"]
    BB22["Block 22\n0x4f9110\n0x4f911b"]
    BB23["Block 23\n0x4f911c\n0x4f9123"]
    BB24["Block 24\n0x4f9124\n0x4f912f"]
    BB25["Block 25\n0x4f9130\n0x4f9137"]
    BB26["Block 26\n0x4f9138\n0x4f9143"]
    BB27["Block 27\n0x4f9144\n0x4f914b"]
    BB28["Block 28\n0x4f914c\n0x4f9157"]
    BB29["Block 29\n0x4f9158\n0x4f915f"]
    BB30["Block 30\n0x4f9160\n0x4f916b"]
    BB31["Block 31\n0x4f916c\n0x4f9173"]
    BB32["Block 32\n0x4f9174\n0x4f917f"]
    BB33["Block 33\n0x4f9180\n0x4f9187"]
    BB34["Block 34\n0x4f9188\n0x4f9193"]
    BB35["Block 35\n0x4f9194\n0x4f919b"]
    BB36["Block 36\n0x4f919c\n0x4f91a7"]
    BB37["Block 37\n0x4f91a8\n0x4f91af"]
    BB38["Block 38\n0x4f91b0\n0x4f91bb"]
    BB39["Block 39\n0x4f91bc\n0x4f91c3"]
    BB40["Block 40\n0x4f91c4\n0x4f91c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f902c | 0x4f903f | 5 |
| 1 | 0x4f9040 | 0x4f9047 | 2 |
| 2 | 0x4f9048 | 0x4f9053 | 3 |
| 3 | 0x4f9054 | 0x4f905b | 2 |
| 4 | 0x4f905c | 0x4f9067 | 3 |
| 5 | 0x4f9068 | 0x4f906f | 2 |
| 6 | 0x4f9070 | 0x4f907b | 3 |
| 7 | 0x4f907c | 0x4f9083 | 2 |
| 8 | 0x4f9084 | 0x4f908f | 3 |
| 9 | 0x4f9090 | 0x4f9097 | 2 |
| 10 | 0x4f9098 | 0x4f90a3 | 3 |
| 11 | 0x4f90a4 | 0x4f90ab | 2 |
| 12 | 0x4f90ac | 0x4f90b7 | 3 |
| 13 | 0x4f90b8 | 0x4f90bf | 2 |
| 14 | 0x4f90c0 | 0x4f90cb | 3 |
| 15 | 0x4f90cc | 0x4f90d3 | 2 |
| 16 | 0x4f90d4 | 0x4f90df | 3 |
| 17 | 0x4f90e0 | 0x4f90e7 | 2 |
| 18 | 0x4f90e8 | 0x4f90f3 | 3 |
| 19 | 0x4f90f4 | 0x4f90fb | 2 |
| 20 | 0x4f90fc | 0x4f9107 | 3 |
| 21 | 0x4f9108 | 0x4f910f | 2 |
| 22 | 0x4f9110 | 0x4f911b | 3 |
| 23 | 0x4f911c | 0x4f9123 | 2 |
| 24 | 0x4f9124 | 0x4f912f | 3 |
| 25 | 0x4f9130 | 0x4f9137 | 2 |
| 26 | 0x4f9138 | 0x4f9143 | 3 |
| 27 | 0x4f9144 | 0x4f914b | 2 |
| 28 | 0x4f914c | 0x4f9157 | 3 |
| 29 | 0x4f9158 | 0x4f915f | 2 |
| 30 | 0x4f9160 | 0x4f916b | 3 |
| 31 | 0x4f916c | 0x4f9173 | 2 |
| 32 | 0x4f9174 | 0x4f917f | 3 |
| 33 | 0x4f9180 | 0x4f9187 | 2 |
| 34 | 0x4f9188 | 0x4f9193 | 3 |
| 35 | 0x4f9194 | 0x4f919b | 2 |
| 36 | 0x4f919c | 0x4f91a7 | 3 |
| 37 | 0x4f91a8 | 0x4f91af | 2 |
| 38 | 0x4f91b0 | 0x4f91bb | 3 |
| 39 | 0x4f91bc | 0x4f91c3 | 2 |
| 40 | 0x4f91c4 | 0x4f91c7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | VehicleModelToRemove | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872af0` | — | — | INDIRECTION | No | Yes |
| `0x8b8e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CTheScripts::RemoveFromVehicleModelsBlockedByScript | CTheScripts | DATA | Yes | Yes |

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

