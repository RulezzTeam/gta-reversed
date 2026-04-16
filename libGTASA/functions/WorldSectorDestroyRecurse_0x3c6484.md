# Function: `WorldSectorDestroyRecurse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6484` |
| **Signature** | `void WorldSectorDestroyRecurse(RpSector * sector)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x3c6484` .. `0x3c66f3` |

## Function Metadata

**Comment:**

baworld.cpp:517
DWARF DIE: 1cbe5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6484
 * Signature: void WorldSectorDestroyRecurse(RpSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: _rpTieDestroy @ 0x31d370 | (global)
 * CALLEE: _rpLightTieDestroy @ 0x32ffc0 | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: WorldSectorDestroyRecurse @ 0x3c6484 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpTie * | RpTie
 * TYPE: RpLightTie * | RpLightTie
 * TYPE: RpSector * | RpSector
 */

/* baworld.cpp:517
   DWARF DIE: 1cbe5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WorldSectorDestroyRecurse(RpSector *sector)

{
  RpTie *pRVar1;
  RpLightTie *tie;
  RpTie *pRVar2;
  RpLightTie *pRVar3;
  
  if (sector->type != -2) {
    if (sector->type == -1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpWorldSector * worldSector@[???]
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???]
                       Unresolved local var: RpLightTie * lightTie@[???]
                       Unresolved local var: RwInt32 i@[???] */
      if (*(RwResEntry **)(sector + 0x1a) != (RwResEntry *)0x0) {
        RwResourcesFreeResEntry(*(RwResEntry **)(sector + 0x1a));
      }
      pRVar1 = (RpTie *)(((RpTie *)(sector + 0x1c))->lAtomicInWorldSector).next;
      while (pRVar1 != (RpTie *)(sector + 0x1c)) {
        pRVar2 = (RpTie *)(pRVar1->lAtomicInWorldSector).next;
        _rpTieDestroy(pRVar1);
        pRVar1 = pRVar2;
      }
      pRVar1 = (RpTie *)(((RpTie *)(sector + 0x20))->lAtomicInWorldSector).next;
      while (pRVar1 != (RpTie *)(sector + 0x20)) {
        pRVar2 = (RpTie *)(pRVar1->lAtomicInWorldSector).next;
        _rpTieDestroy(pRVar1);
        pRVar1 = pRVar2;
      }
      tie = (RpLightTie *)(((RpLightTie *)(sector + 0x24))->lightInWorldSector).next;
      while (tie != (RpLightTie *)(sector + 0x24)) {
        pRVar3 = (RpLightTie *)(tie->lightInWorldSector).next;
        _rpLightTieDestroy(tie);
        tie = pRVar3;
      }
      _rwPluginRegistryDeInitObject(&sectorTKList,sector);
      if (*(long *)(sector + 4) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 4) = 0;
      }
      if (*(long *)(sector + 6) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 6) = 0;
      }
      if (*(long *)(sector + 0x18) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0x18) = 0;
      }
      if (*(long *)(sector + 2) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 2) = 0;
      }
      if (*(long *)(sector + 8) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 8) = 0;
      }
      if (*(long *)(sector + 10) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 10) = 0;
      }
      if (*(long *)(sector + 0xc) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0xc) = 0;
      }
      if (*(long *)(sector + 0xe) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0xe) = 0;
      }
      if (*(long *)(sector + 0x10) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0x10) = 0;
      }
      if (*(long *)(sector + 0x12) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0x12) = 0;
      }
      if (*(long *)(sector + 0x14) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0x14) = 0;
      }
      if (*(long *)(sector + 0x16) != 0) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        *(undefined8 *)(sector + 0x16) = 0;
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RpPlaneSector * planeSector@[???] */
      WorldSectorDestroyRecurse(*(RpSector **)(sector + 2));
      *(undefined8 *)(sector + 2) = 0;
      WorldSectorDestroyRecurse(*(RpSector **)(sector + 4));
      *(undefined8 *)(sector + 4) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x003c66f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((long)RwEngineInstance + 0x250))(sector);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 1 | `0x3c6498` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c649c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3c64a0` | **CBRANCH** | `` | `(ram, 0x3c66d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c64a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x3c64a8` | **CBRANCH** | `` | `(ram, 0x3c66b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3c64ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 7 | `0x3c64ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3c64ac` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 9 | `0x3c64b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3c64b0` | **CBRANCH** | `` | `(ram, 0x3c64b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c64b4` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x3c64b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3c64b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3c64bc` | **LOAD** | `(unique, 0x100002e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 15 | `0x3c64bc` | **PTRADD** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3c64bc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c64bc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c64bc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 19 | `0x3c64bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 20 | `0x3c64c0` | **INT_NOTEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x100000f5, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3c64c4` | **CBRANCH** | `` | `(ram, 0x3c64dc, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3c64c4` | **MULTIEQUAL** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000280, 8), (unique, 0x10000288, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3c64c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3c64c4` | **COPY** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3c64c8` | **LOAD** | `(unique, 0x100002e8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 26 | `0x3c64c8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c64c8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c64c8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 29 | `0x3c64cc` | **CALL** | `` | `(ram, 0x31d370, 8), (unique, 0x100000f5, 8)` | Direct function call |
| 30 | `0x3c64cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3c64d8` | **COPY** | `(unique, 0x10000288, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 32 | `0x3c64e0` | **LOAD** | `(unique, 0x100002f8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 33 | `0x3c64e0` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3c64e0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c64e0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3c64e0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002f0, 8)` | Type cast without changing bit representation |
| 37 | `0x3c64e0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 38 | `0x3c64e4` | **INT_NOTEQUAL** | `(unique, 0x10000106, 1)` | `(unique, 0x100000fe, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3c64e8` | **CBRANCH** | `` | `(ram, 0x3c6500, 1), (unique, 0x10000106, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3c64e8` | **MULTIEQUAL** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000298, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3c64e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3c64e8` | **COPY** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x3c64ec` | **LOAD** | `(unique, 0x10000300, 8)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 44 | `0x3c64ec` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3c64ec` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c64ec` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 47 | `0x3c64f0` | **CALL** | `` | `(ram, 0x31d370, 8), (unique, 0x100000fe, 8)` | Direct function call |
| 48 | `0x3c64f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3c64fc` | **COPY** | `(unique, 0x10000298, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 50 | `0x3c6504` | **LOAD** | `(unique, 0x10000310, 8)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 51 | `0x3c6504` | **PTRADD** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3c6504` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c6504` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3c6504` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 55 | `0x3c6504` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 56 | `0x3c6508` | **INT_NOTEQUAL** | `(unique, 0x1000010f, 1)` | `(unique, 0x10000107, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x3c650c` | **CBRANCH** | `` | `(ram, 0x3c6524, 1), (unique, 0x1000010f, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3c650c` | **MULTIEQUAL** | `(unique, 0x10000107, 8)` | `(unique, 0x100002a0, 8), (unique, 0x100002a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3c650c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3c650c` | **COPY** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x3c6510` | **LOAD** | `(unique, 0x10000318, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 62 | `0x3c6510` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c6510` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3c6510` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 65 | `0x3c6514` | **CALL** | `` | `(ram, 0x32ffc0, 8), (unique, 0x10000107, 8)` | Direct function call |
| 66 | `0x3c6514` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3c6520` | **COPY** | `(unique, 0x100002a8, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 68 | `0x3c6530` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000110, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x3c6530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3c6530` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c6534` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 72 | `0x3c6534` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3c6534` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 74 | `0x3c6538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x3c6538` | **CBRANCH** | `` | `(ram, 0x3c6554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3c6548` | **INT_ADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000328, 8), (const, 0x250, 8)` | Integer addition |
| 77 | `0x3c6548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x3c6548` | **CAST** | `(unique, 0x10000328, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 79 | `0x3c6548` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8)` | Type cast without changing bit representation |
| 80 | `0x3c654c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x3c654c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3c6550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x3c6550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c6550` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3c6550` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 86 | `0x3c6554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 87 | `0x3c6554` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3c6554` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3c6554` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x3c6558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3c6558` | **CBRANCH** | `` | `(ram, 0x3c6574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3c6568` | **INT_ADD** | `(unique, 0x10000350, 8)` | `(unique, 0x10000348, 8), (const, 0x250, 8)` | Integer addition |
| 93 | `0x3c6568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3c6568` | **CAST** | `(unique, 0x10000348, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 95 | `0x3c6568` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8)` | Type cast without changing bit representation |
| 96 | `0x3c656c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x3c656c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3c6570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x3c6570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3c6570` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3c6570` | **CAST** | `(unique, 0x10000358, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 102 | `0x3c6574` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000360, 8)` | Load value from memory address |
| 103 | `0x3c6574` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3c6574` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3c6574` | **CAST** | `(unique, 0x10000360, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 106 | `0x3c6578` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x3c6578` | **CBRANCH** | `` | `(ram, 0x3c6594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3c6588` | **INT_ADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000368, 8), (const, 0x250, 8)` | Integer addition |
| 109 | `0x3c6588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3c6588` | **CAST** | `(unique, 0x10000368, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 111 | `0x3c6588` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000370, 8)` | Type cast without changing bit representation |
| 112 | `0x3c658c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x3c658c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3c6590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x3c6590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3c6590` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3c6590` | **CAST** | `(unique, 0x10000378, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 118 | `0x3c6594` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000380, 8)` | Load value from memory address |
| 119 | `0x3c6594` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3c6594` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3c6594` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 122 | `0x3c6598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x3c6598` | **CBRANCH** | `` | `(ram, 0x3c65b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3c65a8` | **INT_ADD** | `(unique, 0x10000390, 8)` | `(unique, 0x10000388, 8), (const, 0x250, 8)` | Integer addition |
| 125 | `0x3c65a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3c65a8` | **CAST** | `(unique, 0x10000388, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 127 | `0x3c65a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 128 | `0x3c65ac` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x3c65ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3c65b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x3c65b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3c65b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x3c65b0` | **CAST** | `(unique, 0x10000398, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 134 | `0x3c65b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a0, 8)` | Load value from memory address |
| 135 | `0x3c65b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3c65b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3c65b4` | **CAST** | `(unique, 0x100003a0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 138 | `0x3c65b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x3c65b8` | **CBRANCH** | `` | `(ram, 0x3c65d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3c65c8` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x250, 8)` | Integer addition |
| 141 | `0x3c65c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3c65c8` | **CAST** | `(unique, 0x100003a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 143 | `0x3c65c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 144 | `0x3c65cc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x3c65cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3c65d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x3c65d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3c65d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x3c65d0` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 150 | `0x3c65d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8)` | Load value from memory address |
| 151 | `0x3c65d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3c65d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3c65d4` | **CAST** | `(unique, 0x100003c0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 154 | `0x3c65d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x3c65d8` | **CBRANCH** | `` | `(ram, 0x3c65f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3c65e8` | **INT_ADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (const, 0x250, 8)` | Integer addition |
| 157 | `0x3c65e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x3c65e8` | **CAST** | `(unique, 0x100003c8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 159 | `0x3c65e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 160 | `0x3c65ec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x3c65ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3c65f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 163 | `0x3c65f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c65f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3c65f0` | **CAST** | `(unique, 0x100003d8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 166 | `0x3c65f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e0, 8)` | Load value from memory address |
| 167 | `0x3c65f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3c65f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x3c65f4` | **CAST** | `(unique, 0x100003e0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 170 | `0x3c65f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x3c65f8` | **CBRANCH** | `` | `(ram, 0x3c6614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3c6608` | **INT_ADD** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x250, 8)` | Integer addition |
| 173 | `0x3c6608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x3c6608` | **CAST** | `(unique, 0x100003e8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 175 | `0x3c6608` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 176 | `0x3c660c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x3c660c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3c6610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 8)` | Store value to memory address |
| 179 | `0x3c6610` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3c6610` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3c6610` | **CAST** | `(unique, 0x100003f8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 182 | `0x3c6614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 183 | `0x3c6614` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3c6614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3c6614` | **CAST** | `(unique, 0x10000400, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 186 | `0x3c6618` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x3c6618` | **CBRANCH** | `` | `(ram, 0x3c6634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3c6628` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x250, 8)` | Integer addition |
| 189 | `0x3c6628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x3c6628` | **CAST** | `(unique, 0x10000408, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 191 | `0x3c6628` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 192 | `0x3c662c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 193 | `0x3c662c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3c6630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 8)` | Store value to memory address |
| 195 | `0x3c6630` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3c6630` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3c6630` | **CAST** | `(unique, 0x10000418, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 198 | `0x3c6634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 199 | `0x3c6634` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3c6634` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3c6634` | **CAST** | `(unique, 0x10000420, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 202 | `0x3c6638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x3c6638` | **CBRANCH** | `` | `(ram, 0x3c6654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c6648` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x250, 8)` | Integer addition |
| 205 | `0x3c6648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x3c6648` | **CAST** | `(unique, 0x10000428, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 207 | `0x3c6648` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000430, 8)` | Type cast without changing bit representation |
| 208 | `0x3c664c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 209 | `0x3c664c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3c6650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 8)` | Store value to memory address |
| 211 | `0x3c6650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3c6650` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3c6650` | **CAST** | `(unique, 0x10000438, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 214 | `0x3c6654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 215 | `0x3c6654` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3c6654` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3c6654` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 218 | `0x3c6658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x3c6658` | **CBRANCH** | `` | `(ram, 0x3c6674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3c6668` | **INT_ADD** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x250, 8)` | Integer addition |
| 221 | `0x3c6668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x3c6668` | **CAST** | `(unique, 0x10000448, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 223 | `0x3c6668` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000450, 8)` | Type cast without changing bit representation |
| 224 | `0x3c666c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 225 | `0x3c666c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3c6670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 8)` | Store value to memory address |
| 227 | `0x3c6670` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3c6670` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3c6670` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 230 | `0x3c6674` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000460, 8)` | Load value from memory address |
| 231 | `0x3c6674` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3c6674` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3c6674` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 234 | `0x3c6678` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 235 | `0x3c6678` | **CBRANCH** | `` | `(ram, 0x3c6694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3c6688` | **INT_ADD** | `(unique, 0x10000470, 8)` | `(unique, 0x10000468, 8), (const, 0x250, 8)` | Integer addition |
| 237 | `0x3c6688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x3c6688` | **CAST** | `(unique, 0x10000468, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 239 | `0x3c6688` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 240 | `0x3c668c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 241 | `0x3c668c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3c6690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 8)` | Store value to memory address |
| 243 | `0x3c6690` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3c6690` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3c6690` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 246 | `0x3c6694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 247 | `0x3c6694` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3c6694` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3c6694` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 250 | `0x3c6698` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x3c6698` | **CBRANCH** | `` | `(ram, 0x3c66d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 252 | `0x3c66a8` | **INT_ADD** | `(unique, 0x10000490, 8)` | `(unique, 0x10000488, 8), (const, 0x250, 8)` | Integer addition |
| 253 | `0x3c66a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x3c66a8` | **CAST** | `(unique, 0x10000488, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 255 | `0x3c66a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 256 | `0x3c66ac` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 257 | `0x3c66ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3c66b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 8)` | Store value to memory address |
| 259 | `0x3c66b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3c66b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3c66b0` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 262 | `0x3c66b4` | **BRANCH** | `` | `(ram, 0x3c66d0, 1)` | Unconditional jump to target address |
| 263 | `0x3c66b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 264 | `0x3c66b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3c66b8` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 266 | `0x3c66bc` | **CALL** | `` | `(ram, 0x3c6484, 8), (register, 0x4000, 8)` | Direct function call |
| 267 | `0x3c66bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3c66c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 269 | `0x3c66c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x3c66c0` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 271 | `0x3c66c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 272 | `0x3c66c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3c66c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x3c66c4` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 275 | `0x3c66c8` | **CALL** | `` | `(ram, 0x3c6484, 8), (register, 0x4000, 8)` | Direct function call |
| 276 | `0x3c66c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3c66cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 278 | `0x3c66cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3c66cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x3c66cc` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 281 | `0x3c66d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3c66e8` | **INT_ADD** | `(unique, 0x100004a8, 8)` | `(unique, 0x100004a0, 8), (const, 0x250, 8)` | Integer addition |
| 283 | `0x3c66e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x3c66e8` | **CAST** | `(unique, 0x100004a0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 285 | `0x3c66e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004a8, 8)` | Type cast without changing bit representation |
| 286 | `0x3c66f0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 287 | `0x3c66f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 288 | `0x3c66f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3c66f0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 1331 | 1343 | 12 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 1333 | 1346 | 13 |
| tie | (unique, 0x10000107, 8) | ? | — | 120 | 1295 | 1175 |
| tie | (unique, 0x100002a0, 8) | ? | — | 1231 | 1334 | 103 |
| tie | (unique, 0x100002a8, 8) | ? | — | 1231 | 1335 | 104 |
| pRVar1 | (unique, 0x100000f5, 8) | ? | — | 62 | 1289 | 1227 |
| pRVar1 | (unique, 0x100000fe, 8) | ? | — | 91 | 1292 | 1201 |
| pRVar1 | (unique, 0x10000280, 8) | ? | — | 1227 | 1330 | 103 |
| pRVar1 | (unique, 0x10000288, 8) | ? | — | 1227 | 1331 | 104 |
| pRVar1 | (unique, 0x10000290, 8) | ? | — | 1229 | 1332 | 103 |
| pRVar1 | (unique, 0x10000298, 8) | ? | — | 1229 | 1333 | 104 |
| sector | (register, 0x4000, 8) | ? | — | 147 | 1323 | 1176 |
| pRVar3 | (register, 0x40a8, 8) | ? | — | 1335 | 1349 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpSector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| tie | (unique, 0x10000107, 8) | 0x3c650c | INT_NOTEQUAL@0x3c6508, PTRSUB@0x3c6510, CALL@0x3c6514 |
| pRVar1 | (unique, 0x100000f5, 8) | 0x3c64c4 | INT_NOTEQUAL@0x3c64c0, PTRSUB@0x3c64c8, CALL@0x3c64cc |
| pRVar1 | (unique, 0x100000fe, 8) | 0x3c64e8 | INT_NOTEQUAL@0x3c64e4, PTRSUB@0x3c64ec, CALL@0x3c64f0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 65

## Decompiler AST

Nodes: 620 | Edges: 619

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6484 | — |
| block_1 | BlockNode | B1 | 0x3c64a4 | — |
| block_2 | BlockNode | B2 | 0x3c66b8 | — |
| block_3 | BlockNode | B3 | 0x3c64ac | — |
| block_4 | BlockNode | B4 | 0x3c64b4 | — |
| block_5 | BlockNode | B5 | 0x3c64b8 | — |
| block_6 | BlockNode | B6 | 0x3c64c4 | — |
| block_7 | BlockNode | B7 | 0x3c64c8 | — |
| block_8 | BlockNode | B8 | 0x3c64dc | — |
| block_9 | BlockNode | B9 | 0x3c64e8 | — |
| block_10 | BlockNode | B10 | 0x3c64ec | — |
| block_11 | BlockNode | B11 | 0x3c6500 | — |
| block_12 | BlockNode | B12 | 0x3c650c | — |
| block_13 | BlockNode | B13 | 0x3c6510 | — |
| block_14 | BlockNode | B14 | 0x3c6524 | — |
| block_15 | BlockNode | B15 | 0x3c653c | — |
| block_16 | BlockNode | B16 | 0x3c6554 | — |
| block_17 | BlockNode | B17 | 0x3c655c | — |
| block_18 | BlockNode | B18 | 0x3c6574 | — |
| block_19 | BlockNode | B19 | 0x3c657c | — |
| block_20 | BlockNode | B20 | 0x3c6594 | — |
| block_21 | BlockNode | B21 | 0x3c659c | — |
| block_22 | BlockNode | B22 | 0x3c65b4 | — |
| block_23 | BlockNode | B23 | 0x3c65bc | — |
| block_24 | BlockNode | B24 | 0x3c65d4 | — |
| block_25 | BlockNode | B25 | 0x3c65dc | — |
| block_26 | BlockNode | B26 | 0x3c65f4 | — |
| block_27 | BlockNode | B27 | 0x3c65fc | — |
| block_28 | BlockNode | B28 | 0x3c6614 | — |
| block_29 | BlockNode | B29 | 0x3c661c | — |
| block_30 | BlockNode | B30 | 0x3c6634 | — |
| block_31 | BlockNode | B31 | 0x3c663c | — |
| block_32 | BlockNode | B32 | 0x3c6654 | — |
| block_33 | BlockNode | B33 | 0x3c665c | — |
| block_34 | BlockNode | B34 | 0x3c6674 | — |
| block_35 | BlockNode | B35 | 0x3c667c | — |
| block_36 | BlockNode | B36 | 0x3c6694 | — |
| block_37 | BlockNode | B37 | 0x3c669c | — |
| block_38 | BlockNode | B38 | 0x3c66d0 | — |
| stmt_0 | StmtNode | load | 0x3c6498 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6498 | 1 |
| expr_3 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c649c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3c64a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c66d0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c64a4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3c64a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3c66b8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3c64ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c64ac | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c64ac | 8 |
| expr_17 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c64b0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3c64b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c64b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x3c64b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c64b4 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c64b8 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3c64bc | 14 |
| expr_29 | ExprNode | (unique, 0x100002e0, 8) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c64bc | 15 |
| expr_31 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c64bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000130, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c64bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c64bc | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c64bc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c64c0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x100000f5, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3c64c4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3c64dc, 1), (unique, 0x100000fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c64c4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000280, 8), (unique, 0x10000288, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c64c4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c64c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3c64c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002e8, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c64c8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c64c8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c64c8 | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3c64cc | 29 |
| expr_59 | ExprNode | None (ram, 0x31d370, 8), (unique, 0x100000f5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c64cc | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c64d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000288, 8) (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3c64e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100002f8, 8) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c64e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c64e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000148, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c64e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c64e0 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c64e0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c64e4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000106, 1) (unique, 0x100000fe, 8), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3c64e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3c6500, 1), (unique, 0x10000106, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c64e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000290, 8), (unique, 0x10000298, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c64e8 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c64e8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3c64ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000300, 8) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c64ec | 44 |
| expr_89 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c64ec | 45 |
| expr_91 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c64ec | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000300, 8) | — | — |
| stmt_94 | StmtNode | call | 0x3c64f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x31d370, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c64f0 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c64fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000298, 8) (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3c6504 | 50 |
| expr_101 | ExprNode | (unique, 0x10000310, 8) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c6504 | 51 |
| expr_103 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c6504 | 52 |
| expr_105 | ExprNode | (unique, 0x10000160, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c6504 | 53 |
| expr_107 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6504 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000308, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c6504 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (unique, 0x10000310, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6508 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010f, 1) (unique, 0x10000107, 8), (register, 0x40a0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3c650c | 57 |
| expr_115 | ExprNode | None (ram, 0x3c6524, 1), (unique, 0x1000010f, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c650c | 58 |
| expr_117 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c650c | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c650c | 60 |
| expr_121 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3c6510 | 61 |
| expr_123 | ExprNode | (unique, 0x10000318, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c6510 | 62 |
| expr_125 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c6510 | 63 |
| expr_127 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c6510 | 64 |
| expr_129 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000318, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3c6514 | 65 |
| expr_131 | ExprNode | None (ram, 0x32ffc0, 8), (unique, 0x10000107, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c6514 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c6520 | 67 |
| expr_135 | ExprNode | (unique, 0x100002a8, 8) (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x3c6530 | 68 |
| expr_137 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000110, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3c6530 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x93, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c6530 | 70 |
| expr_141 | ExprNode | (unique, 0x10000110, 8) (const, 0x0, 8), (const, 0x95bf70, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3c6534 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c6534 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c6534 | 73 |
| expr_147 | ExprNode | (unique, 0x10000320, 8) (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3c6538 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3c6538 | 75 |
| expr_151 | ExprNode | None (ram, 0x3c6554, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c6548 | 76 |
| expr_153 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000328, 8), (const, 0x250, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3c6548 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c6548 | 78 |
| expr_157 | ExprNode | (unique, 0x10000328, 8) (ram, 0x99a358, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c6548 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000330, 8) | — | — |
| stmt_160 | StmtNode | call | 0x3c654c | 80 |
| expr_161 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c654c | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa1, 4) | — | — |
| stmt_164 | StmtNode | store | 0x3c6550 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c6550 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c6550 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3c6550 | 85 |
| expr_171 | ExprNode | (unique, 0x10000338, 8) (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3c6554 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3c6554 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c6554 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c6554 | 89 |
| expr_179 | ExprNode | (unique, 0x10000340, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3c6558 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3c6558 | 91 |
| expr_183 | ExprNode | None (ram, 0x3c6574, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c6568 | 92 |
| expr_185 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000348, 8), (const, 0x250, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3c6568 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c6568 | 94 |
| expr_189 | ExprNode | (unique, 0x10000348, 8) (ram, 0x99a358, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c6568 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000350, 8) | — | — |
| stmt_192 | StmtNode | call | 0x3c656c | 96 |
| expr_193 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c656c | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | store | 0x3c6570 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3c6570 | 99 |
| expr_199 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c6570 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c6570 | 101 |
| expr_203 | ExprNode | (unique, 0x10000358, 8) (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3c6574 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000360, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c6574 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c6574 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3c6574 | 105 |
| expr_211 | ExprNode | (unique, 0x10000360, 8) (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c6578 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3c6578 | 107 |
| expr_215 | ExprNode | None (ram, 0x3c6594, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c6588 | 108 |
| expr_217 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000368, 8), (const, 0x250, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3c6588 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3c6588 | 110 |
| expr_221 | ExprNode | (unique, 0x10000368, 8) (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c6588 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000370, 8) | — | — |
| stmt_224 | StmtNode | call | 0x3c658c | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c658c | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_228 | StmtNode | store | 0x3c6590 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3c6590 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c6590 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3c6590 | 117 |
| expr_235 | ExprNode | (unique, 0x10000378, 8) (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3c6594 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000380, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c6594 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3c6594 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c6594 | 121 |
| expr_243 | ExprNode | (unique, 0x10000380, 8) (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3c6598 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x3c6598 | 123 |
| expr_247 | ExprNode | None (ram, 0x3c65b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c65a8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000388, 8), (const, 0x250, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3c65a8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c65a8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000388, 8) (ram, 0x99a358, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3c65a8 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000390, 8) | — | — |
| stmt_256 | StmtNode | call | 0x3c65ac | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c65ac | 129 |
| expr_259 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_260 | StmtNode | store | 0x3c65b0 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c65b0 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3c65b0 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c65b0 | 133 |
| expr_267 | ExprNode | (unique, 0x10000398, 8) (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3c65b4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c65b4 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c65b4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3c65b4 | 137 |
| expr_275 | ExprNode | (unique, 0x100003a0, 8) (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c65b8 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3c65b8 | 139 |
| expr_279 | ExprNode | None (ram, 0x3c65d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c65c8 | 140 |
| expr_281 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x250, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3c65c8 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c65c8 | 142 |
| expr_285 | ExprNode | (unique, 0x100003a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c65c8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_288 | StmtNode | call | 0x3c65cc | 144 |
| expr_289 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3c65cc | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe5, 4) | — | — |
| stmt_292 | StmtNode | store | 0x3c65d0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c65d0 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3c65d0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3c65d0 | 149 |
| expr_299 | ExprNode | (unique, 0x100003b8, 8) (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3c65d4 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003c0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c65d4 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3c65d4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3c65d4 | 153 |
| expr_307 | ExprNode | (unique, 0x100003c0, 8) (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c65d8 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x3c65d8 | 155 |
| expr_311 | ExprNode | None (ram, 0x3c65f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3c65e8 | 156 |
| expr_313 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c8, 8), (const, 0x250, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3c65e8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c65e8 | 158 |
| expr_317 | ExprNode | (unique, 0x100003c8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3c65e8 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_320 | StmtNode | call | 0x3c65ec | 160 |
| expr_321 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c65ec | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3c65f0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c65f0 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c65f0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3c65f0 | 165 |
| expr_331 | ExprNode | (unique, 0x100003d8, 8) (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | load | 0x3c65f4 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003e0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c65f4 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3c65f4 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c65f4 | 169 |
| expr_339 | ExprNode | (unique, 0x100003e0, 8) (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3c65f8 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3c65f8 | 171 |
| expr_343 | ExprNode | None (ram, 0x3c6614, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c6608 | 172 |
| expr_345 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100003e8, 8), (const, 0x250, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3c6608 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c6608 | 174 |
| expr_349 | ExprNode | (unique, 0x100003e8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c6608 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x3c660c | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3c660c | 177 |
| expr_355 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x107, 4) | — | — |
| stmt_356 | StmtNode | store | 0x3c6610 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c6610 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3c6610 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c6610 | 181 |
| expr_363 | ExprNode | (unique, 0x100003f8, 8) (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | load | 0x3c6614 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000400, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c6614 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c6614 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c6614 | 185 |
| expr_371 | ExprNode | (unique, 0x10000400, 8) (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3c6618 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x3c6618 | 187 |
| expr_375 | ExprNode | None (ram, 0x3c6634, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c6628 | 188 |
| expr_377 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000408, 8), (const, 0x250, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3c6628 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c6628 | 190 |
| expr_381 | ExprNode | (unique, 0x10000408, 8) (ram, 0x99a358, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3c6628 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000410, 8) | — | — |
| stmt_384 | StmtNode | call | 0x3c662c | 192 |
| expr_385 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c662c | 193 |
| expr_387 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x118, 4) | — | — |
| stmt_388 | StmtNode | store | 0x3c6630 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c6630 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3c6630 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c6630 | 197 |
| expr_395 | ExprNode | (unique, 0x10000418, 8) (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | load | 0x3c6634 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c6634 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3c6634 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c6634 | 201 |
| expr_403 | ExprNode | (unique, 0x10000420, 8) (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c6638 | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x3c6638 | 203 |
| expr_407 | ExprNode | None (ram, 0x3c6654, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3c6648 | 204 |
| expr_409 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000428, 8), (const, 0x250, 8) | — | — |
| stmt_410 | StmtNode | load | 0x3c6648 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c6648 | 206 |
| expr_413 | ExprNode | (unique, 0x10000428, 8) (ram, 0x99a358, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3c6648 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000430, 8) | — | — |
| stmt_416 | StmtNode | call | 0x3c664c | 208 |
| expr_417 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c664c | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |
| stmt_420 | StmtNode | store | 0x3c6650 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3c6650 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12c, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x3c6650 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c6650 | 213 |
| expr_427 | ExprNode | (unique, 0x10000438, 8) (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | load | 0x3c6654 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3c6654 | 215 |
| expr_431 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c6654 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c6654 | 217 |
| expr_435 | ExprNode | (unique, 0x10000440, 8) (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3c6658 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x3c6658 | 219 |
| expr_439 | ExprNode | None (ram, 0x3c6674, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c6668 | 220 |
| expr_441 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x250, 8) | — | — |
| stmt_442 | StmtNode | load | 0x3c6668 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c6668 | 222 |
| expr_445 | ExprNode | (unique, 0x10000448, 8) (ram, 0x99a358, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c6668 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000450, 8) | — | — |
| stmt_448 | StmtNode | call | 0x3c666c | 224 |
| expr_449 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c666c | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13a, 4) | — | — |
| stmt_452 | StmtNode | store | 0x3c6670 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3c6670 | 227 |
| expr_455 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c6670 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3c6670 | 229 |
| expr_459 | ExprNode | (unique, 0x10000458, 8) (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 1 | 0x3c6498 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3c649c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffe, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffe, 4) | inferred |
| 3 | 0x3c64a0 | if ((register, 0x108, 1)) goto (ram, 0x3c66d0, 1) |  | (ram, 0x3c66d0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3c64a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x3c64a8 | if ((register, 0x108, 1)) goto (ram, 0x3c66b8, 1) |  | (ram, 0x3c66b8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3c64ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 7 | 0x3c64ac | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 8 | 0x3c64ac | (unique, 0x100002d0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc200, 8) | inferred |
| 9 | 0x3c64b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c64b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3c64b8, 1) |  | (ram, 0x3c64b8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3c64b4 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3c64b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 13 | 0x3c64b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 14 | 0x3c64bc | (unique, 0x100002e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e0, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 15 | 0x3c64bc | (unique, 0x100002d8, 8) = ptradd((register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3c64bc | (unique, 0x10000130, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3c64bc | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c64bc | (register, 0x40a0, 8) = cast((unique, 0x100002d8, 8)) | (register, 0x40a0, 8) | (unique, 0x100002d8, 8) | inferred |
| 19 | 0x3c64bc | (register, 0x4000, 8) = cast((unique, 0x100002e0, 8)) | (register, 0x4000, 8) | (unique, 0x100002e0, 8) | inferred |
| 20 | 0x3c64c0 | (unique, 0x100000fd, 1) = int_notequal((unique, 0x100000f5, 8), (register, 0x40a0, 8)) | (unique, 0x100000fd, 1) | (unique, 0x100000f5, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x3c64c4 | if ((unique, 0x100000fd, 1)) goto (ram, 0x3c64dc, 1) |  | (ram, 0x3c64dc, 1), (unique, 0x100000fd, 1) | inferred |
| 22 | 0x3c64c4 | (unique, 0x100000f5, 8) = phi((unique, 0x10000280, 8), (unique, 0x10000288, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000280, 8), (unique, 0x10000288, 8) | inferred |
| 23 | 0x3c64c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 24 | 0x3c64c4 | (unique, 0x10000280, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3c64c8 | (unique, 0x100002e8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e8, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 26 | 0x3c64c8 | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3c64c8 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3c64c8 | (register, 0x40a8, 8) = cast((unique, 0x100002e8, 8)) | (register, 0x40a8, 8) | (unique, 0x100002e8, 8) | inferred |
| 29 | 0x3c64cc | (ram, 0x31d370, 8)((unique, 0x100000f5, 8)) |  | (ram, 0x31d370, 8), (unique, 0x100000f5, 8) | inferred |
| 30 | 0x3c64cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 31 | 0x3c64d8 | (unique, 0x10000288, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000288, 8) | (register, 0x40a8, 8) | inferred |
| 32 | 0x3c64e0 | (unique, 0x100002f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f8, 8) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 33 | 0x3c64e0 | (unique, 0x100002f0, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 34 | 0x3c64e0 | (unique, 0x10000148, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3c64e0 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3c64e0 | (register, 0x40a0, 8) = cast((unique, 0x100002f0, 8)) | (register, 0x40a0, 8) | (unique, 0x100002f0, 8) | inferred |
| 37 | 0x3c64e0 | (register, 0x4000, 8) = cast((unique, 0x100002f8, 8)) | (register, 0x4000, 8) | (unique, 0x100002f8, 8) | inferred |
| 38 | 0x3c64e4 | (unique, 0x10000106, 1) = int_notequal((unique, 0x100000fe, 8), (register, 0x40a0, 8)) | (unique, 0x10000106, 1) | (unique, 0x100000fe, 8), (register, 0x40a0, 8) | inferred |
| 39 | 0x3c64e8 | if ((unique, 0x10000106, 1)) goto (ram, 0x3c6500, 1) |  | (ram, 0x3c6500, 1), (unique, 0x10000106, 1) | inferred |
| 40 | 0x3c64e8 | (unique, 0x100000fe, 8) = phi((unique, 0x10000290, 8), (unique, 0x10000298, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000290, 8), (unique, 0x10000298, 8) | inferred |
| 41 | 0x3c64e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x3c64e8 | (unique, 0x10000290, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x3c64ec | (unique, 0x10000300, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000300, 8) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 44 | 0x3c64ec | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 45 | 0x3c64ec | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3c64ec | (register, 0x40a8, 8) = cast((unique, 0x10000300, 8)) | (register, 0x40a8, 8) | (unique, 0x10000300, 8) | inferred |
| 47 | 0x3c64f0 | (ram, 0x31d370, 8)((unique, 0x100000fe, 8)) |  | (ram, 0x31d370, 8), (unique, 0x100000fe, 8) | inferred |
| 48 | 0x3c64f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 49 | 0x3c64fc | (unique, 0x10000298, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000298, 8) | (register, 0x40a8, 8) | inferred |
| 50 | 0x3c6504 | (unique, 0x10000310, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000310, 8) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 51 | 0x3c6504 | (unique, 0x10000308, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3c6504 | (unique, 0x10000160, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3c6504 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3c6504 | (register, 0x40a0, 8) = cast((unique, 0x10000308, 8)) | (register, 0x40a0, 8) | (unique, 0x10000308, 8) | inferred |
| 55 | 0x3c6504 | (register, 0x4000, 8) = cast((unique, 0x10000310, 8)) | (register, 0x4000, 8) | (unique, 0x10000310, 8) | inferred |
| 56 | 0x3c6508 | (unique, 0x1000010f, 1) = int_notequal((unique, 0x10000107, 8), (register, 0x40a0, 8)) | (unique, 0x1000010f, 1) | (unique, 0x10000107, 8), (register, 0x40a0, 8) | inferred |
| 57 | 0x3c650c | if ((unique, 0x1000010f, 1)) goto (ram, 0x3c6524, 1) |  | (ram, 0x3c6524, 1), (unique, 0x1000010f, 1) | inferred |
| 58 | 0x3c650c | (unique, 0x10000107, 8) = phi((unique, 0x100002a0, 8), (unique, 0x100002a8, 8)) | (unique, 0x10000107, 8) | (unique, 0x100002a0, 8), (unique, 0x100002a8, 8) | inferred |
| 59 | 0x3c650c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 60 | 0x3c650c | (unique, 0x100002a0, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x3c6510 | (unique, 0x10000318, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000318, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 62 | 0x3c6510 | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3c6510 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3c6510 | (register, 0x40a8, 8) = cast((unique, 0x10000318, 8)) | (register, 0x40a8, 8) | (unique, 0x10000318, 8) | inferred |
| 65 | 0x3c6514 | (ram, 0x32ffc0, 8)((unique, 0x10000107, 8)) |  | (ram, 0x32ffc0, 8), (unique, 0x10000107, 8) | inferred |
| 66 | 0x3c6514 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 67 | 0x3c6520 | (unique, 0x100002a8, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002a8, 8) | (register, 0x40a8, 8) | inferred |
| 68 | 0x3c6530 | (ram, 0x3299a0, 8)((unique, 0x10000110, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000110, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x3c6530 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x93, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x93, 4) | inferred |
| 70 | 0x3c6530 | (unique, 0x10000110, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x10000110, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 71 | 0x3c6534 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 72 | 0x3c6534 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3c6534 | (unique, 0x10000320, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000320, 8) | (unique, 0xc200, 8) | inferred |
| 74 | 0x3c6538 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3c6538 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6554, 1) |  | (ram, 0x3c6554, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x3c6548 | (unique, 0x10000330, 8) = (unique, 0x10000328, 8) + (const, 0x250, 8) | (unique, 0x10000330, 8) | (unique, 0x10000328, 8), (const, 0x250, 8) | exact |
| 77 | 0x3c6548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x3c6548 | (unique, 0x10000328, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000328, 8) | (ram, 0x99a358, 8) | inferred |
| 79 | 0x3c6548 | (unique, 0xc200, 8) = cast((unique, 0x10000330, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8) | inferred |
| 80 | 0x3c654c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 81 | 0x3c654c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa1, 4) | inferred |
| 82 | 0x3c6550 | *((unique, 0x10000338, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000338, 8), (const, 0x0, 8) | exact |
| 83 | 0x3c6550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 84 | 0x3c6550 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 85 | 0x3c6550 | (unique, 0x10000338, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000338, 8) | (unique, 0xc200, 8) | inferred |
| 86 | 0x3c6554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 87 | 0x3c6554 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 88 | 0x3c6554 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 89 | 0x3c6554 | (unique, 0x10000340, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000340, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x3c6558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3c6558 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6574, 1) |  | (ram, 0x3c6574, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x3c6568 | (unique, 0x10000350, 8) = (unique, 0x10000348, 8) + (const, 0x250, 8) | (unique, 0x10000350, 8) | (unique, 0x10000348, 8), (const, 0x250, 8) | exact |
| 93 | 0x3c6568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3c6568 | (unique, 0x10000348, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000348, 8) | (ram, 0x99a358, 8) | inferred |
| 95 | 0x3c6568 | (unique, 0xc200, 8) = cast((unique, 0x10000350, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8) | inferred |
| 96 | 0x3c656c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 97 | 0x3c656c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb2, 4) | inferred |
| 98 | 0x3c6570 | *((unique, 0x10000358, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (const, 0x0, 8) | exact |
| 99 | 0x3c6570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 100 | 0x3c6570 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 101 | 0x3c6570 | (unique, 0x10000358, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000358, 8) | (unique, 0xc200, 8) | inferred |
| 102 | 0x3c6574 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000360, 8) | exact |
| 103 | 0x3c6574 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 104 | 0x3c6574 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 105 | 0x3c6574 | (unique, 0x10000360, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000360, 8) | (unique, 0xc200, 8) | inferred |
| 106 | 0x3c6578 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x3c6578 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6594, 1) |  | (ram, 0x3c6594, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x3c6588 | (unique, 0x10000370, 8) = (unique, 0x10000368, 8) + (const, 0x250, 8) | (unique, 0x10000370, 8) | (unique, 0x10000368, 8), (const, 0x250, 8) | exact |
| 109 | 0x3c6588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3c6588 | (unique, 0x10000368, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000368, 8) | (ram, 0x99a358, 8) | inferred |
| 111 | 0x3c6588 | (unique, 0xc200, 8) = cast((unique, 0x10000370, 8)) | (unique, 0xc200, 8) | (unique, 0x10000370, 8) | inferred |
| 112 | 0x3c658c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 113 | 0x3c658c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 114 | 0x3c6590 | *((unique, 0x10000378, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 8) | exact |
| 115 | 0x3c6590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc6, 4) | inferred |
| 116 | 0x3c6590 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 117 | 0x3c6590 | (unique, 0x10000378, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000378, 8) | (unique, 0xc200, 8) | inferred |
| 118 | 0x3c6594 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000380, 8) | exact |
| 119 | 0x3c6594 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 120 | 0x3c6594 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 121 | 0x3c6594 | (unique, 0x10000380, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000380, 8) | (unique, 0xc200, 8) | inferred |
| 122 | 0x3c6598 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x3c6598 | if ((unique, 0x31600, 1)) goto (ram, 0x3c65b4, 1) |  | (ram, 0x3c65b4, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x3c65a8 | (unique, 0x10000390, 8) = (unique, 0x10000388, 8) + (const, 0x250, 8) | (unique, 0x10000390, 8) | (unique, 0x10000388, 8), (const, 0x250, 8) | exact |
| 125 | 0x3c65a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3c65a8 | (unique, 0x10000388, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000388, 8) | (ram, 0x99a358, 8) | inferred |
| 127 | 0x3c65a8 | (unique, 0xc200, 8) = cast((unique, 0x10000390, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8) | inferred |
| 128 | 0x3c65ac | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 129 | 0x3c65ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 130 | 0x3c65b0 | *((unique, 0x10000398, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 8) | exact |
| 131 | 0x3c65b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 132 | 0x3c65b0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 133 | 0x3c65b0 | (unique, 0x10000398, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000398, 8) | (unique, 0xc200, 8) | inferred |
| 134 | 0x3c65b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003a0, 8) | exact |
| 135 | 0x3c65b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 136 | 0x3c65b4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 137 | 0x3c65b4 | (unique, 0x100003a0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a0, 8) | (unique, 0xc200, 8) | inferred |
| 138 | 0x3c65b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3c65b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c65d4, 1) |  | (ram, 0x3c65d4, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x3c65c8 | (unique, 0x100003b0, 8) = (unique, 0x100003a8, 8) + (const, 0x250, 8) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x250, 8) | exact |
| 141 | 0x3c65c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3c65c8 | (unique, 0x100003a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003a8, 8) | (ram, 0x99a358, 8) | inferred |
| 143 | 0x3c65c8 | (unique, 0xc200, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b0, 8) | inferred |
| 144 | 0x3c65cc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 145 | 0x3c65cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe5, 4) | inferred |
| 146 | 0x3c65d0 | *((unique, 0x100003b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x0, 8) | exact |
| 147 | 0x3c65d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 148 | 0x3c65d0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 149 | 0x3c65d0 | (unique, 0x100003b8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b8, 8) | (unique, 0xc200, 8) | inferred |
| 150 | 0x3c65d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003c0, 8) | exact |
| 151 | 0x3c65d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 152 | 0x3c65d4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 153 | 0x3c65d4 | (unique, 0x100003c0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003c0, 8) | (unique, 0xc200, 8) | inferred |
| 154 | 0x3c65d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3c65d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c65f4, 1) |  | (ram, 0x3c65f4, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x3c65e8 | (unique, 0x100003d0, 8) = (unique, 0x100003c8, 8) + (const, 0x250, 8) | (unique, 0x100003d0, 8) | (unique, 0x100003c8, 8), (const, 0x250, 8) | exact |
| 157 | 0x3c65e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x3c65e8 | (unique, 0x100003c8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c8, 8) | (ram, 0x99a358, 8) | inferred |
| 159 | 0x3c65e8 | (unique, 0xc200, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d0, 8) | inferred |
| 160 | 0x3c65ec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 161 | 0x3c65ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 162 | 0x3c65f0 | *((unique, 0x100003d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d8, 8), (const, 0x0, 8) | exact |
| 163 | 0x3c65f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 164 | 0x3c65f0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 165 | 0x3c65f0 | (unique, 0x100003d8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003d8, 8) | (unique, 0xc200, 8) | inferred |
| 166 | 0x3c65f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003e0, 8) | exact |
| 167 | 0x3c65f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 168 | 0x3c65f4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 169 | 0x3c65f4 | (unique, 0x100003e0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003e0, 8) | (unique, 0xc200, 8) | inferred |
| 170 | 0x3c65f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3c65f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6614, 1) |  | (ram, 0x3c6614, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x3c6608 | (unique, 0x100003f0, 8) = (unique, 0x100003e8, 8) + (const, 0x250, 8) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x250, 8) | exact |
| 173 | 0x3c6608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x3c6608 | (unique, 0x100003e8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003e8, 8) | (ram, 0x99a358, 8) | inferred |
| 175 | 0x3c6608 | (unique, 0xc200, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8) | inferred |
| 176 | 0x3c660c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 177 | 0x3c660c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x107, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x107, 4) | inferred |
| 178 | 0x3c6610 | *((unique, 0x100003f8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f8, 8), (const, 0x0, 8) | exact |
| 179 | 0x3c6610 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10a, 4) | inferred |
| 180 | 0x3c6610 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 181 | 0x3c6610 | (unique, 0x100003f8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003f8, 8) | (unique, 0xc200, 8) | inferred |
| 182 | 0x3c6614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 183 | 0x3c6614 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 184 | 0x3c6614 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 185 | 0x3c6614 | (unique, 0x10000400, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000400, 8) | (unique, 0xc200, 8) | inferred |
| 186 | 0x3c6618 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x3c6618 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6634, 1) |  | (ram, 0x3c6634, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x3c6628 | (unique, 0x10000410, 8) = (unique, 0x10000408, 8) + (const, 0x250, 8) | (unique, 0x10000410, 8) | (unique, 0x10000408, 8), (const, 0x250, 8) | exact |
| 189 | 0x3c6628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x3c6628 | (unique, 0x10000408, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000408, 8) | (ram, 0x99a358, 8) | inferred |
| 191 | 0x3c6628 | (unique, 0xc200, 8) = cast((unique, 0x10000410, 8)) | (unique, 0xc200, 8) | (unique, 0x10000410, 8) | inferred |
| 192 | 0x3c662c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 193 | 0x3c662c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x118, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x118, 4) | inferred |
| 194 | 0x3c6630 | *((unique, 0x10000418, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000418, 8), (const, 0x0, 8) | exact |
| 195 | 0x3c6630 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11b, 4) | inferred |
| 196 | 0x3c6630 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 197 | 0x3c6630 | (unique, 0x10000418, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000418, 8) | (unique, 0xc200, 8) | inferred |
| 198 | 0x3c6634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 199 | 0x3c6634 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 200 | 0x3c6634 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 201 | 0x3c6634 | (unique, 0x10000420, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000420, 8) | (unique, 0xc200, 8) | inferred |
| 202 | 0x3c6638 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3c6638 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6654, 1) |  | (ram, 0x3c6654, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x3c6648 | (unique, 0x10000430, 8) = (unique, 0x10000428, 8) + (const, 0x250, 8) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x250, 8) | exact |
| 205 | 0x3c6648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x3c6648 | (unique, 0x10000428, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000428, 8) | (ram, 0x99a358, 8) | inferred |
| 207 | 0x3c6648 | (unique, 0xc200, 8) = cast((unique, 0x10000430, 8)) | (unique, 0xc200, 8) | (unique, 0x10000430, 8) | inferred |
| 208 | 0x3c664c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 209 | 0x3c664c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 210 | 0x3c6650 | *((unique, 0x10000438, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (const, 0x0, 8) | exact |
| 211 | 0x3c6650 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12c, 4) | inferred |
| 212 | 0x3c6650 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 213 | 0x3c6650 | (unique, 0x10000438, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000438, 8) | (unique, 0xc200, 8) | inferred |
| 214 | 0x3c6654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 215 | 0x3c6654 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 216 | 0x3c6654 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 217 | 0x3c6654 | (unique, 0x10000440, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000440, 8) | (unique, 0xc200, 8) | inferred |
| 218 | 0x3c6658 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3c6658 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6674, 1) |  | (ram, 0x3c6674, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x3c6668 | (unique, 0x10000450, 8) = (unique, 0x10000448, 8) + (const, 0x250, 8) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x250, 8) | exact |
| 221 | 0x3c6668 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x3c6668 | (unique, 0x10000448, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000448, 8) | (ram, 0x99a358, 8) | inferred |
| 223 | 0x3c6668 | (unique, 0xc200, 8) = cast((unique, 0x10000450, 8)) | (unique, 0xc200, 8) | (unique, 0x10000450, 8) | inferred |
| 224 | 0x3c666c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 225 | 0x3c666c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13a, 4) | inferred |
| 226 | 0x3c6670 | *((unique, 0x10000458, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000458, 8), (const, 0x0, 8) | exact |
| 227 | 0x3c6670 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13d, 4) | inferred |
| 228 | 0x3c6670 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 229 | 0x3c6670 | (unique, 0x10000458, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000458, 8) | (unique, 0xc200, 8) | inferred |
| 230 | 0x3c6674 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000460, 8) | exact |
| 231 | 0x3c6674 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 232 | 0x3c6674 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 233 | 0x3c6674 | (unique, 0x10000460, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000460, 8) | (unique, 0xc200, 8) | inferred |
| 234 | 0x3c6678 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x3c6678 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6694, 1) |  | (ram, 0x3c6694, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x3c6688 | (unique, 0x10000470, 8) = (unique, 0x10000468, 8) + (const, 0x250, 8) | (unique, 0x10000470, 8) | (unique, 0x10000468, 8), (const, 0x250, 8) | exact |
| 237 | 0x3c6688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x3c6688 | (unique, 0x10000468, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000468, 8) | (ram, 0x99a358, 8) | inferred |
| 239 | 0x3c6688 | (unique, 0xc200, 8) = cast((unique, 0x10000470, 8)) | (unique, 0xc200, 8) | (unique, 0x10000470, 8) | inferred |
| 240 | 0x3c668c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 241 | 0x3c668c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14b, 4) | inferred |
| 242 | 0x3c6690 | *((unique, 0x10000478, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 8) | exact |
| 243 | 0x3c6690 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14e, 4) | inferred |
| 244 | 0x3c6690 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 245 | 0x3c6690 | (unique, 0x10000478, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000478, 8) | (unique, 0xc200, 8) | inferred |
| 246 | 0x3c6694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 247 | 0x3c6694 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 248 | 0x3c6694 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 249 | 0x3c6694 | (unique, 0x10000480, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000480, 8) | (unique, 0xc200, 8) | inferred |
| 250 | 0x3c6698 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x3c6698 | if ((unique, 0x31600, 1)) goto (ram, 0x3c66d0, 1) |  | (ram, 0x3c66d0, 1), (unique, 0x31600, 1) | inferred |
| 252 | 0x3c66a8 | (unique, 0x10000490, 8) = (unique, 0x10000488, 8) + (const, 0x250, 8) | (unique, 0x10000490, 8) | (unique, 0x10000488, 8), (const, 0x250, 8) | exact |
| 253 | 0x3c66a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x3c66a8 | (unique, 0x10000488, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000488, 8) | (ram, 0x99a358, 8) | inferred |
| 255 | 0x3c66a8 | (unique, 0xc200, 8) = cast((unique, 0x10000490, 8)) | (unique, 0xc200, 8) | (unique, 0x10000490, 8) | inferred |
| 256 | 0x3c66ac | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 257 | 0x3c66ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15c, 4) | inferred |
| 258 | 0x3c66b0 | *((unique, 0x10000498, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (const, 0x0, 8) | exact |
| 259 | 0x3c66b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15f, 4) | inferred |
| 260 | 0x3c66b0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3c66b0 | (unique, 0x10000498, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000498, 8) | (unique, 0xc200, 8) | inferred |
| 262 | 0x3c66b4 | branch((ram, 0x3c66d0, 1)) |  | (ram, 0x3c66d0, 1) | inferred |
| 263 | 0x3c66b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 264 | 0x3c66b8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 265 | 0x3c66b8 | (unique, 0x100002b0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b0, 8) | (unique, 0xc200, 8) | inferred |
| 266 | 0x3c66bc | (ram, 0x3c6484, 8)((register, 0x4000, 8)) |  | (ram, 0x3c6484, 8), (register, 0x4000, 8) | inferred |
| 267 | 0x3c66bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17d, 4) | inferred |
| 268 | 0x3c66c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 269 | 0x3c66c0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 270 | 0x3c66c0 | (unique, 0x100002b8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b8, 8) | (unique, 0xc200, 8) | inferred |
| 271 | 0x3c66c4 | *((unique, 0x100002c0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c0, 8), (const, 0x0, 8) | exact |
| 272 | 0x3c66c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x182, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x182, 4) | inferred |
| 273 | 0x3c66c4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 274 | 0x3c66c4 | (unique, 0x100002c0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002c0, 8) | (unique, 0xc200, 8) | inferred |
| 275 | 0x3c66c8 | (ram, 0x3c6484, 8)((register, 0x4000, 8)) |  | (ram, 0x3c6484, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x3c66c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x184, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x184, 4) | inferred |
| 277 | 0x3c66cc | *((unique, 0x100002c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (const, 0x0, 8) | exact |
| 278 | 0x3c66cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 279 | 0x3c66cc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 280 | 0x3c66cc | (unique, 0x100002c8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002c8, 8) | (unique, 0xc200, 8) | inferred |
| 281 | 0x3c66d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 282 | 0x3c66e8 | (unique, 0x100004a8, 8) = (unique, 0x100004a0, 8) + (const, 0x250, 8) | (unique, 0x100004a8, 8) | (unique, 0x100004a0, 8), (const, 0x250, 8) | exact |
| 283 | 0x3c66e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x3c66e8 | (unique, 0x100004a0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100004a0, 8) | (ram, 0x99a358, 8) | inferred |
| 285 | 0x3c66e8 | (unique, 0xc200, 8) = cast((unique, 0x100004a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a8, 8) | inferred |
| 286 | 0x3c66f0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x3c66f0 | return  |  | (const, 0x1, 4) | inferred |
| 288 | 0x3c66f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x179, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x179, 4) | inferred |
| 289 | 0x3c66f0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6484\n0x3c64a0"]
    BB1["Block 1\n0x3c64a4\n0x3c64a8"]
    BB2["Block 2\n0x3c66b8\n0x3c66cc"]
    BB3["Block 3\n0x3c64ac\n0x3c64b0"]
    BB4["Block 4\n0x3c64b4\n0x3c64b4"]
    BB5["Block 5\n0x3c64b8\n0x3c64c4"]
    BB6["Block 6\n0x3c64c4\n0x3c64c4"]
    BB7["Block 7\n0x3c64c8\n0x3c64d8"]
    BB8["Block 8\n0x3c64dc\n0x3c64e8"]
    BB9["Block 9\n0x3c64e8\n0x3c64e8"]
    BB10["Block 10\n0x3c64ec\n0x3c64fc"]
    BB11["Block 11\n0x3c6500\n0x3c650c"]
    BB12["Block 12\n0x3c650c\n0x3c650c"]
    BB13["Block 13\n0x3c6510\n0x3c6520"]
    BB14["Block 14\n0x3c6524\n0x3c6538"]
    BB15["Block 15\n0x3c653c\n0x3c6550"]
    BB16["Block 16\n0x3c6554\n0x3c6558"]
    BB17["Block 17\n0x3c655c\n0x3c6570"]
    BB18["Block 18\n0x3c6574\n0x3c6578"]
    BB19["Block 19\n0x3c657c\n0x3c6590"]
    BB20["Block 20\n0x3c6594\n0x3c6598"]
    BB21["Block 21\n0x3c659c\n0x3c65b0"]
    BB22["Block 22\n0x3c65b4\n0x3c65b8"]
    BB23["Block 23\n0x3c65bc\n0x3c65d0"]
    BB24["Block 24\n0x3c65d4\n0x3c65d8"]
    BB25["Block 25\n0x3c65dc\n0x3c65f0"]
    BB26["Block 26\n0x3c65f4\n0x3c65f8"]
    BB27["Block 27\n0x3c65fc\n0x3c6610"]
    BB28["Block 28\n0x3c6614\n0x3c6618"]
    BB29["Block 29\n0x3c661c\n0x3c6630"]
    BB30["Block 30\n0x3c6634\n0x3c6638"]
    BB31["Block 31\n0x3c663c\n0x3c6650"]
    BB32["Block 32\n0x3c6654\n0x3c6658"]
    BB33["Block 33\n0x3c665c\n0x3c6670"]
    BB34["Block 34\n0x3c6674\n0x3c6678"]
    BB35["Block 35\n0x3c667c\n0x3c6690"]
    BB36["Block 36\n0x3c6694\n0x3c6698"]
    BB37["Block 37\n0x3c669c\n0x3c66b4"]
    BB38["Block 38\n0x3c66d0\n0x3c66f0"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB38
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6484 | 0x3c64a0 | 0 | 2 |
| 1 | 0x3c64a4 | 0x3c64a8 | 1 | 2 |
| 2 | 0x3c66b8 | 0x3c66cc | 1 | 1 |
| 3 | 0x3c64ac | 0x3c64b0 | 1 | 2 |
| 4 | 0x3c64b4 | 0x3c64b4 | 1 | 1 |
| 5 | 0x3c64b8 | 0x3c64c4 | 2 | 1 |
| 6 | 0x3c64c4 | 0x3c64c4 | 2 | 2 |
| 7 | 0x3c64c8 | 0x3c64d8 | 1 | 1 |
| 8 | 0x3c64dc | 0x3c64e8 | 1 | 1 |
| 9 | 0x3c64e8 | 0x3c64e8 | 2 | 2 |
| 10 | 0x3c64ec | 0x3c64fc | 1 | 1 |
| 11 | 0x3c6500 | 0x3c650c | 1 | 1 |
| 12 | 0x3c650c | 0x3c650c | 2 | 2 |
| 13 | 0x3c6510 | 0x3c6520 | 1 | 1 |
| 14 | 0x3c6524 | 0x3c6538 | 1 | 2 |
| 15 | 0x3c653c | 0x3c6550 | 1 | 1 |
| 16 | 0x3c6554 | 0x3c6558 | 2 | 2 |
| 17 | 0x3c655c | 0x3c6570 | 1 | 1 |
| 18 | 0x3c6574 | 0x3c6578 | 2 | 2 |
| 19 | 0x3c657c | 0x3c6590 | 1 | 1 |
| 20 | 0x3c6594 | 0x3c6598 | 2 | 2 |
| 21 | 0x3c659c | 0x3c65b0 | 1 | 1 |
| 22 | 0x3c65b4 | 0x3c65b8 | 2 | 2 |
| 23 | 0x3c65bc | 0x3c65d0 | 1 | 1 |
| 24 | 0x3c65d4 | 0x3c65d8 | 2 | 2 |
| 25 | 0x3c65dc | 0x3c65f0 | 1 | 1 |
| 26 | 0x3c65f4 | 0x3c65f8 | 2 | 2 |
| 27 | 0x3c65fc | 0x3c6610 | 1 | 1 |
| 28 | 0x3c6614 | 0x3c6618 | 2 | 2 |
| 29 | 0x3c661c | 0x3c6630 | 1 | 1 |
| 30 | 0x3c6634 | 0x3c6638 | 2 | 2 |
| 31 | 0x3c663c | 0x3c6650 | 1 | 1 |
| 32 | 0x3c6654 | 0x3c6658 | 2 | 2 |
| 33 | 0x3c665c | 0x3c6670 | 1 | 1 |
| 34 | 0x3c6674 | 0x3c6678 | 2 | 2 |
| 35 | 0x3c667c | 0x3c6690 | 1 | 1 |
| 36 | 0x3c6694 | 0x3c6698 | 2 | 2 |
| 37 | 0x3c669c | 0x3c66b4 | 1 | 1 |
| 38 | 0x3c66d0 | 0x3c66f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6484\n0x3c64a3"]
    BB1["Block 1\n0x3c64a4\n0x3c64ab"]
    BB2["Block 2\n0x3c64ac\n0x3c64b3"]
    BB3["Block 3\n0x3c64b4\n0x3c64b7"]
    BB4["Block 4\n0x3c64b8\n0x3c64c7"]
    BB5["Block 5\n0x3c64c8\n0x3c64db"]
    BB6["Block 6\n0x3c64dc\n0x3c64eb"]
    BB7["Block 7\n0x3c64ec\n0x3c64ff"]
    BB8["Block 8\n0x3c6500\n0x3c650f"]
    BB9["Block 9\n0x3c6510\n0x3c6523"]
    BB10["Block 10\n0x3c6524\n0x3c653b"]
    BB11["Block 11\n0x3c653c\n0x3c6553"]
    BB12["Block 12\n0x3c6554\n0x3c655b"]
    BB13["Block 13\n0x3c655c\n0x3c6573"]
    BB14["Block 14\n0x3c6574\n0x3c657b"]
    BB15["Block 15\n0x3c657c\n0x3c6593"]
    BB16["Block 16\n0x3c6594\n0x3c659b"]
    BB17["Block 17\n0x3c659c\n0x3c65b3"]
    BB18["Block 18\n0x3c65b4\n0x3c65bb"]
    BB19["Block 19\n0x3c65bc\n0x3c65d3"]
    BB20["Block 20\n0x3c65d4\n0x3c65db"]
    BB21["Block 21\n0x3c65dc\n0x3c65f3"]
    BB22["Block 22\n0x3c65f4\n0x3c65fb"]
    BB23["Block 23\n0x3c65fc\n0x3c6613"]
    BB24["Block 24\n0x3c6614\n0x3c661b"]
    BB25["Block 25\n0x3c661c\n0x3c6633"]
    BB26["Block 26\n0x3c6634\n0x3c663b"]
    BB27["Block 27\n0x3c663c\n0x3c6653"]
    BB28["Block 28\n0x3c6654\n0x3c665b"]
    BB29["Block 29\n0x3c665c\n0x3c6673"]
    BB30["Block 30\n0x3c6674\n0x3c667b"]
    BB31["Block 31\n0x3c667c\n0x3c6693"]
    BB32["Block 32\n0x3c6694\n0x3c669b"]
    BB33["Block 33\n0x3c669c\n0x3c66b7"]
    BB34["Block 34\n0x3c66b8\n0x3c66cf"]
    BB35["Block 35\n0x3c66d0\n0x3c66f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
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
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"UNCONDITIONAL CALL"| BB0
    BB34 -->|"UNCONDITIONAL CALL"| BB0
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6484 | 0x3c64a3 | 8 |
| 1 | 0x3c64a4 | 0x3c64ab | 2 |
| 2 | 0x3c64ac | 0x3c64b3 | 2 |
| 3 | 0x3c64b4 | 0x3c64b7 | 1 |
| 4 | 0x3c64b8 | 0x3c64c7 | 4 |
| 5 | 0x3c64c8 | 0x3c64db | 5 |
| 6 | 0x3c64dc | 0x3c64eb | 4 |
| 7 | 0x3c64ec | 0x3c64ff | 5 |
| 8 | 0x3c6500 | 0x3c650f | 4 |
| 9 | 0x3c6510 | 0x3c6523 | 5 |
| 10 | 0x3c6524 | 0x3c653b | 6 |
| 11 | 0x3c653c | 0x3c6553 | 6 |
| 12 | 0x3c6554 | 0x3c655b | 2 |
| 13 | 0x3c655c | 0x3c6573 | 6 |
| 14 | 0x3c6574 | 0x3c657b | 2 |
| 15 | 0x3c657c | 0x3c6593 | 6 |
| 16 | 0x3c6594 | 0x3c659b | 2 |
| 17 | 0x3c659c | 0x3c65b3 | 6 |
| 18 | 0x3c65b4 | 0x3c65bb | 2 |
| 19 | 0x3c65bc | 0x3c65d3 | 6 |
| 20 | 0x3c65d4 | 0x3c65db | 2 |
| 21 | 0x3c65dc | 0x3c65f3 | 6 |
| 22 | 0x3c65f4 | 0x3c65fb | 2 |
| 23 | 0x3c65fc | 0x3c6613 | 6 |
| 24 | 0x3c6614 | 0x3c661b | 2 |
| 25 | 0x3c661c | 0x3c6633 | 6 |
| 26 | 0x3c6634 | 0x3c663b | 2 |
| 27 | 0x3c663c | 0x3c6653 | 6 |
| 28 | 0x3c6654 | 0x3c665b | 2 |
| 29 | 0x3c665c | 0x3c6673 | 6 |
| 30 | 0x3c6674 | 0x3c667b | 2 |
| 31 | 0x3c667c | 0x3c6693 | 6 |
| 32 | 0x3c6694 | 0x3c669b | 2 |
| 33 | 0x3c669c | 0x3c66b7 | 7 |
| 34 | 0x3c66b8 | 0x3c66cf | 6 |
| 35 | 0x3c66d0 | 0x3c66f3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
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
| 0 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| call_arg | callee: (ram, 0x31d370, 8) |
| call_arg | callee: (ram, 0x31d370, 8) |
| call_arg | callee: (ram, 0x32ffc0, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000338, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000378, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000398, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003d8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100003f8, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000418, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000438, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000458, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| call_arg | callee: (ram, 0x3c6484, 8) |

## Call Graph

```mermaid
flowchart LR
    WorldSectorDestroyRecurse["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse_caller["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse_caller --> WorldSectorDestroyRecurse
    RpWorldDestroy_caller["RpWorldDestroy"]
    RpWorldDestroy_caller --> WorldSectorDestroyRecurse
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    WorldSectorDestroyRecurse -->|"call"| RwResourcesFreeResEntry_callee
    _rpTieDestroy_callee["_rpTieDestroy"]
    WorldSectorDestroyRecurse -->|"call"| _rpTieDestroy_callee
    _rpTieDestroy_callee["_rpTieDestroy"]
    WorldSectorDestroyRecurse -->|"call"| _rpTieDestroy_callee
    _rpLightTieDestroy_callee["_rpLightTieDestroy"]
    WorldSectorDestroyRecurse -->|"call"| _rpLightTieDestroy_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    WorldSectorDestroyRecurse -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
    WorldSectorDestroyRecurse_callee["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse -->|"call"| WorldSectorDestroyRecurse_callee
    WorldSectorDestroyRecurse_callee["WorldSectorDestroyRecurse"]
    WorldSectorDestroyRecurse -->|"call"| WorldSectorDestroyRecurse_callee
    None_callee[""]
    WorldSectorDestroyRecurse --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` |
| `RpWorldDestroy` | `—` | `0x3c6288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3c64b4` | No | Yes | RwResourcesFreeResEntry |
| `_rpTieDestroy` | `—` | `0x31d370` | `0x3c64cc` | No | Yes | _rpTieDestroy |
| `_rpTieDestroy` | `—` | `0x31d370` | `0x3c64f0` | No | Yes | _rpTieDestroy |
| `_rpLightTieDestroy` | `—` | `0x32ffc0` | `0x3c6514` | No | Yes | _rpLightTieDestroy |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3c6530` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c654c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c656c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c658c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c65ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c65cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c65ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c660c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c662c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c664c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c666c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c668c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c66ac` | Yes | No |  |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` | `0x3c66bc` | No | No |  |
| `WorldSectorDestroyRecurse` | `—` | `0x3c6484` | `0x3c66c8` | No | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c66f0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b380` | — | — | INDIRECTION | No | Yes |
| `0x899888` | — | — | DATA | No | Yes |
| `0x3c6360` | RpWorldDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c66bc` | WorldSectorDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c66c8` | WorldSectorDestroyRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WorldSectorDestroyRecurse | — | WRITE | Yes | Yes |
