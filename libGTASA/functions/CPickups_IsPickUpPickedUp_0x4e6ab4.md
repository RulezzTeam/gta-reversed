# Function: `IsPickUpPickedUp`

> **Qualified Name:** `CPickups::IsPickUpPickedUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6ab4` |
| **Signature** | `bool IsPickUpPickedUp(Int32 PickUpNum)` |
| **Return Type** | `bool` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x4e6ab4` .. `0x4e6c0b` |

## Function Metadata

**Comment:**

pickups.cpp:878
DWARF DIE: 5c2788
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6ab4
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: bool IsPickUpPickedUp(Int32 PickUpNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
 */

/* pickups.cpp:878
   DWARF DIE: 5c2788
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPickups::IsPickUpPickedUp(Int32 PickUpNum)

{
  Int32 *pIVar1;
  
                    /* Unresolved local var: UInt32 loop@[???] */
  pIVar1 = aPickUpsCollected;
  if (((((((aPickUpsCollected[0] != PickUpNum) &&
          (pIVar1 = aPickUpsCollected + 1, aPickUpsCollected[1] != PickUpNum)) &&
         (pIVar1 = aPickUpsCollected + 2, aPickUpsCollected[2] != PickUpNum)) &&
        ((pIVar1 = aPickUpsCollected + 3, aPickUpsCollected[3] != PickUpNum &&
         (pIVar1 = aPickUpsCollected + 4, aPickUpsCollected[4] != PickUpNum)))) &&
       (((pIVar1 = aPickUpsCollected + 5, aPickUpsCollected[5] != PickUpNum &&
         ((pIVar1 = aPickUpsCollected + 6, aPickUpsCollected[6] != PickUpNum &&
          (pIVar1 = aPickUpsCollected + 7, aPickUpsCollected[7] != PickUpNum)))) &&
        (pIVar1 = aPickUpsCollected + 8, aPickUpsCollected[8] != PickUpNum)))) &&
      ((((pIVar1 = aPickUpsCollected + 9, aPickUpsCollected[9] != PickUpNum &&
         (pIVar1 = aPickUpsCollected + 10, aPickUpsCollected[10] != PickUpNum)) &&
        (pIVar1 = aPickUpsCollected + 0xb, aPickUpsCollected[0xb] != PickUpNum)) &&
       (((pIVar1 = aPickUpsCollected + 0xc, aPickUpsCollected[0xc] != PickUpNum &&
         (pIVar1 = aPickUpsCollected + 0xd, aPickUpsCollected[0xd] != PickUpNum)) &&
        ((pIVar1 = aPickUpsCollected + 0xe, aPickUpsCollected[0xe] != PickUpNum &&
         ((pIVar1 = aPickUpsCollected + 0xf, aPickUpsCollected[0xf] != PickUpNum &&
          (pIVar1 = aPickUpsCollected + 0x10, aPickUpsCollected[0x10] != PickUpNum)))))))))) &&
     ((pIVar1 = aPickUpsCollected + 0x11, aPickUpsCollected[0x11] != PickUpNum &&
      ((pIVar1 = aPickUpsCollected + 0x12, aPickUpsCollected[0x12] != PickUpNum &&
       (pIVar1 = aPickUpsCollected + 0x13, aPickUpsCollected[0x13] != PickUpNum)))))) {
    return false;
  }
  *pIVar1 = 0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6ab8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4e6ac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa9746c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4e6ac4` | **CBRANCH** | `` | `(ram, 0x4e6bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4e6acc` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e6acc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4e6ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97470, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4e6ad4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e6adc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e6adc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4e6ae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97474, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4e6ae4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4e6aec` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4e6aec` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000063, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4e6af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97478, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 14 | `0x4e6af4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4e6afc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e6afc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000006b, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e6b00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa9747c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 18 | `0x4e6b04` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e6b0c` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e6b0c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000073, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4e6b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97480, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4e6b14` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4e6b1c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e6b1c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000007b, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4e6b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97484, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4e6b24` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4e6b2c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e6b2c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000083, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e6b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97488, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 30 | `0x4e6b34` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4e6b3c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e6b3c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e6b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa9748c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 34 | `0x4e6b44` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4e6b4c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e6b4c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000093, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e6b50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97490, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 38 | `0x4e6b54` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4e6b5c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e6b5c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000009b, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e6b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97494, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 42 | `0x4e6b64` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4e6b6c` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4e6b6c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000a3, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e6b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa97498, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 46 | `0x4e6b74` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4e6b7c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e6b7c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000ab, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4e6b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa9749c, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 50 | `0x4e6b84` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4e6b8c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e6b8c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000b3, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4e6b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974a0, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 54 | `0x4e6b94` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4e6b9c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e6b9c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000bb, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e6ba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974a4, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4e6ba4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4e6bac` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e6bac` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000c3, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e6bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974a8, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4e6bb4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4e6bbc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e6bbc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000cb, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4e6bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974ac, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 66 | `0x4e6bc4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4e6bcc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4e6bcc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000d3, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4e6bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974b0, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4e6bd4` | **CBRANCH** | `` | `(ram, 0x4e6be8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4e6bdc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4e6bdc` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000db, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4e6be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974b4, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 74 | `0x4e6be4` | **CBRANCH** | `` | `(ram, 0x4e6bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4e6bec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4e6bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa9746c, 4)` | `(ram, 0xa9746c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97470, 4)` | `(ram, 0xa97470, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97474, 4)` | `(ram, 0xa97474, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97478, 4)` | `(ram, 0xa97478, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa9747c, 4)` | `(ram, 0xa9747c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97480, 4)` | `(ram, 0xa97480, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97484, 4)` | `(ram, 0xa97484, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97488, 4)` | `(ram, 0xa97488, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa9748c, 4)` | `(ram, 0xa9748c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97490, 4)` | `(ram, 0xa97490, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97494, 4)` | `(ram, 0xa97494, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa97498, 4)` | `(ram, 0xa97498, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa9749c, 4)` | `(ram, 0xa9749c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974a0, 4)` | `(ram, 0xa974a0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974a4, 4)` | `(ram, 0xa974a4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974a8, 4)` | `(ram, 0xa974a8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974ac, 4)` | `(ram, 0xa974ac, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974b0, 4)` | `(ram, 0xa974b0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974b4, 4)` | `(ram, 0xa974b4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e6bf0` | **INDIRECT** | `(ram, 0xa974b8, 4)` | `(ram, 0xa974b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e6bf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x4e6bf4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x4e6bf4` | **COPY** | `(ram, 0xa9746c, 4)` | `(ram, 0xa9746c, 4)` | Direct copy/assignment of a value |
| 100 | `0x4e6bf4` | **COPY** | `(ram, 0xa97470, 4)` | `(ram, 0xa97470, 4)` | Direct copy/assignment of a value |
| 101 | `0x4e6bf4` | **COPY** | `(ram, 0xa97474, 4)` | `(ram, 0xa97474, 4)` | Direct copy/assignment of a value |
| 102 | `0x4e6bf4` | **COPY** | `(ram, 0xa97478, 4)` | `(ram, 0xa97478, 4)` | Direct copy/assignment of a value |
| 103 | `0x4e6bf4` | **COPY** | `(ram, 0xa9747c, 4)` | `(ram, 0xa9747c, 4)` | Direct copy/assignment of a value |
| 104 | `0x4e6bf4` | **COPY** | `(ram, 0xa97480, 4)` | `(ram, 0xa97480, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e6bf4` | **COPY** | `(ram, 0xa97484, 4)` | `(ram, 0xa97484, 4)` | Direct copy/assignment of a value |
| 106 | `0x4e6bf4` | **COPY** | `(ram, 0xa97488, 4)` | `(ram, 0xa97488, 4)` | Direct copy/assignment of a value |
| 107 | `0x4e6bf4` | **COPY** | `(ram, 0xa9748c, 4)` | `(ram, 0xa9748c, 4)` | Direct copy/assignment of a value |
| 108 | `0x4e6bf4` | **COPY** | `(ram, 0xa97490, 4)` | `(ram, 0xa97490, 4)` | Direct copy/assignment of a value |
| 109 | `0x4e6bf4` | **COPY** | `(ram, 0xa97494, 4)` | `(ram, 0xa97494, 4)` | Direct copy/assignment of a value |
| 110 | `0x4e6bf4` | **COPY** | `(ram, 0xa97498, 4)` | `(ram, 0xa97498, 4)` | Direct copy/assignment of a value |
| 111 | `0x4e6bf4` | **COPY** | `(ram, 0xa9749c, 4)` | `(ram, 0xa9749c, 4)` | Direct copy/assignment of a value |
| 112 | `0x4e6bf4` | **COPY** | `(ram, 0xa974a0, 4)` | `(ram, 0xa974a0, 4)` | Direct copy/assignment of a value |
| 113 | `0x4e6bf4` | **COPY** | `(ram, 0xa974a4, 4)` | `(ram, 0xa974a4, 4)` | Direct copy/assignment of a value |
| 114 | `0x4e6bf4` | **COPY** | `(ram, 0xa974a8, 4)` | `(ram, 0xa974a8, 4)` | Direct copy/assignment of a value |
| 115 | `0x4e6bf4` | **COPY** | `(ram, 0xa974ac, 4)` | `(ram, 0xa974ac, 4)` | Direct copy/assignment of a value |
| 116 | `0x4e6bf4` | **COPY** | `(ram, 0xa974b0, 4)` | `(ram, 0xa974b0, 4)` | Direct copy/assignment of a value |
| 117 | `0x4e6bf4` | **COPY** | `(ram, 0xa974b4, 4)` | `(ram, 0xa974b4, 4)` | Direct copy/assignment of a value |
| 118 | `0x4e6bf4` | **COPY** | `(ram, 0xa974b8, 4)` | `(ram, 0xa974b8, 4)` | Direct copy/assignment of a value |
| 119 | `0x4e6bf8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4e6bf8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000e3, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4e6bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa974b8, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 122 | `0x4e6c00` | **CBRANCH** | `` | `(ram, 0x4e6bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4e6c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 124 | `0x4e6c08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x4e6c08` | **COPY** | `(ram, 0xa9746c, 4)` | `(ram, 0xa9746c, 4)` | Direct copy/assignment of a value |
| 126 | `0x4e6c08` | **COPY** | `(ram, 0xa97470, 4)` | `(ram, 0xa97470, 4)` | Direct copy/assignment of a value |
| 127 | `0x4e6c08` | **COPY** | `(ram, 0xa97474, 4)` | `(ram, 0xa97474, 4)` | Direct copy/assignment of a value |
| 128 | `0x4e6c08` | **COPY** | `(ram, 0xa97478, 4)` | `(ram, 0xa97478, 4)` | Direct copy/assignment of a value |
| 129 | `0x4e6c08` | **COPY** | `(ram, 0xa9747c, 4)` | `(ram, 0xa9747c, 4)` | Direct copy/assignment of a value |
| 130 | `0x4e6c08` | **COPY** | `(ram, 0xa97480, 4)` | `(ram, 0xa97480, 4)` | Direct copy/assignment of a value |
| 131 | `0x4e6c08` | **COPY** | `(ram, 0xa97484, 4)` | `(ram, 0xa97484, 4)` | Direct copy/assignment of a value |
| 132 | `0x4e6c08` | **COPY** | `(ram, 0xa97488, 4)` | `(ram, 0xa97488, 4)` | Direct copy/assignment of a value |
| 133 | `0x4e6c08` | **COPY** | `(ram, 0xa9748c, 4)` | `(ram, 0xa9748c, 4)` | Direct copy/assignment of a value |
| 134 | `0x4e6c08` | **COPY** | `(ram, 0xa97490, 4)` | `(ram, 0xa97490, 4)` | Direct copy/assignment of a value |
| 135 | `0x4e6c08` | **COPY** | `(ram, 0xa97494, 4)` | `(ram, 0xa97494, 4)` | Direct copy/assignment of a value |
| 136 | `0x4e6c08` | **COPY** | `(ram, 0xa97498, 4)` | `(ram, 0xa97498, 4)` | Direct copy/assignment of a value |
| 137 | `0x4e6c08` | **COPY** | `(ram, 0xa9749c, 4)` | `(ram, 0xa9749c, 4)` | Direct copy/assignment of a value |
| 138 | `0x4e6c08` | **COPY** | `(ram, 0xa974a0, 4)` | `(ram, 0xa974a0, 4)` | Direct copy/assignment of a value |
| 139 | `0x4e6c08` | **COPY** | `(ram, 0xa974a4, 4)` | `(ram, 0xa974a4, 4)` | Direct copy/assignment of a value |
| 140 | `0x4e6c08` | **COPY** | `(ram, 0xa974a8, 4)` | `(ram, 0xa974a8, 4)` | Direct copy/assignment of a value |
| 141 | `0x4e6c08` | **COPY** | `(ram, 0xa974ac, 4)` | `(ram, 0xa974ac, 4)` | Direct copy/assignment of a value |
| 142 | `0x4e6c08` | **COPY** | `(ram, 0xa974b0, 4)` | `(ram, 0xa974b0, 4)` | Direct copy/assignment of a value |
| 143 | `0x4e6c08` | **COPY** | `(ram, 0xa974b4, 4)` | `(ram, 0xa974b4, 4)` | Direct copy/assignment of a value |
| 144 | `0x4e6c08` | **COPY** | `(ram, 0xa974b8, 4)` | `(ram, 0xa974b8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PickUpNum | (register, 0x4000, 4) | ? | — | 10 | 283 | 273 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 273 | 379 | 106 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 2 | 379 | 377 |
| pIVar1 | (register, 0x4040, 8) | ? | — | 379 | 586 | 207 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 568 | 189 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 569 | 190 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 570 | 191 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 571 | 192 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 572 | 193 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 573 | 194 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 574 | 195 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 575 | 196 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 576 | 197 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 577 | 198 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 578 | 199 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 579 | 200 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 580 | 201 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 581 | 202 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 582 | 203 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 583 | 204 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 584 | 205 |
| pIVar1 | (register, 0x4048, 8) | ? | — | 379 | 585 | 206 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PickUpNum | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar1 | (register, 0x4040, 8) | 0x4e6bec | STORE@0x4e6bf0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 62

## Decompiler AST

Nodes: 313 | Edges: 312

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6ab4 | — |
| block_1 | BlockNode | B1 | 0x4e6ac8 | — |
| block_2 | BlockNode | B2 | 0x4e6ad8 | — |
| block_3 | BlockNode | B3 | 0x4e6ae8 | — |
| block_4 | BlockNode | B4 | 0x4e6af8 | — |
| block_5 | BlockNode | B5 | 0x4e6b08 | — |
| block_6 | BlockNode | B6 | 0x4e6b18 | — |
| block_7 | BlockNode | B7 | 0x4e6b28 | — |
| block_8 | BlockNode | B8 | 0x4e6b38 | — |
| block_9 | BlockNode | B9 | 0x4e6b48 | — |
| block_10 | BlockNode | B10 | 0x4e6b58 | — |
| block_11 | BlockNode | B11 | 0x4e6b68 | — |
| block_12 | BlockNode | B12 | 0x4e6b78 | — |
| block_13 | BlockNode | B13 | 0x4e6b88 | — |
| block_14 | BlockNode | B14 | 0x4e6b98 | — |
| block_15 | BlockNode | B15 | 0x4e6ba8 | — |
| block_16 | BlockNode | B16 | 0x4e6bb8 | — |
| block_17 | BlockNode | B17 | 0x4e6bc8 | — |
| block_18 | BlockNode | B18 | 0x4e6bd8 | — |
| block_19 | BlockNode | B19 | 0x4e6bf8 | — |
| block_20 | BlockNode | B20 | 0x4e6c04 | — |
| block_21 | BlockNode | B21 | 0x4e6bec | — |
| stmt_0 | StmtNode | assignment | 0x4e6ab8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6ac0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa9746c, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4e6ac4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4e6bec, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e6acc | 3 |
| expr_7 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e6acc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6ad0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xa97470, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e6ad4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e6adc | 7 |
| expr_15 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e6adc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e6ae0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xa97474, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4e6ae4 | 10 |
| expr_21 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e6aec | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e6aec | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x10000063, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e6af0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xa97478, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4e6af4 | 14 |
| expr_29 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6afc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e6afc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006b, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6b00 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xa9747c, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4e6b04 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e6b0c | 19 |
| expr_39 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e6b0c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x10000073, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e6b10 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xa97480, 4), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4e6b14 | 22 |
| expr_45 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e6b1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e6b1c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x1000007b, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e6b20 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xa97484, 4), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4e6b24 | 26 |
| expr_53 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e6b2c | 27 |
| expr_55 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e6b2c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x10000083, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e6b30 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0xa97488, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4e6b34 | 30 |
| expr_61 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e6b3c | 31 |
| expr_63 | ExprNode | (unique, 0x1000008b, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e6b3c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e6b40 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xa9748c, 4), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4e6b44 | 34 |
| expr_69 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e6b4c | 35 |
| expr_71 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e6b4c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x10000093, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e6b50 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (ram, 0xa97490, 4), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4e6b54 | 38 |
| expr_77 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e6b5c | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e6b5c | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x1000009b, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e6b60 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (ram, 0xa97494, 4), (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4e6b64 | 42 |
| expr_85 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e6b6c | 43 |
| expr_87 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e6b6c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a3, 8), (const, 0xb, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e6b70 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0xa97498, 4), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4e6b74 | 46 |
| expr_93 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e6b7c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e6b7c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ab, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e6b80 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (ram, 0xa9749c, 4), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4e6b84 | 50 |
| expr_101 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e6b8c | 51 |
| expr_103 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e6b8c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b3, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e6b90 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (ram, 0xa974a0, 4), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4e6b94 | 54 |
| expr_109 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e6b9c | 55 |
| expr_111 | ExprNode | (unique, 0x100000bb, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e6b9c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x100000bb, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e6ba0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (ram, 0xa974a4, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4e6ba4 | 58 |
| expr_117 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e6bac | 59 |
| expr_119 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e6bac | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c3, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e6bb0 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (ram, 0xa974a8, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4e6bb4 | 62 |
| expr_125 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e6bbc | 63 |
| expr_127 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e6bbc | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (unique, 0x100000cb, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e6bc0 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (ram, 0xa974ac, 4), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4e6bc4 | 66 |
| expr_133 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e6bcc | 67 |
| expr_135 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e6bcc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x100000d3, 8), (const, 0x11, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e6bd0 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (ram, 0xa974b0, 4), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4e6bd4 | 70 |
| expr_141 | ExprNode | None (ram, 0x4e6be8, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e6bdc | 71 |
| expr_143 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e6bdc | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x100000db, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e6be0 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (ram, 0xa974b4, 4), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x4e6be4 | 74 |
| expr_149 | ExprNode | None (ram, 0x4e6bf8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e6bec | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_152 | StmtNode | store | 0x4e6bf0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e6bf0 | 77 |
| expr_155 | ExprNode | (ram, 0xa9746c, 4) (ram, 0xa9746c, 4), (const, 0x111, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e6bf0 | 78 |
| expr_157 | ExprNode | (ram, 0xa97470, 4) (ram, 0xa97470, 4), (const, 0x111, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e6bf0 | 79 |
| expr_159 | ExprNode | (ram, 0xa97474, 4) (ram, 0xa97474, 4), (const, 0x111, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e6bf0 | 80 |
| expr_161 | ExprNode | (ram, 0xa97478, 4) (ram, 0xa97478, 4), (const, 0x111, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e6bf0 | 81 |
| expr_163 | ExprNode | (ram, 0xa9747c, 4) (ram, 0xa9747c, 4), (const, 0x111, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e6bf0 | 82 |
| expr_165 | ExprNode | (ram, 0xa97480, 4) (ram, 0xa97480, 4), (const, 0x111, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e6bf0 | 83 |
| expr_167 | ExprNode | (ram, 0xa97484, 4) (ram, 0xa97484, 4), (const, 0x111, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e6bf0 | 84 |
| expr_169 | ExprNode | (ram, 0xa97488, 4) (ram, 0xa97488, 4), (const, 0x111, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e6bf0 | 85 |
| expr_171 | ExprNode | (ram, 0xa9748c, 4) (ram, 0xa9748c, 4), (const, 0x111, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e6bf0 | 86 |
| expr_173 | ExprNode | (ram, 0xa97490, 4) (ram, 0xa97490, 4), (const, 0x111, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e6bf0 | 87 |
| expr_175 | ExprNode | (ram, 0xa97494, 4) (ram, 0xa97494, 4), (const, 0x111, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e6bf0 | 88 |
| expr_177 | ExprNode | (ram, 0xa97498, 4) (ram, 0xa97498, 4), (const, 0x111, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e6bf0 | 89 |
| expr_179 | ExprNode | (ram, 0xa9749c, 4) (ram, 0xa9749c, 4), (const, 0x111, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e6bf0 | 90 |
| expr_181 | ExprNode | (ram, 0xa974a0, 4) (ram, 0xa974a0, 4), (const, 0x111, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e6bf0 | 91 |
| expr_183 | ExprNode | (ram, 0xa974a4, 4) (ram, 0xa974a4, 4), (const, 0x111, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e6bf0 | 92 |
| expr_185 | ExprNode | (ram, 0xa974a8, 4) (ram, 0xa974a8, 4), (const, 0x111, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e6bf0 | 93 |
| expr_187 | ExprNode | (ram, 0xa974ac, 4) (ram, 0xa974ac, 4), (const, 0x111, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e6bf0 | 94 |
| expr_189 | ExprNode | (ram, 0xa974b0, 4) (ram, 0xa974b0, 4), (const, 0x111, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e6bf0 | 95 |
| expr_191 | ExprNode | (ram, 0xa974b4, 4) (ram, 0xa974b4, 4), (const, 0x111, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e6bf0 | 96 |
| expr_193 | ExprNode | (ram, 0xa974b8, 4) (ram, 0xa974b8, 4), (const, 0x111, 4) | — | — |
| stmt_194 | StmtNode | return | 0x4e6bf4 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e6bf4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e6bf4 | 99 |
| expr_199 | ExprNode | (ram, 0xa9746c, 4) (ram, 0xa9746c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e6bf4 | 100 |
| expr_201 | ExprNode | (ram, 0xa97470, 4) (ram, 0xa97470, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e6bf4 | 101 |
| expr_203 | ExprNode | (ram, 0xa97474, 4) (ram, 0xa97474, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e6bf4 | 102 |
| expr_205 | ExprNode | (ram, 0xa97478, 4) (ram, 0xa97478, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e6bf4 | 103 |
| expr_207 | ExprNode | (ram, 0xa9747c, 4) (ram, 0xa9747c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e6bf4 | 104 |
| expr_209 | ExprNode | (ram, 0xa97480, 4) (ram, 0xa97480, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e6bf4 | 105 |
| expr_211 | ExprNode | (ram, 0xa97484, 4) (ram, 0xa97484, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e6bf4 | 106 |
| expr_213 | ExprNode | (ram, 0xa97488, 4) (ram, 0xa97488, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e6bf4 | 107 |
| expr_215 | ExprNode | (ram, 0xa9748c, 4) (ram, 0xa9748c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e6bf4 | 108 |
| expr_217 | ExprNode | (ram, 0xa97490, 4) (ram, 0xa97490, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e6bf4 | 109 |
| expr_219 | ExprNode | (ram, 0xa97494, 4) (ram, 0xa97494, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e6bf4 | 110 |
| expr_221 | ExprNode | (ram, 0xa97498, 4) (ram, 0xa97498, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e6bf4 | 111 |
| expr_223 | ExprNode | (ram, 0xa9749c, 4) (ram, 0xa9749c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e6bf4 | 112 |
| expr_225 | ExprNode | (ram, 0xa974a0, 4) (ram, 0xa974a0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e6bf4 | 113 |
| expr_227 | ExprNode | (ram, 0xa974a4, 4) (ram, 0xa974a4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e6bf4 | 114 |
| expr_229 | ExprNode | (ram, 0xa974a8, 4) (ram, 0xa974a8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e6bf4 | 115 |
| expr_231 | ExprNode | (ram, 0xa974ac, 4) (ram, 0xa974ac, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e6bf4 | 116 |
| expr_233 | ExprNode | (ram, 0xa974b0, 4) (ram, 0xa974b0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e6bf4 | 117 |
| expr_235 | ExprNode | (ram, 0xa974b4, 4) (ram, 0xa974b4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e6bf4 | 118 |
| expr_237 | ExprNode | (ram, 0xa974b8, 4) (ram, 0xa974b8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e6bf8 | 119 |
| expr_239 | ExprNode | (unique, 0x100000e3, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e6bf8 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e3, 8), (const, 0x13, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e6bfc | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (ram, 0xa974b8, 4), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4e6c00 | 122 |
| expr_245 | ExprNode | None (ram, 0x4e6bec, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | return | 0x4e6c08 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e6c08 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e6c08 | 125 |
| expr_251 | ExprNode | (ram, 0xa9746c, 4) (ram, 0xa9746c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e6c08 | 126 |
| expr_253 | ExprNode | (ram, 0xa97470, 4) (ram, 0xa97470, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e6c08 | 127 |
| expr_255 | ExprNode | (ram, 0xa97474, 4) (ram, 0xa97474, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e6c08 | 128 |
| expr_257 | ExprNode | (ram, 0xa97478, 4) (ram, 0xa97478, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e6c08 | 129 |
| expr_259 | ExprNode | (ram, 0xa9747c, 4) (ram, 0xa9747c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e6c08 | 130 |
| expr_261 | ExprNode | (ram, 0xa97480, 4) (ram, 0xa97480, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e6c08 | 131 |
| expr_263 | ExprNode | (ram, 0xa97484, 4) (ram, 0xa97484, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e6c08 | 132 |
| expr_265 | ExprNode | (ram, 0xa97488, 4) (ram, 0xa97488, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e6c08 | 133 |
| expr_267 | ExprNode | (ram, 0xa9748c, 4) (ram, 0xa9748c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e6c08 | 134 |
| expr_269 | ExprNode | (ram, 0xa97490, 4) (ram, 0xa97490, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e6c08 | 135 |
| expr_271 | ExprNode | (ram, 0xa97494, 4) (ram, 0xa97494, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e6c08 | 136 |
| expr_273 | ExprNode | (ram, 0xa97498, 4) (ram, 0xa97498, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e6c08 | 137 |
| expr_275 | ExprNode | (ram, 0xa9749c, 4) (ram, 0xa9749c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e6c08 | 138 |
| expr_277 | ExprNode | (ram, 0xa974a0, 4) (ram, 0xa974a0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e6c08 | 139 |
| expr_279 | ExprNode | (ram, 0xa974a4, 4) (ram, 0xa974a4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e6c08 | 140 |
| expr_281 | ExprNode | (ram, 0xa974a8, 4) (ram, 0xa974a8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e6c08 | 141 |
| expr_283 | ExprNode | (ram, 0xa974ac, 4) (ram, 0xa974ac, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e6c08 | 142 |
| expr_285 | ExprNode | (ram, 0xa974b0, 4) (ram, 0xa974b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e6c08 | 143 |
| expr_287 | ExprNode | (ram, 0xa974b4, 4) (ram, 0xa974b4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e6c08 | 144 |
| expr_289 | ExprNode | (ram, 0xa974b8, 4) (ram, 0xa974b8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6ab8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 1 | 0x4e6ac0 | (register, 0x108, 1) = int_notequal((ram, 0xa9746c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa9746c, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x4e6ac4 | if ((register, 0x108, 1)) goto (ram, 0x4e6bec, 1) |  | (ram, 0x4e6bec, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4e6acc | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 4 | 0x4e6acc | (register, 0x4048, 8) = ptradd((unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000053, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 5 | 0x4e6ad0 | (register, 0x108, 1) = int_notequal((ram, 0xa97470, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97470, 4), (register, 0x4000, 4) | inferred |
| 6 | 0x4e6ad4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4e6adc | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 8 | 0x4e6adc | (register, 0x4048, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4e6ae0 | (register, 0x108, 1) = int_notequal((ram, 0xa97474, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97474, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x4e6ae4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4e6aec | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 12 | 0x4e6aec | (register, 0x4048, 8) = ptradd((unique, 0x10000063, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000063, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4e6af0 | (register, 0x108, 1) = int_notequal((ram, 0xa97478, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97478, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x4e6af4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4e6afc | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 16 | 0x4e6afc | (register, 0x4048, 8) = ptradd((unique, 0x1000006b, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000006b, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4e6b00 | (register, 0x108, 1) = int_notequal((ram, 0xa9747c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa9747c, 4), (register, 0x4000, 4) | inferred |
| 18 | 0x4e6b04 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4e6b0c | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 20 | 0x4e6b0c | (register, 0x4048, 8) = ptradd((unique, 0x10000073, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000073, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4e6b10 | (register, 0x108, 1) = int_notequal((ram, 0xa97480, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97480, 4), (register, 0x4000, 4) | inferred |
| 22 | 0x4e6b14 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4e6b1c | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 24 | 0x4e6b1c | (register, 0x4048, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000007b, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4e6b20 | (register, 0x108, 1) = int_notequal((ram, 0xa97484, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97484, 4), (register, 0x4000, 4) | inferred |
| 26 | 0x4e6b24 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4e6b2c | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 28 | 0x4e6b2c | (register, 0x4048, 8) = ptradd((unique, 0x10000083, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000083, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4e6b30 | (register, 0x108, 1) = int_notequal((ram, 0xa97488, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97488, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x4e6b34 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4e6b3c | (unique, 0x1000008b, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x1000008b, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 32 | 0x4e6b3c | (register, 0x4048, 8) = ptradd((unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4e6b40 | (register, 0x108, 1) = int_notequal((ram, 0xa9748c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa9748c, 4), (register, 0x4000, 4) | inferred |
| 34 | 0x4e6b44 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4e6b4c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 36 | 0x4e6b4c | (register, 0x4048, 8) = ptradd((unique, 0x10000093, 8), (const, 0x9, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000093, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4e6b50 | (register, 0x108, 1) = int_notequal((ram, 0xa97490, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97490, 4), (register, 0x4000, 4) | inferred |
| 38 | 0x4e6b54 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4e6b5c | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 40 | 0x4e6b5c | (register, 0x4048, 8) = ptradd((unique, 0x1000009b, 8), (const, 0xa, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000009b, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4e6b60 | (register, 0x108, 1) = int_notequal((ram, 0xa97494, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97494, 4), (register, 0x4000, 4) | inferred |
| 42 | 0x4e6b64 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4e6b6c | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 44 | 0x4e6b6c | (register, 0x4048, 8) = ptradd((unique, 0x100000a3, 8), (const, 0xb, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000a3, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4e6b70 | (register, 0x108, 1) = int_notequal((ram, 0xa97498, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa97498, 4), (register, 0x4000, 4) | inferred |
| 46 | 0x4e6b74 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 47 | 0x4e6b7c | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 48 | 0x4e6b7c | (register, 0x4048, 8) = ptradd((unique, 0x100000ab, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000ab, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4e6b80 | (register, 0x108, 1) = int_notequal((ram, 0xa9749c, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa9749c, 4), (register, 0x4000, 4) | inferred |
| 50 | 0x4e6b84 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4e6b8c | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 52 | 0x4e6b8c | (register, 0x4048, 8) = ptradd((unique, 0x100000b3, 8), (const, 0xd, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000b3, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4e6b90 | (register, 0x108, 1) = int_notequal((ram, 0xa974a0, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974a0, 4), (register, 0x4000, 4) | inferred |
| 54 | 0x4e6b94 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4e6b9c | (unique, 0x100000bb, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000bb, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 56 | 0x4e6b9c | (register, 0x4048, 8) = ptradd((unique, 0x100000bb, 8), (const, 0xe, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000bb, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4e6ba0 | (register, 0x108, 1) = int_notequal((ram, 0xa974a4, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974a4, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x4e6ba4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4e6bac | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 60 | 0x4e6bac | (register, 0x4048, 8) = ptradd((unique, 0x100000c3, 8), (const, 0xf, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000c3, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4e6bb0 | (register, 0x108, 1) = int_notequal((ram, 0xa974a8, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974a8, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x4e6bb4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4e6bbc | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 64 | 0x4e6bbc | (register, 0x4048, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x10, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000cb, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4e6bc0 | (register, 0x108, 1) = int_notequal((ram, 0xa974ac, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974ac, 4), (register, 0x4000, 4) | inferred |
| 66 | 0x4e6bc4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 67 | 0x4e6bcc | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 68 | 0x4e6bcc | (register, 0x4048, 8) = ptradd((unique, 0x100000d3, 8), (const, 0x11, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000d3, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 69 | 0x4e6bd0 | (register, 0x108, 1) = int_notequal((ram, 0xa974b0, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974b0, 4), (register, 0x4000, 4) | inferred |
| 70 | 0x4e6bd4 | if ((register, 0x108, 1)) goto (ram, 0x4e6be8, 1) |  | (ram, 0x4e6be8, 1), (register, 0x108, 1) | inferred |
| 71 | 0x4e6bdc | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 72 | 0x4e6bdc | (register, 0x4048, 8) = ptradd((unique, 0x100000db, 8), (const, 0x12, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x100000db, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4e6be0 | (register, 0x108, 1) = int_notequal((ram, 0xa974b4, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974b4, 4), (register, 0x4000, 4) | inferred |
| 74 | 0x4e6be4 | if ((register, 0x108, 1)) goto (ram, 0x4e6bf8, 1) |  | (ram, 0x4e6bf8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4e6bec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4048, 8)... | inferred |
| 76 | 0x4e6bf0 | *((register, 0x4040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 4) | exact |
| 77 | 0x4e6bf0 | (ram, 0xa9746c, 4) = indirect((ram, 0xa9746c, 4), (const, 0x111, 4)) | (ram, 0xa9746c, 4) | (ram, 0xa9746c, 4), (const, 0x111, 4) | inferred |
| 78 | 0x4e6bf0 | (ram, 0xa97470, 4) = indirect((ram, 0xa97470, 4), (const, 0x111, 4)) | (ram, 0xa97470, 4) | (ram, 0xa97470, 4), (const, 0x111, 4) | inferred |
| 79 | 0x4e6bf0 | (ram, 0xa97474, 4) = indirect((ram, 0xa97474, 4), (const, 0x111, 4)) | (ram, 0xa97474, 4) | (ram, 0xa97474, 4), (const, 0x111, 4) | inferred |
| 80 | 0x4e6bf0 | (ram, 0xa97478, 4) = indirect((ram, 0xa97478, 4), (const, 0x111, 4)) | (ram, 0xa97478, 4) | (ram, 0xa97478, 4), (const, 0x111, 4) | inferred |
| 81 | 0x4e6bf0 | (ram, 0xa9747c, 4) = indirect((ram, 0xa9747c, 4), (const, 0x111, 4)) | (ram, 0xa9747c, 4) | (ram, 0xa9747c, 4), (const, 0x111, 4) | inferred |
| 82 | 0x4e6bf0 | (ram, 0xa97480, 4) = indirect((ram, 0xa97480, 4), (const, 0x111, 4)) | (ram, 0xa97480, 4) | (ram, 0xa97480, 4), (const, 0x111, 4) | inferred |
| 83 | 0x4e6bf0 | (ram, 0xa97484, 4) = indirect((ram, 0xa97484, 4), (const, 0x111, 4)) | (ram, 0xa97484, 4) | (ram, 0xa97484, 4), (const, 0x111, 4) | inferred |
| 84 | 0x4e6bf0 | (ram, 0xa97488, 4) = indirect((ram, 0xa97488, 4), (const, 0x111, 4)) | (ram, 0xa97488, 4) | (ram, 0xa97488, 4), (const, 0x111, 4) | inferred |
| 85 | 0x4e6bf0 | (ram, 0xa9748c, 4) = indirect((ram, 0xa9748c, 4), (const, 0x111, 4)) | (ram, 0xa9748c, 4) | (ram, 0xa9748c, 4), (const, 0x111, 4) | inferred |
| 86 | 0x4e6bf0 | (ram, 0xa97490, 4) = indirect((ram, 0xa97490, 4), (const, 0x111, 4)) | (ram, 0xa97490, 4) | (ram, 0xa97490, 4), (const, 0x111, 4) | inferred |
| 87 | 0x4e6bf0 | (ram, 0xa97494, 4) = indirect((ram, 0xa97494, 4), (const, 0x111, 4)) | (ram, 0xa97494, 4) | (ram, 0xa97494, 4), (const, 0x111, 4) | inferred |
| 88 | 0x4e6bf0 | (ram, 0xa97498, 4) = indirect((ram, 0xa97498, 4), (const, 0x111, 4)) | (ram, 0xa97498, 4) | (ram, 0xa97498, 4), (const, 0x111, 4) | inferred |
| 89 | 0x4e6bf0 | (ram, 0xa9749c, 4) = indirect((ram, 0xa9749c, 4), (const, 0x111, 4)) | (ram, 0xa9749c, 4) | (ram, 0xa9749c, 4), (const, 0x111, 4) | inferred |
| 90 | 0x4e6bf0 | (ram, 0xa974a0, 4) = indirect((ram, 0xa974a0, 4), (const, 0x111, 4)) | (ram, 0xa974a0, 4) | (ram, 0xa974a0, 4), (const, 0x111, 4) | inferred |
| 91 | 0x4e6bf0 | (ram, 0xa974a4, 4) = indirect((ram, 0xa974a4, 4), (const, 0x111, 4)) | (ram, 0xa974a4, 4) | (ram, 0xa974a4, 4), (const, 0x111, 4) | inferred |
| 92 | 0x4e6bf0 | (ram, 0xa974a8, 4) = indirect((ram, 0xa974a8, 4), (const, 0x111, 4)) | (ram, 0xa974a8, 4) | (ram, 0xa974a8, 4), (const, 0x111, 4) | inferred |
| 93 | 0x4e6bf0 | (ram, 0xa974ac, 4) = indirect((ram, 0xa974ac, 4), (const, 0x111, 4)) | (ram, 0xa974ac, 4) | (ram, 0xa974ac, 4), (const, 0x111, 4) | inferred |
| 94 | 0x4e6bf0 | (ram, 0xa974b0, 4) = indirect((ram, 0xa974b0, 4), (const, 0x111, 4)) | (ram, 0xa974b0, 4) | (ram, 0xa974b0, 4), (const, 0x111, 4) | inferred |
| 95 | 0x4e6bf0 | (ram, 0xa974b4, 4) = indirect((ram, 0xa974b4, 4), (const, 0x111, 4)) | (ram, 0xa974b4, 4) | (ram, 0xa974b4, 4), (const, 0x111, 4) | inferred |
| 96 | 0x4e6bf0 | (ram, 0xa974b8, 4) = indirect((ram, 0xa974b8, 4), (const, 0x111, 4)) | (ram, 0xa974b8, 4) | (ram, 0xa974b8, 4), (const, 0x111, 4) | inferred |
| 97 | 0x4e6bf4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x4e6bf4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x4e6bf4 | (ram, 0xa9746c, 4) = copy((ram, 0xa9746c, 4)) | (ram, 0xa9746c, 4) | (ram, 0xa9746c, 4) | inferred |
| 100 | 0x4e6bf4 | (ram, 0xa97470, 4) = copy((ram, 0xa97470, 4)) | (ram, 0xa97470, 4) | (ram, 0xa97470, 4) | inferred |
| 101 | 0x4e6bf4 | (ram, 0xa97474, 4) = copy((ram, 0xa97474, 4)) | (ram, 0xa97474, 4) | (ram, 0xa97474, 4) | inferred |
| 102 | 0x4e6bf4 | (ram, 0xa97478, 4) = copy((ram, 0xa97478, 4)) | (ram, 0xa97478, 4) | (ram, 0xa97478, 4) | inferred |
| 103 | 0x4e6bf4 | (ram, 0xa9747c, 4) = copy((ram, 0xa9747c, 4)) | (ram, 0xa9747c, 4) | (ram, 0xa9747c, 4) | inferred |
| 104 | 0x4e6bf4 | (ram, 0xa97480, 4) = copy((ram, 0xa97480, 4)) | (ram, 0xa97480, 4) | (ram, 0xa97480, 4) | inferred |
| 105 | 0x4e6bf4 | (ram, 0xa97484, 4) = copy((ram, 0xa97484, 4)) | (ram, 0xa97484, 4) | (ram, 0xa97484, 4) | inferred |
| 106 | 0x4e6bf4 | (ram, 0xa97488, 4) = copy((ram, 0xa97488, 4)) | (ram, 0xa97488, 4) | (ram, 0xa97488, 4) | inferred |
| 107 | 0x4e6bf4 | (ram, 0xa9748c, 4) = copy((ram, 0xa9748c, 4)) | (ram, 0xa9748c, 4) | (ram, 0xa9748c, 4) | inferred |
| 108 | 0x4e6bf4 | (ram, 0xa97490, 4) = copy((ram, 0xa97490, 4)) | (ram, 0xa97490, 4) | (ram, 0xa97490, 4) | inferred |
| 109 | 0x4e6bf4 | (ram, 0xa97494, 4) = copy((ram, 0xa97494, 4)) | (ram, 0xa97494, 4) | (ram, 0xa97494, 4) | inferred |
| 110 | 0x4e6bf4 | (ram, 0xa97498, 4) = copy((ram, 0xa97498, 4)) | (ram, 0xa97498, 4) | (ram, 0xa97498, 4) | inferred |
| 111 | 0x4e6bf4 | (ram, 0xa9749c, 4) = copy((ram, 0xa9749c, 4)) | (ram, 0xa9749c, 4) | (ram, 0xa9749c, 4) | inferred |
| 112 | 0x4e6bf4 | (ram, 0xa974a0, 4) = copy((ram, 0xa974a0, 4)) | (ram, 0xa974a0, 4) | (ram, 0xa974a0, 4) | inferred |
| 113 | 0x4e6bf4 | (ram, 0xa974a4, 4) = copy((ram, 0xa974a4, 4)) | (ram, 0xa974a4, 4) | (ram, 0xa974a4, 4) | inferred |
| 114 | 0x4e6bf4 | (ram, 0xa974a8, 4) = copy((ram, 0xa974a8, 4)) | (ram, 0xa974a8, 4) | (ram, 0xa974a8, 4) | inferred |
| 115 | 0x4e6bf4 | (ram, 0xa974ac, 4) = copy((ram, 0xa974ac, 4)) | (ram, 0xa974ac, 4) | (ram, 0xa974ac, 4) | inferred |
| 116 | 0x4e6bf4 | (ram, 0xa974b0, 4) = copy((ram, 0xa974b0, 4)) | (ram, 0xa974b0, 4) | (ram, 0xa974b0, 4) | inferred |
| 117 | 0x4e6bf4 | (ram, 0xa974b4, 4) = copy((ram, 0xa974b4, 4)) | (ram, 0xa974b4, 4) | (ram, 0xa974b4, 4) | inferred |
| 118 | 0x4e6bf4 | (ram, 0xa974b8, 4) = copy((ram, 0xa974b8, 4)) | (ram, 0xa974b8, 4) | (ram, 0xa974b8, 4) | inferred |
| 119 | 0x4e6bf8 | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 120 | 0x4e6bf8 | (register, 0x4040, 8) = ptradd((unique, 0x100000e3, 8), (const, 0x13, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100000e3, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 121 | 0x4e6bfc | (register, 0x108, 1) = int_notequal((ram, 0xa974b8, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (ram, 0xa974b8, 4), (register, 0x4000, 4) | inferred |
| 122 | 0x4e6c00 | if ((register, 0x108, 1)) goto (ram, 0x4e6bec, 1) |  | (ram, 0x4e6bec, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4e6c08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 124 | 0x4e6c08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x4e6c08 | (ram, 0xa9746c, 4) = copy((ram, 0xa9746c, 4)) | (ram, 0xa9746c, 4) | (ram, 0xa9746c, 4) | inferred |
| 126 | 0x4e6c08 | (ram, 0xa97470, 4) = copy((ram, 0xa97470, 4)) | (ram, 0xa97470, 4) | (ram, 0xa97470, 4) | inferred |
| 127 | 0x4e6c08 | (ram, 0xa97474, 4) = copy((ram, 0xa97474, 4)) | (ram, 0xa97474, 4) | (ram, 0xa97474, 4) | inferred |
| 128 | 0x4e6c08 | (ram, 0xa97478, 4) = copy((ram, 0xa97478, 4)) | (ram, 0xa97478, 4) | (ram, 0xa97478, 4) | inferred |
| 129 | 0x4e6c08 | (ram, 0xa9747c, 4) = copy((ram, 0xa9747c, 4)) | (ram, 0xa9747c, 4) | (ram, 0xa9747c, 4) | inferred |
| 130 | 0x4e6c08 | (ram, 0xa97480, 4) = copy((ram, 0xa97480, 4)) | (ram, 0xa97480, 4) | (ram, 0xa97480, 4) | inferred |
| 131 | 0x4e6c08 | (ram, 0xa97484, 4) = copy((ram, 0xa97484, 4)) | (ram, 0xa97484, 4) | (ram, 0xa97484, 4) | inferred |
| 132 | 0x4e6c08 | (ram, 0xa97488, 4) = copy((ram, 0xa97488, 4)) | (ram, 0xa97488, 4) | (ram, 0xa97488, 4) | inferred |
| 133 | 0x4e6c08 | (ram, 0xa9748c, 4) = copy((ram, 0xa9748c, 4)) | (ram, 0xa9748c, 4) | (ram, 0xa9748c, 4) | inferred |
| 134 | 0x4e6c08 | (ram, 0xa97490, 4) = copy((ram, 0xa97490, 4)) | (ram, 0xa97490, 4) | (ram, 0xa97490, 4) | inferred |
| 135 | 0x4e6c08 | (ram, 0xa97494, 4) = copy((ram, 0xa97494, 4)) | (ram, 0xa97494, 4) | (ram, 0xa97494, 4) | inferred |
| 136 | 0x4e6c08 | (ram, 0xa97498, 4) = copy((ram, 0xa97498, 4)) | (ram, 0xa97498, 4) | (ram, 0xa97498, 4) | inferred |
| 137 | 0x4e6c08 | (ram, 0xa9749c, 4) = copy((ram, 0xa9749c, 4)) | (ram, 0xa9749c, 4) | (ram, 0xa9749c, 4) | inferred |
| 138 | 0x4e6c08 | (ram, 0xa974a0, 4) = copy((ram, 0xa974a0, 4)) | (ram, 0xa974a0, 4) | (ram, 0xa974a0, 4) | inferred |
| 139 | 0x4e6c08 | (ram, 0xa974a4, 4) = copy((ram, 0xa974a4, 4)) | (ram, 0xa974a4, 4) | (ram, 0xa974a4, 4) | inferred |
| 140 | 0x4e6c08 | (ram, 0xa974a8, 4) = copy((ram, 0xa974a8, 4)) | (ram, 0xa974a8, 4) | (ram, 0xa974a8, 4) | inferred |
| 141 | 0x4e6c08 | (ram, 0xa974ac, 4) = copy((ram, 0xa974ac, 4)) | (ram, 0xa974ac, 4) | (ram, 0xa974ac, 4) | inferred |
| 142 | 0x4e6c08 | (ram, 0xa974b0, 4) = copy((ram, 0xa974b0, 4)) | (ram, 0xa974b0, 4) | (ram, 0xa974b0, 4) | inferred |
| 143 | 0x4e6c08 | (ram, 0xa974b4, 4) = copy((ram, 0xa974b4, 4)) | (ram, 0xa974b4, 4) | (ram, 0xa974b4, 4) | inferred |
| 144 | 0x4e6c08 | (ram, 0xa974b8, 4) = copy((ram, 0xa974b8, 4)) | (ram, 0xa974b8, 4) | (ram, 0xa974b8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6ab4\n0x4e6ac4"]
    BB1["Block 1\n0x4e6ac8\n0x4e6ad4"]
    BB2["Block 2\n0x4e6ad8\n0x4e6ae4"]
    BB3["Block 3\n0x4e6ae8\n0x4e6af4"]
    BB4["Block 4\n0x4e6af8\n0x4e6b04"]
    BB5["Block 5\n0x4e6b08\n0x4e6b14"]
    BB6["Block 6\n0x4e6b18\n0x4e6b24"]
    BB7["Block 7\n0x4e6b28\n0x4e6b34"]
    BB8["Block 8\n0x4e6b38\n0x4e6b44"]
    BB9["Block 9\n0x4e6b48\n0x4e6b54"]
    BB10["Block 10\n0x4e6b58\n0x4e6b64"]
    BB11["Block 11\n0x4e6b68\n0x4e6b74"]
    BB12["Block 12\n0x4e6b78\n0x4e6b84"]
    BB13["Block 13\n0x4e6b88\n0x4e6b94"]
    BB14["Block 14\n0x4e6b98\n0x4e6ba4"]
    BB15["Block 15\n0x4e6ba8\n0x4e6bb4"]
    BB16["Block 16\n0x4e6bb8\n0x4e6bc4"]
    BB17["Block 17\n0x4e6bc8\n0x4e6bd4"]
    BB18["Block 18\n0x4e6bd8\n0x4e6be4"]
    BB19["Block 19\n0x4e6bf8\n0x4e6c00"]
    BB20["Block 20\n0x4e6c04\n0x4e6c08"]
    BB21["Block 21\n0x4e6bec\n0x4e6bf4"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6ab4 | 0x4e6ac4 | 0 | 2 |
| 1 | 0x4e6ac8 | 0x4e6ad4 | 1 | 2 |
| 2 | 0x4e6ad8 | 0x4e6ae4 | 1 | 2 |
| 3 | 0x4e6ae8 | 0x4e6af4 | 1 | 2 |
| 4 | 0x4e6af8 | 0x4e6b04 | 1 | 2 |
| 5 | 0x4e6b08 | 0x4e6b14 | 1 | 2 |
| 6 | 0x4e6b18 | 0x4e6b24 | 1 | 2 |
| 7 | 0x4e6b28 | 0x4e6b34 | 1 | 2 |
| 8 | 0x4e6b38 | 0x4e6b44 | 1 | 2 |
| 9 | 0x4e6b48 | 0x4e6b54 | 1 | 2 |
| 10 | 0x4e6b58 | 0x4e6b64 | 1 | 2 |
| 11 | 0x4e6b68 | 0x4e6b74 | 1 | 2 |
| 12 | 0x4e6b78 | 0x4e6b84 | 1 | 2 |
| 13 | 0x4e6b88 | 0x4e6b94 | 1 | 2 |
| 14 | 0x4e6b98 | 0x4e6ba4 | 1 | 2 |
| 15 | 0x4e6ba8 | 0x4e6bb4 | 1 | 2 |
| 16 | 0x4e6bb8 | 0x4e6bc4 | 1 | 2 |
| 17 | 0x4e6bc8 | 0x4e6bd4 | 1 | 2 |
| 18 | 0x4e6bd8 | 0x4e6be4 | 1 | 2 |
| 19 | 0x4e6bf8 | 0x4e6c00 | 1 | 2 |
| 20 | 0x4e6c04 | 0x4e6c08 | 1 | 0 |
| 21 | 0x4e6bec | 0x4e6bf4 | 20 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6ab4\n0x4e6ac7"]
    BB1["Block 1\n0x4e6ac8\n0x4e6ad7"]
    BB2["Block 2\n0x4e6ad8\n0x4e6ae7"]
    BB3["Block 3\n0x4e6ae8\n0x4e6af7"]
    BB4["Block 4\n0x4e6af8\n0x4e6b07"]
    BB5["Block 5\n0x4e6b08\n0x4e6b17"]
    BB6["Block 6\n0x4e6b18\n0x4e6b27"]
    BB7["Block 7\n0x4e6b28\n0x4e6b37"]
    BB8["Block 8\n0x4e6b38\n0x4e6b47"]
    BB9["Block 9\n0x4e6b48\n0x4e6b57"]
    BB10["Block 10\n0x4e6b58\n0x4e6b67"]
    BB11["Block 11\n0x4e6b68\n0x4e6b77"]
    BB12["Block 12\n0x4e6b78\n0x4e6b87"]
    BB13["Block 13\n0x4e6b88\n0x4e6b97"]
    BB14["Block 14\n0x4e6b98\n0x4e6ba7"]
    BB15["Block 15\n0x4e6ba8\n0x4e6bb7"]
    BB16["Block 16\n0x4e6bb8\n0x4e6bc7"]
    BB17["Block 17\n0x4e6bc8\n0x4e6bd7"]
    BB18["Block 18\n0x4e6bd8\n0x4e6be7"]
    BB19["Block 19\n0x4e6be8\n0x4e6beb"]
    BB20["Block 20\n0x4e6bec\n0x4e6bf7"]
    BB21["Block 21\n0x4e6bf8\n0x4e6c03"]
    BB22["Block 22\n0x4e6c04\n0x4e6c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB20
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6ab4 | 0x4e6ac7 | 5 |
| 1 | 0x4e6ac8 | 0x4e6ad7 | 4 |
| 2 | 0x4e6ad8 | 0x4e6ae7 | 4 |
| 3 | 0x4e6ae8 | 0x4e6af7 | 4 |
| 4 | 0x4e6af8 | 0x4e6b07 | 4 |
| 5 | 0x4e6b08 | 0x4e6b17 | 4 |
| 6 | 0x4e6b18 | 0x4e6b27 | 4 |
| 7 | 0x4e6b28 | 0x4e6b37 | 4 |
| 8 | 0x4e6b38 | 0x4e6b47 | 4 |
| 9 | 0x4e6b48 | 0x4e6b57 | 4 |
| 10 | 0x4e6b58 | 0x4e6b67 | 4 |
| 11 | 0x4e6b68 | 0x4e6b77 | 4 |
| 12 | 0x4e6b78 | 0x4e6b87 | 4 |
| 13 | 0x4e6b88 | 0x4e6b97 | 4 |
| 14 | 0x4e6b98 | 0x4e6ba7 | 4 |
| 15 | 0x4e6ba8 | 0x4e6bb7 | 4 |
| 16 | 0x4e6bb8 | 0x4e6bc7 | 4 |
| 17 | 0x4e6bc8 | 0x4e6bd7 | 4 |
| 18 | 0x4e6bd8 | 0x4e6be7 | 4 |
| 19 | 0x4e6be8 | 0x4e6beb | 1 |
| 20 | 0x4e6bec | 0x4e6bf7 | 3 |
| 21 | 0x4e6bf8 | 0x4e6c03 | 3 |
| 22 | 0x4e6c04 | 0x4e6c0b | 2 |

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
| 0 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PickUpNum | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPickUpPickedUp["IsPickUpPickedUp"]
    IsPickUpPickedUp_caller["IsPickUpPickedUp"]
    IsPickUpPickedUp_caller --> IsPickUpPickedUp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPickUpPickedUp` | `CPickups` | `0x31cb70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f668` | — | — | DATA | No | Yes |
| `0x31cb7c` | CPickups::IsPickUpPickedUp | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8725a8` | — | — | INDIRECTION | No | Yes |
| `0x8b7798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPickups::IsPickUpPickedUp | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

