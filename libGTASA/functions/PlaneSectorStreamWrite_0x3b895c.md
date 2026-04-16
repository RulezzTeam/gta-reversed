# Function: `PlaneSectorStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b895c` |
| **Signature** | `RpPlaneSector * PlaneSectorStreamWrite(RpPlaneSector * planeSector, RwStream * stream, RpWorld * world, RwUInt32 flags)` |
| **Return Type** | `RpPlaneSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x3b895c` .. `0x3b8aef` |

## Function Metadata

**Comment:**

babinwor.cpp:975
DWARF DIE: 1a6d47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b895c
 * Signature: RpPlaneSector * PlaneSectorStreamWrite(RpPlaneSector * planeSector, RwStream * stream, RpWorld * world, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaneSectorStreamGetSize @ 0x3b83bc | (global)
 * CALLEE: _rwStreamWriteVersionedChunkHeader @ 0x327010 | (global)
 * CALLEE: RwMemRealToFloat32 @ 0x31dfe0 | (global)
 * CALLEE: RwMemLittleEndian32 @ 0x32e430 | (global)
 * CALLEE: RwStreamWrite @ 0x320450 | (global)
 * CALLEE: PlaneSectorStreamWrite @ 0x3b895c | (global)
 * CALLEE: WorldSectorStreamWrite @ 0x3b86e4 | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RpPlaneSector * | RpPlaneSector
 * TYPE: RpWorld * | RpWorld
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* babinwor.cpp:975
   DWARF DIE: 1a6d47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpPlaneSector *
PlaneSectorStreamWrite(RpPlaneSector *planeSector,RwStream *stream,RpWorld *world,RwUInt32 flags)

{
  RwUInt32 size;
  RwStream *pRVar1;
  RpWorldSector *pRVar2;
  RwInt32 local_58;
  RwReal local_54;
  uint local_50;
  uint local_4c;
  RwReal local_48;
  RwReal local_44;
  
                    /* Unresolved local var: _rpPlaneSector ps@[???] */
  size = PlaneSectorStreamGetSize(planeSector,world,flags);
  pRVar1 = _rwStreamWriteVersionedChunkHeader(stream,10,size,0x36003,0xffff);
  if ((pRVar1 != (RwStream *)0x0) &&
     (pRVar1 = _rwStreamWriteVersionedChunkHeader(stream,1,0x18,0x36003,0xffff),
     pRVar1 != (RwStream *)0x0)) {
    local_58 = planeSector->type;
    local_54 = planeSector->value;
    local_50 = (uint)planeSector->leftSubTree->type >> 0x1f;
    local_4c = (uint)planeSector->rightSubTree->type >> 0x1f;
    local_48 = planeSector->leftValue;
    local_44 = planeSector->rightValue;
    RwMemRealToFloat32((void *)((ulong)&local_58 | 4),4);
    RwMemRealToFloat32(&local_48,4);
    RwMemRealToFloat32(&local_44,4);
    RwMemLittleEndian32(&local_58,0x18);
    pRVar1 = RwStreamWrite(stream,&local_58,0x18);
    if (pRVar1 != (RwStream *)0x0) {
      pRVar2 = (RpWorldSector *)planeSector->leftSubTree;
      if (pRVar2->type < 0) {
        pRVar2 = WorldSectorStreamWrite(pRVar2,stream,world,flags);
      }
      else {
        pRVar2 = (RpWorldSector *)PlaneSectorStreamWrite((RpPlaneSector *)pRVar2,stream,world,flags)
        ;
      }
      if (pRVar2 != (RpWorldSector *)0x0) {
        pRVar2 = (RpWorldSector *)planeSector->rightSubTree;
        if (pRVar2->type < 0) {
          pRVar2 = WorldSectorStreamWrite(pRVar2,stream,world,flags);
        }
        else {
          pRVar2 = (RpWorldSector *)
                   PlaneSectorStreamWrite((RpPlaneSector *)pRVar2,stream,world,flags);
        }
        if (pRVar2 != (RpWorldSector *)0x0) {
          return planeSector;
        }
      }
    }
  }
  return (RpPlaneSector *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b898c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b83bc, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 1 | `0x3b89a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xa, 4), (register...` | Direct function call |
| 2 | `0x3b89ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3b89ac` | **CBRANCH** | `` | `(ram, 0x3b8ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3b89c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 5 | `0x3b89cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3b89cc` | **CBRANCH** | `` | `(ram, 0x3b8ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3b89d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 8 | `0x3b89d0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b89d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3b89d8` | **INT_OR** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Bitwise OR |
| 11 | `0x3b89d8` | **CAST** | `(unique, 0x10000122, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x3b89d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 13 | `0x3b89e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3b89e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b89e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3b89ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3b89f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3b89f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3b89f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 20 | `0x3b89f8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3b89fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000132, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x3b89fc` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 23 | `0x3b8a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3b8a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3b8a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 26 | `0x3b8a08` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b8a0c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000136, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x3b8a0c` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 29 | `0x3b8a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x3b8a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3b8a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3b8a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3b8a24` | **CALL** | `` | `(ram, 0x31dfe0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x3b8a24` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x48f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3b8a24` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x48f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3b8a24` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x50c00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3b8a24` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x50c00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3b8a24` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3b8a24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x48f00, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3b8a30` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 41 | `0x3b8a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3b8a30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3b8a30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3b8a30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3b8a30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3b8a30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b8a3c` | **CALL** | `` | `(ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x3b8a3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3b8a3c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3b8a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3b8a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3b8a3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3b8a3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3b8a40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3b8a48` | **CALL** | `` | `(ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x18, 4)` | Direct function call |
| 56 | `0x3b8a48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3b8a48` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3b8a48` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3b8a48` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3b8a48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3b8a48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3b8a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3b8a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 64 | `0x3b8a58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3b8a58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3b8a58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3b8a58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3b8a58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3b8a58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3b8a5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3b8a5c` | **CBRANCH** | `` | `(ram, 0x3b8ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3b8a60` | **LOAD** | `(unique, 0x1000013a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3b8a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3b8a60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 75 | `0x3b8a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 76 | `0x3b8a64` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3b8a68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 78 | `0x3b8a68` | **CBRANCH** | `` | `(ram, 0x3b8a84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3b8a78` | **CALL** | `(unique, 0x1000014a, 8)` | `(ram, 0x3b895c, 8), (unique, 0x10000142, 8), (register, 0x4008, 8), (...` | Direct function call |
| 80 | `0x3b8a78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3b8a78` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3b8a78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3b8a78` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3b8a78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3b8a78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3b8a78` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x3b8a78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 88 | `0x3b8a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 89 | `0x3b8a90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3b8a90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3b8a90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3b8a90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3b8a90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3b8a90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3b8a94` | **INT_NOTEQUAL** | `(unique, 0x10000108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x3b8a94` | **CBRANCH** | `` | `(ram, 0x3b8ab8, 1), (unique, 0x10000108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3b8a94` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3b8a94` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3b8a94` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3b8a94` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3b8a94` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3b8a94` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3b8a94` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3b8a98` | **LOAD** | `(unique, 0x10000152, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x3b8a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3b8a98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 107 | `0x3b8a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000100, 8)` | Load value from memory address |
| 108 | `0x3b8a9c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3b8aa0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 110 | `0x3b8aa0` | **CBRANCH** | `` | `(ram, 0x3b8ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3b8ab0` | **CALL** | `(unique, 0x10000162, 8)` | `(ram, 0x3b895c, 8), (unique, 0x1000015a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 112 | `0x3b8ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000109, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3b8ab0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000010d, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3b8ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000111, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3b8ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000115, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3b8ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000119, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3b8ab0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000011d, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3b8ab0` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x3b8ab0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 120 | `0x3b8abc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x3b8abc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 122 | `0x3b8ad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x3b8ad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 124 | `0x3b8ae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 125 | `0x3b8ae4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000109, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3b8ae4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000010d, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3b8ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000111, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3b8ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000115, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3b8ae4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000119, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3b8ae4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000011d, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3b8ae8` | **INT_NOTEQUAL** | `(unique, 0x10000121, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x3b8ae8` | **CBRANCH** | `` | `(ram, 0x3b8abc, 1), (unique, 0x10000121, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3b8ae8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 250 | 803 | 553 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 251 | 793 | 542 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 250 | 793 | 543 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 793 | 804 | 11 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 242 | 806 | 564 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 243 | 794 | 551 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 242 | 794 | 552 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 794 | 807 | 13 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 51 | 52 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 67 | 68 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 165 | 166 | 1 |
| local_58 | (unique, 0x48f00, 4) | ? | — | 71 | 557 | 486 |
| local_58 | (unique, 0x10000109, 4) | ? | — | 564 | 786 | 222 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 557 | 558 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 558 | 559 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 559 | 560 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 560 | 561 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 561 | 563 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 563 | 786 | 223 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 562 | 786 | 224 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 565 | 565 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 564 | 564 | 0 |
| local_54 | (unique, 0x48f00, 4) | ? | — | 85 | 572 | 487 |
| local_54 | (unique, 0x1000010d, 4) | ? | — | 579 | 787 | 208 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 572 | 573 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 573 | 574 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 574 | 575 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 575 | 576 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 576 | 578 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 578 | 787 | 209 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 577 | 787 | 210 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 580 | 580 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 579 | 579 | 0 |
| local_48 | (unique, 0x48f00, 4) | ? | — | 122 | 617 | 495 |
| local_48 | (unique, 0x10000119, 4) | ? | — | 624 | 790 | 166 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 617 | 618 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 618 | 619 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 619 | 620 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 620 | 621 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 621 | 623 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 623 | 790 | 167 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 622 | 790 | 168 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 625 | 625 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 624 | 624 | 0 |
| local_44 | (unique, 0x48f00, 4) | ? | — | 127 | 632 | 505 |
| local_44 | (unique, 0x1000011d, 4) | ? | — | 639 | 791 | 152 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 632 | 633 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 633 | 634 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 634 | 635 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 635 | 636 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 636 | 638 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 638 | 791 | 153 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 637 | 791 | 154 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 640 | 640 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 639 | 639 | 0 |
| local_50 | (unique, 0x50c00, 4) | ? | — | 108 | 587 | 479 |
| local_50 | (unique, 0x10000111, 4) | ? | — | 594 | 788 | 194 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 587 | 588 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 588 | 589 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 589 | 590 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 590 | 591 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 591 | 593 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 593 | 788 | 195 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 592 | 788 | 196 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 595 | 595 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 594 | 594 | 0 |
| local_4c | (unique, 0x50c00, 4) | ? | — | 117 | 602 | 485 |
| local_4c | (unique, 0x10000115, 4) | ? | — | 609 | 789 | 180 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 602 | 603 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 603 | 604 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 604 | 605 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 605 | 606 | 1 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 606 | 608 | 2 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 608 | 789 | 181 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 607 | 789 | 182 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 610 | 610 | 0 |
| local_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 609 | 609 | 0 |
| planeSector | (register, 0x4000, 8) | ? | — | 39 | 796 | 757 |
| stream | (register, 0x4008, 8) | ? | — | 51 | 250 | 199 |
| world | (register, 0x4010, 8) | ? | — | 39 | 250 | 211 |
| flags | (register, 0x4018, 4) | ? | — | 39 | 250 | 211 |
| size | (register, 0x4000, 4) | ? | — | 39 | 51 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| planeSector | RpPlaneSector * | 1 |
| stream | RwStream * | 1 |
| world | RpWorld * | 1 |
| flags | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar2 | RpWorldSector * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| planeSector | RpPlaneSector * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | 0x3b8a94 | INT_NOTEQUAL@0x3b8a94 |
| pRVar2 | (register, 0x4000, 8) | 0x3b8ae8 | INT_NOTEQUAL@0x3b8ae8 |
| local_58 | (unique, 0x10000109, 4) | 0x3b8a94 | INDIRECT@0x3b8ae4, INDIRECT@0x3b8ab0 |
| local_54 | (unique, 0x1000010d, 4) | 0x3b8a94 | INDIRECT@0x3b8ae4, INDIRECT@0x3b8ab0 |
| local_48 | (unique, 0x10000119, 4) | 0x3b8a94 | INDIRECT@0x3b8ae4, INDIRECT@0x3b8ab0 |
| local_44 | (unique, 0x1000011d, 4) | 0x3b8a94 | INDIRECT@0x3b8ae4, INDIRECT@0x3b8ab0 |
| local_50 | (unique, 0x10000111, 4) | 0x3b8a94 | INDIRECT@0x3b8ae4, INDIRECT@0x3b8ab0 |
| local_4c | (unique, 0x10000115, 4) | 0x3b8a94 | INDIRECT@0x3b8ae4, INDIRECT@0x3b8ab0 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 187

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b895c | — |
| block_1 | BlockNode | B1 | 0x3b89b0 | — |
| block_2 | BlockNode | B2 | 0x3b89d0 | — |
| block_3 | BlockNode | B3 | 0x3b8a60 | — |
| block_4 | BlockNode | B4 | 0x3b8a84 | — |
| block_5 | BlockNode | B5 | 0x3b8a6c | — |
| block_6 | BlockNode | B6 | 0x3b8a94 | — |
| block_7 | BlockNode | B7 | 0x3b8a98 | — |
| block_8 | BlockNode | B8 | 0x3b8ad8 | — |
| block_9 | BlockNode | B9 | 0x3b8aa4 | — |
| block_10 | BlockNode | B10 | 0x3b8ae8 | — |
| block_11 | BlockNode | B11 | 0x3b8abc | — |
| block_12 | BlockNode | B12 | 0x3b8ab8 | — |
| stmt_0 | StmtNode | call | 0x3b898c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b83bc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | call | 0x3b89a8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xa,... | — | — |
| stmt_4 | StmtNode | assignment | 0x3b89ac | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3b89ac | 3 |
| expr_7 | ExprNode | None (ram, 0x3b8ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x3b89c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x3b89cc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3b89cc | 6 |
| expr_13 | ExprNode | None (ram, 0x3b8ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3b89d0 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b89d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b89d4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b89d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b89d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000122, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3b89d8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3b89e4 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b89e4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b89e8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b89ec | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3b89f4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b89f4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3b89f8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b89f8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b89fc | 21 |
| expr_43 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000132, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b89fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000132, 4) (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x3b8a04 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b8a04 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3b8a08 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b8a08 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3b8a0c | 27 |
| expr_55 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000136, 4), (const, 0x1f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b8a0c | 28 |
| expr_57 | ExprNode | (unique, 0x10000136, 4) (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | load | 0x3b8a14 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b8a14 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3b8a1c | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b8a1c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3b8a24 | 33 |
| expr_67 | ExprNode | None (ram, 0x31dfe0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b8a24 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x48f00, 4), (const, 0x84, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b8a24 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x48f00, 4), (const, 0x84, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b8a24 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x50c00, 4), (const, 0x84, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b8a24 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x50c00, 4), (const, 0x84, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b8a24 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x84, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3b8a24 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x48f00, 4), (const, 0x84, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3b8a30 | 40 |
| expr_81 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b8a30 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b8a30 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b8a30 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b8a30 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b8a30 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b8a30 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x88, 4) | — | — |
| stmt_94 | StmtNode | call | 0x3b8a3c | 47 |
| expr_95 | ExprNode | None (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b8a3c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b8a3c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b8a3c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b8a3c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b8a3c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b8a3c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b8a40 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x3b8a48 | 55 |
| expr_111 | ExprNode | None (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x18, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b8a48 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b8a48 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x98, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b8a48 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b8a48 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x98, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b8a48 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b8a48 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x98, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b8a4c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3b8a58 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_128 | StmtNode | assignment | 0x3b8a58 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b8a58 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b8a58 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b8a58 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3b8a58 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b8a58 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b8a5c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3b8a5c | 71 |
| expr_143 | ExprNode | None (ram, 0x3b8ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3b8a60 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3b8a60 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b8a60 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3b8a64 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b8a64 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3b8a68 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3b8a68 | 78 |
| expr_157 | ExprNode | None (ram, 0x3b8a84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3b8a78 | 79 |
| expr_159 | ExprNode | (unique, 0x1000014a, 8) (ram, 0x3b895c, 8), (unique, 0x10000142, 8), (registe... | — | — |
| stmt_160 | StmtNode | assignment | 0x3b8a78 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3b8a78 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xb6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3b8a78 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3b8a78 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3b8a78 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3b8a78 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3b8a78 | 86 |
| expr_173 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3b8a78 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3b8a90 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x3b8a90 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3b8a90 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xfa, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3b8a90 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3b8a90 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3b8a90 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3b8a90 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3b8a94 | 95 |
| expr_191 | ExprNode | (unique, 0x10000108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3b8a94 | 96 |
| expr_193 | ExprNode | None (ram, 0x3b8ab8, 1), (unique, 0x10000108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3b8a94 | 97 |
| expr_195 | ExprNode | (unique, 0x10000109, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3b8a94 | 98 |
| expr_197 | ExprNode | (unique, 0x1000010d, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x3b8a94 | 99 |
| expr_199 | ExprNode | (unique, 0x10000111, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3b8a94 | 100 |
| expr_201 | ExprNode | (unique, 0x10000115, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x3b8a94 | 101 |
| expr_203 | ExprNode | (unique, 0x10000119, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x3b8a94 | 102 |
| expr_205 | ExprNode | (unique, 0x1000011d, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3b8a94 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3b8a98 | 104 |
| expr_209 | ExprNode | (unique, 0x10000152, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3b8a98 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3b8a98 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (unique, 0x10000152, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3b8a9c | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3b8a9c | 108 |
| expr_217 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3b8aa0 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3b8aa0 | 110 |
| expr_221 | ExprNode | None (ram, 0x3b8ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | call | 0x3b8ab0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000162, 8) (ram, 0x3b895c, 8), (unique, 0x1000015a, 8), (registe... | — | — |
| stmt_224 | StmtNode | assignment | 0x3b8ab0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000109, 4), (const, 0xeb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3b8ab0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x1000010d, 4), (const, 0xeb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3b8ab0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000111, 4), (const, 0xeb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3b8ab0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000115, 4), (const, 0xeb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3b8ab0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000119, 4), (const, 0xeb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3b8ab0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000011d, 4), (const, 0xeb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3b8ab0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3b8ab0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (unique, 0x10000162, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3b8abc | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3b8abc | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | return | 0x3b8ad4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x3b8ad4 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | call | 0x3b8ae4 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x3b8ae4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000109, 4), (const, 0xf2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3b8ae4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x1000010d, 4), (const, 0xf2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3b8ae4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000111, 4), (const, 0xf2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3b8ae4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000115, 4), (const, 0xf2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3b8ae4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000119, 4), (const, 0xf2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3b8ae4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000011d, 4), (const, 0xf2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3b8ae8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000121, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x3b8ae8 | 132 |
| expr_265 | ExprNode | None (ram, 0x3b8abc, 1), (unique, 0x10000121, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3b8ae8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b898c | (register, 0x4000, 4) = (ram, 0x3b83bc, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x3b83bc, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 1 | 0x3b89a8 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0xa, 4), (register, 0x4000, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0xa, 4), (regist... | inferred |
| 2 | 0x3b89ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3b89ac | if ((unique, 0x31600, 1)) goto (ram, 0x3b8ab8, 1) |  | (ram, 0x3b8ab8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3b89c8 | (register, 0x4000, 8) = (ram, 0x327010, 8)((register, 0x4008, 8), (const, 0x1, 4), (const, 0x18, 4), (const, 0x36003, 4), (const, 0xffff, 4)) | (register, 0x4000, 8) | (ram, 0x327010, 8), (register, 0x4008, 8), (const, 0x1, 4), (const,... | inferred |
| 5 | 0x3b89cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3b89cc | if ((unique, 0x31600, 1)) goto (ram, 0x3b8ab8, 1) |  | (ram, 0x3b8ab8, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3b89d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 8 | 0x3b89d0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b89d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 10 | 0x3b89d8 | (unique, 0x1000012a, 8) = int_or((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3b89d8 | (unique, 0x10000122, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000122, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x3b89d8 | (register, 0x4000, 8) = cast((unique, 0x1000012a, 8)) | (register, 0x4000, 8) | (unique, 0x1000012a, 8) | inferred |
| 13 | 0x3b89e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3b89e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x3b89e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 16 | 0x3b89ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 17 | 0x3b89f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3b89f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3b89f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 20 | 0x3b89f8 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3b89fc | (unique, 0x50c00, 4) = int_right((unique, 0x10000132, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000132, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x3b89fc | (unique, 0x10000132, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000132, 4) | (unique, 0x48f00, 4) | inferred |
| 23 | 0x3b8a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3b8a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x3b8a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 26 | 0x3b8a08 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3b8a0c | (unique, 0x50c00, 4) = int_right((unique, 0x10000136, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000136, 4), (const, 0x1f, 4) | inferred |
| 28 | 0x3b8a0c | (unique, 0x10000136, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000136, 4) | (unique, 0x48f00, 4) | inferred |
| 29 | 0x3b8a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x3b8a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 31 | 0x3b8a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3b8a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x3b8a24 | (ram, 0x31dfe0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 34 | 0x3b8a24 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x48f00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x48f00, 4), (const, 0x84, 4) | inferred |
| 35 | 0x3b8a24 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x48f00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x48f00, 4), (const, 0x84, 4) | inferred |
| 36 | 0x3b8a24 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x50c00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x50c00, 4), (const, 0x84, 4) | inferred |
| 37 | 0x3b8a24 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x50c00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x50c00, 4), (const, 0x84, 4) | inferred |
| 38 | 0x3b8a24 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x84, 4) | inferred |
| 39 | 0x3b8a24 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x48f00, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x48f00, 4), (const, 0x84, 4) | inferred |
| 40 | 0x3b8a30 | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 41 | 0x3b8a30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x88, 4) | inferred |
| 42 | 0x3b8a30 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x88, 4) | inferred |
| 43 | 0x3b8a30 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x88, 4) | inferred |
| 44 | 0x3b8a30 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x88, 4) | inferred |
| 45 | 0x3b8a30 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x88, 4) | inferred |
| 46 | 0x3b8a30 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x88, 4) | inferred |
| 47 | 0x3b8a3c | (ram, 0x31dfe0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31dfe0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 48 | 0x3b8a3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | inferred |
| 49 | 0x3b8a3c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x8c, 4) | inferred |
| 50 | 0x3b8a3c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x3b8a3c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8c, 4) | inferred |
| 52 | 0x3b8a3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | inferred |
| 53 | 0x3b8a3c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x8c, 4) | inferred |
| 54 | 0x3b8a40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 55 | 0x3b8a48 | (ram, 0x32e430, 8)((unique, 0x23700, 8), (const, 0x18, 4)) |  | (ram, 0x32e430, 8), (unique, 0x23700, 8), (const, 0x18, 4) | inferred |
| 56 | 0x3b8a48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | inferred |
| 57 | 0x3b8a48 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x98, 4) | inferred |
| 58 | 0x3b8a48 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x98, 4) | inferred |
| 59 | 0x3b8a48 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x98, 4) | inferred |
| 60 | 0x3b8a48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x98, 4) | inferred |
| 61 | 0x3b8a48 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x98, 4) | inferred |
| 62 | 0x3b8a4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 63 | 0x3b8a58 | (register, 0x4000, 8) = (ram, 0x320450, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x18, 4)) | (register, 0x4000, 8) | (ram, 0x320450, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (c... | inferred |
| 64 | 0x3b8a58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa5, 4) | inferred |
| 65 | 0x3b8a58 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xa5, 4) | inferred |
| 66 | 0x3b8a58 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa5, 4) | inferred |
| 67 | 0x3b8a58 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa5, 4) | inferred |
| 68 | 0x3b8a58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa5, 4) | inferred |
| 69 | 0x3b8a58 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa5, 4) | inferred |
| 70 | 0x3b8a5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3b8a5c | if ((unique, 0x31600, 1)) goto (ram, 0x3b8ab8, 1) |  | (ram, 0x3b8ab8, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3b8a60 | (unique, 0x1000013a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3b8a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3b8a60 | (register, 0x4000, 8) = cast((unique, 0x1000013a, 8)) | (register, 0x4000, 8) | (unique, 0x1000013a, 8) | inferred |
| 75 | 0x3b8a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 76 | 0x3b8a64 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3b8a68 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3b8a68 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8a84, 1) |  | (ram, 0x3b8a84, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x3b8a78 | (unique, 0x1000014a, 8) = (ram, 0x3b895c, 8)((unique, 0x10000142, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (unique, 0x1000014a, 8) | (ram, 0x3b895c, 8), (unique, 0x10000142, 8), (register, 0x4008, 8),... | inferred |
| 80 | 0x3b8a78 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb6, 4) | inferred |
| 81 | 0x3b8a78 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xb6, 4) | inferred |
| 82 | 0x3b8a78 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb6, 4) | inferred |
| 83 | 0x3b8a78 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb6, 4) | inferred |
| 84 | 0x3b8a78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb6, 4) | inferred |
| 85 | 0x3b8a78 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb6, 4) | inferred |
| 86 | 0x3b8a78 | (unique, 0x10000142, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x3b8a78 | (register, 0x4000, 8) = cast((unique, 0x1000014a, 8)) | (register, 0x4000, 8) | (unique, 0x1000014a, 8) | inferred |
| 88 | 0x3b8a90 | (register, 0x4000, 8) = (ram, 0x3b86e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 89 | 0x3b8a90 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | inferred |
| 90 | 0x3b8a90 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfa, 4) | inferred |
| 91 | 0x3b8a90 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xfa, 4) | inferred |
| 92 | 0x3b8a90 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xfa, 4) | inferred |
| 93 | 0x3b8a90 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfa, 4) | inferred |
| 94 | 0x3b8a90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfa, 4) | inferred |
| 95 | 0x3b8a94 | (unique, 0x10000108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x3b8a94 | if ((unique, 0x10000108, 1)) goto (ram, 0x3b8ab8, 1) |  | (ram, 0x3b8ab8, 1), (unique, 0x10000108, 1) | inferred |
| 97 | 0x3b8a94 | (unique, 0x10000109, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000109, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 98 | 0x3b8a94 | (unique, 0x1000010d, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x1000010d, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 99 | 0x3b8a94 | (unique, 0x10000111, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000111, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 100 | 0x3b8a94 | (unique, 0x10000115, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000115, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 101 | 0x3b8a94 | (unique, 0x10000119, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x10000119, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 102 | 0x3b8a94 | (unique, 0x1000011d, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000011d, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 103 | 0x3b8a94 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x3b8a98 | (unique, 0x10000152, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000152, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x3b8a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x3b8a98 | (register, 0x4000, 8) = cast((unique, 0x10000152, 8)) | (register, 0x4000, 8) | (unique, 0x10000152, 8) | inferred |
| 107 | 0x3b8a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000100, 8) | exact |
| 108 | 0x3b8a9c | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x3b8aa0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3b8aa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b8ad8, 1) |  | (ram, 0x3b8ad8, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x3b8ab0 | (unique, 0x10000162, 8) = (ram, 0x3b895c, 8)((unique, 0x1000015a, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (unique, 0x10000162, 8) | (ram, 0x3b895c, 8), (unique, 0x1000015a, 8), (register, 0x4008, 8),... | inferred |
| 112 | 0x3b8ab0 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000109, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000109, 4), (const, 0xeb, 4) | inferred |
| 113 | 0x3b8ab0 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x1000010d, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x1000010d, 4), (const, 0xeb, 4) | inferred |
| 114 | 0x3b8ab0 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000111, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000111, 4), (const, 0xeb, 4) | inferred |
| 115 | 0x3b8ab0 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000115, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000115, 4), (const, 0xeb, 4) | inferred |
| 116 | 0x3b8ab0 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000119, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000119, 4), (const, 0xeb, 4) | inferred |
| 117 | 0x3b8ab0 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000011d, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000011d, 4), (const, 0xeb, 4) | inferred |
| 118 | 0x3b8ab0 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x3b8ab0 | (register, 0x4000, 8) = cast((unique, 0x10000162, 8)) | (register, 0x4000, 8) | (unique, 0x10000162, 8) | inferred |
| 120 | 0x3b8abc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x3b8abc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x3b8ad4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x3b8ad4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x3b8ae4 | (register, 0x4000, 8) = (ram, 0x3b86e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 8) | (ram, 0x3b86e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 125 | 0x3b8ae4 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000109, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000109, 4), (const, 0xf2, 4) | inferred |
| 126 | 0x3b8ae4 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x1000010d, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x1000010d, 4), (const, 0xf2, 4) | inferred |
| 127 | 0x3b8ae4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000111, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000111, 4), (const, 0xf2, 4) | inferred |
| 128 | 0x3b8ae4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000115, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000115, 4), (const, 0xf2, 4) | inferred |
| 129 | 0x3b8ae4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000119, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000119, 4), (const, 0xf2, 4) | inferred |
| 130 | 0x3b8ae4 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000011d, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000011d, 4), (const, 0xf2, 4) | inferred |
| 131 | 0x3b8ae8 | (unique, 0x10000121, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000121, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3b8ae8 | if ((unique, 0x10000121, 1)) goto (ram, 0x3b8abc, 1) |  | (ram, 0x3b8abc, 1), (unique, 0x10000121, 1) | inferred |
| 133 | 0x3b8ae8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3b895c\n0x3b89ac"]
    BB1["Block 1\n0x3b89b0\n0x3b89cc"]
    BB2["Block 2\n0x3b89d0\n0x3b8a5c"]
    BB3["Block 3\n0x3b8a60\n0x3b8a68"]
    BB4["Block 4\n0x3b8a84\n0x3b8a94"]
    BB5["Block 5\n0x3b8a6c\n0x3b8a7c"]
    BB6["Block 6\n0x3b8a94\n0x3b8a94"]
    BB7["Block 7\n0x3b8a98\n0x3b8aa0"]
    BB8["Block 8\n0x3b8ad8\n0x3b8ae8"]
    BB9["Block 9\n0x3b8aa4\n0x3b8ab4"]
    BB10["Block 10\n0x3b8ae8\n0x3b8ae8"]
    BB11["Block 11\n0x3b8abc\n0x3b8ad4"]
    BB12["Block 12\n0x3b8ab8\n0x3b8ad4"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b895c | 0x3b89ac | 0 | 2 |
| 1 | 0x3b89b0 | 0x3b89cc | 1 | 2 |
| 2 | 0x3b89d0 | 0x3b8a5c | 1 | 2 |
| 3 | 0x3b8a60 | 0x3b8a68 | 1 | 2 |
| 4 | 0x3b8a84 | 0x3b8a94 | 1 | 1 |
| 5 | 0x3b8a6c | 0x3b8a7c | 1 | 1 |
| 6 | 0x3b8a94 | 0x3b8a94 | 2 | 2 |
| 7 | 0x3b8a98 | 0x3b8aa0 | 1 | 2 |
| 8 | 0x3b8ad8 | 0x3b8ae8 | 1 | 1 |
| 9 | 0x3b8aa4 | 0x3b8ab4 | 1 | 1 |
| 10 | 0x3b8ae8 | 0x3b8ae8 | 2 | 2 |
| 11 | 0x3b8abc | 0x3b8ad4 | 1 | 0 |
| 12 | 0x3b8ab8 | 0x3b8ad4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3b895c\n0x3b89af"]
    BB1["Block 1\n0x3b89b0\n0x3b89cf"]
    BB2["Block 2\n0x3b89d0\n0x3b8a5f"]
    BB3["Block 3\n0x3b8a60\n0x3b8a6b"]
    BB4["Block 4\n0x3b8a6c\n0x3b8a7f"]
    BB5["Block 5\n0x3b8a80\n0x3b8a83"]
    BB6["Block 6\n0x3b8a84\n0x3b8a97"]
    BB7["Block 7\n0x3b8a98\n0x3b8aa3"]
    BB8["Block 8\n0x3b8aa4\n0x3b8ab7"]
    BB9["Block 9\n0x3b8ab8\n0x3b8abb"]
    BB10["Block 10\n0x3b8abc\n0x3b8ad7"]
    BB11["Block 11\n0x3b8ad8\n0x3b8aeb"]
    BB12["Block 12\n0x3b8aec\n0x3b8aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL CALL"| BB0
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL CALL"| BB0
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b895c | 0x3b89af | 21 |
| 1 | 0x3b89b0 | 0x3b89cf | 8 |
| 2 | 0x3b89d0 | 0x3b8a5f | 36 |
| 3 | 0x3b8a60 | 0x3b8a6b | 3 |
| 4 | 0x3b8a6c | 0x3b8a7f | 5 |
| 5 | 0x3b8a80 | 0x3b8a83 | 1 |
| 6 | 0x3b8a84 | 0x3b8a97 | 5 |
| 7 | 0x3b8a98 | 0x3b8aa3 | 3 |
| 8 | 0x3b8aa4 | 0x3b8ab7 | 5 |
| 9 | 0x3b8ab8 | 0x3b8abb | 1 |
| 10 | 0x3b8abc | 0x3b8ad7 | 7 |
| 11 | 0x3b8ad8 | 0x3b8aeb | 5 |
| 12 | 0x3b8aec | 0x3b8aef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | planeSector | RpPlaneSector * |
| parameter | stream | RwStream * |
| parameter | world | RpWorld * |
| parameter | flags | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b83bc, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x327010, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x31dfe0, 8) |
| call_arg | callee: (ram, 0x32e430, 8) |
| call_arg | callee: (ram, 0x320450, 8) |
| call_arg | callee: (ram, 0x3b895c, 8) |
| call_arg | callee: (ram, 0x3b86e4, 8) |
| call_arg | callee: (ram, 0x3b895c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3b86e4, 8) |

## Call Graph

```mermaid
flowchart LR
    PlaneSectorStreamWrite["PlaneSectorStreamWrite"]
    RpWorldStreamWrite_caller["RpWorldStreamWrite"]
    RpWorldStreamWrite_caller --> PlaneSectorStreamWrite
    PlaneSectorStreamWrite_caller["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite_caller --> PlaneSectorStreamWrite
    PlaneSectorStreamGetSize_callee["PlaneSectorStreamGetSize"]
    PlaneSectorStreamWrite -->|"call"| PlaneSectorStreamGetSize_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    PlaneSectorStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    _rwStreamWriteVersionedChunkHeader_callee["_rwStreamWriteVersionedChunkHeader"]
    PlaneSectorStreamWrite -->|"call"| _rwStreamWriteVersionedChunkHeader_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    PlaneSectorStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    PlaneSectorStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemRealToFloat32_callee["RwMemRealToFloat32"]
    PlaneSectorStreamWrite -->|"call"| RwMemRealToFloat32_callee
    RwMemLittleEndian32_callee["RwMemLittleEndian32"]
    PlaneSectorStreamWrite -->|"call"| RwMemLittleEndian32_callee
    RwStreamWrite_callee["RwStreamWrite"]
    PlaneSectorStreamWrite -->|"call"| RwStreamWrite_callee
    PlaneSectorStreamWrite_callee["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite -->|"call"| PlaneSectorStreamWrite_callee
    WorldSectorStreamWrite_callee["WorldSectorStreamWrite"]
    PlaneSectorStreamWrite -->|"call"| WorldSectorStreamWrite_callee
    PlaneSectorStreamWrite_callee["PlaneSectorStreamWrite"]
    PlaneSectorStreamWrite -->|"call"| PlaneSectorStreamWrite_callee
    WorldSectorStreamWrite_callee["WorldSectorStreamWrite"]
    PlaneSectorStreamWrite -->|"call"| WorldSectorStreamWrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamWrite` | `—` | `0x3b84fc` |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaneSectorStreamGetSize` | `—` | `0x3b83bc` | `0x3b898c` | No | No |  |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3b89a8` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `_rwStreamWriteVersionedChunkHeader` | `—` | `0x327010` | `0x3b89c8` | No | Yes | _rwStreamWriteVersionedChunkHeader |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b8a24` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b8a30` | No | Yes | RwMemRealToFloat32 |
| `RwMemRealToFloat32` | `—` | `0x31dfe0` | `0x3b8a3c` | No | Yes | RwMemRealToFloat32 |
| `RwMemLittleEndian32` | `—` | `0x32e430` | `0x3b8a48` | No | Yes | RwMemLittleEndian32 |
| `RwStreamWrite` | `—` | `0x320450` | `0x3b8a58` | No | Yes | RwStreamWrite |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` | `0x3b8a78` | No | No |  |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` | `0x3b8a90` | No | No |  |
| `PlaneSectorStreamWrite` | `—` | `0x3b895c` | `0x3b8ab0` | No | No |  |
| `WorldSectorStreamWrite` | `—` | `0x3b86e4` | `0x3b8ae4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ac80` | — | — | INDIRECTION | No | Yes |
| `0x897d10` | — | — | DATA | No | Yes |
| `0x3b8690` | RpWorldStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8a78` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b8ab0` | PlaneSectorStreamWrite | — | UNCONDITIONAL_CALL | Yes | Yes |
