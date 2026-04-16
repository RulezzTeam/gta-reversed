# Function: `UVAnimSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f078` |
| **Signature** | `RwInt32 UVAnimSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x35f078` .. `0x35f143` |

## Function Metadata

**Comment:**

rpuvanim.cpp:784
DWARF DIE: 9bc42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f078
 * Signature: RwInt32 UVAnimSize(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpuvanim.cpp:784
   DWARF DIE: 9bc42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 UVAnimSize(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
                    /* Begin: inline RwBool RpMaterialUVAnimExists(RpMaterial * material)
                       Unresolved local var: RpUVAnimMaterialExtension * matExt@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 i@[???] */
  lVar1 = *(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x10);
  lVar2 = *(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x18);
  if (lVar1 == 0 && lVar2 == 0) {
    if ((((*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x20) == 0) &&
         (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x28) == 0)) &&
        (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x30) == 0)) &&
       (((*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x38) == 0 &&
         (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x40) == 0)) &&
        (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x48) == 0)))) {
      return 0;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpUVAnimMaterialExtension * matExt@[???]
                       Unresolved local var: RwInt32 size@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: size_t i@[???]
                       Begin: lexical_block_1_0_0
                       Unresolved local var: RtAnimInterpolator * interp@[???] */
    lVar2 = 0;
  }
  iVar3 = 0x10;
  if (lVar1 != 0) {
    iVar3 = 0x30;
  }
  if (lVar2 != 0) {
    iVar3 = iVar3 + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x20) != 0) {
    iVar3 = iVar3 + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x28) != 0) {
    iVar3 = iVar3 + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x30) != 0) {
    iVar3 = iVar3 + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x38) != 0) {
    iVar3 = iVar3 + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x40) != 0) {
    iVar3 = iVar3 + 0x20;
  }
  if (*(long *)((long)object + (long)RpUVAnimMaterialGlobals.engineOffset + 0x48) != 0) {
    iVar3 = iVar3 + 0x20;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x35f080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x35f088` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (unique, 0x10000052, 8)` | Integer addition |
| 15 | `0x35f088` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x35f088` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (unique, 0x1000005a, 8)` | Integer addition |
| 17 | `0x35f088` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x35f088` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 19 | `0x35f088` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x35f088` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x35f088` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 22 | `0x35f088` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x35f088` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 24 | `0x35f090` | **CBRANCH** | `` | `(ram, 0x35f0c8, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 25 | `0x35f090` | **INT_EQUAL** | `(unique, 0x10000000, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x35f090` | **INT_EQUAL** | `(unique, 0x10000001, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x35f090` | **BOOL_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000000, 1), (unique, 0x10000001, 1)` | Boolean AND |
| 28 | `0x35f094` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (unique, 0x10000062, 8)` | Integer addition |
| 29 | `0x35f094` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x35f094` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 31 | `0x35f094` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x35f094` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 33 | `0x35f098` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x35f098` | **CBRANCH** | `` | `(ram, 0x35f0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x35f09c` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (unique, 0x1000006a, 8)` | Integer addition |
| 36 | `0x35f09c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x35f09c` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 38 | `0x35f09c` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x35f09c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 40 | `0x35f0a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x35f0a0` | **CBRANCH** | `` | `(ram, 0x35f0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x35f0a4` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (unique, 0x10000072, 8)` | Integer addition |
| 43 | `0x35f0a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x35f0a4` | **INT_ADD** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 45 | `0x35f0a4` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x35f0a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 47 | `0x35f0a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x35f0a8` | **CBRANCH** | `` | `(ram, 0x35f0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x35f0ac` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (unique, 0x1000007a, 8)` | Integer addition |
| 50 | `0x35f0ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x35f0ac` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 52 | `0x35f0ac` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x35f0ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 54 | `0x35f0b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x35f0b0` | **CBRANCH** | `` | `(ram, 0x35f0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x35f0b4` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (unique, 0x10000082, 8)` | Integer addition |
| 57 | `0x35f0b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x35f0b4` | **INT_ADD** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 59 | `0x35f0b4` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x35f0b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 61 | `0x35f0b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x35f0b8` | **CBRANCH** | `` | `(ram, 0x35f0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x35f0bc` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (unique, 0x1000008a, 8)` | Integer addition |
| 64 | `0x35f0bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x35f0bc` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 66 | `0x35f0bc` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x35f0bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 68 | `0x35f0c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x35f0c0` | **CBRANCH** | `` | `(ram, 0x35f13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x35f0c4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x35f0c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x35f0c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x48700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x35f0d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x35f0d4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| 75 | `0x35f0d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x35f0d4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 77 | `0x35f0d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x35f0dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 79 | `0x35f0e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x35f0e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x35f0e0` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 82 | `0x35f0e0` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 83 | `0x35f0e4` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (unique, 0x10000092, 8)` | Integer addition |
| 84 | `0x35f0e4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 85 | `0x35f0e4` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (unique, 0x1000009a, 8)` | Integer addition |
| 86 | `0x35f0e4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 87 | `0x35f0e4` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 88 | `0x35f0e4` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 89 | `0x35f0e4` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 90 | `0x35f0e4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 91 | `0x35f0e4` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x35f0e4` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 93 | `0x35f0e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x35f0ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 95 | `0x35f0f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x35f0f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x35f0f0` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 98 | `0x35f0f0` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 99 | `0x35f0f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x35f0f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 101 | `0x35f0fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x35f0fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x35f0fc` | **COPY** | `(unique, 0x100000e2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 104 | `0x35f0fc` | **COPY** | `(unique, 0x100000e6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 105 | `0x35f100` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (unique, 0x100000a2, 8)` | Integer addition |
| 106 | `0x35f100` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 107 | `0x35f100` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (unique, 0x100000aa, 8)` | Integer addition |
| 108 | `0x35f100` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 109 | `0x35f100` | **INT_ADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 110 | `0x35f100` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 111 | `0x35f100` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x35f100` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 113 | `0x35f100` | **CAST** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 114 | `0x35f100` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 115 | `0x35f104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x35f108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 117 | `0x35f10c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x35f10c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x35f10c` | **COPY** | `(unique, 0x100000da, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 120 | `0x35f10c` | **COPY** | `(unique, 0x100000de, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x35f110` | **INT_ADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (unique, 0x100000b2, 8)` | Integer addition |
| 122 | `0x35f110` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x35f110` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (unique, 0x100000ba, 8)` | Integer addition |
| 124 | `0x35f110` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 125 | `0x35f110` | **INT_ADD** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 126 | `0x35f110` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 127 | `0x35f110` | **CAST** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x35f110` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 129 | `0x35f110` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x35f110` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 131 | `0x35f114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x35f118` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 133 | `0x35f11c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35f11c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x35f11c` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 136 | `0x35f11c` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 137 | `0x35f120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x35f124` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 139 | `0x35f128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x35f128` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x35f128` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 142 | `0x35f128` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 143 | `0x35f12c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x20, 4)` | Integer addition |
| 144 | `0x35f130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x35f134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x35f134` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x35f134` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 148 | `0x35f134` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 149 | `0x35f138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 150 | `0x35f138` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 151 | `0x35f138` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 152 | `0x35f140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 153 | `0x35f140` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x35f140` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x48700, 8) | ? | — | 16 | 296 | 280 |
| lVar2 | (register, 0x4050, 8) | ? | — | 70 | 290 | 220 |
| lVar2 | (register, 0x4050, 8) | ? | — | 46 | 290 | 244 |
| lVar1 | (unique, 0x48400, 8) | ? | — | 14 | 295 | 281 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 244 | 252 | 8 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 212 | 368 | 156 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 201 | 370 | 169 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 180 | 372 | 192 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 153 | 374 | 221 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 126 | 376 | 250 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 105 | 378 | 273 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 78 | 380 | 302 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 63 | 251 | 188 |
| iVar3 | (unique, 0x100000c2, 4) | ? | — | 244 | 368 | 124 |
| iVar3 | (unique, 0x100000c6, 4) | ? | — | 244 | 369 | 125 |
| iVar3 | (unique, 0x100000ca, 4) | ? | — | 245 | 370 | 125 |
| iVar3 | (unique, 0x100000ce, 4) | ? | — | 245 | 371 | 126 |
| iVar3 | (unique, 0x100000d2, 4) | ? | — | 246 | 372 | 126 |
| iVar3 | (unique, 0x100000d6, 4) | ? | — | 246 | 373 | 127 |
| iVar3 | (unique, 0x100000da, 4) | ? | — | 247 | 374 | 127 |
| iVar3 | (unique, 0x100000de, 4) | ? | — | 247 | 375 | 128 |
| iVar3 | (unique, 0x100000e2, 4) | ? | — | 248 | 376 | 128 |
| iVar3 | (unique, 0x100000e6, 4) | ? | — | 248 | 377 | 129 |
| iVar3 | (unique, 0x100000ea, 4) | ? | — | 249 | 378 | 129 |
| iVar3 | (unique, 0x100000ee, 4) | ? | — | 249 | 379 | 130 |
| iVar3 | (unique, 0x100000f2, 4) | ? | — | 250 | 380 | 130 |
| iVar3 | (unique, 0x100000f6, 4) | ? | — | 250 | 381 | 131 |
| iVar3 | (register, 0x4058, 4) | ? | — | 251 | 291 | 40 |
| object | (register, 0x4000, 8) | ? | — | 382 | 408 | 26 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x35f0c8 | INT_NOTEQUAL@0x35f0d8 |
| iVar3 | (unique, 0x3b200, 4) | 0x35f134 | COPY@0x35f138 |
| iVar3 | (unique, 0x3b200, 4) | 0x35f128 | INT_ADD@0x35f12c, COPY@0x35f134 |
| iVar3 | (unique, 0x3b200, 4) | 0x35f11c | INT_ADD@0x35f124, COPY@0x35f128 |
| iVar3 | (unique, 0x3b200, 4) | 0x35f10c | INT_ADD@0x35f118, COPY@0x35f11c |
| iVar3 | (unique, 0x3b200, 4) | 0x35f0fc | INT_ADD@0x35f108, COPY@0x35f10c |
| iVar3 | (unique, 0x3b200, 4) | 0x35f0f0 | INT_ADD@0x35f0f8, COPY@0x35f0fc |
| iVar3 | (unique, 0x3b200, 4) | 0x35f0e0 | INT_ADD@0x35f0ec, COPY@0x35f0f0 |
| iVar3 | (unique, 0x3b200, 4) | 0x35f0d4 | INT_ADD@0x35f0dc, COPY@0x35f0e0 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 79

## Decompiler AST

Nodes: 337 | Edges: 336

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f078 | — |
| block_1 | BlockNode | B1 | 0x35f094 | — |
| block_2 | BlockNode | B2 | 0x35f09c | — |
| block_3 | BlockNode | B3 | 0x35f0a4 | — |
| block_4 | BlockNode | B4 | 0x35f0ac | — |
| block_5 | BlockNode | B5 | 0x35f0b4 | — |
| block_6 | BlockNode | B6 | 0x35f0bc | — |
| block_7 | BlockNode | B7 | 0x35f13c | — |
| block_8 | BlockNode | B8 | 0x35f0c4 | — |
| block_9 | BlockNode | B9 | 0x35f0c8 | — |
| block_10 | BlockNode | B10 | 0x35f0d4 | — |
| block_11 | BlockNode | B11 | 0x35f0d4 | — |
| block_12 | BlockNode | B12 | 0x35f0e0 | — |
| block_13 | BlockNode | B13 | 0x35f0e0 | — |
| block_14 | BlockNode | B14 | 0x35f0f0 | — |
| block_15 | BlockNode | B15 | 0x35f0f0 | — |
| block_16 | BlockNode | B16 | 0x35f0fc | — |
| block_17 | BlockNode | B17 | 0x35f0fc | — |
| block_18 | BlockNode | B18 | 0x35f10c | — |
| block_19 | BlockNode | B19 | 0x35f10c | — |
| block_20 | BlockNode | B20 | 0x35f11c | — |
| block_21 | BlockNode | B21 | 0x35f11c | — |
| block_22 | BlockNode | B22 | 0x35f128 | — |
| block_23 | BlockNode | B23 | 0x35f128 | — |
| block_24 | BlockNode | B24 | 0x35f134 | — |
| block_25 | BlockNode | B25 | 0x35f134 | — |
| stmt_0 | StmtNode | assignment | 0x35f080 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f080 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f080 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f080 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f080 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f080 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f080 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f080 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35f080 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f080 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x35f080 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f080 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35f080 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f080 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35f088 | 14 |
| expr_29 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (unique, 0x10000052, 8) | — | — |
| stmt_30 | StmtNode | load | 0x35f088 | 15 |
| expr_31 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35f088 | 16 |
| expr_33 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_34 | StmtNode | load | 0x35f088 | 17 |
| expr_35 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f088 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f088 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35f088 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35f088 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000102, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35f088 | 22 |
| expr_45 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35f088 | 23 |
| expr_47 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000112, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x35f090 | 24 |
| expr_49 | ExprNode | None (ram, 0x35f0c8, 1), (unique, 0x10000042, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f090 | 25 |
| expr_51 | ExprNode | (unique, 0x10000000, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35f090 | 26 |
| expr_53 | ExprNode | (unique, 0x10000001, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35f090 | 27 |
| expr_55 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000000, 1), (unique, 0x10000001, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f094 | 28 |
| expr_57 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (unique, 0x10000062, 8) | — | — |
| stmt_58 | StmtNode | load | 0x35f094 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x35f094 | 30 |
| expr_61 | ExprNode | (unique, 0x10000062, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35f094 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f094 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f098 | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x35f098 | 34 |
| expr_69 | ExprNode | None (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f09c | 35 |
| expr_71 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_72 | StmtNode | load | 0x35f09c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35f09c | 37 |
| expr_75 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35f09c | 38 |
| expr_77 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35f09c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35f0a0 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x35f0a0 | 41 |
| expr_83 | ExprNode | None (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x35f0a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (unique, 0x10000072, 8) | — | — |
| stmt_86 | StmtNode | load | 0x35f0a4 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f0a4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35f0a4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35f0a4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35f0a8 | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x35f0a8 | 48 |
| expr_97 | ExprNode | None (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x35f0ac | 49 |
| expr_99 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_100 | StmtNode | load | 0x35f0ac | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35f0ac | 51 |
| expr_103 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f0ac | 52 |
| expr_105 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f0ac | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35f0b0 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x35f0b0 | 55 |
| expr_111 | ExprNode | None (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x35f0b4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (unique, 0x10000082, 8) | — | — |
| stmt_114 | StmtNode | load | 0x35f0b4 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f0b4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35f0b4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35f0b4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35f0b8 | 61 |
| expr_123 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x35f0b8 | 62 |
| expr_125 | ExprNode | None (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x35f0bc | 63 |
| expr_127 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_128 | StmtNode | load | 0x35f0bc | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35f0bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x35f0bc | 66 |
| expr_133 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x35f0bc | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x35f0c0 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x35f0c0 | 69 |
| expr_139 | ExprNode | None (ram, 0x35f13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x35f0c4 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35f0c8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35f0c8 | 72 |
| expr_145 | ExprNode | (register, 0x4050, 8) (unique, 0x48700, 8), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x35f0d4 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x35f0d4 | 74 |
| expr_149 | ExprNode | (unique, 0x3b200, 4) (const, 0x30, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35f0d4 | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35f0d4 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 4) (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35f0d8 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35f0dc | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x35f0e0 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x35f0e0 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35f0e0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35f0e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35f0e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (unique, 0x10000092, 8) | — | — |
| stmt_168 | StmtNode | load | 0x35f0e4 | 84 |
| expr_169 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x35f0e4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_172 | StmtNode | load | 0x35f0e4 | 86 |
| expr_173 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x35f0e4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35f0e4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35f0e4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35f0e4 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000182, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35f0e4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x35f0e4 | 92 |
| expr_185 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000192, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x35f0e8 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x35f0ec | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x35f0f0 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x35f0f0 | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ea, 4), (unique, 0x100000ee, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35f0f0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35f0f0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x35f0f4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x35f0f8 | 100 |
| expr_201 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x35f0fc | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x35f0fc | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e2, 4), (unique, 0x100000e6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x35f0fc | 103 |
| expr_207 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x35f0fc | 104 |
| expr_209 | ExprNode | (unique, 0x100000e6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35f100 | 105 |
| expr_211 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (unique, 0x100000a2, 8) | — | — |
| stmt_212 | StmtNode | load | 0x35f100 | 106 |
| expr_213 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x35f100 | 107 |
| expr_215 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_216 | StmtNode | load | 0x35f100 | 108 |
| expr_217 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x35f100 | 109 |
| expr_219 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x35f100 | 110 |
| expr_221 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35f100 | 111 |
| expr_223 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x35f100 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x35f100 | 113 |
| expr_227 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x35f100 | 114 |
| expr_229 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x35f104 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x35f108 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x35f10c | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x35f10c | 118 |
| expr_237 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000da, 4), (unique, 0x100000de, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35f10c | 119 |
| expr_239 | ExprNode | (unique, 0x100000da, 4) (unique, 0x3b200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x35f10c | 120 |
| expr_241 | ExprNode | (unique, 0x100000de, 4) (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x35f110 | 121 |
| expr_243 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_244 | StmtNode | load | 0x35f110 | 122 |
| expr_245 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35f110 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_248 | StmtNode | load | 0x35f110 | 124 |
| expr_249 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x35f110 | 125 |
| expr_251 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x35f110 | 126 |
| expr_253 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x35f110 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x35f110 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x35f110 | 129 |
| expr_259 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x35f110 | 130 |
| expr_261 | ExprNode | (unique, 0x48500, 8) (unique, 0x100001d2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x35f114 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35f118 | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x35f11c | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x35f11c | 134 |
| expr_269 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000d2, 4), (unique, 0x100000d6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x35f11c | 135 |
| expr_271 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x35f11c | 136 |
| expr_273 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x35f120 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x35f124 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x35f128 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x35f128 | 140 |
| expr_281 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ca, 4), (unique, 0x100000ce, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35f128 | 141 |
| expr_283 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x3b200, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x35f128 | 142 |
| expr_285 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x35f12c | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x20, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35f130 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x35f134 | 145 |
| expr_291 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x35f134 | 146 |
| expr_293 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000c2, 4), (unique, 0x100000c6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x35f134 | 147 |
| expr_295 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x35f134 | 148 |
| expr_297 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_298 | StmtNode | return | 0x35f138 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x35f138 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35f138 | 151 |
| expr_303 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_304 | StmtNode | return | 0x35f140 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35f140 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35f140 | 154 |
| expr_309 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 2 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 3 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 4 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 5 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 6 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 7 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 8 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 9 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 10 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 11 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 12 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 13 | 0x35f080 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 14 | 0x35f088 | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (unique, 0x10000052, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (unique, 0x10000052, 8) | exact |
| 15 | 0x35f088 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x35f088 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (unique, 0x1000005a, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (unique, 0x1000005a, 8) | exact |
| 17 | 0x35f088 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x35f088 | (unique, 0x10000052, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000052, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 19 | 0x35f088 | (unique, 0x1000005a, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 20 | 0x35f088 | (unique, 0x100000fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x35f088 | (unique, 0xef00, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xef00, 8) | (unique, 0x10000102, 8) | inferred |
| 22 | 0x35f088 | (unique, 0x1000010a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x35f088 | (unique, 0x48500, 8) = cast((unique, 0x10000112, 8)) | (unique, 0x48500, 8) | (unique, 0x10000112, 8) | inferred |
| 24 | 0x35f090 | if ((unique, 0x10000042, 1)) goto (ram, 0x35f0c8, 1) |  | (ram, 0x35f0c8, 1), (unique, 0x10000042, 1) | inferred |
| 25 | 0x35f090 | (unique, 0x10000000, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000000, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 26 | 0x35f090 | (unique, 0x10000001, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000001, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x35f090 | (unique, 0x10000042, 1) = bool_and((unique, 0x10000000, 1), (unique, 0x10000001, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000000, 1), (unique, 0x10000001, 1) | inferred |
| 28 | 0x35f094 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (unique, 0x10000062, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (unique, 0x10000062, 8) | exact |
| 29 | 0x35f094 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x35f094 | (unique, 0x10000062, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000062, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 31 | 0x35f094 | (unique, 0x1000011a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x35f094 | (unique, 0xc200, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8) | inferred |
| 33 | 0x35f098 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35f098 | if ((unique, 0x31400, 1)) goto (ram, 0x35f0c4, 1) |  | (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x35f09c | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (unique, 0x1000006a, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (unique, 0x1000006a, 8) | exact |
| 36 | 0x35f09c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x35f09c | (unique, 0x1000006a, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 38 | 0x35f09c | (unique, 0x1000012a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x35f09c | (unique, 0xc200, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8) | inferred |
| 40 | 0x35f0a0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 41 | 0x35f0a0 | if ((unique, 0x31400, 1)) goto (ram, 0x35f0c4, 1) |  | (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x35f0a4 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (unique, 0x10000072, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (unique, 0x10000072, 8) | exact |
| 43 | 0x35f0a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x35f0a4 | (unique, 0x10000072, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 45 | 0x35f0a4 | (unique, 0x1000013a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x35f0a4 | (unique, 0xc200, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8) | inferred |
| 47 | 0x35f0a8 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 48 | 0x35f0a8 | if ((unique, 0x31400, 1)) goto (ram, 0x35f0c4, 1) |  | (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x35f0ac | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (unique, 0x1000007a, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (unique, 0x1000007a, 8) | exact |
| 50 | 0x35f0ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x35f0ac | (unique, 0x1000007a, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 52 | 0x35f0ac | (unique, 0x1000014a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x35f0ac | (unique, 0xc200, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8) | inferred |
| 54 | 0x35f0b0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 55 | 0x35f0b0 | if ((unique, 0x31400, 1)) goto (ram, 0x35f0c4, 1) |  | (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x35f0b4 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (unique, 0x10000082, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (unique, 0x10000082, 8) | exact |
| 57 | 0x35f0b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x35f0b4 | (unique, 0x10000082, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 59 | 0x35f0b4 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x35f0b4 | (unique, 0xc200, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8) | inferred |
| 61 | 0x35f0b8 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 62 | 0x35f0b8 | if ((unique, 0x31400, 1)) goto (ram, 0x35f0c4, 1) |  | (ram, 0x35f0c4, 1), (unique, 0x31400, 1) | inferred |
| 63 | 0x35f0bc | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (unique, 0x1000008a, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (unique, 0x1000008a, 8) | exact |
| 64 | 0x35f0bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x35f0bc | (unique, 0x1000008a, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x1000008a, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 66 | 0x35f0bc | (unique, 0x1000016a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x35f0bc | (unique, 0xc200, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8) | inferred |
| 68 | 0x35f0c0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 69 | 0x35f0c0 | if ((unique, 0x31600, 1)) goto (ram, 0x35f13c, 1) |  | (ram, 0x35f13c, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x35f0c4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x35f0c8 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 72 | 0x35f0c8 | (register, 0x4050, 8) = phi((unique, 0x48700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x48700, 8), (register, 0x4050, 8) | inferred |
| 73 | 0x35f0d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x35f0d4 | (unique, 0x3b200, 4) = copy((const, 0x30, 4)) | (unique, 0x3b200, 4) | (const, 0x30, 4) | inferred |
| 75 | 0x35f0d4 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 76 | 0x35f0d4 | (register, 0x4058, 4) = copy((const, 0x10, 4)) | (register, 0x4058, 4) | (const, 0x10, 4) | inferred |
| 77 | 0x35f0d8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 78 | 0x35f0dc | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 79 | 0x35f0e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x35f0e0 | (unique, 0x3b200, 4) = phi((unique, 0x100000f2, 4), (unique, 0x100000f6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | inferred |
| 81 | 0x35f0e0 | (unique, 0x100000f2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000f2, 4) | (unique, 0x3b200, 4) | inferred |
| 82 | 0x35f0e0 | (unique, 0x100000f6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000f6, 4) | (unique, 0x22f00, 4) | inferred |
| 83 | 0x35f0e4 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (unique, 0x10000092, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (unique, 0x10000092, 8) | exact |
| 84 | 0x35f0e4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 85 | 0x35f0e4 | (unique, 0x10000192, 8) = (unique, 0x1000018a, 8) + (unique, 0x1000009a, 8) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (unique, 0x1000009a, 8) | exact |
| 86 | 0x35f0e4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 87 | 0x35f0e4 | (unique, 0x10000092, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 88 | 0x35f0e4 | (unique, 0x1000009a, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x1000009a, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 89 | 0x35f0e4 | (unique, 0x1000017a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x35f0e4 | (unique, 0xef00, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xef00, 8) | (unique, 0x10000182, 8) | inferred |
| 91 | 0x35f0e4 | (unique, 0x1000018a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x35f0e4 | (unique, 0x48500, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x48500, 8) | (unique, 0x10000192, 8) | inferred |
| 93 | 0x35f0e8 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 94 | 0x35f0ec | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 95 | 0x35f0f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x35f0f0 | (unique, 0x3b200, 4) = phi((unique, 0x100000ea, 4), (unique, 0x100000ee, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ea, 4), (unique, 0x100000ee, 4) | inferred |
| 97 | 0x35f0f0 | (unique, 0x100000ea, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000ea, 4) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x35f0f0 | (unique, 0x100000ee, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x22f00, 4) | inferred |
| 99 | 0x35f0f4 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 100 | 0x35f0f8 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 101 | 0x35f0fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x35f0fc | (unique, 0x3b200, 4) = phi((unique, 0x100000e2, 4), (unique, 0x100000e6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e2, 4), (unique, 0x100000e6, 4) | inferred |
| 103 | 0x35f0fc | (unique, 0x100000e2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000e2, 4) | (unique, 0x3b200, 4) | inferred |
| 104 | 0x35f0fc | (unique, 0x100000e6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000e6, 4) | (unique, 0x22f00, 4) | inferred |
| 105 | 0x35f100 | (unique, 0x100001a2, 8) = (unique, 0x1000019a, 8) + (unique, 0x100000a2, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (unique, 0x100000a2, 8) | exact |
| 106 | 0x35f100 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 107 | 0x35f100 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (unique, 0x100000aa, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (unique, 0x100000aa, 8) | exact |
| 108 | 0x35f100 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 109 | 0x35f100 | (unique, 0x100000a2, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100000a2, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 110 | 0x35f100 | (unique, 0x100000aa, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x100000aa, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 111 | 0x35f100 | (unique, 0x1000019a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x35f100 | (unique, 0xef00, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a2, 8) | inferred |
| 113 | 0x35f100 | (unique, 0x100001aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x35f100 | (unique, 0x48500, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x48500, 8) | (unique, 0x100001b2, 8) | inferred |
| 115 | 0x35f104 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 116 | 0x35f108 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 117 | 0x35f10c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 118 | 0x35f10c | (unique, 0x3b200, 4) = phi((unique, 0x100000da, 4), (unique, 0x100000de, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000da, 4), (unique, 0x100000de, 4) | inferred |
| 119 | 0x35f10c | (unique, 0x100000da, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000da, 4) | (unique, 0x3b200, 4) | inferred |
| 120 | 0x35f10c | (unique, 0x100000de, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000de, 4) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x35f110 | (unique, 0x100001c2, 8) = (unique, 0x100001ba, 8) + (unique, 0x100000b2, 8) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (unique, 0x100000b2, 8) | exact |
| 122 | 0x35f110 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x35f110 | (unique, 0x100001d2, 8) = (unique, 0x100001ca, 8) + (unique, 0x100000ba, 8) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (unique, 0x100000ba, 8) | exact |
| 124 | 0x35f110 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 125 | 0x35f110 | (unique, 0x100000b2, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 126 | 0x35f110 | (unique, 0x100000ba, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x100000ba, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 127 | 0x35f110 | (unique, 0x100001ba, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x35f110 | (unique, 0xef00, 8) = cast((unique, 0x100001c2, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c2, 8) | inferred |
| 129 | 0x35f110 | (unique, 0x100001ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x35f110 | (unique, 0x48500, 8) = cast((unique, 0x100001d2, 8)) | (unique, 0x48500, 8) | (unique, 0x100001d2, 8) | inferred |
| 131 | 0x35f114 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 132 | 0x35f118 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 133 | 0x35f11c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x35f11c | (unique, 0x3b200, 4) = phi((unique, 0x100000d2, 4), (unique, 0x100000d6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000d2, 4), (unique, 0x100000d6, 4) | inferred |
| 135 | 0x35f11c | (unique, 0x100000d2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000d2, 4) | (unique, 0x3b200, 4) | inferred |
| 136 | 0x35f11c | (unique, 0x100000d6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000d6, 4) | (unique, 0x22f00, 4) | inferred |
| 137 | 0x35f120 | (register, 0x108, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 138 | 0x35f124 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 139 | 0x35f128 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x35f128 | (unique, 0x3b200, 4) = phi((unique, 0x100000ca, 4), (unique, 0x100000ce, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ca, 4), (unique, 0x100000ce, 4) | inferred |
| 141 | 0x35f128 | (unique, 0x100000ca, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000ca, 4) | (unique, 0x3b200, 4) | inferred |
| 142 | 0x35f128 | (unique, 0x100000ce, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ce, 4) | (unique, 0x22f00, 4) | inferred |
| 143 | 0x35f12c | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x20, 4) | exact |
| 144 | 0x35f130 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 145 | 0x35f134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 146 | 0x35f134 | (unique, 0x3b200, 4) = phi((unique, 0x100000c2, 4), (unique, 0x100000c6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000c2, 4), (unique, 0x100000c6, 4) | inferred |
| 147 | 0x35f134 | (unique, 0x100000c2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000c2, 4) | (unique, 0x3b200, 4) | inferred |
| 148 | 0x35f134 | (unique, 0x100000c6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000c6, 4) | (unique, 0x22f00, 4) | inferred |
| 149 | 0x35f138 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 150 | 0x35f138 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 151 | 0x35f138 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 152 | 0x35f140 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 153 | 0x35f140 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x35f140 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x35f078\n0x35f090"]
    BB1["Block 1\n0x35f094\n0x35f098"]
    BB2["Block 2\n0x35f09c\n0x35f0a0"]
    BB3["Block 3\n0x35f0a4\n0x35f0a8"]
    BB4["Block 4\n0x35f0ac\n0x35f0b0"]
    BB5["Block 5\n0x35f0b4\n0x35f0b8"]
    BB6["Block 6\n0x35f0bc\n0x35f0c0"]
    BB7["Block 7\n0x35f13c\n0x35f140"]
    BB8["Block 8\n0x35f0c4\n0x35f0c4"]
    BB9["Block 9\n0x35f0c8\n0x35f0d4"]
    BB10["Block 10\n0x35f0d4\n0x35f0d4"]
    BB11["Block 11\n0x35f0d4\n0x35f0e0"]
    BB12["Block 12\n0x35f0e0\n0x35f0e0"]
    BB13["Block 13\n0x35f0e0\n0x35f0f0"]
    BB14["Block 14\n0x35f0f0\n0x35f0f0"]
    BB15["Block 15\n0x35f0f0\n0x35f0fc"]
    BB16["Block 16\n0x35f0fc\n0x35f0fc"]
    BB17["Block 17\n0x35f0fc\n0x35f10c"]
    BB18["Block 18\n0x35f10c\n0x35f10c"]
    BB19["Block 19\n0x35f10c\n0x35f11c"]
    BB20["Block 20\n0x35f11c\n0x35f11c"]
    BB21["Block 21\n0x35f11c\n0x35f128"]
    BB22["Block 22\n0x35f128\n0x35f128"]
    BB23["Block 23\n0x35f128\n0x35f134"]
    BB24["Block 24\n0x35f134\n0x35f134"]
    BB25["Block 25\n0x35f134\n0x35f138"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f078 | 0x35f090 | 0 | 2 |
| 1 | 0x35f094 | 0x35f098 | 1 | 2 |
| 2 | 0x35f09c | 0x35f0a0 | 1 | 2 |
| 3 | 0x35f0a4 | 0x35f0a8 | 1 | 2 |
| 4 | 0x35f0ac | 0x35f0b0 | 1 | 2 |
| 5 | 0x35f0b4 | 0x35f0b8 | 1 | 2 |
| 6 | 0x35f0bc | 0x35f0c0 | 1 | 2 |
| 7 | 0x35f13c | 0x35f140 | 1 | 0 |
| 8 | 0x35f0c4 | 0x35f0c4 | 6 | 1 |
| 9 | 0x35f0c8 | 0x35f0d4 | 2 | 2 |
| 10 | 0x35f0d4 | 0x35f0d4 | 1 | 1 |
| 11 | 0x35f0d4 | 0x35f0e0 | 2 | 2 |
| 12 | 0x35f0e0 | 0x35f0e0 | 1 | 1 |
| 13 | 0x35f0e0 | 0x35f0f0 | 2 | 2 |
| 14 | 0x35f0f0 | 0x35f0f0 | 1 | 1 |
| 15 | 0x35f0f0 | 0x35f0fc | 2 | 2 |
| 16 | 0x35f0fc | 0x35f0fc | 1 | 1 |
| 17 | 0x35f0fc | 0x35f10c | 2 | 2 |
| 18 | 0x35f10c | 0x35f10c | 1 | 1 |
| 19 | 0x35f10c | 0x35f11c | 2 | 2 |
| 20 | 0x35f11c | 0x35f11c | 1 | 1 |
| 21 | 0x35f11c | 0x35f128 | 2 | 2 |
| 22 | 0x35f128 | 0x35f128 | 1 | 1 |
| 23 | 0x35f128 | 0x35f134 | 2 | 2 |
| 24 | 0x35f134 | 0x35f134 | 1 | 1 |
| 25 | 0x35f134 | 0x35f138 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x35f078\n0x35f093"]
    BB1["Block 1\n0x35f094\n0x35f09b"]
    BB2["Block 2\n0x35f09c\n0x35f0a3"]
    BB3["Block 3\n0x35f0a4\n0x35f0ab"]
    BB4["Block 4\n0x35f0ac\n0x35f0b3"]
    BB5["Block 5\n0x35f0b4\n0x35f0bb"]
    BB6["Block 6\n0x35f0bc\n0x35f0c3"]
    BB7["Block 7\n0x35f0c4\n0x35f0c7"]
    BB8["Block 8\n0x35f0c8\n0x35f13b"]
    BB9["Block 9\n0x35f13c\n0x35f143"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f078 | 0x35f093 | 7 |
| 1 | 0x35f094 | 0x35f09b | 2 |
| 2 | 0x35f09c | 0x35f0a3 | 2 |
| 3 | 0x35f0a4 | 0x35f0ab | 2 |
| 4 | 0x35f0ac | 0x35f0b3 | 2 |
| 5 | 0x35f0b4 | 0x35f0bb | 2 |
| 6 | 0x35f0bc | 0x35f0c3 | 2 |
| 7 | 0x35f0c4 | 0x35f0c7 | 1 |
| 8 | 0x35f0c8 | 0x35f13b | 29 |
| 9 | 0x35f13c | 0x35f143 | 2 |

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
| 1 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868170` | — | — | INDIRECTION | No | Yes |
| `0x88d048` | — | — | DATA | No | Yes |
| `0x35e988` | RpUVAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | UVAnimSize | — | DATA | Yes | Yes |
