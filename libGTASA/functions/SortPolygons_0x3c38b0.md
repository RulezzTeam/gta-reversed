# Function: `SortPolygons`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c38b0` |
| **Signature** | `int SortPolygons(void * pA, void * pB)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x3c38b0` .. `0x3c39f7` |

## Function Metadata

**Comment:**

bameshop.cpp:202
DWARF DIE: 1c3cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c38b0
 * Signature: int SortPolygons(void * pA, void * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: ulong * | ulong
 * TYPE: undefined8 * | undefined8
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* bameshop.cpp:202
   DWARF DIE: 1c3cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int SortPolygons(void *pA,void *pB)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  
                    /* Unresolved local var: RwUInt32 transBIT@[???]
                       Unresolved local var: RwUInt32 rastBIT@[???]
                       Unresolved local var: RwUInt32 pipeBIT@[???]
                       Unresolved local var: RwUInt32 texBIT@[???]
                       Unresolved local var: RwUInt32 matBIT@[???]
                       Unresolved local var: RpBuildMeshTriangle * * mtpA@[DW_OP_reg0(x0)]
                       Unresolved local var: RpBuildMeshTriangle * * mtpB@[DW_OP_reg1(x1)]
                       Unresolved local var: RpMaterial * materialA@[???]
                       Unresolved local var: RwUInt32 orderB@[???]
                       Unresolved local var: RwUInt32 orderA@[???]
                       Unresolved local var: RpMaterial * materialB@[???]
                       Unresolved local var: RwTexture * textureA@[???]
                       Unresolved local var: RwRaster * rasterA@[???]
                       Unresolved local var: RwRaster * rasterB@[???]
                       Unresolved local var: RwTexture * textureB@[???]
                       Unresolved local var: RxPipeline * pipelineA@[???]
                       Unresolved local var: RxPipeline * pipelineB@[???] */
  puVar2 = *(undefined8 **)(*(long *)pA + 8);
  puVar3 = *(undefined8 **)(*(long *)pB + 8);
  if (puVar2 == puVar3) {
    return 0;
  }
  if (puVar2 == (undefined8 *)0x0) {
    uVar5 = 0;
    uVar6 = 0;
    puVar4 = (ulong *)0x0;
    uVar7 = 0;
  }
  else {
    puVar4 = (ulong *)*puVar2;
    if (puVar4 == (ulong *)0x0) {
      uVar5 = 0;
LAB_003c3934:
      uVar7 = 0;
    }
    else {
      uVar5 = *puVar4;
      bVar1 = *(byte *)(uVar5 + 0x2e) & 0xf;
      if (((bVar1 != 1) && (bVar1 != 5)) && (bVar1 != 3)) goto LAB_003c3934;
      uVar7 = 0x10;
    }
    uVar6 = puVar2[2];
    if (*(char *)((long)puVar2 + 0xb) != -1) {
      uVar7 = 0x10;
    }
  }
  if (puVar3 == (undefined8 *)0x0) {
    uVar9 = 0;
    uVar10 = 0;
    puVar8 = (ulong *)0x0;
    uVar11 = 0;
    goto LAB_003c39a0;
  }
  puVar8 = (ulong *)*puVar3;
  if (puVar8 == (ulong *)0x0) {
    uVar9 = 0;
LAB_003c3988:
    uVar11 = 0;
  }
  else {
    uVar9 = *puVar8;
    bVar1 = *(byte *)(uVar9 + 0x2e) & 0xf;
    if (((bVar1 != 1) && (bVar1 != 5)) && (bVar1 != 3)) goto LAB_003c3988;
    uVar11 = 0x10;
  }
  uVar10 = puVar3[2];
  if (*(char *)((long)puVar3 + 0xb) != -1) {
    uVar11 = 0x10;
  }
LAB_003c39a0:
  return (uVar7 | puVar3 < puVar2 | (uint)(uVar9 < uVar5) << 3 | (uint)(uVar10 < uVar6) << 2 |
         (uint)(puVar8 < puVar4) << 1) -
         ((uint)(puVar2 < puVar3) | (uint)(uVar5 < uVar9) << 3 | uVar11 |
          (uint)(uVar6 < uVar10) << 2 | (uint)(puVar4 < puVar8) << 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c38b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 1 | `0x3c38b0` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3c38b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 3 | `0x3c38b4` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x3c38b8` | **INT_ADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 5 | `0x3c38b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3c38b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 7 | `0x3c38bc` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x3c38bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3c38bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 10 | `0x3c38c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 11 | `0x3c38c4` | **CBRANCH** | `` | `(ram, 0x3c3900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3c38c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x3c38c8` | **CBRANCH** | `` | `(ram, 0x3c3908, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3c38cc` | **LOAD** | `(unique, 0x100000c6, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x3c38cc` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 16 | `0x3c38d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x3c38d0` | **CBRANCH** | `` | `(ram, 0x3c3930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3c38d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19 | `0x3c38d8` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4058, 8), (const, 0x2e, 8)` | Integer addition |
| 20 | `0x3c38d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x3c38d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 22 | `0x3c38dc` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 23 | `0x3c38e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 24 | `0x3c38e4` | **CBRANCH** | `` | `(ram, 0x3c38f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3c38e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005c, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 26 | `0x3c38ec` | **CBRANCH** | `` | `(ram, 0x3c38f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3c38f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000005c, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 28 | `0x3c38f4` | **CBRANCH** | `` | `(ram, 0x3c3934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3c38f8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 30 | `0x3c38fc` | **BRANCH** | `` | `(ram, 0x3c3938, 1)` | Unconditional jump to target address |
| 31 | `0x3c3904` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x3c3904` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x3c3908` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3c390c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3c3910` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3c3914` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3c3918` | **INT_EQUAL** | `(unique, 0x10000091, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x3c3918` | **CBRANCH** | `` | `(ram, 0x3c3950, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3c3918` | **MULTIEQUAL** | `(unique, 0x10000079, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3c3918` | **MULTIEQUAL** | `(unique, 0x10000081, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c3918` | **MULTIEQUAL** | `(unique, 0x10000089, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c3918` | **MULTIEQUAL** | `(unique, 0x10000092, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3c391c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x3c3920` | **COPY** | `(register, 0x4088, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x3c3924` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3c3928` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x3c392c` | **BRANCH** | `` | `(ram, 0x3c39a0, 1)` | Unconditional jump to target address |
| 48 | `0x3c3930` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x3c3934` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3c3934` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x3c3938` | **INT_ADD** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0xb, 8)` | Integer addition |
| 52 | `0x3c3938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x3c3938` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3c3938` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c3938` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x3c3938` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 57 | `0x3c393c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3c393c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3c3940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 60 | `0x3c3948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3c3948` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 62 | `0x3c3950` | **LOAD** | `(unique, 0x100000e6, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 63 | `0x3c3950` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 64 | `0x3c3954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3c3954` | **CBRANCH** | `` | `(ram, 0x3c3984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3c3958` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 67 | `0x3c395c` | **INT_ADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4078, 8), (const, 0x2e, 8)` | Integer addition |
| 68 | `0x3c395c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x3c395c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 70 | `0x3c3960` | **INT_AND** | `(unique, 0x10000064, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 71 | `0x3c3964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000064, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 72 | `0x3c3968` | **CBRANCH** | `` | `(ram, 0x3c397c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3c396c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000064, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 74 | `0x3c3970` | **CBRANCH** | `` | `(ram, 0x3c397c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3c3974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000064, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 76 | `0x3c3978` | **CBRANCH** | `` | `(ram, 0x3c3988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3c397c` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 78 | `0x3c3980` | **BRANCH** | `` | `(ram, 0x3c398c, 1)` | Unconditional jump to target address |
| 79 | `0x3c3984` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3c3988` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3c3988` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 82 | `0x3c398c` | **INT_ADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0xb, 8)` | Integer addition |
| 83 | `0x3c398c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x3c398c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3c398c` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3c398c` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 87 | `0x3c398c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 88 | `0x3c3990` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x3c3990` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3c3994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3c399c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3c399c` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 93 | `0x3c39a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000079, 8), (register, 0x4078, 8)` | Unsigned integer less-than (<) |
| 94 | `0x3c39a0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3c39a0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3c39a0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3c39a0` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c39a8` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4078, 8), (unique, 0x10000079, 8)` | Unsigned integer less-than (<) |
| 99 | `0x3c39ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000081, 8), (register, 0x4088, 8)` | Unsigned integer less-than (<) |
| 100 | `0x3c39b4` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4088, 8), (unique, 0x10000081, 8)` | Unsigned integer less-than (<) |
| 101 | `0x3c39b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000089, 8), (register, 0x4070, 8)` | Unsigned integer less-than (<) |
| 102 | `0x3c39c0` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4070, 8), (unique, 0x10000089, 8)` | Unsigned integer less-than (<) |
| 103 | `0x3c39c4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 104 | `0x3c39c8` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 105 | `0x3c39d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10000092, 4), (register, 0x4040, 4)` | Bitwise OR |
| 106 | `0x3c39d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x3c39d4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Left bit shift |
| 108 | `0x3c39d4` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 109 | `0x3c39d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3c39d4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3c39d8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4078, 4), (const, 0x3, 4)` | Left bit shift |
| 112 | `0x3c39d8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 113 | `0x3c39d8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 114 | `0x3c39dc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28400, 4), (register, 0x4080, 4)` | Bitwise OR |
| 115 | `0x3c39e0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4088, 4), (const, 0x2, 4)` | Left bit shift |
| 116 | `0x3c39e0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 117 | `0x3c39e0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x3c39e4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4068, 4), (const, 0x2, 4)` | Left bit shift |
| 119 | `0x3c39e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 120 | `0x3c39e4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 121 | `0x3c39e8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Left bit shift |
| 122 | `0x3c39e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 123 | `0x3c39e8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4f00, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x3c39ec` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 125 | `0x3c39ec` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 126 | `0x3c39ec` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 127 | `0x3c39f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4)` | Integer subtraction |
| 128 | `0x3c39f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x3c39f4` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pA | (register, 0x4000, 8) | ? | — | 621 | 621 | 0 |
| puVar4 | (unique, 0x10000089, 8) | ? | — | 196 | 616 | 420 |
| puVar4 | (register, 0x4050, 8) | ? | — | 278 | 616 | 338 |
| puVar4 | (register, 0x4050, 8) | ? | — | 22 | 625 | 603 |
| pB | (register, 0x4008, 8) | ? | — | 622 | 622 | 0 |
| puVar3 | (register, 0x4048, 8) | ? | — | 7 | 631 | 624 |
| puVar2 | (register, 0x4040, 8) | ? | — | 5 | 627 | 622 |
| bVar1 | (unique, 0x1000005c, 1) | ? | — | 42 | 602 | 560 |
| bVar1 | (unique, 0x10000064, 1) | ? | — | 117 | 609 | 492 |
| puVar8 | (register, 0x4070, 8) | ? | — | 196 | 525 | 329 |
| puVar8 | (register, 0x4070, 8) | ? | — | 269 | 525 | 256 |
| puVar8 | (register, 0x4070, 8) | ? | — | 97 | 629 | 532 |
| uVar7 | (unique, 0x10000092, 4) | ? | — | 224 | 618 | 394 |
| uVar7 | (register, 0x4060, 4) | ? | — | 559 | 618 | 59 |
| uVar7 | (register, 0x4060, 4) | ? | — | 568 | 618 | 50 |
| uVar7 | (register, 0x4060, 4) | ? | — | 568 | 569 | 1 |
| uVar7 | (register, 0x4060, 4) | ? | — | 567 | 568 | 1 |
| uVar7 | (register, 0x4070, 4) | ? | — | 521 | 618 | 97 |
| uVar6 | (unique, 0x10000081, 8) | ? | — | 182 | 615 | 433 |
| uVar6 | (register, 0x4068, 8) | ? | — | 277 | 615 | 338 |
| uVar6 | (register, 0x4068, 8) | ? | — | 77 | 615 | 538 |
| uVar5 | (unique, 0x10000079, 8) | ? | — | 168 | 614 | 446 |
| uVar5 | (register, 0x4058, 8) | ? | — | 276 | 614 | 338 |
| uVar5 | (register, 0x4058, 8) | ? | — | 493 | 614 | 121 |
| uVar5 | (register, 0x4058, 8) | ? | — | 492 | 493 | 1 |
| uVar5 | (register, 0x4058, 8) | ? | — | 25 | 493 | 468 |
| uVar5 | (register, 0x4058, 8) | ? | — | 275 | 492 | 217 |
| uVar11 | (register, 0x4080, 4) | ? | — | 246 | 565 | 319 |
| uVar11 | (register, 0x4080, 4) | ? | — | 564 | 565 | 1 |
| uVar11 | (register, 0x4080, 4) | ? | — | 565 | 577 | 12 |
| uVar11 | (register, 0x4080, 4) | ? | — | 577 | 578 | 1 |
| uVar11 | (register, 0x4080, 4) | ? | — | 576 | 577 | 1 |
| uVar11 | (register, 0x4090, 4) | ? | — | 550 | 565 | 15 |
| uVar10 | (register, 0x4088, 8) | ? | — | 182 | 546 | 364 |
| uVar10 | (register, 0x4088, 8) | ? | — | 268 | 546 | 278 |
| uVar10 | (register, 0x4088, 8) | ? | — | 152 | 546 | 394 |
| uVar9 | (register, 0x4078, 8) | ? | — | 168 | 529 | 361 |
| uVar9 | (register, 0x4078, 8) | ? | — | 267 | 529 | 262 |
| uVar9 | (register, 0x4078, 8) | ? | — | 528 | 529 | 1 |
| uVar9 | (register, 0x4078, 8) | ? | — | 527 | 528 | 1 |
| uVar9 | (register, 0x4078, 8) | ? | — | 100 | 528 | 428 |
| uVar9 | (register, 0x4078, 8) | ? | — | 266 | 527 | 261 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | void * | 1 |
| pB | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (unique, 0x10000089, 8) | 0x3c3918 | INT_LESS@0x3c39b8, INT_LESS@0x3c39c0 |
| puVar8 | (register, 0x4070, 8) | 0x3c39a0 | INT_LESS@0x3c39b8, INT_LESS@0x3c39c0 |
| uVar7 | (unique, 0x10000092, 4) | 0x3c3918 | INT_OR@0x3c39d0 |
| uVar7 | (register, 0x4060, 4) | 0x3c3938 | MULTIEQUAL@0x3c3918 |
| uVar6 | (unique, 0x10000081, 8) | 0x3c3918 | INT_LESS@0x3c39ac, INT_LESS@0x3c39b4 |
| uVar5 | (unique, 0x10000079, 8) | 0x3c3918 | INT_LESS@0x3c39a0, INT_LESS@0x3c39a8 |
| uVar5 | (register, 0x4058, 8) | 0x3c3938 | MULTIEQUAL@0x3c3918, MULTIEQUAL@0x3c3918 |
| uVar5 | (register, 0x4058, 8) | 0x3c3934 | MULTIEQUAL@0x3c3938 |
| uVar11 | (register, 0x4080, 4) | 0x3c39a0 | INT_OR@0x3c39dc |
| uVar11 | (register, 0x4080, 4) | 0x3c398c | MULTIEQUAL@0x3c39a0 |
| uVar10 | (register, 0x4088, 8) | 0x3c39a0 | INT_LESS@0x3c39ac, INT_LESS@0x3c39b4 |
| uVar9 | (register, 0x4078, 8) | 0x3c39a0 | INT_LESS@0x3c39a0, INT_LESS@0x3c39a8 |
| uVar9 | (register, 0x4078, 8) | 0x3c398c | MULTIEQUAL@0x3c39a0, MULTIEQUAL@0x3c39a0 |
| uVar9 | (register, 0x4078, 8) | 0x3c3988 | MULTIEQUAL@0x3c398c |

### SSA Def-Use Graph

Nodes: 42 | Edges: 118

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c38b0 | — |
| block_1 | BlockNode | B1 | 0x3c3900 | — |
| block_2 | BlockNode | B2 | 0x3c38c8 | — |
| block_3 | BlockNode | B3 | 0x3c3908 | — |
| block_4 | BlockNode | B4 | 0x3c38cc | — |
| block_5 | BlockNode | B5 | 0x3c3930 | — |
| block_6 | BlockNode | B6 | 0x3c38d4 | — |
| block_7 | BlockNode | B7 | 0x3c38e8 | — |
| block_8 | BlockNode | B8 | 0x3c38f0 | — |
| block_9 | BlockNode | B9 | 0x3c3934 | — |
| block_10 | BlockNode | B10 | 0x3c38f8 | — |
| block_11 | BlockNode | B11 | 0x3c3938 | — |
| block_12 | BlockNode | B12 | 0x3c3948 | — |
| block_13 | BlockNode | B13 | 0x3c3918 | — |
| block_14 | BlockNode | B14 | 0x3c391c | — |
| block_15 | BlockNode | B15 | 0x3c3950 | — |
| block_16 | BlockNode | B16 | 0x3c3984 | — |
| block_17 | BlockNode | B17 | 0x3c3958 | — |
| block_18 | BlockNode | B18 | 0x3c396c | — |
| block_19 | BlockNode | B19 | 0x3c3974 | — |
| block_20 | BlockNode | B20 | 0x3c3988 | — |
| block_21 | BlockNode | B21 | 0x3c397c | — |
| block_22 | BlockNode | B22 | 0x3c398c | — |
| block_23 | BlockNode | B23 | 0x3c399c | — |
| block_24 | BlockNode | B24 | 0x3c39a0 | — |
| stmt_0 | StmtNode | load | 0x3c38b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c38b0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3c38b4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c38b4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c38b8 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c38b8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c38b8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c38bc | 7 |
| expr_15 | ExprNode | (unique, 0x100000be, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3c38bc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c38bc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c38c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3c38c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3c3900, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c38c8 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3c38c8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3c3908, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3c38cc | 14 |
| expr_29 | ExprNode | (unique, 0x100000c6, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c38cc | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c38d0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3c38d0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3c3930, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3c38d4 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c38d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4058, 8), (const, 0x2e, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3c38d8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c38d8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c38dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c38e0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x1000005c, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3c38e4 | 24 |
| expr_49 | ExprNode | None (ram, 0x3c38f8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c38e8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x1000005c, 1), (const, 0x5, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3c38ec | 26 |
| expr_53 | ExprNode | None (ram, 0x3c38f8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c38f0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x1000005c, 1), (const, 0x3, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3c38f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3c3934, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c38f8 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 4) (const, 0x10, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3c38fc | 30 |
| expr_61 | ExprNode | None (ram, 0x3c3938, 1) | — | — |
| stmt_62 | StmtNode | return | 0x3c3904 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c3904 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c3908 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c390c | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c3910 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c3914 | 36 |
| expr_73 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c3918 | 37 |
| expr_75 | ExprNode | (unique, 0x10000091, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3c3918 | 38 |
| expr_77 | ExprNode | None (ram, 0x3c3950, 1), (unique, 0x10000091, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c3918 | 39 |
| expr_79 | ExprNode | (unique, 0x10000079, 8) (register, 0x4058, 8), (register, 0x4058, 8), (regist... | — | — |
| stmt_80 | StmtNode | assignment | 0x3c3918 | 40 |
| expr_81 | ExprNode | (unique, 0x10000081, 8) (register, 0x4068, 8), (register, 0x4068, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x3c3918 | 41 |
| expr_83 | ExprNode | (unique, 0x10000089, 8) (register, 0x4050, 8), (register, 0x4050, 8), (regist... | — | — |
| stmt_84 | StmtNode | assignment | 0x3c3918 | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 4) (register, 0x4060, 4), (register, 0x4060, 4), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x3c391c | 43 |
| expr_87 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c3920 | 44 |
| expr_89 | ExprNode | (register, 0x4088, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c3924 | 45 |
| expr_91 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c3928 | 46 |
| expr_93 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3c392c | 47 |
| expr_95 | ExprNode | None (ram, 0x3c39a0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c3930 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c3934 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c3934 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c3938 | 51 |
| expr_103 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0xb, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3c3938 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c3938 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c3938 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c3938 | 55 |
| expr_111 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c3938 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3c393c | 57 |
| expr_115 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c393c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c3940 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3c3948 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c3948 | 61 |
| expr_123 | ExprNode | (register, 0x4070, 4) (const, 0x10, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3c3950 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e6, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c3950 | 63 |
| expr_127 | ExprNode | (register, 0x4070, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c3954 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3c3954 | 65 |
| expr_131 | ExprNode | None (ram, 0x3c3984, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x3c3958 | 66 |
| expr_133 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c395c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4078, 8), (const, 0x2e, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3c395c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c395c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c3960 | 70 |
| expr_141 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c3964 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x10000064, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3c3968 | 72 |
| expr_145 | ExprNode | None (ram, 0x3c397c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c396c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x10000064, 1), (const, 0x5, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3c3970 | 74 |
| expr_149 | ExprNode | None (ram, 0x3c397c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c3974 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x10000064, 1), (const, 0x3, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x3c3978 | 76 |
| expr_153 | ExprNode | None (ram, 0x3c3988, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c397c | 77 |
| expr_155 | ExprNode | (register, 0x4080, 4) (const, 0x10, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3c3980 | 78 |
| expr_157 | ExprNode | None (ram, 0x3c398c, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c3984 | 79 |
| expr_159 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c3988 | 80 |
| expr_161 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c3988 | 81 |
| expr_163 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c398c | 82 |
| expr_165 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0xb, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3c398c | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c398c | 84 |
| expr_169 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c398c | 85 |
| expr_171 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c398c | 86 |
| expr_173 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c398c | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3c3990 | 88 |
| expr_177 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c3990 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c3994 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xff, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3c399c | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c399c | 92 |
| expr_185 | ExprNode | (register, 0x4090, 4) (const, 0x10, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c39a0 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (unique, 0x10000079, 8), (register, 0x4078, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c39a0 | 94 |
| expr_189 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x3c39a0 | 95 |
| expr_191 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8), (register... | — | — |
| stmt_192 | StmtNode | assignment | 0x3c39a0 | 96 |
| expr_193 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x3c39a0 | 97 |
| expr_195 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4), (register... | — | — |
| stmt_196 | StmtNode | assignment | 0x3c39a8 | 98 |
| expr_197 | ExprNode | (unique, 0x4f00, 1) (register, 0x4078, 8), (unique, 0x10000079, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c39ac | 99 |
| expr_199 | ExprNode | (register, 0x105, 1) (unique, 0x10000081, 8), (register, 0x4088, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c39b4 | 100 |
| expr_201 | ExprNode | (unique, 0x4f00, 1) (register, 0x4088, 8), (unique, 0x10000081, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c39b8 | 101 |
| expr_203 | ExprNode | (register, 0x105, 1) (unique, 0x10000089, 8), (register, 0x4070, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c39c0 | 102 |
| expr_205 | ExprNode | (unique, 0x4f00, 1) (register, 0x4070, 8), (unique, 0x10000089, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c39c4 | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c39c8 | 104 |
| expr_209 | ExprNode | (unique, 0x4f00, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c39d0 | 105 |
| expr_211 | ExprNode | (unique, 0x5a100, 4) (unique, 0x10000092, 4), (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c39d0 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x4f00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c39d4 | 107 |
| expr_215 | ExprNode | (unique, 0x28200, 4) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c39d4 | 108 |
| expr_217 | ExprNode | (unique, 0x28400, 4) (register, 0x4048, 4), (unique, 0x28200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c39d4 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 4) (register, 0x105, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c39d4 | 110 |
| expr_221 | ExprNode | (register, 0x4058, 4) (register, 0x105, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c39d8 | 111 |
| expr_223 | ExprNode | (unique, 0x7d00, 4) (register, 0x4078, 4), (const, 0x3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c39d8 | 112 |
| expr_225 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c39d8 | 113 |
| expr_227 | ExprNode | (register, 0x4078, 4) (unique, 0x4f00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c39dc | 114 |
| expr_229 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28400, 4), (register, 0x4080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c39e0 | 115 |
| expr_231 | ExprNode | (unique, 0x7d00, 4) (register, 0x4088, 4), (const, 0x2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c39e0 | 116 |
| expr_233 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c39e0 | 117 |
| expr_235 | ExprNode | (register, 0x4088, 4) (unique, 0x4f00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c39e4 | 118 |
| expr_237 | ExprNode | (unique, 0x7d00, 4) (register, 0x4068, 4), (const, 0x2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c39e4 | 119 |
| expr_239 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c39e4 | 120 |
| expr_241 | ExprNode | (register, 0x4068, 4) (register, 0x105, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c39e8 | 121 |
| expr_243 | ExprNode | (unique, 0x7d00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c39e8 | 122 |
| expr_245 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c39e8 | 123 |
| expr_247 | ExprNode | (register, 0x4070, 4) (unique, 0x4f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c39ec | 124 |
| expr_249 | ExprNode | (unique, 0x7d00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3c39ec | 125 |
| expr_251 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c39ec | 126 |
| expr_253 | ExprNode | (register, 0x4050, 4) (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c39f0 | 127 |
| expr_255 | ExprNode | (unique, 0x79a00, 4) (unique, 0x5a100, 4), (unique, 0x5a100, 4) | — | — |
| stmt_256 | StmtNode | return | 0x3c39f4 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c39f4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c38b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 1 | 0x3c38b0 | (unique, 0x100000a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3c38b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 3 | 0x3c38b4 | (unique, 0x100000ae, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x3c38b8 | (unique, 0x100000b6, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000b6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 5 | 0x3c38b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3c38b8 | (unique, 0xc200, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8) | inferred |
| 7 | 0x3c38bc | (unique, 0x100000be, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000be, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 8 | 0x3c38bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3c38bc | (unique, 0xc200, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8) | inferred |
| 10 | 0x3c38c0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x3c38c4 | if ((register, 0x108, 1)) goto (ram, 0x3c3900, 1) |  | (ram, 0x3c3900, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3c38c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c38c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3908, 1) |  | (ram, 0x3c3908, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x3c38cc | (unique, 0x100000c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000c6, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x3c38cc | (register, 0x4050, 8) = cast((unique, 0x100000c6, 8)) | (register, 0x4050, 8) | (unique, 0x100000c6, 8) | inferred |
| 16 | 0x3c38d0 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c38d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3930, 1) |  | (ram, 0x3c3930, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x3c38d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 19 | 0x3c38d8 | (unique, 0x100000ce, 8) = (register, 0x4058, 8) + (const, 0x2e, 8) | (unique, 0x100000ce, 8) | (register, 0x4058, 8), (const, 0x2e, 8) | exact |
| 20 | 0x3c38d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x3c38d8 | (unique, 0xbc00, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8) | inferred |
| 22 | 0x3c38dc | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 23 | 0x3c38e0 | (register, 0x108, 1) = int_notequal((unique, 0x1000005c, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x1000005c, 1), (const, 0x1, 1) | inferred |
| 24 | 0x3c38e4 | if ((register, 0x108, 1)) goto (ram, 0x3c38f8, 1) |  | (ram, 0x3c38f8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3c38e8 | (register, 0x108, 1) = int_notequal((unique, 0x1000005c, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x1000005c, 1), (const, 0x5, 1) | inferred |
| 26 | 0x3c38ec | if ((register, 0x108, 1)) goto (ram, 0x3c38f8, 1) |  | (ram, 0x3c38f8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3c38f0 | (register, 0x108, 1) = int_notequal((unique, 0x1000005c, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x1000005c, 1), (const, 0x3, 1) | inferred |
| 28 | 0x3c38f4 | if ((register, 0x108, 1)) goto (ram, 0x3c3934, 1) |  | (ram, 0x3c3934, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3c38f8 | (register, 0x4060, 4) = copy((const, 0x10, 4)) | (register, 0x4060, 4) | (const, 0x10, 4) | inferred |
| 30 | 0x3c38fc | branch((ram, 0x3c3938, 1)) |  | (ram, 0x3c3938, 1) | inferred |
| 31 | 0x3c3904 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x3c3904 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x3c3908 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3c390c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3c3910 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x3c3914 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x3c3918 | (unique, 0x10000091, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000091, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c3918 | if ((unique, 0x10000091, 1)) goto (ram, 0x3c3950, 1) |  | (ram, 0x3c3950, 1), (unique, 0x10000091, 1) | inferred |
| 39 | 0x3c3918 | (unique, 0x10000079, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000079, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 40 | 0x3c3918 | (unique, 0x10000081, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (unique, 0x10000081, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 41 | 0x3c3918 | (unique, 0x10000089, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x10000089, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 42 | 0x3c3918 | (unique, 0x10000092, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4070, 4)) | (unique, 0x10000092, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4070, 4) | inferred |
| 43 | 0x3c391c | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x3c3920 | (register, 0x4088, 8) = copy((const, 0x0, 8)) | (register, 0x4088, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x3c3924 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3c3928 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x3c392c | branch((ram, 0x3c39a0, 1)) |  | (ram, 0x3c39a0, 1) | inferred |
| 48 | 0x3c3930 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x3c3934 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 50 | 0x3c3934 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x3c3938 | (unique, 0x100000de, 8) = (unique, 0x100000d6, 8) + (const, 0xb, 8) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0xb, 8) | exact |
| 52 | 0x3c3938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x3c3938 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 54 | 0x3c3938 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 55 | 0x3c3938 | (unique, 0x100000d6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x3c3938 | (unique, 0xbc00, 8) = cast((unique, 0x100000de, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8) | inferred |
| 57 | 0x3c393c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3c393c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 59 | 0x3c3940 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 60 | 0x3c3948 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3c3948 | (register, 0x4070, 4) = copy((const, 0x10, 4)) | (register, 0x4070, 4) | (const, 0x10, 4) | inferred |
| 62 | 0x3c3950 | (unique, 0x100000e6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000e6, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 63 | 0x3c3950 | (register, 0x4070, 8) = cast((unique, 0x100000e6, 8)) | (register, 0x4070, 8) | (unique, 0x100000e6, 8) | inferred |
| 64 | 0x3c3954 | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3c3954 | if ((unique, 0x31600, 1)) goto (ram, 0x3c3984, 1) |  | (ram, 0x3c3984, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3c3958 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 67 | 0x3c395c | (unique, 0x100000ee, 8) = (register, 0x4078, 8) + (const, 0x2e, 8) | (unique, 0x100000ee, 8) | (register, 0x4078, 8), (const, 0x2e, 8) | exact |
| 68 | 0x3c395c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x3c395c | (unique, 0xbc00, 8) = cast((unique, 0x100000ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8) | inferred |
| 70 | 0x3c3960 | (unique, 0x10000064, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x10000064, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 71 | 0x3c3964 | (register, 0x108, 1) = int_notequal((unique, 0x10000064, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x10000064, 1), (const, 0x1, 1) | inferred |
| 72 | 0x3c3968 | if ((register, 0x108, 1)) goto (ram, 0x3c397c, 1) |  | (ram, 0x3c397c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x3c396c | (register, 0x108, 1) = int_notequal((unique, 0x10000064, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x10000064, 1), (const, 0x5, 1) | inferred |
| 74 | 0x3c3970 | if ((register, 0x108, 1)) goto (ram, 0x3c397c, 1) |  | (ram, 0x3c397c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3c3974 | (register, 0x108, 1) = int_notequal((unique, 0x10000064, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x10000064, 1), (const, 0x3, 1) | inferred |
| 76 | 0x3c3978 | if ((register, 0x108, 1)) goto (ram, 0x3c3988, 1) |  | (ram, 0x3c3988, 1), (register, 0x108, 1) | inferred |
| 77 | 0x3c397c | (register, 0x4080, 4) = copy((const, 0x10, 4)) | (register, 0x4080, 4) | (const, 0x10, 4) | inferred |
| 78 | 0x3c3980 | branch((ram, 0x3c398c, 1)) |  | (ram, 0x3c398c, 1) | inferred |
| 79 | 0x3c3984 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3c3988 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 81 | 0x3c3988 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 82 | 0x3c398c | (unique, 0x100000fe, 8) = (unique, 0x100000f6, 8) + (const, 0xb, 8) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0xb, 8) | exact |
| 83 | 0x3c398c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x3c398c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 85 | 0x3c398c | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 86 | 0x3c398c | (unique, 0x100000f6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100000f6, 8) | (register, 0x4048, 8) | inferred |
| 87 | 0x3c398c | (unique, 0xbc00, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8) | inferred |
| 88 | 0x3c3990 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x3c3990 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3c3994 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 91 | 0x3c399c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3c399c | (register, 0x4090, 4) = copy((const, 0x10, 4)) | (register, 0x4090, 4) | (const, 0x10, 4) | inferred |
| 93 | 0x3c39a0 | (register, 0x105, 1) = int_less((unique, 0x10000079, 8), (register, 0x4078, 8)) | (register, 0x105, 1) | (unique, 0x10000079, 8), (register, 0x4078, 8) | inferred |
| 94 | 0x3c39a0 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 95 | 0x3c39a0 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 96 | 0x3c39a0 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 97 | 0x3c39a0 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4090, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4090, 4) | inferred |
| 98 | 0x3c39a8 | (unique, 0x4f00, 1) = int_less((register, 0x4078, 8), (unique, 0x10000079, 8)) | (unique, 0x4f00, 1) | (register, 0x4078, 8), (unique, 0x10000079, 8) | inferred |
| 99 | 0x3c39ac | (register, 0x105, 1) = int_less((unique, 0x10000081, 8), (register, 0x4088, 8)) | (register, 0x105, 1) | (unique, 0x10000081, 8), (register, 0x4088, 8) | inferred |
| 100 | 0x3c39b4 | (unique, 0x4f00, 1) = int_less((register, 0x4088, 8), (unique, 0x10000081, 8)) | (unique, 0x4f00, 1) | (register, 0x4088, 8), (unique, 0x10000081, 8) | inferred |
| 101 | 0x3c39b8 | (register, 0x105, 1) = int_less((unique, 0x10000089, 8), (register, 0x4070, 8)) | (register, 0x105, 1) | (unique, 0x10000089, 8), (register, 0x4070, 8) | inferred |
| 102 | 0x3c39c0 | (unique, 0x4f00, 1) = int_less((register, 0x4070, 8), (unique, 0x10000089, 8)) | (unique, 0x4f00, 1) | (register, 0x4070, 8), (unique, 0x10000089, 8) | inferred |
| 103 | 0x3c39c4 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 104 | 0x3c39c8 | (unique, 0x4f00, 1) = int_less((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x4f00, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x3c39d0 | (unique, 0x5a100, 4) = int_or((unique, 0x10000092, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (unique, 0x10000092, 4), (register, 0x4040, 4) | inferred |
| 106 | 0x3c39d0 | (register, 0x4040, 4) = int_zext((unique, 0x4f00, 1)) | (register, 0x4040, 4) | (unique, 0x4f00, 1) | inferred |
| 107 | 0x3c39d4 | (unique, 0x28200, 4) = int_left((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x28200, 4) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 108 | 0x3c39d4 | (unique, 0x28400, 4) = int_or((register, 0x4048, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (register, 0x4048, 4), (unique, 0x28200, 4) | inferred |
| 109 | 0x3c39d4 | (register, 0x4048, 4) = int_zext((register, 0x105, 1)) | (register, 0x4048, 4) | (register, 0x105, 1) | inferred |
| 110 | 0x3c39d4 | (register, 0x4058, 4) = int_zext((register, 0x105, 1)) | (register, 0x4058, 4) | (register, 0x105, 1) | inferred |
| 111 | 0x3c39d8 | (unique, 0x7d00, 4) = int_left((register, 0x4078, 4), (const, 0x3, 4)) | (unique, 0x7d00, 4) | (register, 0x4078, 4), (const, 0x3, 4) | inferred |
| 112 | 0x3c39d8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 113 | 0x3c39d8 | (register, 0x4078, 4) = int_zext((unique, 0x4f00, 1)) | (register, 0x4078, 4) | (unique, 0x4f00, 1) | inferred |
| 114 | 0x3c39dc | (unique, 0x5a100, 4) = int_or((unique, 0x28400, 4), (register, 0x4080, 4)) | (unique, 0x5a100, 4) | (unique, 0x28400, 4), (register, 0x4080, 4) | inferred |
| 115 | 0x3c39e0 | (unique, 0x7d00, 4) = int_left((register, 0x4088, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4088, 4), (const, 0x2, 4) | inferred |
| 116 | 0x3c39e0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 117 | 0x3c39e0 | (register, 0x4088, 4) = int_zext((unique, 0x4f00, 1)) | (register, 0x4088, 4) | (unique, 0x4f00, 1) | inferred |
| 118 | 0x3c39e4 | (unique, 0x7d00, 4) = int_left((register, 0x4068, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (register, 0x4068, 4), (const, 0x2, 4) | inferred |
| 119 | 0x3c39e4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 120 | 0x3c39e4 | (register, 0x4068, 4) = int_zext((register, 0x105, 1)) | (register, 0x4068, 4) | (register, 0x105, 1) | inferred |
| 121 | 0x3c39e8 | (unique, 0x7d00, 4) = int_left((register, 0x4070, 4), (const, 0x1, 4)) | (unique, 0x7d00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | inferred |
| 122 | 0x3c39e8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 123 | 0x3c39e8 | (register, 0x4070, 4) = int_zext((unique, 0x4f00, 1)) | (register, 0x4070, 4) | (unique, 0x4f00, 1) | inferred |
| 124 | 0x3c39ec | (unique, 0x7d00, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x7d00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 125 | 0x3c39ec | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 126 | 0x3c39ec | (register, 0x4050, 4) = int_zext((register, 0x105, 1)) | (register, 0x4050, 4) | (register, 0x105, 1) | inferred |
| 127 | 0x3c39f0 | (unique, 0x79a00, 4) = (unique, 0x5a100, 4) - (unique, 0x5a100, 4) | (unique, 0x79a00, 4) | (unique, 0x5a100, 4), (unique, 0x5a100, 4) | exact |
| 128 | 0x3c39f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x3c39f4 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3c38b0\n0x3c38c4"]
    BB1["Block 1\n0x3c3900\n0x3c3904"]
    BB2["Block 2\n0x3c38c8\n0x3c38c8"]
    BB3["Block 3\n0x3c3908\n0x3c3918"]
    BB4["Block 4\n0x3c38cc\n0x3c38d0"]
    BB5["Block 5\n0x3c3930\n0x3c3930"]
    BB6["Block 6\n0x3c38d4\n0x3c38e4"]
    BB7["Block 7\n0x3c38e8\n0x3c38ec"]
    BB8["Block 8\n0x3c38f0\n0x3c38f4"]
    BB9["Block 9\n0x3c3934\n0x3c3934"]
    BB10["Block 10\n0x3c38f8\n0x3c38fc"]
    BB11["Block 11\n0x3c3938\n0x3c3948"]
    BB12["Block 12\n0x3c3948\n0x3c3948"]
    BB13["Block 13\n0x3c3918\n0x3c3918"]
    BB14["Block 14\n0x3c391c\n0x3c392c"]
    BB15["Block 15\n0x3c3950\n0x3c3954"]
    BB16["Block 16\n0x3c3984\n0x3c3984"]
    BB17["Block 17\n0x3c3958\n0x3c3968"]
    BB18["Block 18\n0x3c396c\n0x3c3970"]
    BB19["Block 19\n0x3c3974\n0x3c3978"]
    BB20["Block 20\n0x3c3988\n0x3c3988"]
    BB21["Block 21\n0x3c397c\n0x3c3980"]
    BB22["Block 22\n0x3c398c\n0x3c399c"]
    BB23["Block 23\n0x3c399c\n0x3c399c"]
    BB24["Block 24\n0x3c39a0\n0x3c39f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c38b0 | 0x3c38c4 | 0 | 2 |
| 1 | 0x3c3900 | 0x3c3904 | 1 | 0 |
| 2 | 0x3c38c8 | 0x3c38c8 | 1 | 2 |
| 3 | 0x3c3908 | 0x3c3918 | 1 | 1 |
| 4 | 0x3c38cc | 0x3c38d0 | 1 | 2 |
| 5 | 0x3c3930 | 0x3c3930 | 1 | 1 |
| 6 | 0x3c38d4 | 0x3c38e4 | 1 | 2 |
| 7 | 0x3c38e8 | 0x3c38ec | 1 | 2 |
| 8 | 0x3c38f0 | 0x3c38f4 | 1 | 2 |
| 9 | 0x3c3934 | 0x3c3934 | 2 | 1 |
| 10 | 0x3c38f8 | 0x3c38fc | 3 | 1 |
| 11 | 0x3c3938 | 0x3c3948 | 2 | 2 |
| 12 | 0x3c3948 | 0x3c3948 | 1 | 1 |
| 13 | 0x3c3918 | 0x3c3918 | 3 | 2 |
| 14 | 0x3c391c | 0x3c392c | 1 | 1 |
| 15 | 0x3c3950 | 0x3c3954 | 1 | 2 |
| 16 | 0x3c3984 | 0x3c3984 | 1 | 1 |
| 17 | 0x3c3958 | 0x3c3968 | 1 | 2 |
| 18 | 0x3c396c | 0x3c3970 | 1 | 2 |
| 19 | 0x3c3974 | 0x3c3978 | 1 | 2 |
| 20 | 0x3c3988 | 0x3c3988 | 2 | 1 |
| 21 | 0x3c397c | 0x3c3980 | 3 | 1 |
| 22 | 0x3c398c | 0x3c399c | 2 | 2 |
| 23 | 0x3c399c | 0x3c399c | 1 | 1 |
| 24 | 0x3c39a0 | 0x3c39f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3c38b0\n0x3c38c7"]
    BB1["Block 1\n0x3c38c8\n0x3c38cb"]
    BB2["Block 2\n0x3c38cc\n0x3c38d3"]
    BB3["Block 3\n0x3c38d4\n0x3c38e7"]
    BB4["Block 4\n0x3c38e8\n0x3c38ef"]
    BB5["Block 5\n0x3c38f0\n0x3c38f7"]
    BB6["Block 6\n0x3c38f8\n0x3c38ff"]
    BB7["Block 7\n0x3c3900\n0x3c3907"]
    BB8["Block 8\n0x3c3908\n0x3c391b"]
    BB9["Block 9\n0x3c391c\n0x3c392f"]
    BB10["Block 10\n0x3c3930\n0x3c3933"]
    BB11["Block 11\n0x3c3934\n0x3c3937"]
    BB12["Block 12\n0x3c3938\n0x3c394f"]
    BB13["Block 13\n0x3c3950\n0x3c3957"]
    BB14["Block 14\n0x3c3958\n0x3c396b"]
    BB15["Block 15\n0x3c396c\n0x3c3973"]
    BB16["Block 16\n0x3c3974\n0x3c397b"]
    BB17["Block 17\n0x3c397c\n0x3c3983"]
    BB18["Block 18\n0x3c3984\n0x3c3987"]
    BB19["Block 19\n0x3c3988\n0x3c398b"]
    BB20["Block 20\n0x3c398c\n0x3c399f"]
    BB21["Block 21\n0x3c39a0\n0x3c39f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c38b0 | 0x3c38c7 | 6 |
| 1 | 0x3c38c8 | 0x3c38cb | 1 |
| 2 | 0x3c38cc | 0x3c38d3 | 2 |
| 3 | 0x3c38d4 | 0x3c38e7 | 5 |
| 4 | 0x3c38e8 | 0x3c38ef | 2 |
| 5 | 0x3c38f0 | 0x3c38f7 | 2 |
| 6 | 0x3c38f8 | 0x3c38ff | 2 |
| 7 | 0x3c3900 | 0x3c3907 | 2 |
| 8 | 0x3c3908 | 0x3c391b | 5 |
| 9 | 0x3c391c | 0x3c392f | 5 |
| 10 | 0x3c3930 | 0x3c3933 | 1 |
| 11 | 0x3c3934 | 0x3c3937 | 1 |
| 12 | 0x3c3938 | 0x3c394f | 6 |
| 13 | 0x3c3950 | 0x3c3957 | 2 |
| 14 | 0x3c3958 | 0x3c396b | 5 |
| 15 | 0x3c396c | 0x3c3973 | 2 |
| 16 | 0x3c3974 | 0x3c397b | 2 |
| 17 | 0x3c397c | 0x3c3983 | 2 |
| 18 | 0x3c3984 | 0x3c3987 | 1 |
| 19 | 0x3c3988 | 0x3c398b | 1 |
| 20 | 0x3c398c | 0x3c399f | 5 |
| 21 | 0x3c39a0 | 0x3c39f7 | 22 |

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
| 7 | 8 |
| 4 | 9 |
| 6 | 10 |
| 4 | 11 |
| 11 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 15 | 20 |
| 17 | 21 |
| 15 | 22 |
| 22 | 23 |
| 13 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | void * |
| parameter | pB | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b240` | — | — | INDIRECTION | No | Yes |
| `0x899370` | — | — | DATA | No | Yes |
| `0x3c3590` | RpBuildMeshGenerateTriStrip | — | PARAM | No | Yes |
| `0x3c1488` | BuildMeshGenerateExhaustiveTriStrip | — | PARAM | No | Yes |
| `0x3c0450` | TriStripMeshGenerate | — | PARAM | No | Yes |
| `0x3c4730` | _rpTriListMeshGenerate | — | PARAM | No | Yes |
