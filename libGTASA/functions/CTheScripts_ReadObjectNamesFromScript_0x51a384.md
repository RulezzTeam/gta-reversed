# Function: `ReadObjectNamesFromScript`

> **Qualified Name:** `CTheScripts::ReadObjectNamesFromScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a384` |
| **Signature** | `void ReadObjectNamesFromScript(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x51a384` .. `0x51a4a7` |

## Function Metadata

**Comment:**

script5.cpp:7111
DWARF DIE: 6d6c6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a384
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void ReadObjectNamesFromScript(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: ushort | ushort
 * TYPE: UInt8 * | UInt8
 */

/* script5.cpp:7111
   DWARF DIE: 6d6c6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheScripts::ReadObjectNamesFromScript(void)

{
  ushort uVar1;
  UInt8 UVar2;
  UInt8 UVar3;
  UInt8 UVar4;
  UInt8 UVar5;
  UInt16 UVar6;
  ushort uVar7;
  UInt8 *pUVar8;
  
                    /* Unresolved local var: UInt8 * pCurrentProgramCounter@[???]
                       Unresolved local var: UInt16 ObjectLoop@[???]
                       Unresolved local var: Int16 CurrentCommand@[???]
                       Unresolved local var: Int8 CurrentInt8@[???]
                       Unresolved local var: Int16 CurrentInt16@[???]
                       Unresolved local var: Int32 JumpTo@[???]
                       Unresolved local var: UInt16 CharLoop@[???]
                       Begin: inline Int32 ReadInt32FromScript(UInt8 * * PC)
                       Begin: inline void CopyUnalignedInt32(void * pDest, void * pSrc) */
  NumberOfUsedObjects = *(UInt16 *)(ScriptSpace + (long)(int)ScriptSpace._3_4_ + 8);
  if (NumberOfUsedObjects != 0) {
                    /* Begin: inline Int16 ReadInt16FromScript(UInt8 * * PC) */
    pUVar8 = ScriptSpace + (long)(int)ScriptSpace._3_4_ + 0xc;
    uVar7 = 0;
    do {
                    /* Begin: inline Int8 ReadInt8FromScript(UInt8 * * PC) */
      UVar2 = pUVar8[1];
      UVar3 = pUVar8[2];
      UVar4 = pUVar8[3];
      UsedObjectArray[uVar7].Name[0] = *pUVar8;
      UVar5 = pUVar8[4];
      UsedObjectArray[uVar7].Name[1] = UVar2;
      UVar2 = pUVar8[5];
      UsedObjectArray[uVar7].Name[2] = UVar3;
      UVar3 = pUVar8[6];
      UsedObjectArray[uVar7].Name[3] = UVar4;
      UVar4 = pUVar8[7];
      UsedObjectArray[uVar7].Name[4] = UVar5;
      UVar5 = pUVar8[8];
      UsedObjectArray[uVar7].Name[5] = UVar2;
      UVar2 = pUVar8[9];
      UsedObjectArray[uVar7].Name[6] = UVar3;
      UVar3 = pUVar8[10];
      UsedObjectArray[uVar7].Name[7] = UVar4;
      UVar4 = pUVar8[0xb];
      UsedObjectArray[uVar7].Name[8] = UVar5;
      UVar5 = pUVar8[0xc];
      UsedObjectArray[uVar7].Name[9] = UVar2;
      UVar2 = pUVar8[0xd];
      UsedObjectArray[uVar7].Name[10] = UVar3;
      UVar3 = pUVar8[0xe];
      UsedObjectArray[uVar7].Name[0xb] = UVar4;
      UVar4 = pUVar8[0xf];
      UsedObjectArray[uVar7].Name[0xc] = UVar5;
      UVar5 = pUVar8[0x10];
      UsedObjectArray[uVar7].Name[0xd] = UVar2;
      UVar2 = pUVar8[0x11];
      UsedObjectArray[uVar7].Name[0xe] = UVar3;
      UVar3 = pUVar8[0x12];
      UsedObjectArray[uVar7].Name[0xf] = UVar4;
      UVar4 = pUVar8[0x13];
      UsedObjectArray[uVar7].Name[0x10] = UVar5;
      UVar5 = pUVar8[0x14];
      UsedObjectArray[uVar7].Name[0x11] = UVar2;
      UVar2 = pUVar8[0x15];
      UsedObjectArray[uVar7].Name[0x12] = UVar3;
      UVar3 = pUVar8[0x16];
      UsedObjectArray[uVar7].Name[0x13] = UVar4;
      UVar4 = pUVar8[0x17];
      UsedObjectArray[uVar7].Name[0x14] = UVar5;
      UVar6 = NumberOfUsedObjects;
      uVar1 = uVar7 + 1;
      UsedObjectArray[uVar7].Name[0x15] = UVar2;
      UsedObjectArray[uVar7].Name[0x16] = UVar3;
      UsedObjectArray[uVar7].Name[0x17] = UVar4;
      UsedObjectArray[uVar7].Index = 0;
      pUVar8 = pUVar8 + 0x18;
      uVar7 = uVar1;
    } while (uVar1 < UVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a38c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000058f, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x51a38c` | **CAST** | `(unique, 0x1000058f, 4)` | `(ram, 0xaa203b, 4)` | Type cast without changing bit representation |
| 2 | `0x51a398` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000001, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x51a398` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000593, 8)` | Load value from memory address |
| 4 | `0x51a398` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x51a398` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 6 | `0x51a398` | **CAST** | `(unique, 0x10000593, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7 | `0x51a3a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x51a3a4` | **CBRANCH** | `` | `(ram, 0x51a4a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x51a3b0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x51a3b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x51a3b4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x51a3b4` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 13 | `0x51a3b8` | **COPY** | `(unique, 0x1000058b, 2)` | `(register, 0x4048, 2)` | Direct copy/assignment of a value |
| 14 | `0x51a3bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 15 | `0x51a3bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x51a3bc` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x1000058b, 2), (unique, 0x1000058d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x51a3bc` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x51a3bc` | **MULTIEQUAL** | `(ram, 0xafaf38, 2)` | `(unique, 0x4a500, 2), (ram, 0xafaf38, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x51a3c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x51a3c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x51a3c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x51a3c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x51a3cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x51a3cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x51a3d4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x51a3d4` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x10000021, 8), (unique, 0x100004c1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004c1, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004c9, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004d1, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004d9, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004e1, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004e9, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004f1, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x100004f9, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000501, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 36 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000509, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000511, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000519, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000521, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000529, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000531, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000539, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000541, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000549, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000551, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000559, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000561, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000569, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000571, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000579, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x51a3d4` | **INT_ZEXT** | `(unique, 0x10000581, 8)` | `(register, 0x4048, 2)` | Zero-extend integer to a larger bit-width |
| 52 | `0x51a3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 53 | `0x51a3d8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x51a3d8` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x51a3d8` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x51a3dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x51a3dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x51a3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 59 | `0x51a3e0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x51a3e0` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x51a3e0` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x51a3e0` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000029, 8), (unique, 0x100004c9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x51a3e0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x51a3e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x51a3e4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x51a3e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x51a3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 68 | `0x51a3e8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x51a3e8` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x51a3e8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x51a3e8` | **PTRADD** | `(unique, 0x10000299, 8)` | `(unique, 0x10000039, 8), (unique, 0x100004d1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x51a3e8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x51a3e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x51a3ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x51a3ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x51a3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 77 | `0x51a3f0` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x51a3f0` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x51a3f0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x51a3f0` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000049, 8), (unique, 0x100004d9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x51a3f0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x51a3f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x51a3f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x51a3f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x51a3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 86 | `0x51a3f8` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x51a3f8` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x51a3f8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x51a3f8` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000059, 8), (unique, 0x100004e1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x51a3f8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x51a3f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d1, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x51a3fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x51a3fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x51a400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 95 | `0x51a400` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x51a400` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x51a400` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x51a400` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000069, 8), (unique, 0x100004e9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x51a400` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x51a400` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e9, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x51a404` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x51a404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 103 | `0x51a408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 104 | `0x51a408` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x51a408` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51a408` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x51a408` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000079, 8), (unique, 0x100004f1, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x51a408` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x51a408` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000301, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x51a40c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x51a40c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x51a410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 113 | `0x51a410` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x51a410` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x51a410` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x51a410` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000089, 8), (unique, 0x100004f9, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x51a410` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x51a410` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x51a414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x51a414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x51a418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 122 | `0x51a418` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x51a418` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x51a418` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x51a418` | **PTRADD** | `(unique, 0x10000329, 8)` | `(unique, 0x10000099, 8), (unique, 0x10000501, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x51a418` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x51a418` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000331, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x51a41c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x51a41c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x51a420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 131 | `0x51a420` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x51a420` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x51a420` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x51a420` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x100000a9, 8), (unique, 0x10000509, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x51a420` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x51a420` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000349, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x51a424` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x51a424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x51a428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 140 | `0x51a428` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x51a428` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x51a428` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x51a428` | **PTRADD** | `(unique, 0x10000359, 8)` | `(unique, 0x100000b9, 8), (unique, 0x10000511, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x51a428` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x51a428` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000361, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x51a42c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x51a42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 148 | `0x51a430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 149 | `0x51a430` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x51a430` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x51a430` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x51a430` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x100000c9, 8), (unique, 0x10000519, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x51a430` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x51a430` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000379, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x51a434` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x51a434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x51a438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 158 | `0x51a438` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x51a438` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x51a438` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x51a438` | **PTRADD** | `(unique, 0x10000389, 8)` | `(unique, 0x100000d9, 8), (unique, 0x10000521, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x51a438` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x51a438` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000391, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x51a43c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x51a43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x51a440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 167 | `0x51a440` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x51a440` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x51a440` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x51a440` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x100000e9, 8), (unique, 0x10000529, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x51a440` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x51a440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a9, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x51a444` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x51a444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x51a448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 176 | `0x51a448` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x51a448` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x51a448` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x51a448` | **PTRADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100000f9, 8), (unique, 0x10000531, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x51a448` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x51a448` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c1, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x51a44c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x51a44c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x51a450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 185 | `0x51a450` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x51a450` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x51a450` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x51a450` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000539, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x51a450` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x51a450` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x51a454` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x51a454` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x51a458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 194 | `0x51a458` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x51a458` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x51a458` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x51a458` | **PTRADD** | `(unique, 0x100003e9, 8)` | `(unique, 0x10000119, 8), (unique, 0x10000541, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x51a458` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x51a458` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f1, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x51a45c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x51a45c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 202 | `0x51a460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 203 | `0x51a460` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x51a460` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x51a460` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x51a460` | **PTRADD** | `(unique, 0x10000401, 8)` | `(unique, 0x10000129, 8), (unique, 0x10000549, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x51a460` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x51a460` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000409, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x51a464` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x51a464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x51a468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 212 | `0x51a468` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x51a468` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x51a468` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x51a468` | **PTRADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000139, 8), (unique, 0x10000551, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x51a468` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x51a468` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000421, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x51a46c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x51a46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 220 | `0x51a470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 221 | `0x51a470` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x51a470` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x51a470` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x51a470` | **PTRADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000149, 8), (unique, 0x10000559, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x51a470` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x51a470` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000439, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x51a474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x51a474` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x51a478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 230 | `0x51a478` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x51a478` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x51a478` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x51a478` | **PTRADD** | `(unique, 0x10000449, 8)` | `(unique, 0x10000159, 8), (unique, 0x10000561, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x51a478` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x51a478` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000451, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x51a478` | **COPY** | `(unique, 0x10000589, 2)` | `(ram, 0xafaf38, 2)` | Direct copy/assignment of a value |
| 237 | `0x51a480` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 238 | `0x51a484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 239 | `0x51a484` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x51a484` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x51a484` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x51a484` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000569, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x51a484` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x51a484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000469, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x51a488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 246 | `0x51a488` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x51a488` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x51a488` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x51a488` | **PTRADD** | `(unique, 0x10000479, 8)` | `(unique, 0x10000179, 8), (unique, 0x10000571, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x51a488` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x51a488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000481, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x51a48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 253 | `0x51a48c` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x51a48c` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x51a48c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x51a48c` | **PTRADD** | `(unique, 0x10000491, 8)` | `(unique, 0x10000189, 8), (unique, 0x10000579, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x51a48c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x51a48c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000499, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x51a490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x51a490` | **INDIRECT** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x51a490` | **INDIRECT** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x51a490` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x51a490` | **PTRADD** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000199, 8), (unique, 0x10000581, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x51a490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x51a498` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (unique, 0x10000589, 2)` | Unsigned integer less-than (<) |
| 266 | `0x51a49c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x51a4a0` | **CBRANCH** | `` | `(ram, 0x51a3bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 268 | `0x51a4a0` | **COPY** | `(unique, 0x1000058d, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 269 | `0x51a4a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x51a4a4` | **COPY** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4)` | Direct copy/assignment of a value |
| 271 | `0x51a4a4` | **MULTIEQUAL** | `(ram, 0xaa203b, 4)` | `(ram, 0xaa203b, 4), (ram, 0xaa203b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x51a4a4` | **COPY** | `(ram, 0xafaf38, 2)` | `(ram, 0xafaf38, 2)` | Direct copy/assignment of a value |
| 273 | `0x51a4a4` | **MULTIEQUAL** | `(ram, 0xafaf38, 2)` | `(unique, 0x4a500, 2), (ram, 0xafaf38, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 61 | 83 | 22 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 85 | 107 | 22 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 109 | 131 | 22 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 133 | 155 | 22 |
| UVar5 | (unique, 0x4a100, 1) | ? | — | 157 | 179 | 22 |
| UVar6 | (unique, 0x10000589, 2) | ? | — | 204 | 679 | 475 |
| uVar7 | (unique, 0x1000058b, 2) | ? | — | 444 | 680 | 236 |
| uVar7 | (unique, 0x1000058d, 2) | ? | — | 444 | 681 | 237 |
| uVar7 | (register, 0x4048, 2) | ? | — | 441 | 678 | 237 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 32 | 315 | 283 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 216 | 315 | 99 |
| pUVar8 | (register, 0x4050, 8) | ? | — | 40 | 315 | 275 |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 204 | 681 | 477 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 45 | 65 | 20 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 67 | 89 | 22 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 91 | 113 | 22 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 115 | 137 | 22 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 139 | 161 | 22 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 163 | 192 | 29 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 48 | 71 | 23 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 73 | 95 | 22 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 97 | 119 | 22 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 121 | 143 | 22 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 145 | 167 | 22 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 169 | 195 | 26 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 51 | 77 | 26 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 79 | 101 | 22 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 103 | 125 | 22 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 127 | 149 | 22 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 151 | 173 | 22 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 175 | 198 | 23 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4048, 2) | 0x51a3bc | INT_ZEXT@0x51a3d4, INT_ZEXT@0x51a3d4, INT_ZEXT@0x51a3d4, INT_ZEXT@0x51a3d4, INT_ZEXT@0x... |
| pUVar8 | (register, 0x4050, 8) | 0x51a3bc | LOAD@0x51a3bc, PTRADD@0x51a3c4, PTRADD@0x51a3c8, PTRADD@0x51a3cc, PTRADD@0x51a3dc, PTRA... |

### SSA Def-Use Graph

Nodes: 31 | Edges: 112

## Decompiler AST

Nodes: 553 | Edges: 552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a384 | — |
| block_1 | BlockNode | B1 | 0x51a3a8 | — |
| block_2 | BlockNode | B2 | 0x51a3bc | — |
| block_3 | BlockNode | B3 | 0x51a4a4 | — |
| stmt_0 | StmtNode | assignment | 0x51a38c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (unique, 0x1000058f, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x51a38c | 1 |
| expr_3 | ExprNode | (unique, 0x1000058f, 4) (ram, 0xaa203b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x51a398 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000001, 8), (unique, 0x100001a9, 8), (const,... | — | — |
| stmt_6 | StmtNode | load | 0x51a398 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000593, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a398 | 4 |
| expr_9 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a398 | 5 |
| expr_11 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x51a398 | 6 |
| expr_13 | ExprNode | (unique, 0x10000593, 8) (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x51a3a4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x51a3a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x51a4a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x51a3b0 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x51a3b4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (unique, 0x100001b1, 8), (const... | — | — |
| stmt_22 | StmtNode | assignment | 0x51a3b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a3b4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a3b8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000058b, 2) (register, 0x4048, 2) | — | — |
| stmt_28 | StmtNode | load | 0x51a3bc | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x51a3bc | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a3bc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 2) (unique, 0x1000058b, 2), (unique, 0x1000058d, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x51a3bc | 17 |
| expr_35 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a3bc | 18 |
| expr_37 | ExprNode | (ram, 0xafaf38, 2) (unique, 0x4a500, 2), (ram, 0xafaf38, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a3c4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x51a3c4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a3c8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x51a3c8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x51a3cc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | load | 0x51a3cc | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a3d4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x51a3d4 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (unique, 0x10000021, 8), (unique, 0x100004c1, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x51a3d4 | 27 |
| expr_55 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4048, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x51a3d4 | 28 |
| expr_57 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4048, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x51a3d4 | 29 |
| expr_59 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4048, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x51a3d4 | 30 |
| expr_61 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4048, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x51a3d4 | 31 |
| expr_63 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4048, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x51a3d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100004e9, 8) (register, 0x4048, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x51a3d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4048, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x51a3d4 | 34 |
| expr_69 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4048, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x51a3d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000501, 8) (register, 0x4048, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x51a3d4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000509, 8) (register, 0x4048, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x51a3d4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000511, 8) (register, 0x4048, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x51a3d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000519, 8) (register, 0x4048, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x51a3d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000521, 8) (register, 0x4048, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x51a3d4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000529, 8) (register, 0x4048, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x51a3d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000531, 8) (register, 0x4048, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x51a3d4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000539, 8) (register, 0x4048, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x51a3d4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000541, 8) (register, 0x4048, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x51a3d4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000549, 8) (register, 0x4048, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x51a3d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000551, 8) (register, 0x4048, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x51a3d4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000559, 8) (register, 0x4048, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x51a3d4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000561, 8) (register, 0x4048, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x51a3d4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000569, 8) (register, 0x4048, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x51a3d4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000571, 8) (register, 0x4048, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x51a3d4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000579, 8) (register, 0x4048, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x51a3d4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000581, 8) (register, 0x4048, 2) | — | — |
| stmt_104 | StmtNode | store | 0x51a3d8 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x51a3d8 | 53 |
| expr_107 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x3b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x51a3d8 | 54 |
| expr_109 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x3b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x51a3d8 | 55 |
| expr_111 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x51a3dc | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | load | 0x51a3dc | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | store | 0x51a3e0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x51a3e0 | 59 |
| expr_119 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x41, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x51a3e0 | 60 |
| expr_121 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x41, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x51a3e0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x51a3e0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000029, 8), (unique, 0x100004c9, 8), (co... | — | — |
| stmt_126 | StmtNode | assignment | 0x51a3e0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x51a3e0 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x51a3e4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | load | 0x51a3e4 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | store | 0x51a3e8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x51a3e8 | 68 |
| expr_137 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x47, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x51a3e8 | 69 |
| expr_139 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x47, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x51a3e8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x51a3e8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000299, 8) (unique, 0x10000039, 8), (unique, 0x100004d1, 8), (co... | — | — |
| stmt_144 | StmtNode | assignment | 0x51a3e8 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x51a3e8 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x51a3ec | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x51a3ec | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x51a3f0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x51a3f0 | 77 |
| expr_155 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x4d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x51a3f0 | 78 |
| expr_157 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x4d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x51a3f0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x51a3f0 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000049, 8), (unique, 0x100004d9, 8), (co... | — | — |
| stmt_162 | StmtNode | assignment | 0x51a3f0 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x51a3f0 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b9, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x51a3f4 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | load | 0x51a3f4 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | store | 0x51a3f8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x51a3f8 | 86 |
| expr_173 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x53, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x51a3f8 | 87 |
| expr_175 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x53, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x51a3f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x51a3f8 | 89 |
| expr_179 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000059, 8), (unique, 0x100004e1, 8), (co... | — | — |
| stmt_180 | StmtNode | assignment | 0x51a3f8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x51a3f8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d1, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x51a3fc | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | load | 0x51a3fc | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | store | 0x51a400 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x51a400 | 95 |
| expr_191 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x59, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x51a400 | 96 |
| expr_193 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x51a400 | 97 |
| expr_195 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x51a400 | 98 |
| expr_197 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000069, 8), (unique, 0x100004e9, 8), (co... | — | — |
| stmt_198 | StmtNode | assignment | 0x51a400 | 99 |
| expr_199 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x51a400 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e9, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x51a404 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | load | 0x51a404 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_206 | StmtNode | store | 0x51a408 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x51a408 | 104 |
| expr_209 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x5f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x51a408 | 105 |
| expr_211 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x5f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x51a408 | 106 |
| expr_213 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x51a408 | 107 |
| expr_215 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000079, 8), (unique, 0x100004f1, 8), (co... | — | — |
| stmt_216 | StmtNode | assignment | 0x51a408 | 108 |
| expr_217 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x51a408 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000301, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x51a40c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | load | 0x51a40c | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | store | 0x51a410 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x51a410 | 113 |
| expr_227 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x65, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x51a410 | 114 |
| expr_229 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x65, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x51a410 | 115 |
| expr_231 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x51a410 | 116 |
| expr_233 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000089, 8), (unique, 0x100004f9, 8), (co... | — | — |
| stmt_234 | StmtNode | assignment | 0x51a410 | 117 |
| expr_235 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x51a410 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x51a414 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | load | 0x51a414 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | store | 0x51a418 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x51a418 | 122 |
| expr_245 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x6b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x51a418 | 123 |
| expr_247 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x6b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x51a418 | 124 |
| expr_249 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x51a418 | 125 |
| expr_251 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000099, 8), (unique, 0x10000501, 8), (co... | — | — |
| stmt_252 | StmtNode | assignment | 0x51a418 | 126 |
| expr_253 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x51a418 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000331, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x51a41c | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | load | 0x51a41c | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | store | 0x51a420 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x51a420 | 131 |
| expr_263 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x71, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x51a420 | 132 |
| expr_265 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x71, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x51a420 | 133 |
| expr_267 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x51a420 | 134 |
| expr_269 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100000a9, 8), (unique, 0x10000509, 8), (co... | — | — |
| stmt_270 | StmtNode | assignment | 0x51a420 | 135 |
| expr_271 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x51a420 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000349, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x51a424 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x51a424 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | store | 0x51a428 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x51a428 | 140 |
| expr_281 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x77, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x51a428 | 141 |
| expr_283 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x77, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x51a428 | 142 |
| expr_285 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x51a428 | 143 |
| expr_287 | ExprNode | (unique, 0x10000359, 8) (unique, 0x100000b9, 8), (unique, 0x10000511, 8), (co... | — | — |
| stmt_288 | StmtNode | assignment | 0x51a428 | 144 |
| expr_289 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x51a428 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000361, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x51a42c | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | load | 0x51a42c | 147 |
| expr_295 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_296 | StmtNode | store | 0x51a430 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x51a430 | 149 |
| expr_299 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x7d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x51a430 | 150 |
| expr_301 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x7d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x51a430 | 151 |
| expr_303 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x51a430 | 152 |
| expr_305 | ExprNode | (unique, 0x10000371, 8) (unique, 0x100000c9, 8), (unique, 0x10000519, 8), (co... | — | — |
| stmt_306 | StmtNode | assignment | 0x51a430 | 153 |
| expr_307 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x51a430 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000379, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x51a434 | 155 |
| expr_311 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | load | 0x51a434 | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | store | 0x51a438 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x51a438 | 158 |
| expr_317 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x83, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x51a438 | 159 |
| expr_319 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x83, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x51a438 | 160 |
| expr_321 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x51a438 | 161 |
| expr_323 | ExprNode | (unique, 0x10000389, 8) (unique, 0x100000d9, 8), (unique, 0x10000521, 8), (co... | — | — |
| stmt_324 | StmtNode | assignment | 0x51a438 | 162 |
| expr_325 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x51a438 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000391, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x51a43c | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | load | 0x51a43c | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | store | 0x51a440 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x51a440 | 167 |
| expr_335 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x89, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x51a440 | 168 |
| expr_337 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x89, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x51a440 | 169 |
| expr_339 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x51a440 | 170 |
| expr_341 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100000e9, 8), (unique, 0x10000529, 8), (co... | — | — |
| stmt_342 | StmtNode | assignment | 0x51a440 | 171 |
| expr_343 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100003a1, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x51a440 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a9, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x51a444 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | load | 0x51a444 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | store | 0x51a448 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x51a448 | 176 |
| expr_353 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x8f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x51a448 | 177 |
| expr_355 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x8f, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x51a448 | 178 |
| expr_357 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x51a448 | 179 |
| expr_359 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100000f9, 8), (unique, 0x10000531, 8), (co... | — | — |
| stmt_360 | StmtNode | assignment | 0x51a448 | 180 |
| expr_361 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x51a448 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c1, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x51a44c | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | load | 0x51a44c | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | store | 0x51a450 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x51a450 | 185 |
| expr_371 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x95, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x51a450 | 186 |
| expr_373 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x95, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x51a450 | 187 |
| expr_375 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x51a450 | 188 |
| expr_377 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x10000109, 8), (unique, 0x10000539, 8), (co... | — | — |
| stmt_378 | StmtNode | assignment | 0x51a450 | 189 |
| expr_379 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x100003d1, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x51a450 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d9, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x51a454 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x51a454 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | store | 0x51a458 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x51a458 | 194 |
| expr_389 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0x9b, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x51a458 | 195 |
| expr_391 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0x9b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x51a458 | 196 |
| expr_393 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x51a458 | 197 |
| expr_395 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x10000119, 8), (unique, 0x10000541, 8), (co... | — | — |
| stmt_396 | StmtNode | assignment | 0x51a458 | 198 |
| expr_397 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x51a458 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f1, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x51a45c | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | load | 0x51a45c | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_404 | StmtNode | store | 0x51a460 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x51a460 | 203 |
| expr_407 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xa1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x51a460 | 204 |
| expr_409 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0xa1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x51a460 | 205 |
| expr_411 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x51a460 | 206 |
| expr_413 | ExprNode | (unique, 0x10000401, 8) (unique, 0x10000129, 8), (unique, 0x10000549, 8), (co... | — | — |
| stmt_414 | StmtNode | assignment | 0x51a460 | 207 |
| expr_415 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x51a460 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000409, 8), (const, 0x11, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x51a464 | 209 |
| expr_419 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_420 | StmtNode | load | 0x51a464 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | store | 0x51a468 | 211 |
| expr_423 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x51a468 | 212 |
| expr_425 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xa7, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x51a468 | 213 |
| expr_427 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0xa7, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x51a468 | 214 |
| expr_429 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x51a468 | 215 |
| expr_431 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000139, 8), (unique, 0x10000551, 8), (co... | — | — |
| stmt_432 | StmtNode | assignment | 0x51a468 | 216 |
| expr_433 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x51a468 | 217 |
| expr_435 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000421, 8), (const, 0x12, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x51a46c | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | load | 0x51a46c | 219 |
| expr_439 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_440 | StmtNode | store | 0x51a470 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x51a470 | 221 |
| expr_443 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xad, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x51a470 | 222 |
| expr_445 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0xad, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x51a470 | 223 |
| expr_447 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x51a470 | 224 |
| expr_449 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000149, 8), (unique, 0x10000559, 8), (co... | — | — |
| stmt_450 | StmtNode | assignment | 0x51a470 | 225 |
| expr_451 | ExprNode | (unique, 0x10000439, 8) (unique, 0x10000431, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x51a470 | 226 |
| expr_453 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000439, 8), (const, 0x13, 8), (const, 0x1, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x51a474 | 227 |
| expr_455 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | load | 0x51a474 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | store | 0x51a478 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x51a478 | 230 |
| expr_461 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xb3, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x51a478 | 231 |
| expr_463 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0xb3, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x51a478 | 232 |
| expr_465 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x51a478 | 233 |
| expr_467 | ExprNode | (unique, 0x10000449, 8) (unique, 0x10000159, 8), (unique, 0x10000561, 8), (co... | — | — |
| stmt_468 | StmtNode | assignment | 0x51a478 | 234 |
| expr_469 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x51a478 | 235 |
| expr_471 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000451, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x51a478 | 236 |
| expr_473 | ExprNode | (unique, 0x10000589, 2) (ram, 0xafaf38, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x51a480 | 237 |
| expr_475 | ExprNode | (unique, 0x22f00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_476 | StmtNode | store | 0x51a484 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_478 | StmtNode | assignment | 0x51a484 | 239 |
| expr_479 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xc0, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x51a484 | 240 |
| expr_481 | ExprNode | (ram, 0xafaf38, 2) (ram, 0xafaf38, 2), (const, 0xc0, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x51a484 | 241 |
| expr_483 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xaf8404, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x51a484 | 242 |
| expr_485 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000169, 8), (unique, 0x10000569, 8), (co... | — | — |
| stmt_486 | StmtNode | assignment | 0x51a484 | 243 |
| expr_487 | ExprNode | (unique, 0x10000469, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x51a484 | 244 |
| expr_489 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000469, 8), (const, 0x15, 8), (const, 0x1, 8) | — | — |
| stmt_490 | StmtNode | store | 0x51a488 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x51a488 | 246 |
| expr_493 | ExprNode | (ram, 0xaa203b, 4) (ram, 0xaa203b, 4), (const, 0xc3, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x51a488 | 247 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a38c | (register, 0x4048, 8) = int_sext((unique, 0x1000058f, 4)) | (register, 0x4048, 8) | (unique, 0x1000058f, 4) | inferred |
| 1 | 0x51a38c | (unique, 0x1000058f, 4) = cast((ram, 0xaa203b, 4)) | (unique, 0x1000058f, 4) | (ram, 0xaa203b, 4) | inferred |
| 2 | 0x51a398 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000001, 8), (unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000001, 8), (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 3 | 0x51a398 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000593, 8) | exact |
| 4 | 0x51a398 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 5 | 0x51a398 | (unique, 0x100001a9, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100001a9, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 6 | 0x51a398 | (unique, 0x10000593, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000593, 8) | (unique, 0xbe00, 8) | inferred |
| 7 | 0x51a3a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x51a3a4 | if ((unique, 0x31500, 1)) goto (ram, 0x51a4a4, 1) |  | (ram, 0x51a4a4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x51a3b0 | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x51a3b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x100001b1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (unique, 0x100001b1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x51a3b4 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 12 | 0x51a3b4 | (unique, 0x100001b1, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x100001b1, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 13 | 0x51a3b8 | (unique, 0x1000058b, 2) = copy((register, 0x4048, 2)) | (unique, 0x1000058b, 2) | (register, 0x4048, 2) | inferred |
| 14 | 0x51a3bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 15 | 0x51a3bc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x51a3bc | (register, 0x4048, 2) = phi((unique, 0x1000058b, 2), (unique, 0x1000058d, 2)) | (register, 0x4048, 2) | (unique, 0x1000058b, 2), (unique, 0x1000058d, 2) | inferred |
| 17 | 0x51a3bc | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 18 | 0x51a3bc | (ram, 0xafaf38, 2) = phi((unique, 0x4a500, 2), (ram, 0xafaf38, 2)) | (ram, 0xafaf38, 2) | (unique, 0x4a500, 2), (ram, 0xafaf38, 2) | inferred |
| 19 | 0x51a3c4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 20 | 0x51a3c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x51a3c8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x51a3c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x51a3cc | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x51a3cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x51a3d4 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 26 | 0x51a3d4 | (register, 0x4068, 8) = ptradd((unique, 0x10000021, 8), (unique, 0x100004c1, 8), (const, 0x1c, 8)) | (register, 0x4068, 8) | (unique, 0x10000021, 8), (unique, 0x100004c1, 8), (const, 0x1c, 8) | inferred |
| 27 | 0x51a3d4 | (unique, 0x100004c1, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004c1, 8) | (register, 0x4048, 2) | inferred |
| 28 | 0x51a3d4 | (unique, 0x100004c9, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004c9, 8) | (register, 0x4048, 2) | inferred |
| 29 | 0x51a3d4 | (unique, 0x100004d1, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004d1, 8) | (register, 0x4048, 2) | inferred |
| 30 | 0x51a3d4 | (unique, 0x100004d9, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004d9, 8) | (register, 0x4048, 2) | inferred |
| 31 | 0x51a3d4 | (unique, 0x100004e1, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004e1, 8) | (register, 0x4048, 2) | inferred |
| 32 | 0x51a3d4 | (unique, 0x100004e9, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004e9, 8) | (register, 0x4048, 2) | inferred |
| 33 | 0x51a3d4 | (unique, 0x100004f1, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004f1, 8) | (register, 0x4048, 2) | inferred |
| 34 | 0x51a3d4 | (unique, 0x100004f9, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x100004f9, 8) | (register, 0x4048, 2) | inferred |
| 35 | 0x51a3d4 | (unique, 0x10000501, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000501, 8) | (register, 0x4048, 2) | inferred |
| 36 | 0x51a3d4 | (unique, 0x10000509, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000509, 8) | (register, 0x4048, 2) | inferred |
| 37 | 0x51a3d4 | (unique, 0x10000511, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000511, 8) | (register, 0x4048, 2) | inferred |
| 38 | 0x51a3d4 | (unique, 0x10000519, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000519, 8) | (register, 0x4048, 2) | inferred |
| 39 | 0x51a3d4 | (unique, 0x10000521, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000521, 8) | (register, 0x4048, 2) | inferred |
| 40 | 0x51a3d4 | (unique, 0x10000529, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000529, 8) | (register, 0x4048, 2) | inferred |
| 41 | 0x51a3d4 | (unique, 0x10000531, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000531, 8) | (register, 0x4048, 2) | inferred |
| 42 | 0x51a3d4 | (unique, 0x10000539, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000539, 8) | (register, 0x4048, 2) | inferred |
| 43 | 0x51a3d4 | (unique, 0x10000541, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000541, 8) | (register, 0x4048, 2) | inferred |
| 44 | 0x51a3d4 | (unique, 0x10000549, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000549, 8) | (register, 0x4048, 2) | inferred |
| 45 | 0x51a3d4 | (unique, 0x10000551, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000551, 8) | (register, 0x4048, 2) | inferred |
| 46 | 0x51a3d4 | (unique, 0x10000559, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000559, 8) | (register, 0x4048, 2) | inferred |
| 47 | 0x51a3d4 | (unique, 0x10000561, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000561, 8) | (register, 0x4048, 2) | inferred |
| 48 | 0x51a3d4 | (unique, 0x10000569, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000569, 8) | (register, 0x4048, 2) | inferred |
| 49 | 0x51a3d4 | (unique, 0x10000571, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000571, 8) | (register, 0x4048, 2) | inferred |
| 50 | 0x51a3d4 | (unique, 0x10000579, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000579, 8) | (register, 0x4048, 2) | inferred |
| 51 | 0x51a3d4 | (unique, 0x10000581, 8) = int_zext((register, 0x4048, 2)) | (unique, 0x10000581, 8) | (register, 0x4048, 2) | inferred |
| 52 | 0x51a3d8 | *((unique, 0x100004b9, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b9, 8), (unique, 0x4a100, 1) | exact |
| 53 | 0x51a3d8 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x3b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x3b, 4) | inferred |
| 54 | 0x51a3d8 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x3b, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x3b, 4) | inferred |
| 55 | 0x51a3d8 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 56 | 0x51a3dc | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 57 | 0x51a3dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x51a3e0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 59 | 0x51a3e0 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x41, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x41, 4) | inferred |
| 60 | 0x51a3e0 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x41, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x41, 4) | inferred |
| 61 | 0x51a3e0 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 62 | 0x51a3e0 | (unique, 0x10000281, 8) = ptradd((unique, 0x10000029, 8), (unique, 0x100004c9, 8), (const, 0x1c, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000029, 8), (unique, 0x100004c9, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x51a3e0 | (unique, 0x10000289, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 64 | 0x51a3e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x51a3e4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 66 | 0x51a3e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x51a3e8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 68 | 0x51a3e8 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x47, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x47, 4) | inferred |
| 69 | 0x51a3e8 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x47, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x47, 4) | inferred |
| 70 | 0x51a3e8 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 71 | 0x51a3e8 | (unique, 0x10000299, 8) = ptradd((unique, 0x10000039, 8), (unique, 0x100004d1, 8), (const, 0x1c, 8)) | (unique, 0x10000299, 8) | (unique, 0x10000039, 8), (unique, 0x100004d1, 8), (const, 0x1c, 8) | inferred |
| 72 | 0x51a3e8 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 73 | 0x51a3e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a1, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 74 | 0x51a3ec | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 75 | 0x51a3ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x51a3f0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 77 | 0x51a3f0 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x4d, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x4d, 4) | inferred |
| 78 | 0x51a3f0 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x4d, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x4d, 4) | inferred |
| 79 | 0x51a3f0 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 80 | 0x51a3f0 | (unique, 0x100002b1, 8) = ptradd((unique, 0x10000049, 8), (unique, 0x100004d9, 8), (const, 0x1c, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000049, 8), (unique, 0x100004d9, 8), (const, 0x1c, 8) | inferred |
| 81 | 0x51a3f0 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 82 | 0x51a3f0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b9, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 83 | 0x51a3f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 84 | 0x51a3f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x51a3f8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 86 | 0x51a3f8 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x53, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x53, 4) | inferred |
| 87 | 0x51a3f8 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x53, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x53, 4) | inferred |
| 88 | 0x51a3f8 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 89 | 0x51a3f8 | (unique, 0x100002c9, 8) = ptradd((unique, 0x10000059, 8), (unique, 0x100004e1, 8), (const, 0x1c, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000059, 8), (unique, 0x100004e1, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x51a3f8 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x51a3f8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002d1, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d1, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x51a3fc | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 93 | 0x51a3fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x51a400 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 95 | 0x51a400 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x59, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x59, 4) | inferred |
| 96 | 0x51a400 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x59, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x59, 4) | inferred |
| 97 | 0x51a400 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 98 | 0x51a400 | (unique, 0x100002e1, 8) = ptradd((unique, 0x10000069, 8), (unique, 0x100004e9, 8), (const, 0x1c, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000069, 8), (unique, 0x100004e9, 8), (const, 0x1c, 8) | inferred |
| 99 | 0x51a400 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 100 | 0x51a400 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002e9, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e9, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 101 | 0x51a404 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 102 | 0x51a404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 103 | 0x51a408 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 104 | 0x51a408 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x5f, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x5f, 4) | inferred |
| 105 | 0x51a408 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x5f, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x5f, 4) | inferred |
| 106 | 0x51a408 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 107 | 0x51a408 | (unique, 0x100002f9, 8) = ptradd((unique, 0x10000079, 8), (unique, 0x100004f1, 8), (const, 0x1c, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000079, 8), (unique, 0x100004f1, 8), (const, 0x1c, 8) | inferred |
| 108 | 0x51a408 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 109 | 0x51a408 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000301, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000301, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 110 | 0x51a40c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 111 | 0x51a40c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x51a410 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 113 | 0x51a410 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x65, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x65, 4) | inferred |
| 114 | 0x51a410 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x65, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x65, 4) | inferred |
| 115 | 0x51a410 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 116 | 0x51a410 | (unique, 0x10000311, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x100004f9, 8), (const, 0x1c, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000089, 8), (unique, 0x100004f9, 8), (const, 0x1c, 8) | inferred |
| 117 | 0x51a410 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 118 | 0x51a410 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 119 | 0x51a414 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 120 | 0x51a414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x51a418 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 122 | 0x51a418 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x6b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x6b, 4) | inferred |
| 123 | 0x51a418 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x6b, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x6b, 4) | inferred |
| 124 | 0x51a418 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 125 | 0x51a418 | (unique, 0x10000329, 8) = ptradd((unique, 0x10000099, 8), (unique, 0x10000501, 8), (const, 0x1c, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000099, 8), (unique, 0x10000501, 8), (const, 0x1c, 8) | inferred |
| 126 | 0x51a418 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 127 | 0x51a418 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000331, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000331, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 128 | 0x51a41c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 129 | 0x51a41c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x51a420 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 131 | 0x51a420 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x71, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x71, 4) | inferred |
| 132 | 0x51a420 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x71, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x71, 4) | inferred |
| 133 | 0x51a420 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 134 | 0x51a420 | (unique, 0x10000341, 8) = ptradd((unique, 0x100000a9, 8), (unique, 0x10000509, 8), (const, 0x1c, 8)) | (unique, 0x10000341, 8) | (unique, 0x100000a9, 8), (unique, 0x10000509, 8), (const, 0x1c, 8) | inferred |
| 135 | 0x51a420 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 136 | 0x51a420 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000349, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000349, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 137 | 0x51a424 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 138 | 0x51a424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x51a428 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 140 | 0x51a428 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x77, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x77, 4) | inferred |
| 141 | 0x51a428 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x77, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x77, 4) | inferred |
| 142 | 0x51a428 | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 143 | 0x51a428 | (unique, 0x10000359, 8) = ptradd((unique, 0x100000b9, 8), (unique, 0x10000511, 8), (const, 0x1c, 8)) | (unique, 0x10000359, 8) | (unique, 0x100000b9, 8), (unique, 0x10000511, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x51a428 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 145 | 0x51a428 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000361, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000361, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 146 | 0x51a42c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 147 | 0x51a42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 148 | 0x51a430 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 149 | 0x51a430 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x7d, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x7d, 4) | inferred |
| 150 | 0x51a430 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x7d, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x7d, 4) | inferred |
| 151 | 0x51a430 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 152 | 0x51a430 | (unique, 0x10000371, 8) = ptradd((unique, 0x100000c9, 8), (unique, 0x10000519, 8), (const, 0x1c, 8)) | (unique, 0x10000371, 8) | (unique, 0x100000c9, 8), (unique, 0x10000519, 8), (const, 0x1c, 8) | inferred |
| 153 | 0x51a430 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 154 | 0x51a430 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000379, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000379, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 155 | 0x51a434 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 156 | 0x51a434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x51a438 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 158 | 0x51a438 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x83, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x83, 4) | inferred |
| 159 | 0x51a438 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x83, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x83, 4) | inferred |
| 160 | 0x51a438 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 161 | 0x51a438 | (unique, 0x10000389, 8) = ptradd((unique, 0x100000d9, 8), (unique, 0x10000521, 8), (const, 0x1c, 8)) | (unique, 0x10000389, 8) | (unique, 0x100000d9, 8), (unique, 0x10000521, 8), (const, 0x1c, 8) | inferred |
| 162 | 0x51a438 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 163 | 0x51a438 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000391, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000391, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 164 | 0x51a43c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 165 | 0x51a43c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x51a440 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 167 | 0x51a440 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x89, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x89, 4) | inferred |
| 168 | 0x51a440 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x89, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x89, 4) | inferred |
| 169 | 0x51a440 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 170 | 0x51a440 | (unique, 0x100003a1, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0x10000529, 8), (const, 0x1c, 8)) | (unique, 0x100003a1, 8) | (unique, 0x100000e9, 8), (unique, 0x10000529, 8), (const, 0x1c, 8) | inferred |
| 171 | 0x51a440 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 172 | 0x51a440 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003a9, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a9, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 173 | 0x51a444 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 174 | 0x51a444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x51a448 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 176 | 0x51a448 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x8f, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x8f, 4) | inferred |
| 177 | 0x51a448 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x8f, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x8f, 4) | inferred |
| 178 | 0x51a448 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 179 | 0x51a448 | (unique, 0x100003b9, 8) = ptradd((unique, 0x100000f9, 8), (unique, 0x10000531, 8), (const, 0x1c, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100000f9, 8), (unique, 0x10000531, 8), (const, 0x1c, 8) | inferred |
| 180 | 0x51a448 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 181 | 0x51a448 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003c1, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c1, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 182 | 0x51a44c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 183 | 0x51a44c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x51a450 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 185 | 0x51a450 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x95, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x95, 4) | inferred |
| 186 | 0x51a450 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x95, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x95, 4) | inferred |
| 187 | 0x51a450 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 188 | 0x51a450 | (unique, 0x100003d1, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x10000539, 8), (const, 0x1c, 8)) | (unique, 0x100003d1, 8) | (unique, 0x10000109, 8), (unique, 0x10000539, 8), (const, 0x1c, 8) | inferred |
| 189 | 0x51a450 | (unique, 0x100003d9, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x0, 8)) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0x0, 8) | inferred |
| 190 | 0x51a450 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003d9, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d9, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 191 | 0x51a454 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 192 | 0x51a454 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x51a458 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 194 | 0x51a458 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0x9b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0x9b, 4) | inferred |
| 195 | 0x51a458 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0x9b, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0x9b, 4) | inferred |
| 196 | 0x51a458 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 197 | 0x51a458 | (unique, 0x100003e9, 8) = ptradd((unique, 0x10000119, 8), (unique, 0x10000541, 8), (const, 0x1c, 8)) | (unique, 0x100003e9, 8) | (unique, 0x10000119, 8), (unique, 0x10000541, 8), (const, 0x1c, 8) | inferred |
| 198 | 0x51a458 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003e9, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x0, 8) | inferred |
| 199 | 0x51a458 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003f1, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f1, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 200 | 0x51a45c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 201 | 0x51a45c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 202 | 0x51a460 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 203 | 0x51a460 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xa1, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xa1, 4) | inferred |
| 204 | 0x51a460 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xa1, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xa1, 4) | inferred |
| 205 | 0x51a460 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 206 | 0x51a460 | (unique, 0x10000401, 8) = ptradd((unique, 0x10000129, 8), (unique, 0x10000549, 8), (const, 0x1c, 8)) | (unique, 0x10000401, 8) | (unique, 0x10000129, 8), (unique, 0x10000549, 8), (const, 0x1c, 8) | inferred |
| 207 | 0x51a460 | (unique, 0x10000409, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 208 | 0x51a460 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000409, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000409, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 209 | 0x51a464 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 210 | 0x51a464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x51a468 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 212 | 0x51a468 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xa7, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xa7, 4) | inferred |
| 213 | 0x51a468 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xa7, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xa7, 4) | inferred |
| 214 | 0x51a468 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 215 | 0x51a468 | (unique, 0x10000419, 8) = ptradd((unique, 0x10000139, 8), (unique, 0x10000551, 8), (const, 0x1c, 8)) | (unique, 0x10000419, 8) | (unique, 0x10000139, 8), (unique, 0x10000551, 8), (const, 0x1c, 8) | inferred |
| 216 | 0x51a468 | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x0, 8) | inferred |
| 217 | 0x51a468 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000421, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000421, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 218 | 0x51a46c | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 219 | 0x51a46c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 220 | 0x51a470 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 221 | 0x51a470 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xad, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xad, 4) | inferred |
| 222 | 0x51a470 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xad, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xad, 4) | inferred |
| 223 | 0x51a470 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 224 | 0x51a470 | (unique, 0x10000431, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x10000559, 8), (const, 0x1c, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000149, 8), (unique, 0x10000559, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x51a470 | (unique, 0x10000439, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (unique, 0x10000431, 8), (const, 0x0, 8) | inferred |
| 226 | 0x51a470 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000439, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000439, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 227 | 0x51a474 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 228 | 0x51a474 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x51a478 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 230 | 0x51a478 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xb3, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xb3, 4) | inferred |
| 231 | 0x51a478 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xb3, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xb3, 4) | inferred |
| 232 | 0x51a478 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 233 | 0x51a478 | (unique, 0x10000449, 8) = ptradd((unique, 0x10000159, 8), (unique, 0x10000561, 8), (const, 0x1c, 8)) | (unique, 0x10000449, 8) | (unique, 0x10000159, 8), (unique, 0x10000561, 8), (const, 0x1c, 8) | inferred |
| 234 | 0x51a478 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 235 | 0x51a478 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000451, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000451, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 236 | 0x51a478 | (unique, 0x10000589, 2) = copy((ram, 0xafaf38, 2)) | (unique, 0x10000589, 2) | (ram, 0xafaf38, 2) | inferred |
| 237 | 0x51a480 | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 238 | 0x51a484 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 239 | 0x51a484 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xc0, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xc0, 4) | inferred |
| 240 | 0x51a484 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xc0, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xc0, 4) | inferred |
| 241 | 0x51a484 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 242 | 0x51a484 | (unique, 0x10000461, 8) = ptradd((unique, 0x10000169, 8), (unique, 0x10000569, 8), (const, 0x1c, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000169, 8), (unique, 0x10000569, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x51a484 | (unique, 0x10000469, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 244 | 0x51a484 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000469, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000469, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 245 | 0x51a488 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 246 | 0x51a488 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xc3, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xc3, 4) | inferred |
| 247 | 0x51a488 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xc3, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xc3, 4) | inferred |
| 248 | 0x51a488 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 249 | 0x51a488 | (unique, 0x10000479, 8) = ptradd((unique, 0x10000179, 8), (unique, 0x10000571, 8), (const, 0x1c, 8)) | (unique, 0x10000479, 8) | (unique, 0x10000179, 8), (unique, 0x10000571, 8), (const, 0x1c, 8) | inferred |
| 250 | 0x51a488 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 251 | 0x51a488 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000481, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000481, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 252 | 0x51a48c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 253 | 0x51a48c | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xc6, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xc6, 4) | inferred |
| 254 | 0x51a48c | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xc6, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xc6, 4) | inferred |
| 255 | 0x51a48c | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 256 | 0x51a48c | (unique, 0x10000491, 8) = ptradd((unique, 0x10000189, 8), (unique, 0x10000579, 8), (const, 0x1c, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000189, 8), (unique, 0x10000579, 8), (const, 0x1c, 8) | inferred |
| 257 | 0x51a48c | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 258 | 0x51a48c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000499, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000499, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 259 | 0x51a490 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 260 | 0x51a490 | (ram, 0xaa203b, 4) = indirect((ram, 0xaa203b, 4), (const, 0xc9, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (const, 0xc9, 4) | inferred |
| 261 | 0x51a490 | (ram, 0xafaf38, 2) = indirect((ram, 0xafaf38, 2), (const, 0xc9, 4)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2), (const, 0xc9, 4) | inferred |
| 262 | 0x51a490 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xaf8404, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xaf8404, 8) | inferred |
| 263 | 0x51a490 | (unique, 0x100004a9, 8) = ptradd((unique, 0x10000199, 8), (unique, 0x10000581, 8), (const, 0x1c, 8)) | (unique, 0x100004a9, 8) | (unique, 0x10000199, 8), (unique, 0x10000581, 8), (const, 0x1c, 8) | inferred |
| 264 | 0x51a490 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a9, 8), (const, 0x18, 8) | inferred |
| 265 | 0x51a498 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (unique, 0x10000589, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (unique, 0x10000589, 2) | inferred |
| 266 | 0x51a49c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 267 | 0x51a4a0 | if ((register, 0x105, 1)) goto (ram, 0x51a3bc, 1) |  | (ram, 0x51a3bc, 1), (register, 0x105, 1) | inferred |
| 268 | 0x51a4a0 | (unique, 0x1000058d, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x1000058d, 2) | (unique, 0x22f00, 2) | inferred |
| 269 | 0x51a4a4 | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x51a4a4 | (ram, 0xaa203b, 4) = copy((ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4) | inferred |
| 271 | 0x51a4a4 | (ram, 0xaa203b, 4) = phi((ram, 0xaa203b, 4), (ram, 0xaa203b, 4)) | (ram, 0xaa203b, 4) | (ram, 0xaa203b, 4), (ram, 0xaa203b, 4) | inferred |
| 272 | 0x51a4a4 | (ram, 0xafaf38, 2) = copy((ram, 0xafaf38, 2)) | (ram, 0xafaf38, 2) | (ram, 0xafaf38, 2) | inferred |
| 273 | 0x51a4a4 | (ram, 0xafaf38, 2) = phi((unique, 0x4a500, 2), (ram, 0xafaf38, 2)) | (ram, 0xafaf38, 2) | (unique, 0x4a500, 2), (ram, 0xafaf38, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a384\n0x51a3a4"]
    BB1["Block 1\n0x51a3a8\n0x51a3b8"]
    BB2["Block 2\n0x51a3bc\n0x51a4a0"]
    BB3["Block 3\n0x51a4a4\n0x51a4a4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a384 | 0x51a3a4 | 0 | 2 |
| 1 | 0x51a3a8 | 0x51a3b8 | 1 | 1 |
| 2 | 0x51a3bc | 0x51a4a0 | 2 | 2 |
| 3 | 0x51a4a4 | 0x51a4a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x51a384\n0x51a3a7"]
    BB1["Block 1\n0x51a3a8\n0x51a3bb"]
    BB2["Block 2\n0x51a3bc\n0x51a4a3"]
    BB3["Block 3\n0x51a4a4\n0x51a4a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a384 | 0x51a3a7 | 9 |
| 1 | 0x51a3a8 | 0x51a3bb | 5 |
| 2 | 0x51a3bc | 0x51a4a3 | 58 |
| 3 | 0x51a4a4 | 0x51a4a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100004b9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadObjectNamesFromScript["ReadObjectNamesFromScript"]
    ReadObjectNamesFromScript_caller["ReadObjectNamesFromScript"]
    ReadObjectNamesFromScript_caller --> ReadObjectNamesFromScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReadObjectNamesFromScript` | `CTheScripts` | `0x326430` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9442c8` | — | — | DATA | No | Yes |
| `0x32643c` | CTheScripts::ReadObjectNamesFromScript | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ef0` | — | — | INDIRECTION | No | Yes |
| `0x8ba178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTheScripts::ReadObjectNamesFromScript | CTheScripts | DATA | Yes | Yes |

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

