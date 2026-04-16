# Function: `RpWorldDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6288` |
| **Signature** | `RwBool RpWorldDestroy(RpWorld * world)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x3c6288` .. `0x3c63a7` |

## Function Metadata

**Comment:**

baworld.cpp:1760
DWARF DIE: 1cbd3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6288
 * Signature: RwBool RpWorldDestroy(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rpMeshDestroy @ 0x32fb30 | (global)
 * CALLEE: _rpMaterialListDeinitialize @ 0x328530 | (global)
 * CALLEE: WorldSectorDestroyRecurse @ 0x3c6484 | (global)
 * CALLEE: WorldSectorDeinstanceAll @ 0x3c63a8 | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpSector * | RpSector
 * TYPE: long * | long
 * TYPE: ulong | ulong
 * TYPE: RpWorld * | RpWorld
 * TYPE: int | int
 */

/* baworld.cpp:1760
   DWARF DIE: 1cbd3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpWorldDestroy(RpWorld *world)

{
  long *plVar1;
  RpSector *pRVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  ulong uVar6;
  RpSector *pRVar7;
  undefined8[64] auStack_240 [64];
  
                    /* Begin: inline void _rpWorldUnregisterWorld(RpWorld * world)
                       Unresolved local var: RwLLLink * cur@[???] */
  lVar3 = (long)_ZL11worldModule_0;
  plVar1 = (long *)((long)RwEngineInstance + lVar3 + 8);
  plVar4 = plVar1;
  do {
    plVar4 = (long *)*plVar4;
    if (plVar4 == plVar1) goto LAB_003c6300;
  } while ((RpWorld *)plVar4[-2] != world);
  *(long *)plVar4[1] = *plVar4;
  *(long *)(*plVar4 + 8) = plVar4[1];
  (**(code **)((long)RwEngineInstance + 0x270))(*(undefined8 *)((long)RwEngineInstance + lVar3));
LAB_003c6300:
                    /* Begin: inline RpWorld * RpWorldLock(RpWorld * world)
                       Unresolved local var: RpSector *[64] sectorStack@[DW_OP_breg31(sp): 0]
                       Unresolved local var: RwInt32 stack@[???]
                       Unresolved local var: RpSector * sector@[???] */
  uVar6 = 0;
  pRVar7 = world->rootSector;
  do {
    while (iVar5 = (int)uVar6, pRVar7->type < 0) {
      if (*(RpMeshHeader **)(pRVar7 + 0x34) != (RpMeshHeader *)0x0) {
        _rpMeshDestroy(*(RpMeshHeader **)(pRVar7 + 0x34));
        *(undefined8 *)(pRVar7 + 0x34) = 0;
      }
      pRVar7 = (RpSector *)auStack_240[iVar5];
      uVar6 = (ulong)(iVar5 - 1U);
      if ((int)(iVar5 - 1U) < 0) goto LAB_003c634c;
    }
    pRVar2 = *(RpSector **)(pRVar7 + 2);
    uVar6 = (long)iVar5 + 1;
    auStack_240[uVar6] = *(undefined8 *)(pRVar7 + 4);
    pRVar7 = pRVar2;
  } while (-1 < (int)uVar6);
LAB_003c634c:
  _rpMaterialListDeinitialize(&world->matList);
  if (((world->object).privateFlags & 1) == 0) {
    WorldSectorDestroyRecurse(world->rootSector);
  }
  else {
    WorldSectorDeinstanceAll(world->rootSector);
  }
  _rwPluginRegistryDeInitObject(&worldTKList,world);
  (**(code **)((long)RwEngineInstance + 0x250))(world);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c62ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b1f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c62bc` | **INT_ADD** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (unique, 0x1000008b, 8)` | Integer addition |
| 2 | `0x3c62bc` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x3c62bc` | **CAST** | `(unique, 0x1000015e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3c62bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 5 | `0x3c62c0` | **COPY** | `(unique, 0x10000146, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x3c62c4` | **LOAD** | `(unique, 0x1000016e, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 7 | `0x3c62c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000146, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3c62c4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 9 | `0x3c62c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 10 | `0x3c62cc` | **CBRANCH** | `` | `(ram, 0x3c6300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c62d4` | **LOAD** | `(unique, 0x10000176, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 12 | `0x3c62d4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c62d4` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 14 | `0x3c62d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3c62dc` | **CBRANCH** | `` | `(ram, 0x3c62c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3c62e0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17 | `0x3c62e0` | **LOAD** | `(unique, 0x1000017e, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 18 | `0x3c62e0` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3c62e0` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 20 | `0x3c62e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 21 | `0x3c62e4` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3c62e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3c62e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 24 | `0x3c62e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 25 | `0x3c62e8` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3c62ec` | **INT_ADD** | `(unique, 0x10000186, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x3c62ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 28 | `0x3c62ec` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c62ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3c62ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 31 | `0x3c62f4` | **INT_ADD** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x270, 8)` | Integer addition |
| 32 | `0x3c62f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3c62f4` | **CAST** | `(unique, 0x1000018e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 34 | `0x3c62f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 35 | `0x3c62f8` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (register, 0x4040, 8)` | Integer addition |
| 36 | `0x3c62f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3c62f8` | **CAST** | `(unique, 0x1000019e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x3c62f8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 39 | `0x3c62fc` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x3c62fc` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3c62fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3c6300` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3c6300` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3c6300` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3c6300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c6304` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x3c6308` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 48 | `0x3c630c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 49 | `0x3c630c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3c630c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000014e, 8), (unique, 0x10000156, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3c630c` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3c630c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3c630c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c6310` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 55 | `0x3c6310` | **CBRANCH** | `` | `(ram, 0x3c632c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3c6310` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x3c6314` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 58 | `0x3c6314` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 59 | `0x3c6314` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3c6314` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3c6314` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 62 | `0x3c6314` | **CAST** | `(unique, 0x100001b6, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 63 | `0x3c6318` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x3c631c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x3c6320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 66 | `0x3c6320` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c6320` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d3, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3c6324` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 69 | `0x3c6324` | **CBRANCH** | `` | `(ram, 0x3c630c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3c6324` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3c6324` | **COPY** | `(unique, 0x10000156, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 72 | `0x3c632c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 73 | `0x3c632c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3c632c` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 75 | `0x3c6330` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3c6330` | **CBRANCH** | `` | `(ram, 0x3c633c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3c6334` | **CALL** | `` | `(ram, 0x32fb30, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x3c6334` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3c6334` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3c6338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x3c6338` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c6338` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3c6338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3c6338` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 85 | `0x3c633c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x3c633c` | **LOAD** | `(unique, 0x100001ce, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x3c633c` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3c633c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3c633c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c633c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fb, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3c633c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 92 | `0x3c6340` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 93 | `0x3c6344` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3c6348` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100001d6, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 95 | `0x3c6348` | **CBRANCH** | `` | `(ram, 0x3c630c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3c6348` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 97 | `0x3c634c` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c634c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3c634c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3c6350` | **CALL** | `` | `(ram, 0x328530, 8), (unique, 0x23700, 8)` | Direct function call |
| 101 | `0x3c6350` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3c6350` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3c6354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x3c6354` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3c6354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3c6358` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x3c6358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3c635c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 109 | `0x3c635c` | **CBRANCH** | `` | `(ram, 0x3c6368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3c635c` | **INT_AND** | `(unique, 0x1000006f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0x3c6360` | **CALL** | `` | `(ram, 0x3c6484, 8), (register, 0x4000, 8)` | Direct function call |
| 112 | `0x3c6360` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3c6360` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3c6364` | **BRANCH** | `` | `(ram, 0x3c636c, 1)` | Unconditional jump to target address |
| 115 | `0x3c6368` | **CALL** | `` | `(ram, 0x3c63a8, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x3c6368` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3c6368` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3c636c` | **MULTIEQUAL** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3c636c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3c6378` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000073, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x3c6378` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3c6378` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3c6378` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0x95bf90, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3c6384` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x250, 8)` | Integer addition |
| 125 | `0x3c6384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3c6384` | **CAST** | `(unique, 0x100001da, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 127 | `0x3c6384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 128 | `0x3c6388` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x3c6388` | **INDIRECT** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3c6388` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3c63a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 132 | `0x3c63a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 133 | `0x3c63a4` | **COPY** | `(ram, 0x99b1f8, 4)` | `(ram, 0x99b1f8, 4)` | Direct copy/assignment of a value |
| 134 | `0x3c63a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x48400, 8) | ? | — | 125 | 722 | 597 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 63 | 724 | 661 |
| plVar4 | (unique, 0x10000146, 8) | ? | — | 488 | 720 | 232 |
| plVar4 | (register, 0x4048, 8) | ? | — | 58 | 488 | 430 |
| plVar4 | (register, 0x4048, 8) | ? | — | 63 | 725 | 662 |
| lVar3 | (register, 0x4040, 8) | ? | — | 38 | 694 | 656 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 134 | 717 | 583 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 519 | 532 | 13 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 114 | 519 | 405 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 239 | 519 | 280 |
| world | (register, 0x4000, 8) | ? | — | 76 | 713 | 637 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 130 | 532 | 402 |
| pRVar7 | (unique, 0x1000014e, 8) | ? | — | 521 | 721 | 200 |
| pRVar7 | (unique, 0x10000156, 8) | ? | — | 521 | 722 | 201 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 521 | 706 | 185 |
| pRVar7 | (register, 0x40b8, 8) | ? | — | 521 | 737 | 216 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar4 | (register, 0x4048, 8) | 0x3c62c4 | LOAD@0x3c62c4 |
| uVar6 | (register, 0x40a8, 8) | 0x3c630c | SUBPIECE@0x3c6310 |
| pRVar7 | (register, 0x40b8, 8) | 0x3c630c | PTRSUB@0x3c630c, PTRADD@0x3c6314, PTRADD@0x3c6314, PTRADD@0x3c632c, PTRADD@0x3c6338 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 53

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6288 | — |
| block_1 | BlockNode | B1 | 0x3c62c4 | — |
| block_2 | BlockNode | B2 | 0x3c62d0 | — |
| block_3 | BlockNode | B3 | 0x3c62e0 | — |
| block_4 | BlockNode | B4 | 0x3c6300 | — |
| block_5 | BlockNode | B5 | 0x3c630c | — |
| block_6 | BlockNode | B6 | 0x3c6314 | — |
| block_7 | BlockNode | B7 | 0x3c632c | — |
| block_8 | BlockNode | B8 | 0x3c6334 | — |
| block_9 | BlockNode | B9 | 0x3c633c | — |
| block_10 | BlockNode | B10 | 0x3c634c | — |
| block_11 | BlockNode | B11 | 0x3c6368 | — |
| block_12 | BlockNode | B12 | 0x3c6360 | — |
| block_13 | BlockNode | B13 | 0x3c636c | — |
| stmt_0 | StmtNode | assignment | 0x3c62ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b1f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c62bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c62bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c62bc | 3 |
| expr_7 | ExprNode | (unique, 0x1000015e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c62bc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000166, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c62c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000146, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3c62c4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000016e, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c62c4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x10000146, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c62c4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c62c8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c62cc | 10 |
| expr_21 | ExprNode | None (ram, 0x3c6300, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3c62d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000176, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c62d4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_26 | StmtNode | assignment | 0x3c62d4 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x10000176, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c62d8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3c62dc | 15 |
| expr_31 | ExprNode | None (ram, 0x3c62c4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3c62e0 | 16 |
| expr_33 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3c62e0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c62e0 | 18 |
| expr_37 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c62e0 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_40 | StmtNode | store | 0x3c62e4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c62e4 | 21 |
| expr_43 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x5a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c62e4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_46 | StmtNode | load | 0x3c62e8 | 23 |
| expr_47 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3c62e8 | 24 |
| expr_49 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c62e8 | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c62ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000186, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3c62ec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c62ec | 28 |
| expr_57 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x62, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c62ec | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c62ec | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c62f4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x270, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c62f4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c62f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000018e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c62f4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c62f8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3c62f8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c62f8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000019e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c62f8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3c62fc | 39 |
| expr_79 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c62fc | 40 |
| expr_81 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x6e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c62fc | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6e, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3c6300 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6300 | 43 |
| expr_87 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c6300 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c6300 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c6304 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6308 | 47 |
| expr_95 | ExprNode | (unique, 0x1000014e, 8) (register, 0x40b8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3c630c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c630c | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_100 | StmtNode | assignment | 0x3c630c | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000014e, 8), (unique, 0x10000156, 8), (regi... | — | — |
| stmt_102 | StmtNode | assignment | 0x3c630c | 51 |
| expr_103 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c630c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c630c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6310 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3c6310 | 55 |
| expr_111 | ExprNode | None (ram, 0x3c632c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6310 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | load | 0x3c6314 | 57 |
| expr_115 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3c6314 | 58 |
| expr_117 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c6314 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c6314 | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c6314 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c6314 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c6318 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c631c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3c6320 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c6320 | 66 |
| expr_133 | ExprNode | (unique, 0x100000d3, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c6320 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d3, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x3c6324 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x40a8, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3c6324 | 69 |
| expr_139 | ExprNode | None (ram, 0x3c630c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c6324 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c6324 | 71 |
| expr_143 | ExprNode | (unique, 0x10000156, 8) (unique, 0x48400, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3c632c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c632c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c632c | 74 |
| expr_149 | ExprNode | (unique, 0x100001be, 8) (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c6330 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3c6330 | 76 |
| expr_153 | ExprNode | None (ram, 0x3c633c, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x3c6334 | 77 |
| expr_155 | ExprNode | None (ram, 0x32fb30, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c6334 | 78 |
| expr_157 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xe4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c6334 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_160 | StmtNode | store | 0x3c6338 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c6338 | 81 |
| expr_163 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xe7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c6338 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c6338 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c6338 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c633c | 85 |
| expr_171 | ExprNode | (unique, 0xb700, 8) (register, 0x40a8, 4) | — | — |
| stmt_172 | StmtNode | load | 0x3c633c | 86 |
| expr_173 | ExprNode | (unique, 0x100001ce, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c633c | 87 |
| expr_175 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c633c | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c633c | 89 |
| expr_179 | ExprNode | (unique, 0x100000fb, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c633c | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fb, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | assignment | 0x3c633c | 91 |
| expr_183 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c6340 | 92 |
| expr_185 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3c6344 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (unique, 0x78c00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c6348 | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001d6, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3c6348 | 95 |
| expr_191 | ExprNode | None (ram, 0x3c630c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c6348 | 96 |
| expr_193 | ExprNode | (unique, 0x100001d6, 4) (unique, 0x78c00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c634c | 97 |
| expr_195 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c634c | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c634c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3c6350 | 100 |
| expr_201 | ExprNode | None (ram, 0x328530, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c6350 | 101 |
| expr_203 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0x9e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3c6350 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_206 | StmtNode | load | 0x3c6354 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c6354 | 104 |
| expr_209 | ExprNode | (unique, 0x10000113, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c6354 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8), (const, 0x3, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3c6358 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c6358 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c635c | 108 |
| expr_217 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006f, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x3c635c | 109 |
| expr_219 | ExprNode | None (ram, 0x3c6368, 1), (unique, 0x30c00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c635c | 110 |
| expr_221 | ExprNode | (unique, 0x1000006f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | call | 0x3c6360 | 111 |
| expr_223 | ExprNode | None (ram, 0x3c6484, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c6360 | 112 |
| expr_225 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xaa, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c6360 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaa, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3c6364 | 114 |
| expr_229 | ExprNode | None (ram, 0x3c636c, 1) | — | — |
| stmt_230 | StmtNode | call | 0x3c6368 | 115 |
| expr_231 | ExprNode | None (ram, 0x3c63a8, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c6368 | 116 |
| expr_233 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xde, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c6368 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c636c | 118 |
| expr_237 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c636c | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | call | 0x3c6378 | 120 |
| expr_241 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000073, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c6378 | 121 |
| expr_243 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xb1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c6378 | 122 |
| expr_245 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c6378 | 123 |
| expr_247 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0x95bf90, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c6384 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x250, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3c6384 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c6384 | 126 |
| expr_253 | ExprNode | (unique, 0x100001da, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c6384 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_256 | StmtNode | call | 0x3c6388 | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c6388 | 129 |
| expr_259 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4), (const, 0xb9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3c6388 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb9, 4) | — | — |
| stmt_262 | StmtNode | return | 0x3c63a4 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c63a4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c63a4 | 133 |
| expr_267 | ExprNode | (ram, 0x99b1f8, 4) (ram, 0x99b1f8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3c63a4 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c62ac | (register, 0x4040, 8) = int_sext((ram, 0x99b1f8, 4)) | (register, 0x4040, 8) | (ram, 0x99b1f8, 4) | inferred |
| 1 | 0x3c62bc | (unique, 0x10000166, 8) = (unique, 0x1000015e, 8) + (unique, 0x1000008b, 8) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (unique, 0x1000008b, 8) | exact |
| 2 | 0x3c62bc | (unique, 0x1000008b, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 3 | 0x3c62bc | (unique, 0x1000015e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015e, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3c62bc | (unique, 0x23700, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x23700, 8) | (unique, 0x10000166, 8) | inferred |
| 5 | 0x3c62c0 | (unique, 0x10000146, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000146, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x3c62c4 | (unique, 0x1000016e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000016e, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 7 | 0x3c62c4 | (register, 0x4048, 8) = phi((unique, 0x10000146, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000146, 8), (register, 0x4048, 8) | inferred |
| 8 | 0x3c62c4 | (register, 0x4048, 8) = cast((unique, 0x1000016e, 8)) | (register, 0x4048, 8) | (unique, 0x1000016e, 8) | inferred |
| 9 | 0x3c62c8 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3c62cc | if ((register, 0x108, 1)) goto (ram, 0x3c6300, 1) |  | (ram, 0x3c6300, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3c62d4 | (unique, 0x10000176, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000176, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 12 | 0x3c62d4 | (register, 0x4008, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3c62d4 | (register, 0x4058, 8) = cast((unique, 0x10000176, 8)) | (register, 0x4058, 8) | (unique, 0x10000176, 8) | inferred |
| 14 | 0x3c62d8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3c62dc | if ((register, 0x108, 1)) goto (ram, 0x3c62c4, 1) |  | (ram, 0x3c62c4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3c62e0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 17 | 0x3c62e0 | (unique, 0x1000017e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000017e, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 18 | 0x3c62e0 | (unique, 0x48500, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3c62e0 | (unique, 0x48700, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x48700, 8) | (unique, 0x1000017e, 8) | inferred |
| 20 | 0x3c62e4 | *((unique, 0x48700, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x48700, 8), (unique, 0x48400, 8) | exact |
| 21 | 0x3c62e4 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x5a, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x5a, 4) | inferred |
| 22 | 0x3c62e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 23 | 0x3c62e8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 24 | 0x3c62e8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 25 | 0x3c62e8 | (unique, 0x48500, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c62ec | (unique, 0x10000186, 8) = (unique, 0x48400, 8) + (const, 0x8, 8) | (unique, 0x10000186, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | exact |
| 27 | 0x3c62ec | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 28 | 0x3c62ec | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x62, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x62, 4) | inferred |
| 29 | 0x3c62ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 30 | 0x3c62ec | (unique, 0xc200, 8) = cast((unique, 0x10000186, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8) | inferred |
| 31 | 0x3c62f4 | (unique, 0x10000196, 8) = (unique, 0x1000018e, 8) + (const, 0x270, 8) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x270, 8) | exact |
| 32 | 0x3c62f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3c62f4 | (unique, 0x1000018e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000018e, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x3c62f4 | (unique, 0xc200, 8) = cast((unique, 0x10000196, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8) | inferred |
| 35 | 0x3c62f8 | (unique, 0x100001a6, 8) = (unique, 0x1000019e, 8) + (register, 0x4040, 8) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (register, 0x4040, 8) | exact |
| 36 | 0x3c62f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3c62f8 | (unique, 0x1000019e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000019e, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x3c62f8 | (unique, 0xe300, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a6, 8) | inferred |
| 39 | 0x3c62fc | (register, 0x4050, 8)((register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3c62fc | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x6e, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x6e, 4) | inferred |
| 41 | 0x3c62fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6e, 4) | inferred |
| 42 | 0x3c6300 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3c6300 | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 44 | 0x3c6300 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x3c6300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x3c6304 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x3c6308 | (unique, 0x1000014e, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000014e, 8) | (register, 0x40b8, 8) | inferred |
| 48 | 0x3c630c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 49 | 0x3c630c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 50 | 0x3c630c | (register, 0x40b8, 8) = phi((unique, 0x1000014e, 8), (unique, 0x10000156, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000014e, 8), (unique, 0x10000156, 8), (register, 0x40b8... | inferred |
| 51 | 0x3c630c | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 52 | 0x3c630c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 53 | 0x3c630c | (unique, 0x100000b3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3c6310 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3c6310 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c632c, 1) |  | (ram, 0x3c632c, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x3c6310 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 57 | 0x3c6314 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 58 | 0x3c6314 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 59 | 0x3c6314 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x3c6314 | (unique, 0x48500, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x48500, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 61 | 0x3c6314 | (unique, 0x100001ae, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ae, 8) | (unique, 0xef00, 8) | inferred |
| 62 | 0x3c6314 | (unique, 0x100001b6, 8) = cast((unique, 0x48500, 8)) | (unique, 0x100001b6, 8) | (unique, 0x48500, 8) | inferred |
| 63 | 0x3c6318 | (register, 0x4048, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4048, 8) | (register, 0x40a8, 4) | inferred |
| 64 | 0x3c631c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 65 | 0x3c6320 | *((unique, 0xe300, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48700, 8) | exact |
| 66 | 0x3c6320 | (unique, 0x100000d3, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x100000d3, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 67 | 0x3c6320 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d3, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d3, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3c6324 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x40a8, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x40a8, 4) | inferred |
| 69 | 0x3c6324 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c630c, 1) |  | (ram, 0x3c630c, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x3c6324 | (register, 0x40a8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x3c6324 | (unique, 0x10000156, 8) = copy((unique, 0x48400, 8)) | (unique, 0x10000156, 8) | (unique, 0x48400, 8) | inferred |
| 72 | 0x3c632c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 73 | 0x3c632c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 74 | 0x3c632c | (unique, 0x100001be, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001be, 8) | (unique, 0xc200, 8) | inferred |
| 75 | 0x3c6330 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x3c6330 | if ((unique, 0x31600, 1)) goto (ram, 0x3c633c, 1) |  | (ram, 0x3c633c, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x3c6334 | (ram, 0x32fb30, 8)((register, 0x4000, 8)) |  | (ram, 0x32fb30, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3c6334 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xe4, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xe4, 4) | inferred |
| 79 | 0x3c6334 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 80 | 0x3c6338 | *((unique, 0x100001c6, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (const, 0x0, 8) | exact |
| 81 | 0x3c6338 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xe7, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xe7, 4) | inferred |
| 82 | 0x3c6338 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 83 | 0x3c6338 | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x34, 8), (const, 0x4, 8) | inferred |
| 84 | 0x3c6338 | (unique, 0x100001c6, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001c6, 8) | (unique, 0xc200, 8) | inferred |
| 85 | 0x3c633c | (unique, 0xb700, 8) = int_sext((register, 0x40a8, 4)) | (unique, 0xb700, 8) | (register, 0x40a8, 4) | inferred |
| 86 | 0x3c633c | (unique, 0x100001ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ce, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x3c633c | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 88 | 0x3c633c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 89 | 0x3c633c | (unique, 0x100000fb, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)) | (unique, 0x100000fb, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc0, 8) | inferred |
| 90 | 0x3c633c | (unique, 0xe300, 8) = ptradd((unique, 0x100000fb, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fb, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 91 | 0x3c633c | (register, 0x40b8, 8) = cast((unique, 0x100001ce, 8)) | (register, 0x40b8, 8) | (unique, 0x100001ce, 8) | inferred |
| 92 | 0x3c6340 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 93 | 0x3c6344 | (register, 0x40a8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40a8, 8) | (unique, 0x78c00, 4) | inferred |
| 94 | 0x3c6348 | (unique, 0x30c00, 1) = int_sless((unique, 0x100001d6, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100001d6, 4), (const, 0x0, 4) | inferred |
| 95 | 0x3c6348 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c630c, 1) |  | (ram, 0x3c630c, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x3c6348 | (unique, 0x100001d6, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001d6, 4) | (unique, 0x78c00, 4) | inferred |
| 97 | 0x3c634c | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 98 | 0x3c634c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 99 | 0x3c634c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x3c6350 | (ram, 0x328530, 8)((unique, 0x23700, 8)) |  | (ram, 0x328530, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x3c6350 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0x9e, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0x9e, 4) | inferred |
| 102 | 0x3c6350 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 103 | 0x3c6354 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x3c6354 | (unique, 0x10000113, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3c6354 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8), (const, 0x3, 8) | inferred |
| 106 | 0x3c6358 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x3c6358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 108 | 0x3c635c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006f, 1), (const, 0x0, 1) | inferred |
| 109 | 0x3c635c | if ((unique, 0x30c00, 1)) goto (ram, 0x3c6368, 1) |  | (ram, 0x3c6368, 1), (unique, 0x30c00, 1) | inferred |
| 110 | 0x3c635c | (unique, 0x1000006f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000006f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 111 | 0x3c6360 | (ram, 0x3c6484, 8)((register, 0x4000, 8)) |  | (ram, 0x3c6484, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x3c6360 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xaa, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xaa, 4) | inferred |
| 113 | 0x3c6360 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaa, 4) | inferred |
| 114 | 0x3c6364 | branch((ram, 0x3c636c, 1)) |  | (ram, 0x3c636c, 1) | inferred |
| 115 | 0x3c6368 | (ram, 0x3c63a8, 8)((register, 0x4000, 8)) |  | (ram, 0x3c63a8, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x3c6368 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xde, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xde, 4) | inferred |
| 117 | 0x3c6368 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 118 | 0x3c636c | (ram, 0x99b1f8, 4) = phi((ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (ram, 0x99b1f8, 4) | inferred |
| 119 | 0x3c636c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 120 | 0x3c6378 | (ram, 0x3299a0, 8)((unique, 0x10000073, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000073, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x3c6378 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xb1, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xb1, 4) | inferred |
| 122 | 0x3c6378 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb1, 4) | inferred |
| 123 | 0x3c6378 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf90, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0x95bf90, 8) | inferred |
| 124 | 0x3c6384 | (unique, 0x100001e2, 8) = (unique, 0x100001da, 8) + (const, 0x250, 8) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x250, 8) | exact |
| 125 | 0x3c6384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3c6384 | (unique, 0x100001da, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001da, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x3c6384 | (unique, 0xc200, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8) | inferred |
| 128 | 0x3c6388 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x3c6388 | (ram, 0x99b1f8, 4) = indirect((ram, 0x99b1f8, 4), (const, 0xb9, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4), (const, 0xb9, 4) | inferred |
| 130 | 0x3c6388 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb9, 4) | inferred |
| 131 | 0x3c63a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 132 | 0x3c63a4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 133 | 0x3c63a4 | (ram, 0x99b1f8, 4) = copy((ram, 0x99b1f8, 4)) | (ram, 0x99b1f8, 4) | (ram, 0x99b1f8, 4) | inferred |
| 134 | 0x3c63a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6288\n0x3c62c0"]
    BB1["Block 1\n0x3c62c4\n0x3c62cc"]
    BB2["Block 2\n0x3c62d0\n0x3c62dc"]
    BB3["Block 3\n0x3c62e0\n0x3c62fc"]
    BB4["Block 4\n0x3c6300\n0x3c6308"]
    BB5["Block 5\n0x3c630c\n0x3c6310"]
    BB6["Block 6\n0x3c6314\n0x3c6324"]
    BB7["Block 7\n0x3c632c\n0x3c6330"]
    BB8["Block 8\n0x3c6334\n0x3c6338"]
    BB9["Block 9\n0x3c633c\n0x3c6348"]
    BB10["Block 10\n0x3c634c\n0x3c635c"]
    BB11["Block 11\n0x3c6368\n0x3c6368"]
    BB12["Block 12\n0x3c6360\n0x3c6364"]
    BB13["Block 13\n0x3c636c\n0x3c63a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB5
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6288 | 0x3c62c0 | 0 | 1 |
| 1 | 0x3c62c4 | 0x3c62cc | 2 | 2 |
| 2 | 0x3c62d0 | 0x3c62dc | 1 | 2 |
| 3 | 0x3c62e0 | 0x3c62fc | 1 | 1 |
| 4 | 0x3c6300 | 0x3c6308 | 2 | 1 |
| 5 | 0x3c630c | 0x3c6310 | 3 | 2 |
| 6 | 0x3c6314 | 0x3c6324 | 1 | 2 |
| 7 | 0x3c632c | 0x3c6330 | 1 | 2 |
| 8 | 0x3c6334 | 0x3c6338 | 1 | 1 |
| 9 | 0x3c633c | 0x3c6348 | 2 | 2 |
| 10 | 0x3c634c | 0x3c635c | 2 | 2 |
| 11 | 0x3c6368 | 0x3c6368 | 1 | 1 |
| 12 | 0x3c6360 | 0x3c6364 | 1 | 1 |
| 13 | 0x3c636c | 0x3c63a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6288\n0x3c62c3"]
    BB1["Block 1\n0x3c62c4\n0x3c62cf"]
    BB2["Block 2\n0x3c62d0\n0x3c62df"]
    BB3["Block 3\n0x3c62e0\n0x3c62ff"]
    BB4["Block 4\n0x3c6300\n0x3c630b"]
    BB5["Block 5\n0x3c630c\n0x3c6313"]
    BB6["Block 6\n0x3c6314\n0x3c6327"]
    BB7["Block 7\n0x3c6328\n0x3c632b"]
    BB8["Block 8\n0x3c632c\n0x3c6333"]
    BB9["Block 9\n0x3c6334\n0x3c633b"]
    BB10["Block 10\n0x3c633c\n0x3c634b"]
    BB11["Block 11\n0x3c634c\n0x3c635f"]
    BB12["Block 12\n0x3c6360\n0x3c6367"]
    BB13["Block 13\n0x3c6368\n0x3c636b"]
    BB14["Block 14\n0x3c636c\n0x3c63a7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6288 | 0x3c62c3 | 15 |
| 1 | 0x3c62c4 | 0x3c62cf | 3 |
| 2 | 0x3c62d0 | 0x3c62df | 4 |
| 3 | 0x3c62e0 | 0x3c62ff | 8 |
| 4 | 0x3c6300 | 0x3c630b | 3 |
| 5 | 0x3c630c | 0x3c6313 | 2 |
| 6 | 0x3c6314 | 0x3c6327 | 5 |
| 7 | 0x3c6328 | 0x3c632b | 1 |
| 8 | 0x3c632c | 0x3c6333 | 2 |
| 9 | 0x3c6334 | 0x3c633b | 2 |
| 10 | 0x3c633c | 0x3c634b | 4 |
| 11 | 0x3c634c | 0x3c635f | 5 |
| 12 | 0x3c6360 | 0x3c6367 | 2 |
| 13 | 0x3c6368 | 0x3c636b | 1 |
| 14 | 0x3c636c | 0x3c63a7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x48700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32fb30, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| call_arg | callee: (ram, 0x328530, 8) |
| call_arg | callee: (ram, 0x3c6484, 8) |
| call_arg | callee: (ram, 0x3c63a8, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldDestroy["RpWorldDestroy"]
    RpWorldDestroy_caller["RpWorldDestroy"]
    RpWorldDestroy_caller --> RpWorldDestroy
    RpWorldCreate_caller["RpWorldCreate"]
    RpWorldCreate_caller --> RpWorldDestroy
    None_callee[""]
    RpWorldDestroy --->|"indirect"| None_callee
    _rpMeshDestroy_callee["_rpMeshDestroy"]
    RpWorldDestroy -->|"call"| _rpMeshDestroy_callee
    _rpMaterialListDeinitialize_callee["_rpMaterialListDeinitialize"]
    RpWorldDestroy -->|"call"| _rpMaterialListDeinitialize_callee
    WorldSectorDestroyRecurse_callee["WorldSectorDestroyRecurse"]
    RpWorldDestroy -->|"call"| WorldSectorDestroyRecurse_callee
    WorldSectorDeinstanceAll_callee["WorldSectorDeinstanceAll"]
    RpWorldDestroy -->|"call"| WorldSectorDeinstanceAll_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpWorldDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RpWorldDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldDestroy` | `—` | `0x31bd30` |
| `RpWorldCreate` | `—` | `0x3c6714` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3c62fc` | Yes | No |  |
| `_rpMeshDestroy` | `—` | `0x32fb30` | `0x3c6334` | No | Yes | _rpMeshDestroy |
| `_rpMaterialListDeinitialize` | `—` | `0x328530` | `0x3c6350` | No | Yes | _rpMaterialListDeinitialize |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` | `0x3c6360` | No | No |  |
| `WorldSectorDeinstanceAll` | `—` | `0x3c63a8` | `0x3c6368` | No | No |  |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3c6378` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c6388` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ef48` | — | — | DATA | No | Yes |
| `0x31bd3c` | RpWorldDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b370` | — | — | INDIRECTION | No | Yes |
| `0x899840` | — | — | DATA | No | Yes |
| `0x3c68f0` | RpWorldCreate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpWorldDestroy | — | WRITE | Yes | Yes |
