# Function: `_rpMeshOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bf734` |
| **Signature** | `void * _rpMeshOpen(void * instance, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x3bf734` .. `0x3bf88b` |

## Function Metadata

**Comment:**

bamesh.cpp:189
DWARF DIE: 1bebce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bf734
 * Signature: void * _rpMeshOpen(void * instance, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFreeListCreate @ 0x320730 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* bamesh.cpp:189
   DWARF DIE: 1bebce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rpMeshOpen(void *instance,RwInt32 offset,RwInt32 size)

{
  meshModule.globalsOffset = offset;
                    /* Begin: inline RwBool MeshFreeListsCreate(void) */
  if ((meshModule.numInstances == 0) &&
     (_ZL10MeshStatic_0 = RwFreeListCreate(0x10,0x32,4), _ZL10MeshStatic_0 == (RwFreeList *)0x0)) {
    instance = (void *)0x0;
  }
  else {
    *(undefined2 *)((long)RwEngineInstance + (long)meshModule.globalsOffset) = 1;
    meshModule.numInstances = meshModule.numInstances + 1;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x10) = 3;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x11) = 4;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x12) = 5;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x14) = 1;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x18) = 2;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x20) = 6;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x30) = 4;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x31) = 8;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x32) = 0;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x33) = 1;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x34) = 2;
    *(undefined1 *)((long)RwEngineInstance + (long)meshModule.globalsOffset + 0x35) = 0x10;
  }
  return instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bf754` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99b1ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x3bf754` | **CBRANCH** | `` | `(ram, 0x3bf778, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3bf754` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 3 | `0x3bf764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320730, 8), (const, 0x10, 4), (const, 0x32, 4), (const, 0x4, 4)` | Direct function call |
| 4 | `0x3bf764` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bf764` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bf764` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(unique, 0x10000070, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bf764` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bf770` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3bf770` | **CBRANCH** | `` | `(ram, 0x3bf884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3bf778` | **MULTIEQUAL** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3bf778` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3bf778` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(unique, 0x10000070, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3bf778` | **MULTIEQUAL** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3bf78c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x3bf78c` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (unique, 0xb700, 8)` | Integer addition |
| 16 | `0x3bf78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2)` | Store value to memory address |
| 17 | `0x3bf78c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3bf78c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3bf78c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3bf78c` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3bf78c` | **CAST** | `(unique, 0x10000074, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 22 | `0x3bf78c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 23 | `0x3bf798` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99b1ac, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x3bf79c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3bf7a8` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (unique, 0x1000000a, 8)` | Integer addition |
| 26 | `0x3bf7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 27 | `0x3bf7a8` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3bf7a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bf7a8` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3bf7a8` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(unique, 0x22f00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3bf7a8` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 32 | `0x3bf7a8` | **CAST** | `(unique, 0x10000084, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 33 | `0x3bf7a8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 34 | `0x3bf7b0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x3bf7c0` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (unique, 0x10000012, 8)` | Integer addition |
| 36 | `0x3bf7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 37 | `0x3bf7c0` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3bf7c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3bf7c0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bf7c0` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3bf7c0` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x4058, 8), (const, 0x11, 8)` | Integer addition |
| 42 | `0x3bf7c0` | **CAST** | `(unique, 0x10000094, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x3bf7c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 44 | `0x3bf7c8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x3bf7d0` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (unique, 0x1000001a, 8)` | Integer addition |
| 46 | `0x3bf7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 47 | `0x3bf7d0` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3bf7d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3bf7d0` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3bf7d0` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bf7d0` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4058, 8), (const, 0x12, 8)` | Integer addition |
| 52 | `0x3bf7d0` | **CAST** | `(unique, 0x100000a4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 53 | `0x3bf7d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 54 | `0x3bf7d8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x3bf7e4` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (unique, 0x10000022, 8)` | Integer addition |
| 56 | `0x3bf7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 57 | `0x3bf7e4` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bf7e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3bf7e4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3bf7e4` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3bf7e4` | **INT_ADD** | `(unique, 0x10000022, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer addition |
| 62 | `0x3bf7e4` | **CAST** | `(unique, 0x100000b4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 63 | `0x3bf7e4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 64 | `0x3bf7ec` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x3bf7f4` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (unique, 0x1000002a, 8)` | Integer addition |
| 66 | `0x3bf7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 67 | `0x3bf7f4` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3bf7f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3bf7f4` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3bf7f4` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3bf7f4` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 72 | `0x3bf7f4` | **CAST** | `(unique, 0x100000c4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 73 | `0x3bf7f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 74 | `0x3bf7fc` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x3bf808` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (unique, 0x10000032, 8)` | Integer addition |
| 76 | `0x3bf808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 77 | `0x3bf808` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3bf808` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3bf808` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bf808` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3bf808` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer addition |
| 82 | `0x3bf808` | **CAST** | `(unique, 0x100000d4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 83 | `0x3bf808` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 84 | `0x3bf810` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x3bf818` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (unique, 0x1000003a, 8)` | Integer addition |
| 86 | `0x3bf818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 87 | `0x3bf818` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3bf818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3bf818` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3bf818` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3bf818` | **INT_ADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 92 | `0x3bf818` | **CAST** | `(unique, 0x100000e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 93 | `0x3bf818` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 94 | `0x3bf820` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x3bf82c` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (unique, 0x10000042, 8)` | Integer addition |
| 96 | `0x3bf82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1)` | Store value to memory address |
| 97 | `0x3bf82c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3bf82c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3bf82c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3bf82c` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3bf82c` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(register, 0x4058, 8), (const, 0x31, 8)` | Integer addition |
| 102 | `0x3bf82c` | **CAST** | `(unique, 0x100000f4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 103 | `0x3bf82c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 104 | `0x3bf834` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x3bf83c` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (unique, 0x1000004a, 8)` | Integer addition |
| 106 | `0x3bf83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x3bf83c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3bf83c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3bf83c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3bf83c` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3bf83c` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4058, 8), (const, 0x32, 8)` | Integer addition |
| 112 | `0x3bf83c` | **CAST** | `(unique, 0x10000104, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x3bf83c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 114 | `0x3bf844` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x3bf84c` | **INT_ADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (unique, 0x10000052, 8)` | Integer addition |
| 116 | `0x3bf84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 117 | `0x3bf84c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3bf84c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3bf84c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3bf84c` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3bf84c` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(register, 0x4058, 8), (const, 0x33, 8)` | Integer addition |
| 122 | `0x3bf84c` | **CAST** | `(unique, 0x10000114, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 123 | `0x3bf84c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 124 | `0x3bf854` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x3bf85c` | **INT_ADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (unique, 0x1000005a, 8)` | Integer addition |
| 126 | `0x3bf85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 127 | `0x3bf85c` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3bf85c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3bf85c` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3bf85c` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3bf85c` | **INT_ADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Integer addition |
| 132 | `0x3bf85c` | **CAST** | `(unique, 0x10000124, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 133 | `0x3bf85c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 134 | `0x3bf864` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a8, 4)` | Sign-extend integer to a larger bit-width |
| 135 | `0x3bf870` | **INT_ADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (unique, 0x10000062, 8)` | Integer addition |
| 136 | `0x3bf870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1)` | Store value to memory address |
| 137 | `0x3bf870` | **INDIRECT** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3bf870` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3bf870` | **INDIRECT** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3bf870` | **INDIRECT** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3bf870` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (const, 0x35, 8)` | Integer addition |
| 142 | `0x3bf870` | **CAST** | `(unique, 0x10000134, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 143 | `0x3bf870` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 144 | `0x3bf874` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3bf874` | **MULTIEQUAL** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3bf874` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3bf874` | **MULTIEQUAL** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3bf874` | **MULTIEQUAL** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3bf878` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 150 | `0x3bf880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 151 | `0x3bf880` | **COPY** | `(ram, 0x99b1b0, 8)` | `(ram, 0x99b1b0, 8)` | Direct copy/assignment of a value |
| 152 | `0x3bf880` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 153 | `0x3bf880` | **COPY** | `(ram, 0x99b1a8, 4)` | `(ram, 0x99b1a8, 4)` | Direct copy/assignment of a value |
| 154 | `0x3bf880` | **COPY** | `(ram, 0x99b1ac, 4)` | `(ram, 0x99b1ac, 4)` | Direct copy/assignment of a value |
| 155 | `0x3bf884` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x3bf888` | **BRANCH** | `` | `(ram, 0x3bf874, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| instance | (register, 0x4000, 8) | ? | — | 393 | 393 | 0 |
| instance | (register, 0x4098, 8) | ? | — | 268 | 393 | 125 |
| instance | (register, 0x4098, 8) | ? | — | 278 | 393 | 115 |
| offset | (register, 0x4008, 4) | ? | — | 531 | 531 | 0 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instance | void * | 3 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| instance | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| instance | (register, 0x4098, 8) | 0x3bf874 | COPY@0x3bf878 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bf734 | — |
| block_1 | BlockNode | B1 | 0x3bf758 | — |
| block_2 | BlockNode | B2 | 0x3bf884 | — |
| block_3 | BlockNode | B3 | 0x3bf778 | — |
| block_4 | BlockNode | B4 | 0x3bf874 | — |
| stmt_0 | StmtNode | assignment | 0x3bf754 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x99b1ac, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x3bf754 | 1 |
| expr_3 | ExprNode | None (ram, 0x3bf778, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bf754 | 2 |
| expr_5 | ExprNode | (unique, 0x10000070, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | call | 0x3bf764 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320730, 8), (const, 0x10, 4), (const, 0x32, 4),... | — | — |
| stmt_8 | StmtNode | assignment | 0x3bf764 | 4 |
| expr_9 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bf764 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bf764 | 6 |
| expr_13 | ExprNode | (ram, 0x99b1a8, 4) (unique, 0x10000070, 4), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bf764 | 7 |
| expr_15 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bf770 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3bf770 | 9 |
| expr_19 | ExprNode | None (ram, 0x3bf884, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bf778 | 10 |
| expr_21 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bf778 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3bf778 | 12 |
| expr_25 | ExprNode | (ram, 0x99b1a8, 4) (unique, 0x10000070, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bf778 | 13 |
| expr_27 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3bf78c | 14 |
| expr_29 | ExprNode | (unique, 0xb700, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bf78c | 15 |
| expr_31 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (unique, 0xb700, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3bf78c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bf78c | 17 |
| expr_35 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bf78c | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bf78c | 19 |
| expr_39 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3bf78c | 20 |
| expr_41 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bf78c | 21 |
| expr_43 | ExprNode | (unique, 0x10000074, 8) (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bf78c | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3bf798 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99b1ac, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bf79c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bf7a8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3bf7a8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bf7a8 | 27 |
| expr_55 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bf7a8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bf7a8 | 29 |
| expr_59 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bf7a8 | 30 |
| expr_61 | ExprNode | (ram, 0x99b1ac, 4) (unique, 0x22f00, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3bf7a8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bf7a8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000084, 8) (ram, 0x99a358, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bf7a8 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3bf7b0 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bf7c0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (unique, 0x10000012, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3bf7c0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bf7c0 | 37 |
| expr_75 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x68, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bf7c0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x68, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bf7c0 | 39 |
| expr_79 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x68, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bf7c0 | 40 |
| expr_81 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3bf7c0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000012, 8) (register, 0x4058, 8), (const, 0x11, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bf7c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000094, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bf7c0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3bf7c8 | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bf7d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3bf7d0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bf7d0 | 47 |
| expr_95 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bf7d0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3bf7d0 | 49 |
| expr_99 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bf7d0 | 50 |
| expr_101 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3bf7d0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4058, 8), (const, 0x12, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bf7d0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bf7d0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bf7d8 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bf7e4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (unique, 0x10000022, 8) | — | — |
| stmt_112 | StmtNode | store | 0x3bf7e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bf7e4 | 57 |
| expr_115 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x87, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3bf7e4 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bf7e4 | 59 |
| expr_119 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x87, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bf7e4 | 60 |
| expr_121 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x87, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3bf7e4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000022, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3bf7e4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bf7e4 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3bf7ec | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bf7f4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3bf7f4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3bf7f4 | 67 |
| expr_135 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bf7f4 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x96, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bf7f4 | 69 |
| expr_139 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x96, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bf7f4 | 70 |
| expr_141 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x96, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3bf7f4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bf7f4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bf7f4 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bf7fc | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3bf808 | 75 |
| expr_151 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (unique, 0x10000032, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3bf808 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bf808 | 77 |
| expr_155 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3bf808 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bf808 | 79 |
| expr_159 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xa8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bf808 | 80 |
| expr_161 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0xa8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3bf808 | 81 |
| expr_163 | ExprNode | (unique, 0x10000032, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bf808 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bf808 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3bf810 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3bf818 | 85 |
| expr_171 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3bf818 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3bf818 | 87 |
| expr_175 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0xb7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3bf818 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3bf818 | 89 |
| expr_179 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xb7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3bf818 | 90 |
| expr_181 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0xb7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3bf818 | 91 |
| expr_183 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3bf818 | 92 |
| expr_185 | ExprNode | (unique, 0x100000e4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3bf818 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3bf820 | 94 |
| expr_189 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3bf82c | 95 |
| expr_191 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (unique, 0x10000042, 8) | — | — |
| stmt_192 | StmtNode | store | 0x3bf82c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3bf82c | 97 |
| expr_195 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0xc7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3bf82c | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3bf82c | 99 |
| expr_199 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xc7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3bf82c | 100 |
| expr_201 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0xc7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3bf82c | 101 |
| expr_203 | ExprNode | (unique, 0x10000042, 8) (register, 0x4058, 8), (const, 0x31, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3bf82c | 102 |
| expr_205 | ExprNode | (unique, 0x100000f4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3bf82c | 103 |
| expr_207 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3bf834 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3bf83c | 105 |
| expr_211 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3bf83c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3bf83c | 107 |
| expr_215 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0xd7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3bf83c | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3bf83c | 109 |
| expr_219 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xd7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3bf83c | 110 |
| expr_221 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0xd7, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3bf83c | 111 |
| expr_223 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4058, 8), (const, 0x32, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3bf83c | 112 |
| expr_225 | ExprNode | (unique, 0x10000104, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3bf83c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3bf844 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3bf84c | 115 |
| expr_231 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (unique, 0x10000052, 8) | — | — |
| stmt_232 | StmtNode | store | 0x3bf84c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3bf84c | 117 |
| expr_235 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0xe6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3bf84c | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3bf84c | 119 |
| expr_239 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3bf84c | 120 |
| expr_241 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0xe6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3bf84c | 121 |
| expr_243 | ExprNode | (unique, 0x10000052, 8) (register, 0x4058, 8), (const, 0x33, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3bf84c | 122 |
| expr_245 | ExprNode | (unique, 0x10000114, 8) (ram, 0x99a358, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3bf84c | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3bf854 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3bf85c | 125 |
| expr_251 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_252 | StmtNode | store | 0x3bf85c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3bf85c | 127 |
| expr_255 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0xf5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3bf85c | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3bf85c | 129 |
| expr_259 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0xf5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3bf85c | 130 |
| expr_261 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0xf5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3bf85c | 131 |
| expr_263 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3bf85c | 132 |
| expr_265 | ExprNode | (unique, 0x10000124, 8) (ram, 0x99a358, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3bf85c | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3bf864 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3bf870 | 135 |
| expr_271 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (unique, 0x10000062, 8) | — | — |
| stmt_272 | StmtNode | store | 0x3bf870 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3bf870 | 137 |
| expr_275 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (const, 0x105, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3bf870 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3bf870 | 139 |
| expr_279 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (const, 0x105, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3bf870 | 140 |
| expr_281 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (const, 0x105, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3bf870 | 141 |
| expr_283 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (const, 0x35, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3bf870 | 142 |
| expr_285 | ExprNode | (unique, 0x10000134, 8) (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3bf870 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3bf874 | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3bf874 | 145 |
| expr_291 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3bf874 | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3bf874 | 147 |
| expr_295 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3bf874 | 148 |
| expr_297 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3bf878 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | return | 0x3bf880 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3bf880 | 151 |
| expr_303 | ExprNode | (ram, 0x99b1b0, 8) (ram, 0x99b1b0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3bf880 | 152 |
| expr_305 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3bf880 | 153 |
| expr_307 | ExprNode | (ram, 0x99b1a8, 4) (ram, 0x99b1a8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3bf880 | 154 |
| expr_309 | ExprNode | (ram, 0x99b1ac, 4) (ram, 0x99b1ac, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3bf884 | 155 |
| expr_311 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x3bf888 | 156 |
| expr_313 | ExprNode | None (ram, 0x3bf874, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bf754 | (unique, 0x31300, 1) = int_equal((ram, 0x99b1ac, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99b1ac, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3bf754 | if ((unique, 0x31300, 1)) goto (ram, 0x3bf778, 1) |  | (ram, 0x3bf778, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x3bf754 | (unique, 0x10000070, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000070, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x3bf764 | (register, 0x4000, 8) = (ram, 0x320730, 8)((const, 0x10, 4), (const, 0x32, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320730, 8), (const, 0x10, 4), (const, 0x32, 4), (const, 0x4... | inferred |
| 4 | 0x3bf764 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x22, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x22, 4) | inferred |
| 5 | 0x3bf764 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 6 | 0x3bf764 | (ram, 0x99b1a8, 4) = indirect((unique, 0x10000070, 4), (const, 0x22, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x10000070, 4), (const, 0x22, 4) | inferred |
| 7 | 0x3bf764 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x22, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x22, 4) | inferred |
| 8 | 0x3bf770 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3bf770 | if ((unique, 0x31600, 1)) goto (ram, 0x3bf884, 1) |  | (ram, 0x3bf884, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3bf778 | (ram, 0x99b1b0, 8) = phi((ram, 0x99b1b0, 8), (register, 0x4000, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3bf778 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 12 | 0x3bf778 | (ram, 0x99b1a8, 4) = phi((unique, 0x10000070, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (unique, 0x10000070, 4), (ram, 0x99b1a8, 4) | inferred |
| 13 | 0x3bf778 | (ram, 0x99b1ac, 4) = phi((ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4) | inferred |
| 14 | 0x3bf78c | (unique, 0xb700, 8) = int_sext((ram, 0x99b1a8, 4)) | (unique, 0xb700, 8) | (ram, 0x99b1a8, 4) | inferred |
| 15 | 0x3bf78c | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (unique, 0xb700, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (unique, 0xb700, 8) | exact |
| 16 | 0x3bf78c | *((unique, 0xe300, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 2) | exact |
| 17 | 0x3bf78c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x39, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x39, 4) | inferred |
| 18 | 0x3bf78c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 19 | 0x3bf78c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x39, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x39, 4) | inferred |
| 20 | 0x3bf78c | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x39, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x39, 4) | inferred |
| 21 | 0x3bf78c | (unique, 0x10000074, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000074, 8) | (ram, 0x99a358, 8) | inferred |
| 22 | 0x3bf78c | (unique, 0xe300, 8) = cast((unique, 0x1000007c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8) | inferred |
| 23 | 0x3bf798 | (unique, 0x22f00, 4) = (ram, 0x99b1ac, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99b1ac, 4), (const, 0x1, 4) | exact |
| 24 | 0x3bf79c | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 25 | 0x3bf7a8 | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (unique, 0x1000000a, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (unique, 0x1000000a, 8) | exact |
| 26 | 0x3bf7a8 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 27 | 0x3bf7a8 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x57, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x57, 4) | inferred |
| 28 | 0x3bf7a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 29 | 0x3bf7a8 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x57, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x57, 4) | inferred |
| 30 | 0x3bf7a8 | (ram, 0x99b1ac, 4) = indirect((unique, 0x22f00, 4), (const, 0x57, 4)) | (ram, 0x99b1ac, 4) | (unique, 0x22f00, 4), (const, 0x57, 4) | inferred |
| 31 | 0x3bf7a8 | (unique, 0x1000000a, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x1000000a, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 32 | 0x3bf7a8 | (unique, 0x10000084, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000084, 8) | (ram, 0x99a358, 8) | inferred |
| 33 | 0x3bf7a8 | (unique, 0xbc00, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8) | inferred |
| 34 | 0x3bf7b0 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 35 | 0x3bf7c0 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (unique, 0x10000012, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (unique, 0x10000012, 8) | exact |
| 36 | 0x3bf7c0 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 37 | 0x3bf7c0 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x68, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x68, 4) | inferred |
| 38 | 0x3bf7c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x68, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x68, 4) | inferred |
| 39 | 0x3bf7c0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x68, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x68, 4) | inferred |
| 40 | 0x3bf7c0 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x68, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x68, 4) | inferred |
| 41 | 0x3bf7c0 | (unique, 0x10000012, 8) = (register, 0x4058, 8) + (const, 0x11, 8) | (unique, 0x10000012, 8) | (register, 0x4058, 8), (const, 0x11, 8) | exact |
| 42 | 0x3bf7c0 | (unique, 0x10000094, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000094, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x3bf7c0 | (unique, 0xbc00, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8) | inferred |
| 44 | 0x3bf7c8 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 45 | 0x3bf7d0 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (unique, 0x1000001a, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (unique, 0x1000001a, 8) | exact |
| 46 | 0x3bf7d0 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 47 | 0x3bf7d0 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x77, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x77, 4) | inferred |
| 48 | 0x3bf7d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x77, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x77, 4) | inferred |
| 49 | 0x3bf7d0 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x77, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x77, 4) | inferred |
| 50 | 0x3bf7d0 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x77, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x77, 4) | inferred |
| 51 | 0x3bf7d0 | (unique, 0x1000001a, 8) = (register, 0x4058, 8) + (const, 0x12, 8) | (unique, 0x1000001a, 8) | (register, 0x4058, 8), (const, 0x12, 8) | exact |
| 52 | 0x3bf7d0 | (unique, 0x100000a4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a4, 8) | (ram, 0x99a358, 8) | inferred |
| 53 | 0x3bf7d0 | (unique, 0xbc00, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ac, 8) | inferred |
| 54 | 0x3bf7d8 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 55 | 0x3bf7e4 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (unique, 0x10000022, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (unique, 0x10000022, 8) | exact |
| 56 | 0x3bf7e4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 57 | 0x3bf7e4 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x87, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x87, 4) | inferred |
| 58 | 0x3bf7e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 59 | 0x3bf7e4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x87, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x87, 4) | inferred |
| 60 | 0x3bf7e4 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x87, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x87, 4) | inferred |
| 61 | 0x3bf7e4 | (unique, 0x10000022, 8) = (register, 0x4058, 8) + (const, 0x14, 8) | (unique, 0x10000022, 8) | (register, 0x4058, 8), (const, 0x14, 8) | exact |
| 62 | 0x3bf7e4 | (unique, 0x100000b4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b4, 8) | (ram, 0x99a358, 8) | inferred |
| 63 | 0x3bf7e4 | (unique, 0xbc00, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8) | inferred |
| 64 | 0x3bf7ec | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 65 | 0x3bf7f4 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (unique, 0x1000002a, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (unique, 0x1000002a, 8) | exact |
| 66 | 0x3bf7f4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 67 | 0x3bf7f4 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x96, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x96, 4) | inferred |
| 68 | 0x3bf7f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x96, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x96, 4) | inferred |
| 69 | 0x3bf7f4 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x96, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x96, 4) | inferred |
| 70 | 0x3bf7f4 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x96, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x96, 4) | inferred |
| 71 | 0x3bf7f4 | (unique, 0x1000002a, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x1000002a, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 72 | 0x3bf7f4 | (unique, 0x100000c4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c4, 8) | (ram, 0x99a358, 8) | inferred |
| 73 | 0x3bf7f4 | (unique, 0xbc00, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8) | inferred |
| 74 | 0x3bf7fc | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 75 | 0x3bf808 | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (unique, 0x10000032, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (unique, 0x10000032, 8) | exact |
| 76 | 0x3bf808 | *((unique, 0xbc00, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1) | exact |
| 77 | 0x3bf808 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0xa8, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0xa8, 4) | inferred |
| 78 | 0x3bf808 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa8, 4) | inferred |
| 79 | 0x3bf808 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xa8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xa8, 4) | inferred |
| 80 | 0x3bf808 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0xa8, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0xa8, 4) | inferred |
| 81 | 0x3bf808 | (unique, 0x10000032, 8) = (register, 0x4058, 8) + (const, 0x20, 8) | (unique, 0x10000032, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 82 | 0x3bf808 | (unique, 0x100000d4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d4, 8) | (ram, 0x99a358, 8) | inferred |
| 83 | 0x3bf808 | (unique, 0xbc00, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8) | inferred |
| 84 | 0x3bf810 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 85 | 0x3bf818 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (unique, 0x1000003a, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (unique, 0x1000003a, 8) | exact |
| 86 | 0x3bf818 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 87 | 0x3bf818 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0xb7, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0xb7, 4) | inferred |
| 88 | 0x3bf818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb7, 4) | inferred |
| 89 | 0x3bf818 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xb7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xb7, 4) | inferred |
| 90 | 0x3bf818 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0xb7, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0xb7, 4) | inferred |
| 91 | 0x3bf818 | (unique, 0x1000003a, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x1000003a, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 92 | 0x3bf818 | (unique, 0x100000e4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e4, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x3bf818 | (unique, 0xbc00, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ec, 8) | inferred |
| 94 | 0x3bf820 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 95 | 0x3bf82c | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (unique, 0x10000042, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (unique, 0x10000042, 8) | exact |
| 96 | 0x3bf82c | *((unique, 0xbc00, 8)) = (const, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x8, 1) | exact |
| 97 | 0x3bf82c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0xc7, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0xc7, 4) | inferred |
| 98 | 0x3bf82c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 99 | 0x3bf82c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xc7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xc7, 4) | inferred |
| 100 | 0x3bf82c | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0xc7, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0xc7, 4) | inferred |
| 101 | 0x3bf82c | (unique, 0x10000042, 8) = (register, 0x4058, 8) + (const, 0x31, 8) | (unique, 0x10000042, 8) | (register, 0x4058, 8), (const, 0x31, 8) | exact |
| 102 | 0x3bf82c | (unique, 0x100000f4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f4, 8) | (ram, 0x99a358, 8) | inferred |
| 103 | 0x3bf82c | (unique, 0xbc00, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8) | inferred |
| 104 | 0x3bf834 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 105 | 0x3bf83c | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (unique, 0x1000004a, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (unique, 0x1000004a, 8) | exact |
| 106 | 0x3bf83c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 107 | 0x3bf83c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0xd7, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0xd7, 4) | inferred |
| 108 | 0x3bf83c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 109 | 0x3bf83c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xd7, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xd7, 4) | inferred |
| 110 | 0x3bf83c | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0xd7, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0xd7, 4) | inferred |
| 111 | 0x3bf83c | (unique, 0x1000004a, 8) = (register, 0x4058, 8) + (const, 0x32, 8) | (unique, 0x1000004a, 8) | (register, 0x4058, 8), (const, 0x32, 8) | exact |
| 112 | 0x3bf83c | (unique, 0x10000104, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000104, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x3bf83c | (unique, 0xbc00, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8) | inferred |
| 114 | 0x3bf844 | (register, 0x4058, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4058, 8) | (ram, 0x99b1a8, 4) | inferred |
| 115 | 0x3bf84c | (unique, 0x1000011c, 8) = (unique, 0x10000114, 8) + (unique, 0x10000052, 8) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (unique, 0x10000052, 8) | exact |
| 116 | 0x3bf84c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 117 | 0x3bf84c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0xe6, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0xe6, 4) | inferred |
| 118 | 0x3bf84c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe6, 4) | inferred |
| 119 | 0x3bf84c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xe6, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xe6, 4) | inferred |
| 120 | 0x3bf84c | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0xe6, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0xe6, 4) | inferred |
| 121 | 0x3bf84c | (unique, 0x10000052, 8) = (register, 0x4058, 8) + (const, 0x33, 8) | (unique, 0x10000052, 8) | (register, 0x4058, 8), (const, 0x33, 8) | exact |
| 122 | 0x3bf84c | (unique, 0x10000114, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000114, 8) | (ram, 0x99a358, 8) | inferred |
| 123 | 0x3bf84c | (unique, 0xbc00, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011c, 8) | inferred |
| 124 | 0x3bf854 | (register, 0x4050, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4050, 8) | (ram, 0x99b1a8, 4) | inferred |
| 125 | 0x3bf85c | (unique, 0x1000012c, 8) = (unique, 0x10000124, 8) + (unique, 0x1000005a, 8) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (unique, 0x1000005a, 8) | exact |
| 126 | 0x3bf85c | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 127 | 0x3bf85c | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0xf5, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0xf5, 4) | inferred |
| 128 | 0x3bf85c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 129 | 0x3bf85c | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0xf5, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0xf5, 4) | inferred |
| 130 | 0x3bf85c | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0xf5, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0xf5, 4) | inferred |
| 131 | 0x3bf85c | (unique, 0x1000005a, 8) = (register, 0x4050, 8) + (const, 0x34, 8) | (unique, 0x1000005a, 8) | (register, 0x4050, 8), (const, 0x34, 8) | exact |
| 132 | 0x3bf85c | (unique, 0x10000124, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000124, 8) | (ram, 0x99a358, 8) | inferred |
| 133 | 0x3bf85c | (unique, 0xbc00, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012c, 8) | inferred |
| 134 | 0x3bf864 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a8, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a8, 4) | inferred |
| 135 | 0x3bf870 | (unique, 0x1000013c, 8) = (unique, 0x10000134, 8) + (unique, 0x10000062, 8) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (unique, 0x10000062, 8) | exact |
| 136 | 0x3bf870 | *((unique, 0xbc00, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x10, 1) | exact |
| 137 | 0x3bf870 | (ram, 0x99b1b0, 8) = indirect((ram, 0x99b1b0, 8), (const, 0x105, 4)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (const, 0x105, 4) | inferred |
| 138 | 0x3bf870 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 139 | 0x3bf870 | (ram, 0x99b1a8, 4) = indirect((ram, 0x99b1a8, 4), (const, 0x105, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (const, 0x105, 4) | inferred |
| 140 | 0x3bf870 | (ram, 0x99b1ac, 4) = indirect((ram, 0x99b1ac, 4), (const, 0x105, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (const, 0x105, 4) | inferred |
| 141 | 0x3bf870 | (unique, 0x10000062, 8) = (register, 0x4048, 8) + (const, 0x35, 8) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (const, 0x35, 8) | exact |
| 142 | 0x3bf870 | (unique, 0x10000134, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000134, 8) | (ram, 0x99a358, 8) | inferred |
| 143 | 0x3bf870 | (unique, 0xbc00, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8) | inferred |
| 144 | 0x3bf874 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 145 | 0x3bf874 | (ram, 0x99b1b0, 8) = phi((ram, 0x99b1b0, 8), (register, 0x4000, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x3bf874 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 147 | 0x3bf874 | (ram, 0x99b1a8, 4) = phi((ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4), (ram, 0x99b1a8, 4) | inferred |
| 148 | 0x3bf874 | (ram, 0x99b1ac, 4) = phi((ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4), (ram, 0x99b1ac, 4) | inferred |
| 149 | 0x3bf878 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 150 | 0x3bf880 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x3bf880 | (ram, 0x99b1b0, 8) = copy((ram, 0x99b1b0, 8)) | (ram, 0x99b1b0, 8) | (ram, 0x99b1b0, 8) | inferred |
| 152 | 0x3bf880 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 153 | 0x3bf880 | (ram, 0x99b1a8, 4) = copy((ram, 0x99b1a8, 4)) | (ram, 0x99b1a8, 4) | (ram, 0x99b1a8, 4) | inferred |
| 154 | 0x3bf880 | (ram, 0x99b1ac, 4) = copy((ram, 0x99b1ac, 4)) | (ram, 0x99b1ac, 4) | (ram, 0x99b1ac, 4) | inferred |
| 155 | 0x3bf884 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x3bf888 | branch((ram, 0x3bf874, 1)) |  | (ram, 0x3bf874, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf734\n0x3bf754"]
    BB1["Block 1\n0x3bf758\n0x3bf770"]
    BB2["Block 2\n0x3bf884\n0x3bf888"]
    BB3["Block 3\n0x3bf778\n0x3bf870"]
    BB4["Block 4\n0x3bf874\n0x3bf880"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bf734 | 0x3bf754 | 0 | 2 |
| 1 | 0x3bf758 | 0x3bf770 | 1 | 2 |
| 2 | 0x3bf884 | 0x3bf888 | 1 | 1 |
| 3 | 0x3bf778 | 0x3bf870 | 2 | 1 |
| 4 | 0x3bf874 | 0x3bf880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3bf734\n0x3bf757"]
    BB1["Block 1\n0x3bf758\n0x3bf773"]
    BB2["Block 2\n0x3bf774\n0x3bf777"]
    BB3["Block 3\n0x3bf778\n0x3bf873"]
    BB4["Block 4\n0x3bf874\n0x3bf883"]
    BB5["Block 5\n0x3bf884\n0x3bf88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bf734 | 0x3bf757 | 9 |
| 1 | 0x3bf758 | 0x3bf773 | 7 |
| 2 | 0x3bf774 | 0x3bf777 | 1 |
| 3 | 0x3bf778 | 0x3bf873 | 63 |
| 4 | 0x3bf874 | 0x3bf883 | 4 |
| 5 | 0x3bf884 | 0x3bf88b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instance | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320730, 8) |
| global_write | addr: (unique, 0xe300, 8) |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMeshOpen["_rpMeshOpen"]
    RwFreeListCreate_callee["RwFreeListCreate"]
    _rpMeshOpen -->|"call"| RwFreeListCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFreeListCreate` | `—` | `0x320730` | `0x3bf764` | No | Yes | RwFreeListCreate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94aa08` | — | — | DATA | No | Yes |
| `0x86b168` | — | — | INDIRECTION | No | Yes |
| `0x898fe0` | — | — | DATA | No | Yes |
| `0x3c6c78` | RpWorldPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMeshOpen | — | WRITE | Yes | Yes |
