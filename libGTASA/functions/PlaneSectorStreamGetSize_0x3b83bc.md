# Function: `PlaneSectorStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b83bc` |
| **Signature** | `RwUInt32 PlaneSectorStreamGetSize(RpPlaneSector * planeSector, RpWorld * world, RwUInt32 flags)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x3b83bc` .. `0x3b84fb` |

## Function Metadata

**Comment:**

babinwor.cpp:924
DWARF DIE: 1a691b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b83bc
 * Signature: RwUInt32 PlaneSectorStreamGetSize(RpPlaneSector * planeSector, RpWorld * world, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaneSectorStreamGetSize @ 0x3b83bc | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: RpPlaneSector * | RpPlaneSector
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpWorld * | RpWorld
 */

/* babinwor.cpp:924
   DWARF DIE: 1a691b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 PlaneSectorStreamGetSize(RpPlaneSector *planeSector,RpWorld *world,RwUInt32 flags)

{
  ushort uVar1;
  RwUInt32 RVar2;
  RwUInt32 RVar3;
  RwInt32 RVar4;
  RpPlaneSector *pRVar5;
  int iVar6;
  
                    /* Unresolved local var: RwUInt32 size@[???] */
  pRVar5 = (RpPlaneSector *)planeSector->leftSubTree;
  if (pRVar5->type < 0) {
                    /* Begin: inline RwUInt32 WorldSectorStreamGetSize(RpWorldSector * worldSector,
                       RpWorld * world, RwUInt32 flags)
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwUInt32 WorldSectorStreamGetSizeActual(RpWorldSector *
                       worldSector, RpWorld * world, RwUInt32 flags) */
    if ((world->flags & 0x1000000) == 0) {
      uVar1 = *(ushort *)((long)&pRVar5[7].type + 2);
      iVar6 = 0x18;
      if ((flags & 8) != 0) {
        iVar6 = (uint)uVar1 * 4 + 0x18;
      }
      iVar6 = iVar6 + ((uint)uVar1 * 4 & (int)(flags << 0x1b) >> 0x1f) + (uint)uVar1 * 0xc +
              ((uint)*(ushort *)&pRVar5[7].value + world->numTexCoordSets * (uint)uVar1) * 8 + 0x2c;
    }
    else {
      iVar6 = 0x44;
    }
    RVar4 = _rwPluginRegistryGetSize(&sectorTKList,pRVar5);
    RVar2 = RVar4 + iVar6;
  }
  else {
    RVar2 = PlaneSectorStreamGetSize(pRVar5,world,flags);
  }
  pRVar5 = (RpPlaneSector *)planeSector->rightSubTree;
  if (pRVar5->type < 0) {
                    /* Begin: inline RwUInt32 WorldSectorStreamGetSize(RpWorldSector * worldSector,
                       RpWorld * world, RwUInt32 flags)
                       Unresolved local var: RwUInt32 size@[???]
                       Begin: inline RwUInt32 WorldSectorStreamGetSizeActual(RpWorldSector *
                       worldSector, RpWorld * world, RwUInt32 flags) */
    if ((world->flags & 0x1000000) == 0) {
      uVar1 = *(ushort *)((long)&pRVar5[7].type + 2);
      iVar6 = 0x18;
      if ((flags & 8) != 0) {
        iVar6 = (uint)uVar1 * 4 + 0x18;
      }
      iVar6 = iVar6 + ((uint)uVar1 * 4 & (int)(flags << 0x1b) >> 0x1f) + (uint)uVar1 * 0xc +
              ((uint)*(ushort *)&pRVar5[7].value + world->numTexCoordSets * (uint)uVar1) * 8 + 0x2c;
    }
    else {
      iVar6 = 0x44;
    }
    RVar4 = _rwPluginRegistryGetSize(&sectorTKList,pRVar5);
    RVar3 = RVar4 + iVar6;
  }
  else {
    RVar3 = PlaneSectorStreamGetSize(pRVar5,world,flags);
  }
  return RVar2 + RVar3 + 0x3c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b83d0` | **LOAD** | `(unique, 0x10000124, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3b83d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3b83d0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 3 | `0x3b83dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 4 | `0x3b83dc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b83e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x3b83e0` | **CBRANCH** | `` | `(ram, 0x3b83fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b83f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 8 | `0x3b83f8` | **BRANCH** | `` | `(ram, 0x3b8460, 1)` | Unconditional jump to target address |
| 9 | `0x3b83fc` | **LOAD** | `(unique, 0x1000010c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 10 | `0x3b83fc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b8400` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000054, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3b8400` | **CBRANCH** | `` | `(ram, 0x3b8448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3b8400` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x1000010c, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 14 | `0x3b8404` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x3b8404` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3b8404` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b8404` | **INT_ADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x2, 8)` | Integer addition |
| 18 | `0x3b8404` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 19 | `0x3b8404` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 20 | `0x3b8408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x3b8408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3b840c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 23 | `0x3b840c` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x3b840c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b840c` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 26 | `0x3b8410` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x1b, 4)` | Left bit shift |
| 27 | `0x3b8418` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Bitwise AND |
| 28 | `0x3b8418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x3b841c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 30 | `0x3b841c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4058, 4), (unique, 0x51200, 4)` | Integer addition |
| 31 | `0x3b841c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3b841c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3b8420` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000034, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x3b8424` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000144, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x3b8424` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4058, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 36 | `0x3b8424` | **INT_ZEXT** | `(unique, 0x10000034, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x3b8424` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 38 | `0x3b8428` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0xc, 4)` | Integer multiplication |
| 39 | `0x3b8428` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x24900, 4), (unique, 0x51200, 4)` | Integer addition |
| 40 | `0x3b8428` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 41 | `0x3b842c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 42 | `0x3b8430` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Integer addition |
| 43 | `0x3b8434` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3b8434` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3b8434` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 46 | `0x3b8434` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 47 | `0x3b8438` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x51400, 4)` | Integer addition |
| 48 | `0x3b843c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 49 | `0x3b843c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 50 | `0x3b8440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2c, 4)` | Integer addition |
| 51 | `0x3b8444` | **BRANCH** | `` | `(ram, 0x3b844c, 1)` | Unconditional jump to target address |
| 52 | `0x3b8448` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 53 | `0x3b844c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x22f00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3b8458` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000005c, 8), (register, 0x4040, 8)` | Direct function call |
| 55 | `0x3b8458` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3b845c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 57 | `0x3b8460` | **LOAD** | `(unique, 0x10000148, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x3b8460` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3b8460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3b8460` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 61 | `0x3b8464` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 62 | `0x3b8464` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b8468` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 64 | `0x3b8468` | **CBRANCH** | `` | `(ram, 0x3b8480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3b8478` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 66 | `0x3b847c` | **BRANCH** | `` | `(ram, 0x3b84e4, 1)` | Unconditional jump to target address |
| 67 | `0x3b8480` | **LOAD** | `(unique, 0x10000110, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 68 | `0x3b8480` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3b8484` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000059, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 70 | `0x3b8484` | **CBRANCH** | `` | `(ram, 0x3b84cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3b8484` | **INT_AND** | `(unique, 0x10000059, 1)` | `(unique, 0x10000110, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 72 | `0x3b8488` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 73 | `0x3b8488` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3b8488` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3b8488` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x2, 8)` | Integer addition |
| 76 | `0x3b8488` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 77 | `0x3b8488` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 78 | `0x3b848c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x3b848c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3b8490` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 81 | `0x3b8490` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3b8490` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3b8490` | **CAST** | `(unique, 0x10000160, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 84 | `0x3b8494` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4010, 4), (const, 0x1b, 4)` | Left bit shift |
| 85 | `0x3b849c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4010, 4), (const, 0x8, 4)` | Bitwise AND |
| 86 | `0x3b849c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3b84a0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 88 | `0x3b84a0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4060, 4), (unique, 0x51200, 4)` | Integer addition |
| 89 | `0x3b84a0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 90 | `0x3b84a0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x3b84a4` | **INT_MULT** | `(register, 0x4060, 4)` | `(unique, 0x1000004c, 4), (const, 0x4, 4)` | Integer multiplication |
| 92 | `0x3b84a8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| 93 | `0x3b84ac` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000168, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 94 | `0x3b84ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4060, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 95 | `0x3b84ac` | **INT_ZEXT** | `(unique, 0x1000004c, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x3b84ac` | **CAST** | `(unique, 0x10000168, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 97 | `0x3b84b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x3b84b4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4048, 4), (const, 0xc, 4)` | Integer multiplication |
| 99 | `0x3b84b4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x24900, 4), (unique, 0x51200, 4)` | Integer addition |
| 100 | `0x3b84b4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x3b84b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3b84b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3b84b8` | **COPY** | `(unique, 0x10000114, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 104 | `0x3b84b8` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 105 | `0x3b84bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x51400, 4)` | Integer addition |
| 106 | `0x3b84c0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x51400, 4), (const, 0x8, 4)` | Integer multiplication |
| 107 | `0x3b84c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 108 | `0x3b84c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2c, 4)` | Integer addition |
| 109 | `0x3b84c8` | **BRANCH** | `` | `(ram, 0x3b84d0, 1)` | Unconditional jump to target address |
| 110 | `0x3b84cc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x44, 4)` | Direct copy/assignment of a value |
| 111 | `0x3b84d0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3b84dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000064, 8), (register, 0x4040, 8)` | Direct function call |
| 113 | `0x3b84dc` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x95bf70, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3b84e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4098, 4)` | Integer addition |
| 115 | `0x3b84e4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3b84ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000038, 4), (register, 0x4000, 4)` | Integer addition |
| 117 | `0x3b84f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3c, 4)` | Integer addition |
| 118 | `0x3b84f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 119 | `0x3b84f8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x23d00, 4) | ? | — | 281 | 658 | 377 |
| RVar2 | (unique, 0x10000038, 4) | ? | — | 76 | 658 | 582 |
| RVar2 | (register, 0x4000, 4) | ? | — | 42 | 658 | 616 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 200 | 646 | 446 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 105 | 672 | 567 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 267 | 654 | 387 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 172 | 679 | 507 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 252 | 352 | 100 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 157 | 349 | 192 |
| iVar6 | (unique, 0x10000114, 4) | ? | — | 349 | 749 | 400 |
| iVar6 | (unique, 0x10000118, 4) | ? | — | 349 | 750 | 401 |
| iVar6 | (unique, 0x1000011c, 4) | ? | — | 352 | 751 | 399 |
| iVar6 | (unique, 0x10000120, 4) | ? | — | 352 | 752 | 400 |
| iVar6 | (register, 0x4098, 4) | ? | — | 186 | 679 | 493 |
| iVar6 | (register, 0x4098, 4) | ? | — | 679 | 680 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 281 | 654 | 373 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 654 | 655 | 1 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 42 | 753 | 711 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 59 | 758 | 699 |
| planeSector | (register, 0x4000, 8) | ? | — | 729 | 739 | 10 |
| RVar4 | (register, 0x4000, 4) | ? | — | 277 | 281 | 4 |
| RVar4 | (register, 0x4000, 4) | ? | — | 182 | 186 | 4 |
| world | (register, 0x4008, 8) | ? | — | 42 | 746 | 704 |
| RVar3 | (unique, 0x23d00, 4) | ? | — | 186 | 662 | 476 |
| RVar3 | (register, 0x4000, 4) | ? | — | 76 | 662 | 586 |
| RVar3 | (register, 0x4000, 4) | ? | — | 59 | 662 | 603 |
| flags | (register, 0x4010, 4) | ? | — | 42 | 213 | 171 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| planeSector | RpPlaneSector * | 1 |
| world | RpWorld * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar4 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar4 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (unique, 0x10000038, 4) | 0x3b8460 | INT_ADD@0x3b84ec |
| iVar6 | (unique, 0x3b200, 4) | 0x3b8434 | INT_ADD@0x3b8438 |
| iVar6 | (unique, 0x3b200, 4) | 0x3b84b8 | INT_ADD@0x3b84bc |
| iVar6 | (register, 0x4098, 4) | 0x3b84d0 | INT_ADD@0x3b84e0 |
| iVar6 | (register, 0x40a8, 4) | 0x3b844c | INT_ADD@0x3b845c |
| RVar3 | (register, 0x4000, 4) | 0x3b84e4 | INT_ADD@0x3b84ec |

### SSA Def-Use Graph

Nodes: 27 | Edges: 74

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b83bc | — |
| block_1 | BlockNode | B1 | 0x3b83fc | — |
| block_2 | BlockNode | B2 | 0x3b8448 | — |
| block_3 | BlockNode | B3 | 0x3b8404 | — |
| block_4 | BlockNode | B4 | 0x3b8434 | — |
| block_5 | BlockNode | B5 | 0x3b8434 | — |
| block_6 | BlockNode | B6 | 0x3b844c | — |
| block_7 | BlockNode | B7 | 0x3b83e4 | — |
| block_8 | BlockNode | B8 | 0x3b8460 | — |
| block_9 | BlockNode | B9 | 0x3b8480 | — |
| block_10 | BlockNode | B10 | 0x3b84cc | — |
| block_11 | BlockNode | B11 | 0x3b8488 | — |
| block_12 | BlockNode | B12 | 0x3b84b8 | — |
| block_13 | BlockNode | B13 | 0x3b84b8 | — |
| block_14 | BlockNode | B14 | 0x3b84d0 | — |
| block_15 | BlockNode | B15 | 0x3b846c | — |
| block_16 | BlockNode | B16 | 0x3b84e4 | — |
| stmt_0 | StmtNode | load | 0x3b83d0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000124, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b83d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b83d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000124, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3b83dc | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b83dc | 4 |
| expr_9 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b83e0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3b83e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3b83fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3b83f0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | branch | 0x3b83f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3b8460, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3b83fc | 9 |
| expr_19 | ExprNode | (unique, 0x1000010c, 4) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b83fc | 10 |
| expr_21 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b8400 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000054, 1), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3b8400 | 12 |
| expr_25 | ExprNode | None (ram, 0x3b8448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b8400 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 1) (unique, 0x1000010c, 4), (const, 0x1000000, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3b8404 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b8404 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b8404 | 16 |
| expr_33 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b8404 | 17 |
| expr_35 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b8404 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000094, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b8404 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000134, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3b8408 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b8408 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3b840c | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b840c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b840c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ac, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b840c | 25 |
| expr_51 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b8410 | 26 |
| expr_53 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x1b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b8418 | 27 |
| expr_55 | ExprNode | (unique, 0x7e200, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b8418 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b841c | 29 |
| expr_59 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b841c | 30 |
| expr_61 | ExprNode | (unique, 0x51400, 4) (register, 0x4058, 4), (unique, 0x51200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b841c | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b841c | 32 |
| expr_65 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b8420 | 33 |
| expr_67 | ExprNode | (register, 0x4058, 4) (unique, 0x10000034, 4), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b8424 | 34 |
| expr_69 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000144, 4), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b8424 | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 4) (register, 0x4058, 4), (unique, 0x8100, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b8424 | 36 |
| expr_73 | ExprNode | (unique, 0x10000034, 4) (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b8424 | 37 |
| expr_75 | ExprNode | (unique, 0x10000144, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b8428 | 38 |
| expr_77 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0xc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b8428 | 39 |
| expr_79 | ExprNode | (unique, 0x51400, 4) (unique, 0x24900, 4), (unique, 0x51200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b8428 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b842c | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (const, 0x18, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b8430 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3b8434 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b8434 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000011c, 4), (unique, 0x10000120, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b8434 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011c, 4) (register, 0x4060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b8434 | 46 |
| expr_93 | ExprNode | (unique, 0x10000120, 4) (unique, 0x22f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3b8438 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x51400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b843c | 48 |
| expr_97 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b843c | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b8440 | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2c, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3b8444 | 51 |
| expr_103 | ExprNode | None (ram, 0x3b844c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b8448 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 4) (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b844c | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 4) (unique, 0x22f00, 4), (register, 0x40a8, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3b8458 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000005c, 8), (register,... | — | — |
| stmt_110 | StmtNode | assignment | 0x3b8458 | 55 |
| expr_111 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x95bf70, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b845c | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_114 | StmtNode | load | 0x3b8460 | 57 |
| expr_115 | ExprNode | (unique, 0x10000148, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b8460 | 58 |
| expr_117 | ExprNode | (unique, 0x10000038, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b8460 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b8460 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x10000148, 8) | — | — |
| stmt_122 | StmtNode | load | 0x3b8464 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b8464 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b8468 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3b8468 | 64 |
| expr_129 | ExprNode | None (ram, 0x3b8480, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | call | 0x3b8478 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | branch | 0x3b847c | 66 |
| expr_133 | ExprNode | None (ram, 0x3b84e4, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3b8480 | 67 |
| expr_135 | ExprNode | (unique, 0x10000110, 4) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b8480 | 68 |
| expr_137 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b8484 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000059, 1), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3b8484 | 70 |
| expr_141 | ExprNode | None (ram, 0x3b84cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b8484 | 71 |
| expr_143 | ExprNode | (unique, 0x10000059, 1) (unique, 0x10000110, 4), (const, 0x1000000, 4) | — | — |
| stmt_144 | StmtNode | load | 0x3b8488 | 72 |
| expr_145 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b8488 | 73 |
| expr_147 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b8488 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b8488 | 75 |
| expr_151 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b8488 | 76 |
| expr_153 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b8488 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000158, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3b848c | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b848c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3b8490 | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b8490 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b8490 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000fc, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b8490 | 83 |
| expr_167 | ExprNode | (unique, 0x10000160, 8) (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b8494 | 84 |
| expr_169 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4010, 4), (const, 0x1b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b849c | 85 |
| expr_171 | ExprNode | (unique, 0x7e200, 4) (register, 0x4010, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b849c | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b84a0 | 87 |
| expr_175 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3b84a0 | 88 |
| expr_177 | ExprNode | (unique, 0x51400, 4) (register, 0x4060, 4), (unique, 0x51200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3b84a0 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b84a0 | 90 |
| expr_181 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b84a4 | 91 |
| expr_183 | ExprNode | (register, 0x4060, 4) (unique, 0x1000004c, 4), (const, 0x4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b84a8 | 92 |
| expr_185 | ExprNode | (register, 0x4070, 4) (const, 0x18, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b84ac | 93 |
| expr_187 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000168, 4), (const, 0x1f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b84ac | 94 |
| expr_189 | ExprNode | (unique, 0x24900, 4) (register, 0x4060, 4), (unique, 0x8100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b84ac | 95 |
| expr_191 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x3b84ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000168, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b84b0 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x18, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3b84b4 | 98 |
| expr_197 | ExprNode | (unique, 0x51200, 4) (register, 0x4048, 4), (const, 0xc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3b84b4 | 99 |
| expr_199 | ExprNode | (unique, 0x51400, 4) (unique, 0x24900, 4), (unique, 0x51200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3b84b4 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x3b84b8 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3b84b8 | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000114, 4), (unique, 0x10000118, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3b84b8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000114, 4) (register, 0x4070, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3b84b8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000118, 4) (unique, 0x22f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b84bc | 105 |
| expr_211 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x51400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b84c0 | 106 |
| expr_213 | ExprNode | (unique, 0x7d00, 4) (unique, 0x51400, 4), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3b84c0 | 107 |
| expr_215 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b84c4 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x2c, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3b84c8 | 109 |
| expr_219 | ExprNode | None (ram, 0x3b84d0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3b84cc | 110 |
| expr_221 | ExprNode | (register, 0x4098, 4) (const, 0x44, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3b84d0 | 111 |
| expr_223 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (register, 0x4098, 4) | — | — |
| stmt_224 | StmtNode | call | 0x3b84dc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000064, 8), (register,... | — | — |
| stmt_226 | StmtNode | assignment | 0x3b84dc | 113 |
| expr_227 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x95bf70, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b84e0 | 114 |
| expr_229 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4098, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b84e4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b84ec | 116 |
| expr_233 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000038, 4), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b84f0 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x3c, 4) | — | — |
| stmt_236 | StmtNode | return | 0x3b84f8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b84f8 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b83d0 | (unique, 0x10000124, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000124, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3b83d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x3b83d0 | (register, 0x4040, 8) = cast((unique, 0x10000124, 8)) | (register, 0x4040, 8) | (unique, 0x10000124, 8) | inferred |
| 3 | 0x3b83dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 4 | 0x3b83dc | (unique, 0x10000074, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3b83e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3b83e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b83fc, 1) |  | (ram, 0x3b83fc, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3b83f0 | (register, 0x4000, 4) = (ram, 0x3b83bc, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 8 | 0x3b83f8 | branch((ram, 0x3b8460, 1)) |  | (ram, 0x3b8460, 1) | inferred |
| 9 | 0x3b83fc | (unique, 0x1000010c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000010c, 4) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 10 | 0x3b83fc | (unique, 0x1000007c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3b8400 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000054, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000054, 1), (const, 0x0, 4) | inferred |
| 12 | 0x3b8400 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8448, 1) |  | (ram, 0x3b8448, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x3b8400 | (unique, 0x10000054, 1) = int_and((unique, 0x1000010c, 4), (const, 0x1000000, 4)) | (unique, 0x10000054, 1) | (unique, 0x1000010c, 4), (const, 0x1000000, 4) | inferred |
| 14 | 0x3b8404 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x3b8404 | (unique, 0x1000008c, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3b8404 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x3b8404 | (unique, 0x10000134, 8) = (unique, 0x1000012c, 8) + (const, 0x2, 8) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x2, 8) | exact |
| 18 | 0x3b8404 | (unique, 0x1000012c, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000094, 8) | inferred |
| 19 | 0x3b8404 | (unique, 0xbe00, 8) = cast((unique, 0x10000134, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000134, 8) | inferred |
| 20 | 0x3b8408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x3b8408 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 22 | 0x3b840c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 23 | 0x3b840c | (unique, 0x100000ac, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 24 | 0x3b840c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ac, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3b840c | (unique, 0x1000013c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000013c, 8) | (unique, 0xbe00, 8) | inferred |
| 26 | 0x3b8410 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x1b, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x1b, 4) | inferred |
| 27 | 0x3b8418 | (unique, 0x7e200, 4) = int_and((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 28 | 0x3b8418 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3b841c | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 30 | 0x3b841c | (unique, 0x51400, 4) = (register, 0x4058, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4058, 4), (unique, 0x51200, 4) | exact |
| 31 | 0x3b841c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 32 | 0x3b841c | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 33 | 0x3b8420 | (register, 0x4058, 4) = int_mult((unique, 0x10000034, 4), (const, 0x4, 4)) | (register, 0x4058, 4) | (unique, 0x10000034, 4), (const, 0x4, 4) | inferred |
| 34 | 0x3b8424 | (unique, 0x8100, 4) = int_sright((unique, 0x10000144, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000144, 4), (const, 0x1f, 4) | inferred |
| 35 | 0x3b8424 | (unique, 0x24900, 4) = int_and((register, 0x4058, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (register, 0x4058, 4), (unique, 0x8100, 4) | inferred |
| 36 | 0x3b8424 | (unique, 0x10000034, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x10000034, 4) | (unique, 0x4a500, 2) | inferred |
| 37 | 0x3b8424 | (unique, 0x10000144, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000144, 4) | (unique, 0x4fd00, 4) | inferred |
| 38 | 0x3b8428 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0xc, 4) | inferred |
| 39 | 0x3b8428 | (unique, 0x51400, 4) = (unique, 0x24900, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x24900, 4), (unique, 0x51200, 4) | exact |
| 40 | 0x3b8428 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 41 | 0x3b842c | (register, 0x4060, 4) = copy((const, 0x18, 4)) | (register, 0x4060, 4) | (const, 0x18, 4) | inferred |
| 42 | 0x3b8430 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x18, 4) | exact |
| 43 | 0x3b8434 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3b8434 | (unique, 0x3b200, 4) = phi((unique, 0x1000011c, 4), (unique, 0x10000120, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000011c, 4), (unique, 0x10000120, 4) | inferred |
| 45 | 0x3b8434 | (unique, 0x1000011c, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000011c, 4) | (register, 0x4060, 4) | inferred |
| 46 | 0x3b8434 | (unique, 0x10000120, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000120, 4) | (unique, 0x22f00, 4) | inferred |
| 47 | 0x3b8438 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x51400, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x51400, 4) | exact |
| 48 | 0x3b843c | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 49 | 0x3b843c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 50 | 0x3b8440 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2c, 4) | exact |
| 51 | 0x3b8444 | branch((ram, 0x3b844c, 1)) |  | (ram, 0x3b844c, 1) | inferred |
| 52 | 0x3b8448 | (register, 0x40a8, 4) = copy((const, 0x44, 4)) | (register, 0x40a8, 4) | (const, 0x44, 4) | inferred |
| 53 | 0x3b844c | (register, 0x40a8, 4) = phi((unique, 0x22f00, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x22f00, 4), (register, 0x40a8, 4) | inferred |
| 54 | 0x3b8458 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000005c, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000005c, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x3b8458 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 56 | 0x3b845c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 57 | 0x3b8460 | (unique, 0x10000148, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000148, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x3b8460 | (unique, 0x10000038, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (unique, 0x10000038, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x3b8460 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x3b8460 | (register, 0x4040, 8) = cast((unique, 0x10000148, 8)) | (register, 0x4040, 8) | (unique, 0x10000148, 8) | inferred |
| 61 | 0x3b8464 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 62 | 0x3b8464 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3b8468 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3b8468 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8480, 1) |  | (ram, 0x3b8480, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x3b8478 | (register, 0x4000, 4) = (ram, 0x3b83bc, 8)((register, 0x4040, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3b83bc, 8), (register, 0x4040, 8), (register, 0x4008, 8), (... | inferred |
| 66 | 0x3b847c | branch((ram, 0x3b84e4, 1)) |  | (ram, 0x3b84e4, 1) | inferred |
| 67 | 0x3b8480 | (unique, 0x10000110, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000110, 4) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 68 | 0x3b8480 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 69 | 0x3b8484 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000059, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000059, 1), (const, 0x0, 4) | inferred |
| 70 | 0x3b8484 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b84cc, 1) |  | (ram, 0x3b84cc, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x3b8484 | (unique, 0x10000059, 1) = int_and((unique, 0x10000110, 4), (const, 0x1000000, 4)) | (unique, 0x10000059, 1) | (unique, 0x10000110, 4), (const, 0x1000000, 4) | inferred |
| 72 | 0x3b8488 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 73 | 0x3b8488 | (unique, 0x100000dc, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 74 | 0x3b8488 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3b8488 | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x2, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x2, 8) | exact |
| 76 | 0x3b8488 | (unique, 0x10000150, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000e4, 8) | inferred |
| 77 | 0x3b8488 | (unique, 0xbe00, 8) = cast((unique, 0x10000158, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000158, 8) | inferred |
| 78 | 0x3b848c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x3b848c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 80 | 0x3b8490 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 81 | 0x3b8490 | (unique, 0x100000fc, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 82 | 0x3b8490 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000fc, 8), (const, 0x4, 8) | inferred |
| 83 | 0x3b8490 | (unique, 0x10000160, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000160, 8) | (unique, 0xbe00, 8) | inferred |
| 84 | 0x3b8494 | (unique, 0x4fd00, 4) = int_left((register, 0x4010, 4), (const, 0x1b, 4)) | (unique, 0x4fd00, 4) | (register, 0x4010, 4), (const, 0x1b, 4) | inferred |
| 85 | 0x3b849c | (unique, 0x7e200, 4) = int_and((register, 0x4010, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (register, 0x4010, 4), (const, 0x8, 4) | inferred |
| 86 | 0x3b849c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3b84a0 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 88 | 0x3b84a0 | (unique, 0x51400, 4) = (register, 0x4060, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4060, 4), (unique, 0x51200, 4) | exact |
| 89 | 0x3b84a0 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 90 | 0x3b84a0 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 91 | 0x3b84a4 | (register, 0x4060, 4) = int_mult((unique, 0x1000004c, 4), (const, 0x4, 4)) | (register, 0x4060, 4) | (unique, 0x1000004c, 4), (const, 0x4, 4) | inferred |
| 92 | 0x3b84a8 | (register, 0x4070, 4) = copy((const, 0x18, 4)) | (register, 0x4070, 4) | (const, 0x18, 4) | inferred |
| 93 | 0x3b84ac | (unique, 0x8100, 4) = int_sright((unique, 0x10000168, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000168, 4), (const, 0x1f, 4) | inferred |
| 94 | 0x3b84ac | (unique, 0x24900, 4) = int_and((register, 0x4060, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (register, 0x4060, 4), (unique, 0x8100, 4) | inferred |
| 95 | 0x3b84ac | (unique, 0x1000004c, 4) = int_zext((unique, 0x4a500, 2)) | (unique, 0x1000004c, 4) | (unique, 0x4a500, 2) | inferred |
| 96 | 0x3b84ac | (unique, 0x10000168, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000168, 4) | (unique, 0x4fd00, 4) | inferred |
| 97 | 0x3b84b0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x18, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x18, 4) | exact |
| 98 | 0x3b84b4 | (unique, 0x51200, 4) = int_mult((register, 0x4048, 4), (const, 0xc, 4)) | (unique, 0x51200, 4) | (register, 0x4048, 4), (const, 0xc, 4) | inferred |
| 99 | 0x3b84b4 | (unique, 0x51400, 4) = (unique, 0x24900, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x24900, 4), (unique, 0x51200, 4) | exact |
| 100 | 0x3b84b4 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 101 | 0x3b84b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3b84b8 | (unique, 0x3b200, 4) = phi((unique, 0x10000114, 4), (unique, 0x10000118, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000114, 4), (unique, 0x10000118, 4) | inferred |
| 103 | 0x3b84b8 | (unique, 0x10000114, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000114, 4) | (register, 0x4070, 4) | inferred |
| 104 | 0x3b84b8 | (unique, 0x10000118, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000118, 4) | (unique, 0x22f00, 4) | inferred |
| 105 | 0x3b84bc | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x51400, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x51400, 4) | exact |
| 106 | 0x3b84c0 | (unique, 0x7d00, 4) = int_mult((unique, 0x51400, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x51400, 4), (const, 0x8, 4) | inferred |
| 107 | 0x3b84c0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 108 | 0x3b84c4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x2c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x2c, 4) | exact |
| 109 | 0x3b84c8 | branch((ram, 0x3b84d0, 1)) |  | (ram, 0x3b84d0, 1) | inferred |
| 110 | 0x3b84cc | (register, 0x4098, 4) = copy((const, 0x44, 4)) | (register, 0x4098, 4) | (const, 0x44, 4) | inferred |
| 111 | 0x3b84d0 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 112 | 0x3b84dc | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000064, 8), (register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000064, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x3b84dc | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf70, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x95bf70, 8) | inferred |
| 114 | 0x3b84e0 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4098, 4) | exact |
| 115 | 0x3b84e4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 116 | 0x3b84ec | (unique, 0x23d00, 4) = (unique, 0x10000038, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x10000038, 4), (register, 0x4000, 4) | exact |
| 117 | 0x3b84f0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3c, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3c, 4) | exact |
| 118 | 0x3b84f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 119 | 0x3b84f8 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3b83bc\n0x3b83e0"]
    BB1["Block 1\n0x3b83fc\n0x3b8400"]
    BB2["Block 2\n0x3b8448\n0x3b8448"]
    BB3["Block 3\n0x3b8404\n0x3b8434"]
    BB4["Block 4\n0x3b8434\n0x3b8434"]
    BB5["Block 5\n0x3b8434\n0x3b8444"]
    BB6["Block 6\n0x3b844c\n0x3b845c"]
    BB7["Block 7\n0x3b83e4\n0x3b83f8"]
    BB8["Block 8\n0x3b8460\n0x3b8468"]
    BB9["Block 9\n0x3b8480\n0x3b8484"]
    BB10["Block 10\n0x3b84cc\n0x3b84cc"]
    BB11["Block 11\n0x3b8488\n0x3b84b8"]
    BB12["Block 12\n0x3b84b8\n0x3b84b8"]
    BB13["Block 13\n0x3b84b8\n0x3b84c8"]
    BB14["Block 14\n0x3b84d0\n0x3b84e0"]
    BB15["Block 15\n0x3b846c\n0x3b847c"]
    BB16["Block 16\n0x3b84e4\n0x3b84f8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b83bc | 0x3b83e0 | 0 | 2 |
| 1 | 0x3b83fc | 0x3b8400 | 1 | 2 |
| 2 | 0x3b8448 | 0x3b8448 | 1 | 1 |
| 3 | 0x3b8404 | 0x3b8434 | 1 | 2 |
| 4 | 0x3b8434 | 0x3b8434 | 1 | 1 |
| 5 | 0x3b8434 | 0x3b8444 | 2 | 1 |
| 6 | 0x3b844c | 0x3b845c | 2 | 1 |
| 7 | 0x3b83e4 | 0x3b83f8 | 1 | 1 |
| 8 | 0x3b8460 | 0x3b8468 | 2 | 2 |
| 9 | 0x3b8480 | 0x3b8484 | 1 | 2 |
| 10 | 0x3b84cc | 0x3b84cc | 1 | 1 |
| 11 | 0x3b8488 | 0x3b84b8 | 1 | 2 |
| 12 | 0x3b84b8 | 0x3b84b8 | 1 | 1 |
| 13 | 0x3b84b8 | 0x3b84c8 | 2 | 1 |
| 14 | 0x3b84d0 | 0x3b84e0 | 2 | 1 |
| 15 | 0x3b846c | 0x3b847c | 1 | 1 |
| 16 | 0x3b84e4 | 0x3b84f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3b83bc\n0x3b83e3"]
    BB1["Block 1\n0x3b83e4\n0x3b83fb"]
    BB2["Block 2\n0x3b83fc\n0x3b8403"]
    BB3["Block 3\n0x3b8404\n0x3b8447"]
    BB4["Block 4\n0x3b8448\n0x3b844b"]
    BB5["Block 5\n0x3b844c\n0x3b845f"]
    BB6["Block 6\n0x3b8460\n0x3b846b"]
    BB7["Block 7\n0x3b846c\n0x3b847f"]
    BB8["Block 8\n0x3b8480\n0x3b8487"]
    BB9["Block 9\n0x3b8488\n0x3b84cb"]
    BB10["Block 10\n0x3b84cc\n0x3b84cf"]
    BB11["Block 11\n0x3b84d0\n0x3b84e3"]
    BB12["Block 12\n0x3b84e4\n0x3b84fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL CALL"| BB0
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b83bc | 0x3b83e3 | 10 |
| 1 | 0x3b83e4 | 0x3b83fb | 6 |
| 2 | 0x3b83fc | 0x3b8403 | 2 |
| 3 | 0x3b8404 | 0x3b8447 | 17 |
| 4 | 0x3b8448 | 0x3b844b | 1 |
| 5 | 0x3b844c | 0x3b845f | 5 |
| 6 | 0x3b8460 | 0x3b846b | 3 |
| 7 | 0x3b846c | 0x3b847f | 5 |
| 8 | 0x3b8480 | 0x3b8487 | 2 |
| 9 | 0x3b8488 | 0x3b84cb | 17 |
| 10 | 0x3b84cc | 0x3b84cf | 1 |
| 11 | 0x3b84d0 | 0x3b84e3 | 5 |
| 12 | 0x3b84e4 | 0x3b84fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 7 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | planeSector | RpPlaneSector * |
| parameter | world | RpWorld * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b83bc, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| call_arg | callee: (ram, 0x3b83bc, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaneSectorStreamGetSize["PlaneSectorStreamGetSize"]
    PlaneSectorStreamGetSize_caller["PlaneSectorStreamGetSize"]
    PlaneSectorStreamGetSize_caller --> PlaneSectorStreamGetSize
    RpWorldStreamGetSize_caller["RpWorldStreamGetSize"]
    RpWorldStreamGetSize_caller --> PlaneSectorStreamGetSize
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> PlaneSectorStreamGetSize
    PlaneSectorStreamGetSize_callee["PlaneSectorStreamGetSize"]
    PlaneSectorStreamGetSize -->|"call"| PlaneSectorStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    PlaneSectorStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
    PlaneSectorStreamGetSize_callee["PlaneSectorStreamGetSize"]
    PlaneSectorStreamGetSize -->|"call"| PlaneSectorStreamGetSize_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    PlaneSectorStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaneSectorStreamGetSize` | `—` | `0x3b83bc` |
| `RpWorldStreamGetSize` | `—` | `0x3b82e4` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaneSectorStreamGetSize` | `—` | `0x3b83bc` | `0x3b83f0` | No | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3b8458` | No | Yes | _rwPluginRegistryGetSize |
| `PlaneSectorStreamGetSize` | `—` | `0x3b83bc` | `0x3b8478` | No | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x3b84dc` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ac68` | — | — | INDIRECTION | No | Yes |
| `0x897c98` | — | — | DATA | No | Yes |
| `0x3b8320` | RpWorldStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b83f0` | PlaneSectorStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8478` | PlaneSectorStreamGetSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b898c` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | PlaneSectorStreamGetSize | — | WRITE | Yes | Yes |
