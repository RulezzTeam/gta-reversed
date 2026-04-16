# Function: `WorldSectorRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6158` |
| **Signature** | `RpWorldSector * WorldSectorRender(RpWorldSector * sector, void * pData)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3c6158` .. `0x3c6287` |

## Function Metadata

**Comment:**

baworld.cpp:357
DWARF DIE: 1cbbed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6158
 * Signature: RpWorldSector * WorldSectorRender(RpWorldSector * sector, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldSectorRender @ 0x328a50 | (global)
 * CALLEE: RpAtomicGetWorldBoundingSphere @ 0x32c580 | (global)
 * CALLEE: RwCameraFrustumTestSphere @ 0x331780 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: void * | void
 * TYPE: RwFrustumTestResult | RwFrustumTestResult
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwSphere * | RwSphere
 */

/* baworld.cpp:357
   DWARF DIE: 1cbbed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorldSector * WorldSectorRender(RpWorldSector *sector,void *pData)

{
  RwFrustumTestResult RVar1;
  RpWorldSector *pRVar2;
  RwSphere *pRVar3;
  RpAtomic *pRVar4;
  RwLLLink *pRVar5;
  
  pRVar2 = RpWorldSectorRender(sector);
  if (pRVar2 != (RpWorldSector *)0x0) {
                    /* Begin: inline void WorldSectorRenderAtomics(RpWorldSector * worldSector)
                       Unresolved local var: RwLLLink * cur@[???]
                       Unresolved local var: RwLLLink * end@[???]
                       Unresolved local var: RpTie * tie@[???]
                       Unresolved local var: RpAtomic * atomic@[???] */
    for (pRVar5 = (sector->collAtomicsInWorldSector).link.next;
        pRVar5 != &(sector->collAtomicsInWorldSector).link; pRVar5 = pRVar5->next) {
      pRVar4 = (RpAtomic *)pRVar5[1].next;
      if ((((pRVar4->object).object.flags >> 2 & 1) != 0) &&
         (pRVar4->renderFrame != *(RwUInt16 *)((long)RwEngineInstance + 0x10))) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwSphere * atomicBoundingSphere@[???] */
        pRVar3 = RpAtomicGetWorldBoundingSphere(pRVar4);
        RVar1 = RwCameraFrustumTestSphere(*(RwCamera **)RwEngineInstance,pRVar3);
        if (RVar1 != rwSPHEREOUTSIDE) {
          (*pRVar4->renderCallBack)(pRVar4);
        }
        pRVar4->renderFrame = *(RwUInt16 *)((long)RwEngineInstance + 0x10);
      }
    }
    for (pRVar5 = (sector->noCollAtomicsInWorldSector).link.next;
        pRVar5 != &(sector->noCollAtomicsInWorldSector).link; pRVar5 = pRVar5->next) {
      pRVar4 = (RpAtomic *)pRVar5[1].next;
      if ((((pRVar4->object).object.flags >> 2 & 1) != 0) &&
         (pRVar4->renderFrame != *(RwUInt16 *)((long)RwEngineInstance + 0x10))) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwSphere * atomicBoundingSphere@[???] */
        pRVar3 = RpAtomicGetWorldBoundingSphere(pRVar4);
        RVar1 = RwCameraFrustumTestSphere(*(RwCamera **)RwEngineInstance,pRVar3);
        if (RVar1 != rwSPHEREOUTSIDE) {
          (*pRVar4->renderCallBack)(pRVar4);
        }
        pRVar4->renderFrame = *(RwUInt16 *)((long)RwEngineInstance + 0x10);
      }
    }
  }
  return sector;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328a50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3c6170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3c6174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3c6174` | **CBRANCH** | `` | `(ram, 0x3c6270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c617c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 5 | `0x3c617c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c617c` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3c617c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3c6180` | **INT_NOTEQUAL** | `(unique, 0x100000fc, 1)` | `(unique, 0x100000f4, 8), (unique, 0x10000186, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3c6180` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c6184` | **CBRANCH** | `` | `(ram, 0x3c61f4, 1), (unique, 0x100000fc, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3c6184` | **MULTIEQUAL** | `(unique, 0x100000f4, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c6184` | **MULTIEQUAL** | `(unique, 0x100000fd, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3c6190` | **LOAD** | `(unique, 0x1000018e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 14 | `0x3c6190` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c6190` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3c6190` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 17 | `0x3c6194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x3c6194` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3c6194` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c6194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c6198` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000068, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x3c6198` | **CBRANCH** | `` | `(ram, 0x3c61e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c6198` | **INT_RIGHT** | `(unique, 0x10000067, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x3c6198` | **INT_AND** | `(unique, 0x10000068, 1)` | `(unique, 0x10000067, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x3c61a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x3c61a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c61a4` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x10, 8)` | Integer addition |
| 28 | `0x3c61a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x3c61a4` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 30 | `0x3c61a4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 31 | `0x3c61a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 32 | `0x3c61ac` | **CBRANCH** | `` | `(ram, 0x3c61e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3c61b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c580, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x3c61b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100000fd, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3c61c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 36 | `0x3c61c0` | **CAST** | `(unique, 0x100001a6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 37 | `0x3c61c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x3c61c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c61cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x3c61cc` | **CBRANCH** | `` | `(ram, 0x3c61dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3c61d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3c61d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c61d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x3c61d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c61dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3c61e0` | **INT_ADD** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x10, 8)` | Integer addition |
| 47 | `0x3c61e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x3c61e0` | **CAST** | `(unique, 0x100001ae, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x3c61e0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 50 | `0x3c61e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 51 | `0x3c61e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c61e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3c61e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 54 | `0x3c61e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3c61e8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3c61f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8)` | Load value from memory address |
| 57 | `0x3c61f8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3c61f8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c61f8` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3c61fc` | **INT_NOTEQUAL** | `(unique, 0x1000010d, 1)` | `(unique, 0x10000105, 8), (unique, 0x100001be, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3c61fc` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x3c6200` | **CBRANCH** | `` | `(ram, 0x3c6270, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3c6200` | **MULTIEQUAL** | `(unique, 0x10000105, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3c6200` | **MULTIEQUAL** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000fd, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3c620c` | **LOAD** | `(unique, 0x100001c6, 8)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 66 | `0x3c620c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3c620c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3c620c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 69 | `0x3c6210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x3c6210` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c6210` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3c6210` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c6214` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x3c6214` | **CBRANCH** | `` | `(ram, 0x3c6264, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3c6214` | **INT_RIGHT** | `(unique, 0x10000069, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x3c6214` | **INT_AND** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000069, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x3c621c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x3c621c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3c6220` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x10, 8)` | Integer addition |
| 80 | `0x3c6220` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x3c6220` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 82 | `0x3c6220` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 83 | `0x3c6224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 84 | `0x3c6228` | **CBRANCH** | `` | `(ram, 0x3c6264, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x3c6230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c580, 8), (register, 0x40a0, 8)` | Direct function call |
| 86 | `0x3c6230` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x1000010e, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3c623c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 88 | `0x3c623c` | **CAST** | `(unique, 0x100001de, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 89 | `0x3c6244` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331780, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x3c6244` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3c6248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x3c6248` | **CBRANCH** | `` | `(ram, 0x3c6258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3c624c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3c624c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3c6254` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x3c6254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3c6258` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3c625c` | **INT_ADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x10, 8)` | Integer addition |
| 99 | `0x3c625c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x3c625c` | **CAST** | `(unique, 0x100001e6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 101 | `0x3c625c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 102 | `0x3c6260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 103 | `0x3c6260` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3c6260` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3c6264` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 106 | `0x3c6264` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000010e, 8), (unique, 0x1000010e, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3c6264` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3c6270` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x3c6270` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x1000010e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3c6284` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x3c6284` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (register, 0x4000, 8) | ? | — | 30 | 718 | 688 |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| RVar1 | (register, 0x4000, 4) | ? | — | 87 | 88 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 171 | 172 | 1 |
| pRVar5 | (unique, 0x100000f4, 8) | ? | — | 40 | 741 | 701 |
| pRVar5 | (unique, 0x10000105, 8) | ? | — | 124 | 745 | 621 |
| pRVar5 | (register, 0x40b0, 8) | ? | — | 35 | 726 | 691 |
| pRVar5 | (register, 0x40b0, 8) | ? | — | 105 | 726 | 621 |
| pRVar5 | (register, 0x40b0, 8) | ? | — | 119 | 729 | 610 |
| pRVar5 | (register, 0x40b0, 8) | ? | — | 189 | 729 | 540 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 79 | 747 | 668 |
| pRVar4 | (register, 0x40a0, 8) | ? | — | 163 | 754 | 591 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 79 | 87 | 8 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 163 | 171 | 8 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 30 | 31 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sector | RpWorldSector * | (register, 0x4000, 8) |
| pRVar3 | RwSphere * | (register, 0x4000, 8) |
| pRVar3 | RwSphere * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (unique, 0x100000f4, 8) | 0x3c6184 | INT_NOTEQUAL@0x3c6180, PTRADD@0x3c6190, PTRSUB@0x3c61e8 |
| pRVar5 | (unique, 0x10000105, 8) | 0x3c6200 | INT_NOTEQUAL@0x3c61fc, PTRADD@0x3c620c, PTRSUB@0x3c6264 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 44

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6158 | — |
| block_1 | BlockNode | B1 | 0x3c6178 | — |
| block_2 | BlockNode | B2 | 0x3c6184 | — |
| block_3 | BlockNode | B3 | 0x3c6190 | — |
| block_4 | BlockNode | B4 | 0x3c619c | — |
| block_5 | BlockNode | B5 | 0x3c61b0 | — |
| block_6 | BlockNode | B6 | 0x3c61d0 | — |
| block_7 | BlockNode | B7 | 0x3c61dc | — |
| block_8 | BlockNode | B8 | 0x3c61e8 | — |
| block_9 | BlockNode | B9 | 0x3c61f4 | — |
| block_10 | BlockNode | B10 | 0x3c6200 | — |
| block_11 | BlockNode | B11 | 0x3c620c | — |
| block_12 | BlockNode | B12 | 0x3c6218 | — |
| block_13 | BlockNode | B13 | 0x3c622c | — |
| block_14 | BlockNode | B14 | 0x3c624c | — |
| block_15 | BlockNode | B15 | 0x3c6258 | — |
| block_16 | BlockNode | B16 | 0x3c6264 | — |
| block_17 | BlockNode | B17 | 0x3c6270 | — |
| stmt_0 | StmtNode | call | 0x3c6170 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328a50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6170 | 1 |
| expr_3 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6174 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3c6174 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c6270, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3c617c | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c617c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c617c | 6 |
| expr_13 | ExprNode | (unique, 0x1000007c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c617c | 7 |
| expr_15 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6180 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fc, 1) (unique, 0x100000f4, 8), (unique, 0x10000186, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6180 | 9 |
| expr_19 | ExprNode | (unique, 0x10000186, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3c6184 | 10 |
| expr_21 | ExprNode | None (ram, 0x3c61f4, 1), (unique, 0x100000fc, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c6184 | 11 |
| expr_23 | ExprNode | (unique, 0x100000f4, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6184 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fd, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3c6190 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018e, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6190 | 14 |
| expr_29 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6190 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6190 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3c6194 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c6194 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c6194 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6194 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011e, 8), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6198 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000068, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3c6198 | 22 |
| expr_45 | ExprNode | None (ram, 0x3c61e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c6198 | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c6198 | 24 |
| expr_49 | ExprNode | (unique, 0x10000068, 1) (unique, 0x10000067, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3c61a0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c61a0 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x8c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c61a4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3c61a4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c61a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c61a4 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c61a8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x3c61ac | 32 |
| expr_65 | ExprNode | None (ram, 0x3c61e8, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3c61b4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c580, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c61b4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000fd, 8), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | load | 0x3c61c0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c61c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | call | 0x3c61c8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x3c61c8 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c61cc | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x3c61cc | 40 |
| expr_81 | ExprNode | None (ram, 0x3c61dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | load | 0x3c61d0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c61d0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_86 | StmtNode | call | 0x3c61d8 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c61d8 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c61dc | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c61e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3c61e0 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c61e0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001ae, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c61e0 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3c61e4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c61e4 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c61e4 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x8c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3c61e8 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c61e8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (ram, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x3c61e8 | 55 |
| expr_111 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3c61f8 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000012e, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3c61f8 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c61f8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bc, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c61f8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c61fc | 60 |
| expr_121 | ExprNode | (unique, 0x1000010d, 1) (unique, 0x10000105, 8), (unique, 0x100001be, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c61fc | 61 |
| expr_123 | ExprNode | (unique, 0x100001be, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3c6200 | 62 |
| expr_125 | ExprNode | None (ram, 0x3c6270, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c6200 | 63 |
| expr_127 | ExprNode | (unique, 0x10000105, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c6200 | 64 |
| expr_129 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000fd, 8), (ram, 0x99a358, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3c620c | 65 |
| expr_131 | ExprNode | (unique, 0x100001c6, 8) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c620c | 66 |
| expr_133 | ExprNode | (unique, 0x10000166, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c620c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3c620c | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3c6210 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c6210 | 70 |
| expr_141 | ExprNode | (unique, 0x100000cc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3c6210 | 71 |
| expr_143 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c6210 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c6214 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006a, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3c6214 | 74 |
| expr_149 | ExprNode | None (ram, 0x3c6264, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c6214 | 75 |
| expr_151 | ExprNode | (unique, 0x10000069, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c6214 | 76 |
| expr_153 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000069, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3c621c | 77 |
| expr_155 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c621c | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x8c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3c6220 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3c6220 | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c6220 | 81 |
| expr_163 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3c6220 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c6224 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x3c6228 | 84 |
| expr_169 | ExprNode | None (ram, 0x3c6264, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x3c6230 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32c580, 8), (register, 0x40a0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c6230 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000010e, 8), (const, 0xa3, 4) | — | — |
| stmt_174 | StmtNode | load | 0x3c623c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c623c | 88 |
| expr_177 | ExprNode | (unique, 0x100001de, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3c6244 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x331780, 8), (register, 0x4040, 8), (register, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x3c6244 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c6248 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3c6248 | 92 |
| expr_185 | ExprNode | None (ram, 0x3c6258, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | load | 0x3c624c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c624c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_190 | StmtNode | call | 0x3c6254 | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3c6254 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c6258 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c625c | 98 |
| expr_197 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3c625c | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c625c | 100 |
| expr_201 | ExprNode | (unique, 0x100001e6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c625c | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3c6260 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c6260 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c6260 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x8c, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3c6264 | 105 |
| expr_211 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c6264 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (unique, 0x1000010e, 8), (unique, 0x1000010e, 8), (ram, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x3c6264 | 107 |
| expr_215 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3c6270 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c6270 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_220 | StmtNode | return | 0x3c6284 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3c6284 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6170 | (register, 0x4000, 8) = (ram, 0x328a50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328a50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3c6170 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x3c6174 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c6174 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6270, 1) |  | (ram, 0x3c6270, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3c617c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 5 | 0x3c617c | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 6 | 0x3c617c | (unique, 0x1000007c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c617c | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3c6180 | (unique, 0x100000fc, 1) = int_notequal((unique, 0x100000f4, 8), (unique, 0x10000186, 8)) | (unique, 0x100000fc, 1) | (unique, 0x100000f4, 8), (unique, 0x10000186, 8) | inferred |
| 9 | 0x3c6180 | (unique, 0x10000186, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000186, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3c6184 | if ((unique, 0x100000fc, 1)) goto (ram, 0x3c61f4, 1) |  | (ram, 0x3c61f4, 1), (unique, 0x100000fc, 1) | inferred |
| 11 | 0x3c6184 | (unique, 0x100000f4, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x100000f4, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 12 | 0x3c6184 | (unique, 0x100000fd, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000fd, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 13 | 0x3c6190 | (unique, 0x1000018e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000018e, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 14 | 0x3c6190 | (unique, 0x10000146, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c6190 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3c6190 | (register, 0x40a0, 8) = cast((unique, 0x1000018e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000018e, 8) | inferred |
| 17 | 0x3c6194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x3c6194 | (unique, 0x1000008c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3c6194 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3c6194 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011e, 8), (const, 0x2, 8) | inferred |
| 21 | 0x3c6198 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000068, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000068, 1), (const, 0x0, 1) | inferred |
| 22 | 0x3c6198 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c61e8, 1) |  | (ram, 0x3c61e8, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x3c6198 | (unique, 0x10000067, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000067, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x3c6198 | (unique, 0x10000068, 1) = int_and((unique, 0x10000067, 1), (const, 0x1, 1)) | (unique, 0x10000068, 1) | (unique, 0x10000067, 1), (const, 0x1, 1) | inferred |
| 25 | 0x3c61a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x3c61a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x8c, 8) | inferred |
| 27 | 0x3c61a4 | (unique, 0x1000019e, 8) = (unique, 0x10000196, 8) + (const, 0x10, 8) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x10, 8) | exact |
| 28 | 0x3c61a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x3c61a4 | (unique, 0x10000196, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000fd, 8) | inferred |
| 30 | 0x3c61a4 | (unique, 0xbe00, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019e, 8) | inferred |
| 31 | 0x3c61a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 32 | 0x3c61ac | if ((register, 0x108, 1)) goto (ram, 0x3c61e8, 1) |  | (ram, 0x3c61e8, 1), (register, 0x108, 1) | inferred |
| 33 | 0x3c61b4 | (register, 0x4000, 8) = (ram, 0x32c580, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32c580, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x3c61b4 | (ram, 0x99a358, 8) = indirect((unique, 0x100000fd, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (unique, 0x100000fd, 8), (const, 0x4f, 4) | inferred |
| 35 | 0x3c61c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 36 | 0x3c61c0 | (unique, 0x100001a6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a6, 8) | (ram, 0x99a358, 8) | inferred |
| 37 | 0x3c61c8 | (register, 0x4000, 4) = (ram, 0x331780, 8)((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3c61c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 39 | 0x3c61cc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 40 | 0x3c61cc | if ((unique, 0x31500, 1)) goto (ram, 0x3c61dc, 1) |  | (ram, 0x3c61dc, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x3c61d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3c61d0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 43 | 0x3c61d8 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 44 | 0x3c61d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5f, 4) | inferred |
| 45 | 0x3c61dc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 46 | 0x3c61e0 | (unique, 0x100001b6, 8) = (unique, 0x100001ae, 8) + (const, 0x10, 8) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (const, 0x10, 8) | exact |
| 47 | 0x3c61e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x3c61e0 | (unique, 0x100001ae, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ae, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3c61e0 | (unique, 0xbe00, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b6, 8) | inferred |
| 50 | 0x3c61e4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 51 | 0x3c61e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 52 | 0x3c61e4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x8c, 8) | inferred |
| 53 | 0x3c61e8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 54 | 0x3c61e8 | (ram, 0x99a358, 8) = phi((unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000fd, 8), (unique, 0x100000fd, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x3c61e8 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x3c61f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000012e, 8) | exact |
| 57 | 0x3c61f8 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 58 | 0x3c61f8 | (unique, 0x100000bc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3c61f8 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3c61fc | (unique, 0x1000010d, 1) = int_notequal((unique, 0x10000105, 8), (unique, 0x100001be, 8)) | (unique, 0x1000010d, 1) | (unique, 0x10000105, 8), (unique, 0x100001be, 8) | inferred |
| 61 | 0x3c61fc | (unique, 0x100001be, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100001be, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 62 | 0x3c6200 | if ((unique, 0x1000010d, 1)) goto (ram, 0x3c6270, 1) |  | (ram, 0x3c6270, 1), (unique, 0x1000010d, 1) | inferred |
| 63 | 0x3c6200 | (unique, 0x10000105, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000105, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 64 | 0x3c6200 | (unique, 0x1000010e, 8) = phi((unique, 0x100000fd, 8), (ram, 0x99a358, 8)) | (unique, 0x1000010e, 8) | (unique, 0x100000fd, 8), (ram, 0x99a358, 8) | inferred |
| 65 | 0x3c620c | (unique, 0x100001c6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c6, 8) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 66 | 0x3c620c | (unique, 0x10000166, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 67 | 0x3c620c | (unique, 0xc200, 8) = ptradd((unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 68 | 0x3c620c | (register, 0x40a0, 8) = cast((unique, 0x100001c6, 8)) | (register, 0x40a0, 8) | (unique, 0x100001c6, 8) | inferred |
| 69 | 0x3c6210 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x3c6210 | (unique, 0x100000cc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3c6210 | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 72 | 0x3c6210 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0x2, 8) | inferred |
| 73 | 0x3c6214 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006a, 1), (const, 0x0, 1) | inferred |
| 74 | 0x3c6214 | if ((unique, 0x30c00, 1)) goto (ram, 0x3c6264, 1) |  | (ram, 0x3c6264, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x3c6214 | (unique, 0x10000069, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000069, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 76 | 0x3c6214 | (unique, 0x1000006a, 1) = int_and((unique, 0x10000069, 1), (const, 0x1, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000069, 1), (const, 0x1, 1) | inferred |
| 77 | 0x3c621c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x3c621c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x8c, 8) | inferred |
| 79 | 0x3c6220 | (unique, 0x100001d6, 8) = (unique, 0x100001ce, 8) + (const, 0x10, 8) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x10, 8) | exact |
| 80 | 0x3c6220 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x3c6220 | (unique, 0x100001ce, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000010e, 8) | inferred |
| 82 | 0x3c6220 | (unique, 0xbe00, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d6, 8) | inferred |
| 83 | 0x3c6224 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 84 | 0x3c6228 | if ((register, 0x108, 1)) goto (ram, 0x3c6264, 1) |  | (ram, 0x3c6264, 1), (register, 0x108, 1) | inferred |
| 85 | 0x3c6230 | (register, 0x4000, 8) = (ram, 0x32c580, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x32c580, 8), (register, 0x40a0, 8) | inferred |
| 86 | 0x3c6230 | (ram, 0x99a358, 8) = indirect((unique, 0x1000010e, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (unique, 0x1000010e, 8), (const, 0xa3, 4) | inferred |
| 87 | 0x3c623c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 88 | 0x3c623c | (unique, 0x100001de, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001de, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x3c6244 | (register, 0x4000, 4) = (ram, 0x331780, 8)((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x331780, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x3c6244 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 91 | 0x3c6248 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3c6248 | if ((unique, 0x31500, 1)) goto (ram, 0x3c6258, 1) |  | (ram, 0x3c6258, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x3c624c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3c624c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 95 | 0x3c6254 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 96 | 0x3c6254 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 97 | 0x3c6258 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 98 | 0x3c625c | (unique, 0x100001ee, 8) = (unique, 0x100001e6, 8) + (const, 0x10, 8) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x10, 8) | exact |
| 99 | 0x3c625c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x3c625c | (unique, 0x100001e6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e6, 8) | (ram, 0x99a358, 8) | inferred |
| 101 | 0x3c625c | (unique, 0xbe00, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ee, 8) | inferred |
| 102 | 0x3c6260 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 103 | 0x3c6260 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 104 | 0x3c6260 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x8c, 8) | inferred |
| 105 | 0x3c6264 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 106 | 0x3c6264 | (ram, 0x99a358, 8) = phi((unique, 0x1000010e, 8), (unique, 0x1000010e, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000010e, 8), (unique, 0x1000010e, 8), (ram, 0x99a358, 8) | inferred |
| 107 | 0x3c6264 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3c6270 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x3c6270 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x1000010e, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x1000010e, 8) | inferred |
| 110 | 0x3c6284 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x3c6284 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6158\n0x3c6174"]
    BB1["Block 1\n0x3c6178\n0x3c6184"]
    BB2["Block 2\n0x3c6184\n0x3c6184"]
    BB3["Block 3\n0x3c6190\n0x3c6198"]
    BB4["Block 4\n0x3c619c\n0x3c61ac"]
    BB5["Block 5\n0x3c61b0\n0x3c61cc"]
    BB6["Block 6\n0x3c61d0\n0x3c61d8"]
    BB7["Block 7\n0x3c61dc\n0x3c61e4"]
    BB8["Block 8\n0x3c61e8\n0x3c61f0"]
    BB9["Block 9\n0x3c61f4\n0x3c6200"]
    BB10["Block 10\n0x3c6200\n0x3c6200"]
    BB11["Block 11\n0x3c620c\n0x3c6214"]
    BB12["Block 12\n0x3c6218\n0x3c6228"]
    BB13["Block 13\n0x3c622c\n0x3c6248"]
    BB14["Block 14\n0x3c624c\n0x3c6254"]
    BB15["Block 15\n0x3c6258\n0x3c6260"]
    BB16["Block 16\n0x3c6264\n0x3c626c"]
    BB17["Block 17\n0x3c6270\n0x3c6284"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB2
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6158 | 0x3c6174 | 0 | 2 |
| 1 | 0x3c6178 | 0x3c6184 | 1 | 1 |
| 2 | 0x3c6184 | 0x3c6184 | 2 | 2 |
| 3 | 0x3c6190 | 0x3c6198 | 1 | 2 |
| 4 | 0x3c619c | 0x3c61ac | 1 | 2 |
| 5 | 0x3c61b0 | 0x3c61cc | 1 | 2 |
| 6 | 0x3c61d0 | 0x3c61d8 | 1 | 1 |
| 7 | 0x3c61dc | 0x3c61e4 | 2 | 1 |
| 8 | 0x3c61e8 | 0x3c61f0 | 3 | 1 |
| 9 | 0x3c61f4 | 0x3c6200 | 1 | 1 |
| 10 | 0x3c6200 | 0x3c6200 | 2 | 2 |
| 11 | 0x3c620c | 0x3c6214 | 1 | 2 |
| 12 | 0x3c6218 | 0x3c6228 | 1 | 2 |
| 13 | 0x3c622c | 0x3c6248 | 1 | 2 |
| 14 | 0x3c624c | 0x3c6254 | 1 | 1 |
| 15 | 0x3c6258 | 0x3c6260 | 2 | 1 |
| 16 | 0x3c6264 | 0x3c626c | 3 | 1 |
| 17 | 0x3c6270 | 0x3c6284 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6158\n0x3c6177"]
    BB1["Block 1\n0x3c6178\n0x3c6187"]
    BB2["Block 2\n0x3c6188\n0x3c618f"]
    BB3["Block 3\n0x3c6190\n0x3c619b"]
    BB4["Block 4\n0x3c619c\n0x3c61af"]
    BB5["Block 5\n0x3c61b0\n0x3c61cf"]
    BB6["Block 6\n0x3c61d0\n0x3c61db"]
    BB7["Block 7\n0x3c61dc\n0x3c61e7"]
    BB8["Block 8\n0x3c61e8\n0x3c61f3"]
    BB9["Block 9\n0x3c61f4\n0x3c6203"]
    BB10["Block 10\n0x3c6204\n0x3c620b"]
    BB11["Block 11\n0x3c620c\n0x3c6217"]
    BB12["Block 12\n0x3c6218\n0x3c622b"]
    BB13["Block 13\n0x3c622c\n0x3c624b"]
    BB14["Block 14\n0x3c624c\n0x3c6257"]
    BB15["Block 15\n0x3c6258\n0x3c6263"]
    BB16["Block 16\n0x3c6264\n0x3c626f"]
    BB17["Block 17\n0x3c6270\n0x3c6287"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6158 | 0x3c6177 | 8 |
| 1 | 0x3c6178 | 0x3c6187 | 4 |
| 2 | 0x3c6188 | 0x3c618f | 2 |
| 3 | 0x3c6190 | 0x3c619b | 3 |
| 4 | 0x3c619c | 0x3c61af | 5 |
| 5 | 0x3c61b0 | 0x3c61cf | 8 |
| 6 | 0x3c61d0 | 0x3c61db | 3 |
| 7 | 0x3c61dc | 0x3c61e7 | 3 |
| 8 | 0x3c61e8 | 0x3c61f3 | 3 |
| 9 | 0x3c61f4 | 0x3c6203 | 4 |
| 10 | 0x3c6204 | 0x3c620b | 2 |
| 11 | 0x3c620c | 0x3c6217 | 3 |
| 12 | 0x3c6218 | 0x3c622b | 5 |
| 13 | 0x3c622c | 0x3c624b | 8 |
| 14 | 0x3c624c | 0x3c6257 | 3 |
| 15 | 0x3c6258 | 0x3c6263 | 3 |
| 16 | 0x3c6264 | 0x3c626f | 3 |
| 17 | 0x3c6270 | 0x3c6287 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328a50, 8) |
| call_arg | callee: (ram, 0x32c580, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32c580, 8) |
| call_arg | callee: (ram, 0x331780, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WorldSectorRender["WorldSectorRender"]
    RpWorldSectorRender_callee["RpWorldSectorRender"]
    WorldSectorRender -->|"call"| RpWorldSectorRender_callee
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    WorldSectorRender -->|"call"| RpAtomicGetWorldBoundingSphere_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    WorldSectorRender -->|"call"| RwCameraFrustumTestSphere_callee
    None_callee[""]
    WorldSectorRender --->|"indirect"| None_callee
    RpAtomicGetWorldBoundingSphere_callee["RpAtomicGetWorldBoundingSphere"]
    WorldSectorRender -->|"call"| RpAtomicGetWorldBoundingSphere_callee
    RwCameraFrustumTestSphere_callee["RwCameraFrustumTestSphere"]
    WorldSectorRender -->|"call"| RwCameraFrustumTestSphere_callee
    None_callee[""]
    WorldSectorRender --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldSectorRender` | `—` | `0x328a50` | `0x3c6170` | No | Yes | RpWorldSectorRender |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` | `0x3c61b4` | No | Yes | RpAtomicGetWorldBoundingSphere |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x3c61c8` | No | Yes | RwCameraFrustumTestSphere |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c61d8` | Yes | No |  |
| `RpAtomicGetWorldBoundingSphere` | `—` | `0x32c580` | `0x3c6230` | No | Yes | RpAtomicGetWorldBoundingSphere |
| `RwCameraFrustumTestSphere` | `—` | `0x331780` | `0x3c6244` | No | Yes | RwCameraFrustumTestSphere |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c6254` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b368` | — | — | INDIRECTION | No | Yes |
| `0x899818` | — | — | DATA | No | Yes |
| `0x3c6130` | RpWorldRender | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | WorldSectorRender | — | WRITE | Yes | Yes |
