# Function: `HAnimDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354d04` |
| **Signature** | `void * HAnimDestructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x354d04` .. `0x354e0b` |

## Function Metadata

**Comment:**

rphanim.cpp:439
DWARF DIE: 6e51f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354d04
 * Signature: void * HAnimDestructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RtAnimInterpolatorDestroy @ 0x331340 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: undefined4 * | undefined4
 * TYPE: long | long
 * TYPE: uint * | uint
 */

/* rphanim.cpp:439
   DWARF DIE: 6e51f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * HAnimDestructor(void *object,RwInt32 offset,RwInt32 size)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  void *pvVar5;
  
                    /* Unresolved local var: RpHAnimFrameExtension * frameExt@[???] */
  puVar1 = (undefined4 *)((long)object + (long)RpHAnimAtomicGlobals.engineOffset);
  puVar4 = *(uint **)(puVar1 + 2);
  if (puVar4 != (uint *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 frameNum@[???]
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???] */
    if (0 < (int)puVar4[1]) {
      lVar2 = 0;
      lVar3 = 0x10;
      do {
        lVar2 = lVar2 + 1;
        *(undefined8 *)(*(long *)(puVar4 + 6) + lVar3) = 0;
        lVar3 = lVar3 + 0x18;
      } while (lVar2 < (int)puVar4[1]);
    }
    pvVar5 = *(void **)(puVar4 + 8);
    if (pvVar5 == object) {
                    /* Begin: inline RpHAnimHierarchy * RpHAnimHierarchyDestroy(RpHAnimHierarchy *
                       hierarchy)
                       Unresolved local var: RwFrame * parentFrame@[???] */
      if ((*puVar4 & 1) == 0) {
        if ((*puVar4 >> 1 & 1) == 0) {
          (**(code **)((long)RwEngineInstance + 0x250))(*(undefined8 *)(puVar4 + 4),offset,size);
        }
        (**(code **)((long)RwEngineInstance + 0x250))(*(undefined8 *)(puVar4 + 6));
      }
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      RtAnimInterpolatorDestroy(*(RtAnimInterpolator **)(puVar4 + 0xe));
      (**(code **)((long)RwEngineInstance + 0x270))(RpHAnimAtomicGlobals.HAnimFreeList,puVar4);
      if (pvVar5 != (void *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RpHAnimFrameExtension * frameExt@[???] */
        *(undefined8 *)((long)pvVar5 + (long)RpHAnimAtomicGlobals.engineOffset + 8) = 0;
      }
    }
    *(undefined8 *)(puVar1 + 2) = 0;
  }
  *puVar1 = 0xffffffff;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354d24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x354d28` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x354d28` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x354d28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 4 | `0x354d2c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 5 | `0x354d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x354d2c` | **CAST** | `(unique, 0x100000e6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 7 | `0x354d30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x354d30` | **CBRANCH** | `` | `(ram, 0x354dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x354d34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x354d34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x354d3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000ee, 4)` | Signed integer less-than (<) |
| 12 | `0x354d3c` | **CBRANCH** | `` | `(ram, 0x354d64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x354d3c` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x354d40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x354d44` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 16 | `0x354d48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 17 | `0x354d48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x354d48` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x354d48` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x354d48` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x354d48` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x354d48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x354d48` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 24 | `0x354d4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x354d50` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer addition |
| 26 | `0x354d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x354d50` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x354d50` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x354d50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x354d50` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 31 | `0x354d54` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x354d54` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000102, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x354d54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x354d54` | **CAST** | `(unique, 0x10000102, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 35 | `0x354d58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 36 | `0x354d60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 37 | `0x354d60` | **CBRANCH** | `` | `(ram, 0x354d48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x354d64` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 39 | `0x354d64` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x354d64` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x354d64` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x354d64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x354d64` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 44 | `0x354d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 45 | `0x354d6c` | **CBRANCH** | `` | `(ram, 0x354de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x354d70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 47 | `0x354d74` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x354d74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x354d74` | **CBRANCH** | `` | `(ram, 0x354dac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x354d78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x354d78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 52 | `0x354d78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x354d78` | **CBRANCH** | `` | `(ram, 0x354d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x354d84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 55 | `0x354d84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x354d84` | **CAST** | `(unique, 0x1000010e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 57 | `0x354d8c` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x250, 8)` | Integer addition |
| 58 | `0x354d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x354d8c` | **CAST** | `(unique, 0x10000116, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 60 | `0x354d8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 61 | `0x354d90` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 62 | `0x354d90` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x354d90` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x354d90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x354d94` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x354d94` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x354d94` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x354d9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 69 | `0x354d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x354d9c` | **CAST** | `(unique, 0x10000126, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 71 | `0x354da4` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x250, 8)` | Integer addition |
| 72 | `0x354da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x354da4` | **CAST** | `(unique, 0x1000012e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 74 | `0x354da4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 75 | `0x354da8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x354da8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x354da8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x354da8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x354dac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 80 | `0x354dac` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x354dac` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x354dac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x354dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x354dac` | **CAST** | `(unique, 0x1000013e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 85 | `0x354db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x354db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x354db0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x354db0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x354db0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x354db0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x354db0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x354db0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x354db0` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x354db0` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x354db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x354db0` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x354db0` | **PTRADD** | `(unique, 0x100000be, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x354db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x354db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x354db4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x354db4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x354db4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x354db4` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x354db4` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x354db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 106 | `0x354db8` | **CALL** | `` | `(ram, 0x331340, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x354db8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x354db8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x354db8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x354dd0` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x270, 8)` | Integer addition |
| 111 | `0x354dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x354dd0` | **CAST** | `(unique, 0x10000146, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 113 | `0x354dd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 114 | `0x354dd4` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9944b8, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x354dd4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x354dd4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x354dd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x354dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x354dd8` | **CBRANCH** | `` | `(ram, 0x354de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x354ddc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x354de4` | **INT_ADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (unique, 0x10000096, 8)` | Integer addition |
| 122 | `0x354de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x354de4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x354de4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x354de4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x354de4` | **INT_ADD** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 127 | `0x354de4` | **CAST** | `(unique, 0x10000156, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 128 | `0x354de4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 129 | `0x354de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x354de8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x354de8` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x354de8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x354de8` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x354de8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x354de8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x354de8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x354de8` | **CAST** | `(unique, 0x10000166, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 138 | `0x354dec` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x354dec` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x354dec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x354df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 142 | `0x354df0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x354df0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x354df0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x354df4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 146 | `0x354e08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x354e08` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 148 | `0x354e08` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 149 | `0x354e08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 106 | 613 | 507 |
| offset | (register, 0x4008, 4) | ? | — | 137 | 137 | 0 |
| size | (register, 0x4010, 4) | ? | — | 137 | 137 | 0 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 198 | 614 | 416 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 68 | 442 | 374 |
| lVar2 | (register, 0x4040, 8) | ? | — | 68 | 442 | 374 |
| lVar2 | (register, 0x4040, 8) | ? | — | 61 | 442 | 381 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 85 | 452 | 367 |
| lVar3 | (register, 0x4048, 8) | ? | — | 77 | 452 | 375 |
| lVar3 | (register, 0x4048, 8) | ? | — | 62 | 452 | 390 |
| puVar4 | (register, 0x40a0, 8) | ? | — | 43 | 611 | 568 |
| pvVar5 | (register, 0x40b8, 8) | ? | — | 101 | 630 | 529 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x354d48 | INT_ADD@0x354d4c |
| lVar3 | (register, 0x4048, 8) | 0x354d48 | INT_ADD@0x354d50, INT_ADD@0x354d58 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 44

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354d04 | — |
| block_1 | BlockNode | B1 | 0x354d34 | — |
| block_2 | BlockNode | B2 | 0x354d40 | — |
| block_3 | BlockNode | B3 | 0x354d48 | — |
| block_4 | BlockNode | B4 | 0x354d64 | — |
| block_5 | BlockNode | B5 | 0x354d70 | — |
| block_6 | BlockNode | B6 | 0x354d78 | — |
| block_7 | BlockNode | B7 | 0x354d7c | — |
| block_8 | BlockNode | B8 | 0x354d94 | — |
| block_9 | BlockNode | B9 | 0x354dac | — |
| block_10 | BlockNode | B10 | 0x354ddc | — |
| block_11 | BlockNode | B11 | 0x354de8 | — |
| block_12 | BlockNode | B12 | 0x354dec | — |
| stmt_0 | StmtNode | assignment | 0x354d24 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x354d28 | 1 |
| expr_3 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x354d28 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354d28 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000de, 8) | — | — |
| stmt_8 | StmtNode | load | 0x354d2c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x354d2c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x354d2c | 6 |
| expr_13 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x354d30 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x354d30 | 8 |
| expr_17 | ExprNode | None (ram, 0x354dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x354d34 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x354d34 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x354d3c | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000ee, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x354d3c | 12 |
| expr_25 | ExprNode | None (ram, 0x354d64, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x354d3c | 13 |
| expr_27 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x354d40 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x354d44 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | load | 0x354d48 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x354d48 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x354d48 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x354d48 | 19 |
| expr_39 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x354d48 | 20 |
| expr_41 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x354d48 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x354d48 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x354d48 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x354d4c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x354d50 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | store | 0x354d50 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x354d50 | 27 |
| expr_55 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x354d50 | 28 |
| expr_57 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x354d50 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x354d50 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_62 | StmtNode | load | 0x354d54 | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x354d54 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (unique, 0x10000102, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x354d54 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x354d54 | 34 |
| expr_69 | ExprNode | (unique, 0x10000102, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x354d58 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x354d60 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x354d60 | 37 |
| expr_75 | ExprNode | None (ram, 0x354d48, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | load | 0x354d64 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x354d64 | 39 |
| expr_79 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x354d64 | 40 |
| expr_81 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x354d64 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x354d64 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x354d64 | 43 |
| expr_87 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x354d68 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x354d6c | 45 |
| expr_91 | ExprNode | None (ram, 0x354de8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x354d70 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x354d74 | 47 |
| expr_95 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x354d74 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x354d74 | 49 |
| expr_99 | ExprNode | None (ram, 0x354dac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x354d78 | 50 |
| expr_101 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x354d78 | 51 |
| expr_103 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x354d78 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x354d78 | 53 |
| expr_107 | ExprNode | None (ram, 0x354d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x354d84 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x354d84 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x354d84 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x354d8c | 57 |
| expr_115 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x250, 8) | — | — |
| stmt_116 | StmtNode | load | 0x354d8c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x354d8c | 59 |
| expr_119 | ExprNode | (unique, 0x10000116, 8) (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x354d8c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_122 | StmtNode | call | 0x354d90 | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_124 | StmtNode | assignment | 0x354d90 | 62 |
| expr_125 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x354d90 | 63 |
| expr_127 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x354d90 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x354d94 | 65 |
| expr_131 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x354d94 | 66 |
| expr_133 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x354d94 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | load | 0x354d9c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x354d9c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x354d9c | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x354da4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x250, 8) | — | — |
| stmt_144 | StmtNode | load | 0x354da4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x354da4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x354da4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8) | — | — |
| stmt_150 | StmtNode | call | 0x354da8 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x354da8 | 76 |
| expr_153 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x354da8 | 77 |
| expr_155 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x354da8 | 78 |
| expr_157 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x95, 4) | — | — |
| stmt_158 | StmtNode | load | 0x354dac | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x354dac | 80 |
| expr_161 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x354dac | 81 |
| expr_163 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x354dac | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x354dac | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x354dac | 84 |
| expr_169 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | store | 0x354db0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | store | 0x354db0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x354db0 | 87 |
| expr_175 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x9d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x354db0 | 88 |
| expr_177 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x9f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x354db0 | 89 |
| expr_179 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x9d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x354db0 | 90 |
| expr_181 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x354db0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x354db0 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x354db0 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a6, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x354db0 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ae, 8) (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x354db0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x354db0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000b6, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x354db0 | 97 |
| expr_195 | ExprNode | (unique, 0x100000be, 8) (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x354db0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | store | 0x354db4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x354db4 | 100 |
| expr_201 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x354db4 | 101 |
| expr_203 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x354db4 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x354db4 | 103 |
| expr_207 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x354db4 | 104 |
| expr_209 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x354db4 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x354db8 | 106 |
| expr_213 | ExprNode | None (ram, 0x331340, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x354db8 | 107 |
| expr_215 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x354db8 | 108 |
| expr_217 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x354db8 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x354dd0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x270, 8) | — | — |
| stmt_222 | StmtNode | load | 0x354dd0 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x354dd0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000146, 8) (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x354dd0 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_228 | StmtNode | call | 0x354dd4 | 114 |
| expr_229 | ExprNode | None (register, 0x4040, 8), (ram, 0x9944b8, 8), (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x354dd4 | 115 |
| expr_231 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xb1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x354dd4 | 116 |
| expr_233 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x354dd4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x354dd8 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x354dd8 | 119 |
| expr_239 | ExprNode | None (ram, 0x354de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x354ddc | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x354de4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (unique, 0x10000096, 8) | — | — |
| stmt_244 | StmtNode | store | 0x354de4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x354de4 | 123 |
| expr_247 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x354de4 | 124 |
| expr_249 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x354de4 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x354de4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x354de4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000156, 8) (register, 0x40b8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x354de4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_258 | StmtNode | store | 0x354de8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x354de8 | 130 |
| expr_261 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xc3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x354de8 | 131 |
| expr_263 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x354de8 | 132 |
| expr_265 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x354de8 | 133 |
| expr_267 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x354de8 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x354de8 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x354de8 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x354de8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000166, 8) (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x354dec | 138 |
| expr_277 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x354dec | 139 |
| expr_279 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x354dec | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | store | 0x354df0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x354df0 | 142 |
| expr_285 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xc6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x354df0 | 143 |
| expr_287 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x354df0 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x354df4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | return | 0x354e08 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x354e08 | 147 |
| expr_295 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x354e08 | 148 |
| expr_297 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x354e08 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354d24 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x354d28 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (register, 0x4040, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (register, 0x4040, 8) | exact |
| 2 | 0x354d28 | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x354d28 | (unique, 0x24100, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x24100, 8) | (unique, 0x100000de, 8) | inferred |
| 4 | 0x354d2c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 5 | 0x354d2c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x354d2c | (unique, 0x100000e6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e6, 8) | (unique, 0xc200, 8) | inferred |
| 7 | 0x354d30 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x354d30 | if ((unique, 0x31600, 1)) goto (ram, 0x354dec, 1) |  | (ram, 0x354dec, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x354d34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x354d34 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x354d3c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000ee, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000ee, 4) | inferred |
| 12 | 0x354d3c | if ((unique, 0x2400, 1)) goto (ram, 0x354d64, 1) |  | (ram, 0x354d64, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x354d3c | (unique, 0x100000ee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x354d40 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x354d44 | (register, 0x4048, 8) = copy((const, 0x10, 8)) | (register, 0x4048, 8) | (const, 0x10, 8) | inferred |
| 16 | 0x354d48 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 17 | 0x354d48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x354d48 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x354d48 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 20 | 0x354d48 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 21 | 0x354d48 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x354d48 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 23 | 0x354d48 | (unique, 0x100000f2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc200, 8) | inferred |
| 24 | 0x354d4c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 25 | 0x354d50 | (unique, 0x100000fa, 8) = (register, 0x4050, 8) + (register, 0x4048, 8) | (unique, 0x100000fa, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | exact |
| 26 | 0x354d50 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 27 | 0x354d50 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x4e, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x354d50 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x4e, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x4e, 4) | inferred |
| 29 | 0x354d50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 30 | 0x354d50 | (unique, 0xe300, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8) | inferred |
| 31 | 0x354d54 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x354d54 | (register, 0x4050, 8) = int_sext((unique, 0x10000102, 4)) | (register, 0x4050, 8) | (unique, 0x10000102, 4) | inferred |
| 33 | 0x354d54 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x354d54 | (unique, 0x10000102, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000102, 4) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x354d58 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 36 | 0x354d60 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 37 | 0x354d60 | if ((unique, 0x2400, 1)) goto (ram, 0x354d48, 1) |  | (ram, 0x354d48, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x354d64 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 39 | 0x354d64 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 40 | 0x354d64 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 41 | 0x354d64 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x354d64 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 43 | 0x354d64 | (unique, 0x10000106, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000106, 8) | (unique, 0xc200, 8) | inferred |
| 44 | 0x354d68 | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x354d6c | if ((register, 0x108, 1)) goto (ram, 0x354de8, 1) |  | (ram, 0x354de8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x354d70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 47 | 0x354d74 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 48 | 0x354d74 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x354d74 | if ((unique, 0x30c00, 1)) goto (ram, 0x354dac, 1) |  | (ram, 0x354dac, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x354d78 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 51 | 0x354d78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 52 | 0x354d78 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 53 | 0x354d78 | if ((unique, 0x30c00, 1)) goto (ram, 0x354d94, 1) |  | (ram, 0x354d94, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x354d84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 55 | 0x354d84 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 56 | 0x354d84 | (unique, 0x1000010e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000010e, 8) | (unique, 0xc200, 8) | inferred |
| 57 | 0x354d8c | (unique, 0x1000011e, 8) = (unique, 0x10000116, 8) + (const, 0x250, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x250, 8) | exact |
| 58 | 0x354d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x354d8c | (unique, 0x10000116, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000116, 8) | (ram, 0x99a358, 8) | inferred |
| 60 | 0x354d8c | (unique, 0xc200, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8) | inferred |
| 61 | 0x354d90 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 62 | 0x354d90 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x89, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x89, 4) | inferred |
| 63 | 0x354d90 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x89, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x89, 4) | inferred |
| 64 | 0x354d90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x89, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x89, 4) | inferred |
| 65 | 0x354d94 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 66 | 0x354d94 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 67 | 0x354d94 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 68 | 0x354d9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 69 | 0x354d9c | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 70 | 0x354d9c | (unique, 0x10000126, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000126, 8) | (unique, 0xc200, 8) | inferred |
| 71 | 0x354da4 | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (const, 0x250, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x250, 8) | exact |
| 72 | 0x354da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x354da4 | (unique, 0x1000012e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000012e, 8) | (ram, 0x99a358, 8) | inferred |
| 74 | 0x354da4 | (unique, 0xc200, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8) | inferred |
| 75 | 0x354da8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x354da8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x95, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x95, 4) | inferred |
| 77 | 0x354da8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x95, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x95, 4) | inferred |
| 78 | 0x354da8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x95, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x95, 4) | inferred |
| 79 | 0x354dac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 80 | 0x354dac | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 81 | 0x354dac | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 82 | 0x354dac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 83 | 0x354dac | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 84 | 0x354dac | (unique, 0x1000013e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc200, 8) | inferred |
| 85 | 0x354db0 | *((unique, 0x100000a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | exact |
| 86 | 0x354db0 | *((unique, 0x100000b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | exact |
| 87 | 0x354db0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x9d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x9d, 4) | inferred |
| 88 | 0x354db0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x9f, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x9f, 4) | inferred |
| 89 | 0x354db0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x9d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x9d, 4) | inferred |
| 90 | 0x354db0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x9f, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x9f, 4) | inferred |
| 91 | 0x354db0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 92 | 0x354db0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 93 | 0x354db0 | (unique, 0x100000a6, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000a6, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 94 | 0x354db0 | (unique, 0x100000ae, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000ae, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x354db0 | *((unique, 0x100000ae, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (const, 0x0, 4) | exact |
| 96 | 0x354db0 | (unique, 0x100000b6, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100000b6, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 97 | 0x354db0 | (unique, 0x100000be, 8) = ptradd((register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100000be, 8) | (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 98 | 0x354db0 | *((unique, 0x100000be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 4) | exact |
| 99 | 0x354db4 | *((unique, 0x100000c6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 4) | exact |
| 100 | 0x354db4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa2, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa2, 4) | inferred |
| 101 | 0x354db4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa2, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa2, 4) | inferred |
| 102 | 0x354db4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa2, 4) | inferred |
| 103 | 0x354db4 | (unique, 0x100000c6, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 104 | 0x354db4 | (unique, 0x100000ce, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x100000ce, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 105 | 0x354db4 | *((unique, 0x100000ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 4) | exact |
| 106 | 0x354db8 | (ram, 0x331340, 8)((register, 0x4000, 8)) |  | (ram, 0x331340, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x354db8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa4, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa4, 4) | inferred |
| 108 | 0x354db8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa4, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa4, 4) | inferred |
| 109 | 0x354db8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 110 | 0x354dd0 | (unique, 0x1000014e, 8) = (unique, 0x10000146, 8) + (const, 0x270, 8) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x270, 8) | exact |
| 111 | 0x354dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x354dd0 | (unique, 0x10000146, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000146, 8) | (ram, 0x99a358, 8) | inferred |
| 113 | 0x354dd0 | (unique, 0xc200, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8) | inferred |
| 114 | 0x354dd4 | (register, 0x4040, 8)((ram, 0x9944b8, 8), (register, 0x40a0, 8)) |  | (register, 0x4040, 8), (ram, 0x9944b8, 8), (register, 0x40a0, 8) | inferred |
| 115 | 0x354dd4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xb1, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xb1, 4) | inferred |
| 116 | 0x354dd4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb1, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb1, 4) | inferred |
| 117 | 0x354dd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 118 | 0x354dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x354dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x354de8, 1) |  | (ram, 0x354de8, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x354ddc | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 121 | 0x354de4 | (unique, 0x1000015e, 8) = (unique, 0x10000156, 8) + (unique, 0x10000096, 8) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (unique, 0x10000096, 8) | exact |
| 122 | 0x354de4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x354de4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xc0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xc0, 4) | inferred |
| 124 | 0x354de4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc0, 4) | inferred |
| 125 | 0x354de4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 126 | 0x354de4 | (unique, 0x10000096, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 127 | 0x354de4 | (unique, 0x10000156, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000156, 8) | (register, 0x40b8, 8) | inferred |
| 128 | 0x354de4 | (unique, 0xc200, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8) | inferred |
| 129 | 0x354de8 | *((unique, 0x10000166, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 8) | exact |
| 130 | 0x354de8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xc3, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xc3, 4) | inferred |
| 131 | 0x354de8 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 132 | 0x354de8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc3, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc3, 4) | inferred |
| 133 | 0x354de8 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 134 | 0x354de8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 135 | 0x354de8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 136 | 0x354de8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 137 | 0x354de8 | (unique, 0x10000166, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000166, 8) | (unique, 0xc200, 8) | inferred |
| 138 | 0x354dec | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 139 | 0x354dec | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 140 | 0x354dec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 141 | 0x354df0 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 142 | 0x354df0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xc6, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xc6, 4) | inferred |
| 143 | 0x354df0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc6, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc6, 4) | inferred |
| 144 | 0x354df0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 145 | 0x354df4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x354e08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x354e08 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 148 | 0x354e08 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 149 | 0x354e08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x354d04\n0x354d30"]
    BB1["Block 1\n0x354d34\n0x354d3c"]
    BB2["Block 2\n0x354d40\n0x354d44"]
    BB3["Block 3\n0x354d48\n0x354d60"]
    BB4["Block 4\n0x354d64\n0x354d6c"]
    BB5["Block 5\n0x354d70\n0x354d74"]
    BB6["Block 6\n0x354d78\n0x354d78"]
    BB7["Block 7\n0x354d7c\n0x354d90"]
    BB8["Block 8\n0x354d94\n0x354da8"]
    BB9["Block 9\n0x354dac\n0x354dd8"]
    BB10["Block 10\n0x354ddc\n0x354de4"]
    BB11["Block 11\n0x354de8\n0x354de8"]
    BB12["Block 12\n0x354dec\n0x354e08"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354d04 | 0x354d30 | 0 | 2 |
| 1 | 0x354d34 | 0x354d3c | 1 | 2 |
| 2 | 0x354d40 | 0x354d44 | 1 | 1 |
| 3 | 0x354d48 | 0x354d60 | 2 | 2 |
| 4 | 0x354d64 | 0x354d6c | 2 | 2 |
| 5 | 0x354d70 | 0x354d74 | 1 | 2 |
| 6 | 0x354d78 | 0x354d78 | 1 | 2 |
| 7 | 0x354d7c | 0x354d90 | 1 | 1 |
| 8 | 0x354d94 | 0x354da8 | 2 | 1 |
| 9 | 0x354dac | 0x354dd8 | 2 | 2 |
| 10 | 0x354ddc | 0x354de4 | 1 | 1 |
| 11 | 0x354de8 | 0x354de8 | 3 | 1 |
| 12 | 0x354dec | 0x354e08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x354d04\n0x354d33"]
    BB1["Block 1\n0x354d34\n0x354d3f"]
    BB2["Block 2\n0x354d40\n0x354d47"]
    BB3["Block 3\n0x354d48\n0x354d63"]
    BB4["Block 4\n0x354d64\n0x354d6f"]
    BB5["Block 5\n0x354d70\n0x354d77"]
    BB6["Block 6\n0x354d78\n0x354d7b"]
    BB7["Block 7\n0x354d7c\n0x354d93"]
    BB8["Block 8\n0x354d94\n0x354dab"]
    BB9["Block 9\n0x354dac\n0x354ddb"]
    BB10["Block 10\n0x354ddc\n0x354de7"]
    BB11["Block 11\n0x354de8\n0x354deb"]
    BB12["Block 12\n0x354dec\n0x354e0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354d04 | 0x354d33 | 12 |
| 1 | 0x354d34 | 0x354d3f | 3 |
| 2 | 0x354d40 | 0x354d47 | 2 |
| 3 | 0x354d48 | 0x354d63 | 7 |
| 4 | 0x354d64 | 0x354d6f | 3 |
| 5 | 0x354d70 | 0x354d77 | 2 |
| 6 | 0x354d78 | 0x354d7b | 1 |
| 7 | 0x354d7c | 0x354d93 | 6 |
| 8 | 0x354d94 | 0x354dab | 6 |
| 9 | 0x354dac | 0x354ddb | 12 |
| 10 | 0x354ddc | 0x354de7 | 3 |
| 11 | 0x354de8 | 0x354deb | 1 |
| 12 | 0x354dec | 0x354e0b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 4 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| call_arg | callee: (ram, 0x331340, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HAnimDestructor["HAnimDestructor"]
    None_callee[""]
    HAnimDestructor --->|"indirect"| None_callee
    None_callee[""]
    HAnimDestructor --->|"indirect"| None_callee
    RtAnimInterpolatorDestroy_callee["RtAnimInterpolatorDestroy"]
    HAnimDestructor -->|"call"| RtAnimInterpolatorDestroy_callee
    None_callee[""]
    HAnimDestructor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354d90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354da8` | Yes | No |  |
| `RtAnimInterpolatorDestroy` | `—` | `0x331340` | `0x354db8` | No | Yes | RtAnimInterpolatorDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354dd4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a20` | — | — | INDIRECTION | No | Yes |
| `0x88b410` | — | — | DATA | No | Yes |
| `0x354b68` | RpHAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | HAnimDestructor | — | WRITE | Yes | Yes |
