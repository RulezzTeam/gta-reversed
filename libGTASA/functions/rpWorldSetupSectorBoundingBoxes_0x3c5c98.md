# Function: `_rpWorldSetupSectorBoundingBoxes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c5c98` |
| **Signature** | `RpWorld * _rpWorldSetupSectorBoundingBoxes(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3c5c98` .. `0x3c5d5b` |

## Function Metadata

**Comment:**

baworld.cpp:986
DWARF DIE: 1cb62d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c5c98
 * Signature: RpWorld * _rpWorldSetupSectorBoundingBoxes(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpWorld * | RpWorld
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RpSector * | RpSector
 * TYPE: ulong | ulong
 */

/* baworld.cpp:986
   DWARF DIE: 1cb62d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpWorld * _rpWorldSetupSectorBoundingBoxes(RpWorld *world)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  RpSector *pRVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uStack_830;
  RwInt32 RStack_824;
  undefined8[190] auStack_820 [190];
  undefined1[16] local_230;
  undefined8 uStack_228;
  ulonglong local_220;
  undefined8[64] auStack_210 [64];
  
                    /* Unresolved local var: RpSector *[64] sectorStack@[DW_OP_fbreg: +1568]
                       Unresolved local var: RwBBox[64] bboxStack@[DW_OP_fbreg: 0]
                       Unresolved local var: RwInt32 nStack@[???]
                       Unresolved local var: RpSector * sector@[???]
                       Unresolved local var: RwBBox bbox@[???] */
  pRVar4 = world->rootSector;
  uVar6 = 0;
  local_220._0_4_ = (world->boundingBox).inf.y;
  local_220._4_4_ = (world->boundingBox).inf.z;
  uStack_228 = *(undefined8 *)&(world->boundingBox).sup.z;
  local_230._0_4_ = (world->boundingBox).sup.x;
  local_230._4_4_ = (world->boundingBox).sup.y;
  do {
    while (uVar3 = uStack_228, uVar2 = local_230, iVar5 = (int)uVar6, -1 < pRVar4->type) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpPlaneSector * plane@[???] */
      uVar6 = (long)iVar5 + 1;
      auStack_210[uVar6] = *(undefined8 *)(pRVar4 + 4);
      auStack_820[uVar6 * 3] = local_220;
      *(undefined8 *)(&stack0xfffffffffffff7d8 + uVar6 * 0x18) = uVar3;
      (&uStack_830)[uVar6 * 3] = uVar2;
      *(RwInt32 *)((long)(&uStack_830 + uVar6 * 3) + (long)pRVar4->type + 0xc) = pRVar4[7].type;
      *(RwInt32 *)((long)&local_230 + (long)pRVar4->type) = pRVar4[6].type;
      pRVar4 = *(RpSector **)(pRVar4 + 2);
      if ((int)uVar6 < 0) {
        return world;
      }
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RpWorldSector * worldSector@[???] */
    *(undefined8 *)(pRVar4 + 0x2c) = local_220;
    lVar1 = (long)iVar5;
    *(undefined8 *)(pRVar4 + 0x2a) = uStack_228;
    *(undefined8 *)(pRVar4 + 0x28) = local_230;
    pRVar4 = (RpSector *)auStack_210[iVar5];
    uVar6 = (ulong)(iVar5 - 1U);
    local_220 = auStack_820[lVar1 * 3];
    uStack_228 = *(undefined8 *)(&stack0xfffffffffffff7d8 + lVar1 * 0x18);
    local_230 = (&uStack_830)[lVar1 * 3];
  } while (-1 < (int)(iVar5 - 1U));
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c5ca0` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3c5ca0` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c5ca0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c5ca0` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c5ca0` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c5ca0` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c5ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3c5ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c5ca8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x3c5cb0` | **PIECE** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde0, 4)` | Concatenate two values into a larger one |
| 10 | `0x3c5cb0` | **LOAD** | `(stack, 0xfffffffffffffde0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 11 | `0x3c5cb0` | **LOAD** | `(stack, 0xfffffffffffffde4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 12 | `0x3c5cb4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 13 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c5cb4` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x1000034c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c5cb4` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 23 | `0x3c5cc4` | **COPY** | `(stack, 0xfffffffffffffdd8, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 24 | `0x3c5cc4` | **PIECE** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd0, 4)` | Concatenate two values into a larger one |
| 25 | `0x3c5cc4` | **LOAD** | `(stack, 0xfffffffffffffdd0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 26 | `0x3c5cc4` | **LOAD** | `(stack, 0xfffffffffffffdd4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 27 | `0x3c5cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 28 | `0x3c5cc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3c5cc8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3c5cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (stack, 0xfffffffffffffdd0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3c5cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd8, 8)` | `(stack, 0xfffffffffffffdd8, 8), (stack, 0xfffffffffffffdd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3c5cc8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3c5cc8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c5cc8` | **COPY** | `(unique, 0x1000035c, 8)` | `(stack, 0xfffffffffffffdd0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3c5cc8` | **COPY** | `(unique, 0x10000364, 8)` | `(stack, 0xfffffffffffffdd8, 8)` | Direct copy/assignment of a value |
| 36 | `0x3c5ccc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 37 | `0x3c5ccc` | **CBRANCH** | `` | `(ram, 0x3c5d1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3c5ccc` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3c5cd0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 40 | `0x3c5cd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3c5cd0` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 42 | `0x3c5cdc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x3c5ce0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x3c5ce4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x23700, 8), (const, 0x18, 8)` | Integer multiplication |
| 45 | `0x3c5ce4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c5ce4` | **INT_MULT** | `(unique, 0x1000029c, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 47 | `0x3c5ce4` | **PTRADD** | `(register, 0x4080, 8)` | `(unique, 0x10000131, 8), (unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3c5ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 49 | `0x3c5ce8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3c5ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3c5cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xfffffffffffffde0, 8)` | Store value to memory address |
| 52 | `0x3c5cec` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c5cec` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 8)` | `(stack, 0xfffffffffffffdd8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c5cec` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3c5cec` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c5cec` | **INT_MULT** | `(unique, 0x100002b4, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8)` | Integer multiplication |
| 57 | `0x3c5cec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000221, 8), (unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3c5cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8), (unique, 0x10000364, 8)` | Store value to memory address |
| 59 | `0x3c5cf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x1000035c, 8)` | Store value to memory address |
| 60 | `0x3c5cf0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3c5cf0` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3c5cf0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 8)` | `(stack, 0xfffffffffffffdd8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3c5cf0` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 8)` | `(stack, 0xfffffffffffffdd8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3c5cf0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3c5cf0` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3c5cf0` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7d8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c5cf0` | **PTRADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000239, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3c5cf0` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 69 | `0x3c5cf4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000169, 8)` | Load value from memory address |
| 70 | `0x3c5cf4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x3c5cf4` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c5cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 73 | `0x3c5cf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3c5cf8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3c5d00` | **INT_ADD** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000384, 8), (unique, 0x10000181, 8)` | Integer addition |
| 76 | `0x3c5d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 77 | `0x3c5d00` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3c5d00` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 8)` | `(stack, 0xfffffffffffffdd8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c5d00` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c5d00` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Integer addition |
| 81 | `0x3c5d00` | **CAST** | `(unique, 0x10000384, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 82 | `0x3c5d00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 83 | `0x3c5d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 84 | `0x3c5d04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3c5d04` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3c5d08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 87 | `0x3c5d08` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x3c5d08` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3c5d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x3c5d0c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c5d0c` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 8)` | `(stack, 0xfffffffffffffdd8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3c5d0c` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3c5d0c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3c5d0c` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (register, 0x4078, 8)` | Integer addition |
| 95 | `0x3c5d0c` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 96 | `0x3c5d0c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 97 | `0x3c5d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 98 | `0x3c5d10` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3c5d10` | **CAST** | `(unique, 0x100003a4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 100 | `0x3c5d14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 101 | `0x3c5d14` | **CBRANCH** | `` | `(ram, 0x3c5cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3c5d14` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x3c5d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8), (stack, 0xfffffffffffffde...` | Store value to memory address |
| 104 | `0x3c5d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3c5d20` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 106 | `0x3c5d2c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x3c5d2c` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0x18, 8)` | Integer multiplication |
| 108 | `0x3c5d2c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3c5d2c` | **INT_MULT** | `(unique, 0x100002c4, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 110 | `0x3c5d2c` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x100001d1, 8), (unique, 0x100002c4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3c5d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8), (stack, 0xfffffffffffffdd...` | Store value to memory address |
| 112 | `0x3c5d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8), (stack, 0xfffffffffffffdd...` | Store value to memory address |
| 113 | `0x3c5d30` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3c5d30` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3c5d30` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 116 | `0x3c5d30` | **CAST** | `(unique, 0x100003bc, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 117 | `0x3c5d34` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x3c5d34` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3c5d34` | **INT_MULT** | `(unique, 0x100002d4, 8)` | `(unique, 0x6db00, 8), (const, 0x3, 8)` | Integer multiplication |
| 120 | `0x3c5d34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000251, 8), (unique, 0x100002d4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3c5d38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c4, 8)` | Load value from memory address |
| 122 | `0x3c5d38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 123 | `0x3c5d38` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff7d8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3c5d38` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000269, 8), (unique, 0x6df00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3c5d38` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 126 | `0x3c5d3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x3c5d3c` | **LOAD** | `(unique, 0x100003cc, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 128 | `0x3c5d3c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3c5d3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000209, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3c5d3c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 131 | `0x3c5d40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 132 | `0x3c5d40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x3c5d44` | **COPY** | `(stack, 0xfffffffffffffde0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 134 | `0x3c5d48` | **COPY** | `(stack, 0xfffffffffffffdd8, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 135 | `0x3c5d48` | **COPY** | `(stack, 0xfffffffffffffdd0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 136 | `0x3c5d4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100003d4, 4)` | Signed integer less-than (<) |
| 137 | `0x3c5d4c` | **CBRANCH** | `` | `(ram, 0x3c5cc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3c5d4c` | **CAST** | `(unique, 0x100003d4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 139 | `0x3c5d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 140 | `0x3c5d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 118 | 429 | 311 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 167 | 312 | 145 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 173 | 436 | 263 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 303 | 306 | 3 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 306 | 307 | 1 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 304 | 307 | 3 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 304 | 305 | 1 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 305 | 312 | 7 |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | ? | — | 176 | 312 | 136 |
| lVar1 | (unique, 0x6db00, 8) | ? | — | 127 | 411 | 284 |
| uVar3 | (unique, 0x10000364, 8) | ? | — | 170 | 436 | 266 |
| uVar2 | (unique, 0x1000035c, 8) | ? | — | 171 | 435 | 264 |
| iVar5 | (register, 0x4050, 4) | ? | — | 52 | 275 | 223 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 241 | 379 | 138 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 7 | 241 | 234 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 100 | 241 | 141 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 241 | 449 | 208 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 56 | 407 | 351 |
| uVar6 | (register, 0x4050, 8) | ? | — | 249 | 275 | 26 |
| uVar6 | (register, 0x4050, 8) | ? | — | 9 | 249 | 240 |
| uVar6 | (register, 0x4050, 8) | ? | — | 145 | 249 | 104 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 300 | 432 | 132 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 174 | 435 | 261 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 291 | 294 | 3 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 294 | 295 | 1 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 292 | 295 | 3 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 292 | 293 | 1 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 293 | 300 | 7 |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | ? | — | 177 | 300 | 123 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 324 | 423 | 99 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 69 | 324 | 255 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 315 | 318 | 3 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 318 | 319 | 1 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 316 | 319 | 3 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 316 | 317 | 1 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 317 | 324 | 7 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | ? | — | 147 | 324 | 177 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_228 | (stack, 0xfffffffffffffdd8, 8) | 0x3c5cc8 | COPY@0x3c5cc8, INDIRECT@0x3c5cec, STORE@0x3c5d30 |
| pRVar4 | (register, 0x4040, 8) | 0x3c5cc8 | PTRSUB@0x3c5cc8, PTRADD@0x3c5cd0, PTRSUB@0x3c5cf4, PTRADD@0x3c5cf8, PTRADD@0x3c5d04, PT... |
| uVar6 | (register, 0x4050, 8) | 0x3c5cc8 | SUBPIECE@0x3c5ccc |
| local_230 | (stack, 0xfffffffffffffdd0, 8) | 0x3c5cc8 | COPY@0x3c5cc8, INDIRECT@0x3c5cec, STORE@0x3c5d30 |
| local_220 | (stack, 0xfffffffffffffde0, 8) | 0x3c5cc8 | INDIRECT@0x3c5cec, STORE@0x3c5cec, STORE@0x3c5d20 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 105

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c5c98 | — |
| block_1 | BlockNode | B1 | 0x3c5cc8 | — |
| block_2 | BlockNode | B2 | 0x3c5cd0 | — |
| block_3 | BlockNode | B3 | 0x3c5d50 | — |
| block_4 | BlockNode | B4 | 0x3c5d1c | — |
| block_5 | BlockNode | B5 | 0x3c5d50 | — |
| stmt_0 | StmtNode | assignment | 0x3c5ca0 | 0 |
| expr_1 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c5ca0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c5ca0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c5ca0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c5ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c5ca0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c5ca4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c5ca4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c5ca8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c5cb0 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | load | 0x3c5cb0 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffde0, 4) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c5cb0 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffde4, 4) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3c5cb4 | 12 |
| expr_25 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000036c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5cb4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5cb4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5cb4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c5cb4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5cb4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c5cb4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5cb4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000344, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5cb4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c5cb4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000354, 8) (unique, 0x1000034c, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c5cb4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c5cc4 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (register, 0x5008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c5cc4 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd4, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | load | 0x3c5cc4 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffdd0, 4) (const, 0x1b1, 4), (unique, 0x1000033c, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3c5cc4 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffdd4, 4) (const, 0x1b1, 4), (unique, 0x10000354, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c5cc8 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c5cc8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5cc8 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x3c5cc8 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (stack, 0xffff... | — | — |
| stmt_62 | StmtNode | assignment | 0x3c5cc8 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (stack, 0xfffffffffffffdd8, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x3c5cc8 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x3c5cc8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5cc8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000035c, 8) (stack, 0xfffffffffffffdd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c5cc8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000364, 8) (stack, 0xfffffffffffffdd8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c5ccc | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3c5ccc | 37 |
| expr_75 | ExprNode | None (ram, 0x3c5d1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c5ccc | 38 |
| expr_77 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | load | 0x3c5cd0 | 39 |
| expr_79 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x10000374, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c5cd0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c5cd0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000374, 8) (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5cdc | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c5ce0 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c5ce4 | 44 |
| expr_89 | ExprNode | (unique, 0x51700, 8) (unique, 0x23700, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c5ce4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000131, 8) (register, 0x8, 8), (const, 0xfffffffffffff7d0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c5ce4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c5ce4 | 47 |
| expr_95 | ExprNode | (register, 0x4080, 8) (unique, 0x10000131, 8), (unique, 0x1000029c, 8), (cons... | — | — |
| stmt_96 | StmtNode | store | 0x3c5ce8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c5ce8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000149, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5ce8 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000149, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | store | 0x3c5cec | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xfffffffffffffde0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c5cec | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (const, 0x45, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c5cec | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (stack, 0xfffffffffffffdd8, 8), (const, 0x45, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c5cec | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (const, 0x45, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c5cec | 55 |
| expr_111 | ExprNode | (unique, 0x10000221, 8) (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c5cec | 56 |
| expr_113 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x23700, 8), (const, 0x3, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c5cec | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000221, 8), (unique, 0x100002b4, 8), (const,... | — | — |
| stmt_116 | StmtNode | store | 0x3c5cf0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037c, 8), (unique, 0x10000364, 8) | — | — |
| stmt_118 | StmtNode | store | 0x3c5cf0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x1000035c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c5cf0 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (const, 0xaa, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c5cf0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (const, 0xab, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c5cf0 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (stack, 0xfffffffffffffdd8, 8), (const, 0xaa, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c5cf0 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (stack, 0xfffffffffffffdd8, 8), (const, 0xab, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c5cf0 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (const, 0xaa, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c5cf0 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (const, 0xab, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c5cf0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000239, 8) (register, 0x8, 8), (const, 0xfffffffffffff7d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c5cf0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000239, 8), (unique, 0x51700, 8), (const... | — | — |
| stmt_136 | StmtNode | assignment | 0x3c5cf0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000028, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3c5cf4 | 69 |
| expr_139 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000169, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c5cf4 | 70 |
| expr_141 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c5cf4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3c5cf8 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c5cf8 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c5cf8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c5d00 | 75 |
| expr_151 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000384, 8), (unique, 0x10000181, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3c5d00 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3c5d00 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (const, 0x56, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c5d00 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (stack, 0xfffffffffffffdd8, 8), (const, 0x56, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c5d00 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (const, 0x56, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c5d00 | 80 |
| expr_161 | ExprNode | (unique, 0x10000181, 8) (register, 0x4070, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c5d00 | 81 |
| expr_163 | ExprNode | (unique, 0x10000384, 8) (register, 0x4080, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c5d00 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3c5d04 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c5d04 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c5d04 | 85 |
| expr_171 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3c5d08 | 86 |
| expr_173 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c5d08 | 87 |
| expr_175 | ExprNode | (register, 0x4078, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c5d08 | 88 |
| expr_177 | ExprNode | (unique, 0x10000199, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x3c5d0c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c5d0c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (stack, 0xfffffffffffffdd0, 8), (const, 0x62, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c5d0c | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (stack, 0xfffffffffffffdd8, 8), (const, 0x62, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c5d0c | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffde0, 8) (stack, 0xfffffffffffffde0, 8), (const, 0x62, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c5d0c | 93 |
| expr_187 | ExprNode | (unique, 0x100001a9, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c5d0c | 94 |
| expr_189 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (register, 0x4078, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c5d0c | 95 |
| expr_191 | ExprNode | (unique, 0x10000394, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c5d0c | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3c5d10 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c5d10 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c5d10 | 99 |
| expr_199 | ExprNode | (unique, 0x100003a4, 8) (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c5d14 | 100 |
| expr_201 | ExprNode | (unique, 0x30c00, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3c5d14 | 101 |
| expr_203 | ExprNode | None (ram, 0x3c5cc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c5d14 | 102 |
| expr_205 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | store | 0x3c5d20 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ac, 8), (stack, 0xfffffffffffffde0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c5d20 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c5d20 | 105 |
| expr_211 | ExprNode | (unique, 0x100003ac, 8) (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c5d2c | 106 |
| expr_213 | ExprNode | (unique, 0x6db00, 8) (register, 0x4050, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c5d2c | 107 |
| expr_215 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c5d2c | 108 |
| expr_217 | ExprNode | (unique, 0x100001d1, 8) (register, 0x8, 8), (const, 0xfffffffffffff7d0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c5d2c | 109 |
| expr_219 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x6db00, 8), (const, 0x3, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c5d2c | 110 |
| expr_221 | ExprNode | (register, 0x4070, 8) (unique, 0x100001d1, 8), (unique, 0x100002c4, 8), (cons... | — | — |
| stmt_222 | StmtNode | store | 0x3c5d30 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b4, 8), (stack, 0xfffffffffffffdd8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x3c5d30 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bc, 8), (stack, 0xfffffffffffffdd0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c5d30 | 113 |
| expr_227 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c5d30 | 114 |
| expr_229 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c5d30 | 115 |
| expr_231 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000030, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c5d30 | 116 |
| expr_233 | ExprNode | (unique, 0x100003bc, 8) (unique, 0xc400, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3c5d34 | 117 |
| expr_235 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c5d34 | 118 |
| expr_237 | ExprNode | (unique, 0x10000251, 8) (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c5d34 | 119 |
| expr_239 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x6db00, 8), (const, 0x3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c5d34 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000251, 8), (unique, 0x100002d4, 8), (const,... | — | — |
| stmt_242 | StmtNode | load | 0x3c5d38 | 121 |
| expr_243 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100003c4, 8) | — | — |
| stmt_244 | StmtNode | load | 0x3c5d38 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c5d38 | 123 |
| expr_247 | ExprNode | (unique, 0x10000269, 8) (register, 0x8, 8), (const, 0xfffffffffffff7d8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c5d38 | 124 |
| expr_249 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000269, 8), (unique, 0x6df00, 8), (const... | — | — |
| stmt_250 | StmtNode | assignment | 0x3c5d38 | 125 |
| expr_251 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x10000018, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c5d3c | 126 |
| expr_253 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_254 | StmtNode | load | 0x3c5d3c | 127 |
| expr_255 | ExprNode | (unique, 0x100003cc, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c5d3c | 128 |
| expr_257 | ExprNode | (unique, 0x10000209, 8) (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c5d3c | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000209, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_260 | StmtNode | assignment | 0x3c5d3c | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c5d40 | 131 |
| expr_263 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c5d40 | 132 |
| expr_265 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c5d44 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffde0, 8) (register, 0x4078, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c5d48 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffdd8, 8) (register, 0x5008, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c5d48 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffdd0, 8) (register, 0x5000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c5d4c | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100003d4, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3c5d4c | 137 |
| expr_275 | ExprNode | None (ram, 0x3c5cc8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c5d4c | 138 |
| expr_277 | ExprNode | (unique, 0x100003d4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_278 | StmtNode | return | 0x3c5d58 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | return | 0x3c5d58 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c5ca0 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 1 | 0x3c5ca0 | (unique, 0x10000304, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0xc, 8)) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0xc, 8) | inferred |
| 2 | 0x3c5ca0 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x4, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x4, 8) | inferred |
| 3 | 0x3c5ca0 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 4 | 0x3c5ca0 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0xc, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0xc, 8) | inferred |
| 5 | 0x3c5ca0 | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x8, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3c5ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3c5ca4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x3c5ca8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x3c5cb0 | (stack, 0xfffffffffffffde0, 8) = piece((stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde0, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde0, 4) | inferred |
| 10 | 0x3c5cb0 | (stack, 0xfffffffffffffde0, 4) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffde0, 4) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 11 | 0x3c5cb0 | (stack, 0xfffffffffffffde4, 4) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffde4, 4) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 12 | 0x3c5cb4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 13 | 0x3c5cb4 | (unique, 0x100000f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 14 | 0x3c5cb4 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c5cb4 | (unique, 0x10000000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3c5cb4 | (unique, 0x1000032c, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 17 | 0x3c5cb4 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c5cb4 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c5cb4 | (unique, 0x10000344, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x10000344, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 20 | 0x3c5cb4 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3c5cb4 | (unique, 0x10000354, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x4, 8)) | (unique, 0x10000354, 8) | (unique, 0x1000034c, 8), (const, 0x4, 8) | inferred |
| 22 | 0x3c5cb4 | (unique, 0x1000036c, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000000, 8) | inferred |
| 23 | 0x3c5cc4 | (stack, 0xfffffffffffffdd8, 8) = copy((register, 0x5008, 8)) | (stack, 0xfffffffffffffdd8, 8) | (register, 0x5008, 8) | inferred |
| 24 | 0x3c5cc4 | (stack, 0xfffffffffffffdd0, 8) = piece((stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd0, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd4, 4), (stack, 0xfffffffffffffdd0, 4) | inferred |
| 25 | 0x3c5cc4 | (stack, 0xfffffffffffffdd0, 4) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffdd0, 4) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 26 | 0x3c5cc4 | (stack, 0xfffffffffffffdd4, 4) = *((const, 0x1b1, 4)) | (stack, 0xfffffffffffffdd4, 4) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 27 | 0x3c5cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 28 | 0x3c5cc8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x3c5cc8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 30 | 0x3c5cc8 | (stack, 0xfffffffffffffdd0, 8) = phi((stack, 0xfffffffffffffdd0, 8), (stack, 0xfffffffffffffdd0, 8), (stack, 0xfffffffffffffdd0, 8)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (stack, 0xfffffffffffffdd0, 8), (st... | inferred |
| 31 | 0x3c5cc8 | (stack, 0xfffffffffffffdd8, 8) = phi((stack, 0xfffffffffffffdd8, 8), (stack, 0xfffffffffffffdd8, 8), (stack, 0xfffffffffffffdd8, 8)) | (stack, 0xfffffffffffffdd8, 8) | (stack, 0xfffffffffffffdd8, 8), (stack, 0xfffffffffffffdd8, 8), (st... | inferred |
| 32 | 0x3c5cc8 | (stack, 0xfffffffffffffde0, 8) = phi((stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8), (st... | inferred |
| 33 | 0x3c5cc8 | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c5cc8 | (unique, 0x1000035c, 8) = copy((stack, 0xfffffffffffffdd0, 8)) | (unique, 0x1000035c, 8) | (stack, 0xfffffffffffffdd0, 8) | inferred |
| 35 | 0x3c5cc8 | (unique, 0x10000364, 8) = copy((stack, 0xfffffffffffffdd8, 8)) | (unique, 0x10000364, 8) | (stack, 0xfffffffffffffdd8, 8) | inferred |
| 36 | 0x3c5ccc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 37 | 0x3c5ccc | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5d1c, 1) |  | (ram, 0x3c5d1c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x3c5ccc | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 39 | 0x3c5cd0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x10000374, 8) | exact |
| 40 | 0x3c5cd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3c5cd0 | (unique, 0x10000374, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000374, 8) | (unique, 0xc200, 8) | inferred |
| 42 | 0x3c5cdc | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 43 | 0x3c5ce0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 44 | 0x3c5ce4 | (unique, 0x51700, 8) = int_mult((unique, 0x23700, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (unique, 0x23700, 8), (const, 0x18, 8) | inferred |
| 45 | 0x3c5ce4 | (unique, 0x10000131, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)) | (unique, 0x10000131, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7d0, 8) | inferred |
| 46 | 0x3c5ce4 | (unique, 0x1000029c, 8) = int_mult((unique, 0x23700, 8), (const, 0x3, 8)) | (unique, 0x1000029c, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 47 | 0x3c5ce4 | (register, 0x4080, 8) = ptradd((unique, 0x10000131, 8), (unique, 0x1000029c, 8), (const, 0x8, 8)) | (register, 0x4080, 8) | (unique, 0x10000131, 8), (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c5ce8 | *((unique, 0xe300, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8) | exact |
| 49 | 0x3c5ce8 | (unique, 0x10000149, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x10000149, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 50 | 0x3c5ce8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3c5cec | *((unique, 0xc200, 8)) = (stack, 0xfffffffffffffde0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xfffffffffffffde0, 8) | exact |
| 52 | 0x3c5cec | (stack, 0xfffffffffffffdd0, 8) = indirect((stack, 0xfffffffffffffdd0, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (const, 0x45, 4) | inferred |
| 53 | 0x3c5cec | (stack, 0xfffffffffffffdd8, 8) = indirect((stack, 0xfffffffffffffdd8, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffffdd8, 8) | (stack, 0xfffffffffffffdd8, 8), (const, 0x45, 4) | inferred |
| 54 | 0x3c5cec | (stack, 0xfffffffffffffde0, 8) = indirect((stack, 0xfffffffffffffde0, 8), (const, 0x45, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (const, 0x45, 4) | inferred |
| 55 | 0x3c5cec | (unique, 0x10000221, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (unique, 0x10000221, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 56 | 0x3c5cec | (unique, 0x100002b4, 8) = int_mult((unique, 0x23700, 8), (const, 0x3, 8)) | (unique, 0x100002b4, 8) | (unique, 0x23700, 8), (const, 0x3, 8) | inferred |
| 57 | 0x3c5cec | (unique, 0xc200, 8) = ptradd((unique, 0x10000221, 8), (unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000221, 8), (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3c5cf0 | *((unique, 0x1000037c, 8)) = (unique, 0x10000364, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037c, 8), (unique, 0x10000364, 8) | exact |
| 59 | 0x3c5cf0 | *((register, 0x4080, 8)) = (unique, 0x1000035c, 8) |  | (const, 0x1b1, 4), (register, 0x4080, 8), (unique, 0x1000035c, 8) | exact |
| 60 | 0x3c5cf0 | (stack, 0xfffffffffffffdd0, 8) = indirect((stack, 0xfffffffffffffdd0, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (const, 0xaa, 4) | inferred |
| 61 | 0x3c5cf0 | (stack, 0xfffffffffffffdd0, 8) = indirect((stack, 0xfffffffffffffdd0, 8), (const, 0xab, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (const, 0xab, 4) | inferred |
| 62 | 0x3c5cf0 | (stack, 0xfffffffffffffdd8, 8) = indirect((stack, 0xfffffffffffffdd8, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffdd8, 8) | (stack, 0xfffffffffffffdd8, 8), (const, 0xaa, 4) | inferred |
| 63 | 0x3c5cf0 | (stack, 0xfffffffffffffdd8, 8) = indirect((stack, 0xfffffffffffffdd8, 8), (const, 0xab, 4)) | (stack, 0xfffffffffffffdd8, 8) | (stack, 0xfffffffffffffdd8, 8), (const, 0xab, 4) | inferred |
| 64 | 0x3c5cf0 | (stack, 0xfffffffffffffde0, 8) = indirect((stack, 0xfffffffffffffde0, 8), (const, 0xaa, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (const, 0xaa, 4) | inferred |
| 65 | 0x3c5cf0 | (stack, 0xfffffffffffffde0, 8) = indirect((stack, 0xfffffffffffffde0, 8), (const, 0xab, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (const, 0xab, 4) | inferred |
| 66 | 0x3c5cf0 | (unique, 0x10000239, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7d8, 8)) | (unique, 0x10000239, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7d8, 8) | inferred |
| 67 | 0x3c5cf0 | (unique, 0x10000028, 8) = ptradd((unique, 0x10000239, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000239, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 68 | 0x3c5cf0 | (unique, 0x1000037c, 8) = cast((unique, 0x10000028, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000028, 8) | inferred |
| 69 | 0x3c5cf4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000169, 8) | exact |
| 70 | 0x3c5cf4 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 71 | 0x3c5cf4 | (unique, 0x10000169, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3c5cf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 73 | 0x3c5cf8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3c5cf8 | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3c5d00 | (unique, 0x1000038c, 8) = (unique, 0x10000384, 8) + (unique, 0x10000181, 8) | (unique, 0x1000038c, 8) | (unique, 0x10000384, 8), (unique, 0x10000181, 8) | exact |
| 76 | 0x3c5d00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 77 | 0x3c5d00 | (stack, 0xfffffffffffffdd0, 8) = indirect((stack, 0xfffffffffffffdd0, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (const, 0x56, 4) | inferred |
| 78 | 0x3c5d00 | (stack, 0xfffffffffffffdd8, 8) = indirect((stack, 0xfffffffffffffdd8, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffdd8, 8) | (stack, 0xfffffffffffffdd8, 8), (const, 0x56, 4) | inferred |
| 79 | 0x3c5d00 | (stack, 0xfffffffffffffde0, 8) = indirect((stack, 0xfffffffffffffde0, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (const, 0x56, 4) | inferred |
| 80 | 0x3c5d00 | (unique, 0x10000181, 8) = (register, 0x4070, 8) + (const, 0xc, 8) | (unique, 0x10000181, 8) | (register, 0x4070, 8), (const, 0xc, 8) | exact |
| 81 | 0x3c5d00 | (unique, 0x10000384, 8) = cast((register, 0x4080, 8)) | (unique, 0x10000384, 8) | (register, 0x4080, 8) | inferred |
| 82 | 0x3c5d00 | (unique, 0xc000, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038c, 8) | inferred |
| 83 | 0x3c5d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 84 | 0x3c5d04 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3c5d04 | (unique, 0x10000191, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3c5d08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 87 | 0x3c5d08 | (register, 0x4078, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4078, 8) | (unique, 0x4cd00, 4) | inferred |
| 88 | 0x3c5d08 | (unique, 0x10000199, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3c5d0c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x3c5d0c | (stack, 0xfffffffffffffdd0, 8) = indirect((stack, 0xfffffffffffffdd0, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffdd0, 8) | (stack, 0xfffffffffffffdd0, 8), (const, 0x62, 4) | inferred |
| 91 | 0x3c5d0c | (stack, 0xfffffffffffffdd8, 8) = indirect((stack, 0xfffffffffffffdd8, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffdd8, 8) | (stack, 0xfffffffffffffdd8, 8), (const, 0x62, 4) | inferred |
| 92 | 0x3c5d0c | (stack, 0xfffffffffffffde0, 8) = indirect((stack, 0xfffffffffffffde0, 8), (const, 0x62, 4)) | (stack, 0xfffffffffffffde0, 8) | (stack, 0xfffffffffffffde0, 8), (const, 0x62, 4) | inferred |
| 93 | 0x3c5d0c | (unique, 0x100001a9, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)) | (unique, 0x100001a9, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | inferred |
| 94 | 0x3c5d0c | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (register, 0x4078, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (register, 0x4078, 8) | exact |
| 95 | 0x3c5d0c | (unique, 0x10000394, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x10000394, 8) | (unique, 0x100001a9, 8) | inferred |
| 96 | 0x3c5d0c | (unique, 0xe300, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039c, 8) | inferred |
| 97 | 0x3c5d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 98 | 0x3c5d10 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x3c5d10 | (unique, 0x100003a4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a4, 8) | (unique, 0xc200, 8) | inferred |
| 100 | 0x3c5d14 | (unique, 0x30c00, 1) = int_sless((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 101 | 0x3c5d14 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5cc8, 1) |  | (ram, 0x3c5cc8, 1), (unique, 0x30c00, 1) | inferred |
| 102 | 0x3c5d14 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 103 | 0x3c5d20 | *((unique, 0x100003ac, 8)) = (stack, 0xfffffffffffffde0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ac, 8), (stack, 0xfffffffffffff... | exact |
| 104 | 0x3c5d20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2c, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3c5d20 | (unique, 0x100003ac, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003ac, 8) | (unique, 0xc200, 8) | inferred |
| 106 | 0x3c5d2c | (unique, 0x6db00, 8) = int_sext((register, 0x4050, 4)) | (unique, 0x6db00, 8) | (register, 0x4050, 4) | inferred |
| 107 | 0x3c5d2c | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 108 | 0x3c5d2c | (unique, 0x100001d1, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7d0, 8)) | (unique, 0x100001d1, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7d0, 8) | inferred |
| 109 | 0x3c5d2c | (unique, 0x100002c4, 8) = int_mult((unique, 0x6db00, 8), (const, 0x3, 8)) | (unique, 0x100002c4, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | inferred |
| 110 | 0x3c5d2c | (register, 0x4070, 8) = ptradd((unique, 0x100001d1, 8), (unique, 0x100002c4, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x100001d1, 8), (unique, 0x100002c4, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3c5d30 | *((unique, 0x100003b4, 8)) = (stack, 0xfffffffffffffdd8, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b4, 8), (stack, 0xfffffffffffff... | exact |
| 112 | 0x3c5d30 | *((unique, 0x100003bc, 8)) = (stack, 0xfffffffffffffdd0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bc, 8), (stack, 0xfffffffffffff... | exact |
| 113 | 0x3c5d30 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x4, 8) | inferred |
| 114 | 0x3c5d30 | (unique, 0x10000030, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x4, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3c5d30 | (unique, 0x100003b4, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000030, 8) | inferred |
| 116 | 0x3c5d30 | (unique, 0x100003bc, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100003bc, 8) | (unique, 0xc400, 8) | inferred |
| 117 | 0x3c5d34 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x3c5d34 | (unique, 0x10000251, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7e0, 8)) | (unique, 0x10000251, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7e0, 8) | inferred |
| 119 | 0x3c5d34 | (unique, 0x100002d4, 8) = int_mult((unique, 0x6db00, 8), (const, 0x3, 8)) | (unique, 0x100002d4, 8) | (unique, 0x6db00, 8), (const, 0x3, 8) | inferred |
| 120 | 0x3c5d34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000251, 8), (unique, 0x100002d4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000251, 8), (unique, 0x100002d4, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3c5d38 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100003c4, 8) | exact |
| 122 | 0x3c5d38 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 123 | 0x3c5d38 | (unique, 0x10000269, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff7d8, 8)) | (unique, 0x10000269, 8) | (register, 0x8, 8), (const, 0xfffffffffffff7d8, 8) | inferred |
| 124 | 0x3c5d38 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000269, 8), (unique, 0x6df00, 8), (const, 0x1, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000269, 8), (unique, 0x6df00, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3c5d38 | (unique, 0x100003c4, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100003c4, 8) | (unique, 0x10000018, 8) | inferred |
| 126 | 0x3c5d3c | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 127 | 0x3c5d3c | (unique, 0x100003cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003cc, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 128 | 0x3c5d3c | (unique, 0x10000209, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x10000209, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 129 | 0x3c5d3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000209, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000209, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 130 | 0x3c5d3c | (register, 0x4040, 8) = cast((unique, 0x100003cc, 8)) | (register, 0x4040, 8) | (unique, 0x100003cc, 8) | inferred |
| 131 | 0x3c5d40 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 132 | 0x3c5d40 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 133 | 0x3c5d44 | (stack, 0xfffffffffffffde0, 8) = copy((register, 0x4078, 8)) | (stack, 0xfffffffffffffde0, 8) | (register, 0x4078, 8) | inferred |
| 134 | 0x3c5d48 | (stack, 0xfffffffffffffdd8, 8) = copy((register, 0x5008, 8)) | (stack, 0xfffffffffffffdd8, 8) | (register, 0x5008, 8) | inferred |
| 135 | 0x3c5d48 | (stack, 0xfffffffffffffdd0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffdd0, 8) | (register, 0x5000, 8) | inferred |
| 136 | 0x3c5d4c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100003d4, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100003d4, 4) | inferred |
| 137 | 0x3c5d4c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c5cc8, 1) |  | (ram, 0x3c5cc8, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x3c5d4c | (unique, 0x100003d4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003d4, 4) | (unique, 0x78c00, 4) | inferred |
| 139 | 0x3c5d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x3c5d58 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -2072 | local_818 | undefined1[16] | local | 0 | 0 | 0 |
| -2056 | local_808 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined1[16] | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5c98\n0x3c5cc4"]
    BB1["Block 1\n0x3c5cc8\n0x3c5ccc"]
    BB2["Block 2\n0x3c5cd0\n0x3c5d14"]
    BB3["Block 3\n0x3c5d50\n0x3c5d58"]
    BB4["Block 4\n0x3c5d1c\n0x3c5d4c"]
    BB5["Block 5\n0x3c5d50\n0x3c5d58"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c5c98 | 0x3c5cc4 | 0 | 1 |
| 1 | 0x3c5cc8 | 0x3c5ccc | 3 | 2 |
| 2 | 0x3c5cd0 | 0x3c5d14 | 1 | 2 |
| 3 | 0x3c5d50 | 0x3c5d58 | 1 | 0 |
| 4 | 0x3c5d1c | 0x3c5d4c | 1 | 2 |
| 5 | 0x3c5d50 | 0x3c5d58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3c5c98\n0x3c5cc7"]
    BB1["Block 1\n0x3c5cc8\n0x3c5ccf"]
    BB2["Block 2\n0x3c5cd0\n0x3c5d17"]
    BB3["Block 3\n0x3c5d18\n0x3c5d1b"]
    BB4["Block 4\n0x3c5d1c\n0x3c5d4f"]
    BB5["Block 5\n0x3c5d50\n0x3c5d5b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c5c98 | 0x3c5cc7 | 12 |
| 1 | 0x3c5cc8 | 0x3c5ccf | 2 |
| 2 | 0x3c5cd0 | 0x3c5d17 | 18 |
| 3 | 0x3c5d18 | 0x3c5d1b | 1 |
| 4 | 0x3c5d1c | 0x3c5d4f | 13 |
| 5 | 0x3c5d50 | 0x3c5d5b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 1 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000037c, 8) |
| global_write | addr: (register, 0x4080, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100003ac, 8) |
| global_write | addr: (unique, 0x100003b4, 8) |
| global_write | addr: (unique, 0x100003bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpWorldSetupSectorBoundingBoxes["_rpWorldSetupSectorBoundingBoxes"]
    _rpWorldSetupSectorBoundingBoxes_caller["_rpWorldSetupSectorBoundingBoxes"]
    _rpWorldSetupSectorBoundingBoxes_caller --> _rpWorldSetupSectorBoundingBoxes
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpWorldSetupSectorBoundingBoxes` | `—` | `0x320cb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941708` | — | — | DATA | No | Yes |
| `0x320cbc` | _rpWorldSetupSectorBoundingBoxes | — | COMPUTED_CALL | Yes | Yes |
| `0x86b328` | — | — | INDIRECTION | No | Yes |
| `0x899708` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpWorldSetupSectorBoundingBoxes | — | WRITE | Yes | Yes |
