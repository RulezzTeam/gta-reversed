# Function: `ScanBigBuildingList`

> **Qualified Name:** `CRenderer::ScanBigBuildingList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6248` |
| **Signature** | `void ScanBigBuildingList(Int32 BlockX, Int32 BlockY)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x5f6248` .. `0x5f63db` |

## Function Metadata

**Comment:**

Renderer.cpp:2150
DWARF DIE: a8476b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6248
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanBigBuildingList(Int32 BlockX, Int32 BlockY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetupBigBuildingVisibility @ 0x5f6948 | CRenderer
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: AddEntityToRenderList @ 0x5f63dc | CRenderer
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CEntity * | CEntity
 * TYPE: VisibilityState | VisibilityState
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Renderer.cpp:2150
   DWARF DIE: a8476b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ScanBigBuildingList(Int32 BlockX,Int32 BlockY)

{
  bool bVar1;
  VisibilityState VVar2;
  CEntity *pEntity;
  CPtrNode *pCVar3;
  undefined8 uVar4;
  float fVar5;
  float __x;
  float local_44;
  
  if (((0x1d < BlockY) || (0x1d < BlockX)) || ((BlockY | BlockX) < 0)) {
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bPrioritySector@[???]
                       Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: float distance@[???]
                       Unresolved local var: VisibilityState visState@[???]
                       Unresolved local var: CPtrList * pList@[???]
                       Unresolved local var: int32 time@[???]
                       Unresolved local var: float sectorCentreX@[???]
                       Unresolved local var: float sectorCentreY@[???]
                       Unresolved local var: float diffX@[???]
                       Unresolved local var: float diffY@[???]
                       Begin: inline CPtrListSingleLink * GetLodPtrList(int32 x, int32 y) */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  uVar4 = NEON_scvtf(CONCAT44(BlockY + -0xf,BlockX + -0xf),4);
  pCVar3 = CWorld::ms_aLodPtrLists[BlockX + BlockY * 0x1e].super_CPtrList.m_pHead;
  fVar5 = ((float)uVar4 * 200.0 + 100.0) - ms_vecCameraPosition.super_RwV3d.x;
  __x = ((float)((ulong)uVar4 >> 0x20) * 200.0 + 100.0) - ms_vecCameraPosition.super_RwV3d.y;
  if (80000.0 <= fVar5 * fVar5 + __x * __x) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: float angle@[???] */
                    /* Begin: inline float ATan2(float y, float x) */
    fVar5 = atan2f(-fVar5,__x);
    fVar5 = CGeneral::LimitRadianAngle(fVar5 - ms_fCameraHeading);
    bVar1 = 0.7 < ABS(fVar5);
  }
  else {
    bVar1 = false;
  }
joined_r0x005f6320:
  if (pCVar3 == (CPtrNode *)0x0) {
    ms_vecCameraPosition.super_RwV3d.x = ms_vecCameraPosition.super_RwV3d.x;
    ms_vecCameraPosition.super_RwV3d.y = ms_vecCameraPosition.super_RwV3d.y;
    return;
  }
  do {
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
    pEntity = pCVar3->m_pVoid;
    if (pEntity->m_nScanCode != CWorld::ms_nCurrentScanCode) {
      pEntity->m_nScanCode = CWorld::ms_nCurrentScanCode;
      VVar2 = SetupBigBuildingVisibility(pEntity,&local_44);
      if (VVar2 == ENTITY_VISIBLE) break;
                    /* Begin: inline bool IsStreamingDisabled(void) */
      if ((VVar2 == ENTITY_STREAM_MODEL) && (!bVar1 && CStreaming::ms_disableStreaming == false)) {
                    /* Begin: lexical_block_0_3_5
                       Unresolved local var: bool bPriorityEntity@[???] */
        CStreaming::RequestModel((int)pEntity->m_nModelIndex,0);
      }
    }
                    /* Begin: inline CPtrNode * GetNextPtr(CPtrNode * this) */
    pCVar3 = pCVar3->m_pNext;
    if (pCVar3 == (CPtrNode *)0x0) {
      return;
    }
  } while( true );
  AddEntityToRenderList(pEntity,local_44 + 0.01);
  pEntity->m_nFlags = (CFlags)((ulong)pEntity->m_nFlags & 0xfffffffffffdffff);
  pCVar3 = pCVar3->m_pNext;
  goto joined_r0x005f6320;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f624c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1d, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x5f624c` | **CBRANCH** | `` | `(ram, 0x5f63d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f6254` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1d, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3 | `0x5f6254` | **CBRANCH** | `` | `(ram, 0x5f63d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f6258` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 5 | `0x5f625c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x5f625c` | **CBRANCH** | `` | `(ram, 0x5f63d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f62a4` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4000, 4), (const, 0xfffffff1, 4)` | Integer addition |
| 8 | `0x5f62a4` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x4008, 4), (const, 0xfffffff1, 4)` | Integer addition |
| 9 | `0x5f62a4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 10 | `0x5f62ac` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 11 | `0x5f62b0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 12 | `0x5f62b0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 13 | `0x5f62b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x4800, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 14 | `0x5f62b0` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4804, 4), (const, 0x42c80000, 4)` | Floating-point addition |
| 15 | `0x5f62b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x5f62b0` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x1000012b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x5f62b0` | **INT_RIGHT** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000133, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x5f62b0` | **CAST** | `(unique, 0x10000133, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 19 | `0x5f62c0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4008, 4), (const, 0x1e, 4)` | Integer multiplication |
| 20 | `0x5f62c0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4000, 4), (unique, 0x51200, 4)` | Integer addition |
| 21 | `0x5f62c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x51400, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x5f62c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 23 | `0x5f62c8` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5f62c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5f62c8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5f62c8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5f62cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 28 | `0x5f62cc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 29 | `0x5f62cc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(ram, 0xccf8d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x5f62cc` | **SUBPIECE** | `(register, 0x5004, 4)` | `(ram, 0xccf8d0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x5f62d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x5f62d0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 33 | `0x5f62d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 34 | `0x5f62d8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x479c4000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x5f62dc` | **CBRANCH** | `` | `(ram, 0x5f62ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5f62e0` | **COPY** | `(unique, 0x10000069, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x5f62ec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 38 | `0x5f62f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5024, 4)` | Direct function call |
| 39 | `0x5f62f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5f62f4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f62f4` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5f62f4` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5f62f4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f6304` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xccf8dc, 4)` | Floating-point subtraction |
| 45 | `0x5f6308` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 46 | `0x5f6308` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5f6308` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5f6308` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5f6308` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f6308` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5f6314` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 52 | `0x5f631c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f333333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 53 | `0x5f6320` | **INT_EQUAL** | `(unique, 0x10000111, 1)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x5f6320` | **CBRANCH** | `` | `(ram, 0x5f63c0, 1), (unique, 0x10000111, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x10000109, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x10000112, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x10000116, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x10000117, 8)` | `(ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x1000011f, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x10000123, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f6320` | **MULTIEQUAL** | `(unique, 0x100000e3, 1)` | `(unique, 0x100000e3, 1), (unique, 0x5a00, 1), (unique, 0x10000069, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5f633c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 63 | `0x5f633c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000109, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5f633c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f633c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (unique, 0x10000116, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5f633c` | **MULTIEQUAL** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (unique, 0x10000117, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5f633c` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5f633c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000123, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5f633c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5f6344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x5f6344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f6348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 73 | `0x5f634c` | **CBRANCH** | `` | `(ram, 0x5f6390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5f6350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f6358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 76 | `0x5f6358` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f6358` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f6358` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f6358` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f6358` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5f635c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5f6948, 8), (register, 0x4098, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x5f635c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f635c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f635c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f635c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f635c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f6360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 88 | `0x5f6364` | **CBRANCH** | `` | `(ram, 0x5f639c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5f6368` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 90 | `0x5f636c` | **CBRANCH** | `` | `(ram, 0x5f6390, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5f6374` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f2180, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 92 | `0x5f6380` | **CBRANCH** | `` | `(ram, 0x5f6390, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5f6380` | **BOOL_AND** | `(unique, 0x10000066, 1)` | `(unique, 0x1000006a, 1), (register, 0x108, 1)` | Boolean AND |
| 94 | `0x5f6380` | **BOOL_NEGATE** | `(unique, 0x1000006a, 1)` | `(unique, 0x100000e3, 1)` | Boolean NOT (logical negation) |
| 95 | `0x5f6384` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x5f6384` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f638c` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 98 | `0x5f638c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x5f638c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5f638c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f638c` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f638c` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f638c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f6390` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5f6390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x5f6390` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5f6390` | **MULTIEQUAL** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5f6390` | **MULTIEQUAL** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x5f6390` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5f6390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5f6394` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 112 | `0x5f6394` | **CBRANCH** | `` | `(ram, 0x5f633c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5f63a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 114 | `0x5f63a8` | **CALL** | `` | `(ram, 0x5f63dc, 8), (register, 0x4098, 8), (register, 0x5000, 4)` | Direct function call |
| 115 | `0x5f63a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f63a8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f63a8` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5f63a8` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5f63a8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5f63ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x5f63ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f63b0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000013b, 8), (const, 0xfffffffffffdffff, 8)` | Bitwise AND |
| 123 | `0x5f63b0` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x5f63b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000143, 8)` | Store value to memory address |
| 125 | `0x5f63b4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f63b4` | **INDIRECT** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f63b4` | **INDIRECT** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f63b4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f63b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5f63b4` | **CAST** | `(unique, 0x10000143, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 131 | `0x5f63b8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x5f63b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5f63d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x5f63d8` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 135 | `0x5f63d8` | **COPY** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8)` | Direct copy/assignment of a value |
| 136 | `0x5f63d8` | **COPY** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4)` | Direct copy/assignment of a value |
| 137 | `0x5f63d8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 138 | `0x5f63d8` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 139 | `0x5f63d8` | **COPY** | `(ram, 0xccf8d0, 8)` | `(ram, 0xccf8d0, 8)` | Direct copy/assignment of a value |
| 140 | `0x5f63d8` | **COPY** | `(ram, 0xccf8dc, 4)` | `(ram, 0xccf8dc, 4)` | Direct copy/assignment of a value |
| 141 | `0x5f63d8` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 142 | `0x5f63d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x5f63d8` | **COPY** | `(ram, 0x9f2180, 1)` | `(unique, 0x10000116, 1)` | Direct copy/assignment of a value |
| 144 | `0x5f63d8` | **COPY** | `(ram, 0xccf8dc, 4)` | `(unique, 0x1000011f, 4)` | Direct copy/assignment of a value |
| 145 | `0x5f63d8` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x10000123, 2)` | Direct copy/assignment of a value |
| 146 | `0x5f63d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x5f63d8` | **SUBPIECE** | `(unique, 0x10000117, 4)` | `(unique, 0x10000117, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x5f63d8` | **SUBPIECE** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x5f63d8` | **COPY** | `(ram, 0xccf8d0, 4)` | `(unique, 0x10000117, 4)` | Direct copy/assignment of a value |
| 150 | `0x5f63d8` | **COPY** | `(ram, 0xccf8d4, 4)` | `(unique, 0x1000011b, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __x | (register, 0x5024, 4) | ? | — | 136 | 338 | 202 |
| fVar5 | (register, 0x5000, 4) | ? | — | 338 | 348 | 10 |
| fVar5 | (register, 0x5000, 4) | ? | — | 354 | 362 | 8 |
| fVar5 | (register, 0x5020, 4) | ? | — | 135 | 327 | 192 |
| uVar4 | (register, 0x5000, 8) | ? | — | 102 | 1311 | 1209 |
| pCVar3 | (unique, 0x10000109, 8) | ? | — | 383 | 1274 | 891 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 744 | 1256 | 512 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 300 | 744 | 444 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 324 | 1274 | 950 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 134 | 1274 | 1140 |
| pEntity | (register, 0x4098, 8) | ? | — | 217 | 1245 | 1028 |
| VVar2 | (register, 0x4000, 4) | ? | — | 246 | 263 | 17 |
| bVar1 | (unique, 0x5a00, 1) | ? | — | 381 | 1286 | 905 |
| bVar1 | (unique, 0x10000069, 1) | ? | — | 1180 | 1286 | 106 |
| bVar1 | (unique, 0x100000e3, 1) | ? | — | 1181 | 1286 | 105 |
| BlockY | (register, 0x4008, 4) | ? | — | 12 | 119 | 107 |
| BlockX | (register, 0x4000, 4) | ? | — | 26 | 122 | 96 |
| local_44 | (unique, 0x10000112, 4) | ? | — | 1082 | 1276 | 194 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1075 | 1276 | 201 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1075 | 1076 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1076 | 1276 | 200 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1077 | 1082 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 311 | 1080 | 769 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1079 | 1080 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1080 | 1082 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1078 | 1276 | 198 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockY | typedef Int32 sdword | 1 |
| BlockX | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000109, 8) | 0x5f6320 | INT_EQUAL@0x5f6320, MULTIEQUAL@0x5f633c |
| pCVar3 | (register, 0x40a0, 8) | 0x5f633c | PTRSUB@0x5f633c, PTRSUB@0x5f63b8, PTRSUB@0x5f6390 |
| bVar1 | (unique, 0x100000e3, 1) | 0x5f6320 | MULTIEQUAL@0x5f6320, BOOL_NEGATE@0x5f6380 |
| local_44 | (unique, 0x10000112, 4) | 0x5f6320 | MULTIEQUAL@0x5f633c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5f633c | INDIRECT@0x5f635c, MULTIEQUAL@0x5f6390 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5f6390 | MULTIEQUAL@0x5f633c |

### SSA Def-Use Graph

Nodes: 26 | Edges: 79

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6248 | — |
| block_1 | BlockNode | B1 | 0x5f6250 | — |
| block_2 | BlockNode | B2 | 0x5f6258 | — |
| block_3 | BlockNode | B3 | 0x5f63d8 | — |
| block_4 | BlockNode | B4 | 0x5f6260 | — |
| block_5 | BlockNode | B5 | 0x5f62ec | — |
| block_6 | BlockNode | B6 | 0x5f62e0 | — |
| block_7 | BlockNode | B7 | 0x5f6320 | — |
| block_8 | BlockNode | B8 | 0x5f633c | — |
| block_9 | BlockNode | B9 | 0x5f6350 | — |
| block_10 | BlockNode | B10 | 0x5f639c | — |
| block_11 | BlockNode | B11 | 0x5f6368 | — |
| block_12 | BlockNode | B12 | 0x5f6370 | — |
| block_13 | BlockNode | B13 | 0x5f6384 | — |
| block_14 | BlockNode | B14 | 0x5f6390 | — |
| block_15 | BlockNode | B15 | 0x5f63d8 | — |
| block_16 | BlockNode | B16 | 0x5f63d8 | — |
| stmt_0 | StmtNode | assignment | 0x5f624c | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (const, 0x1d, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5f624c | 1 |
| expr_3 | ExprNode | None (ram, 0x5f63d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f6254 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (const, 0x1d, 4), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5f6254 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f63d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f6258 | 4 |
| expr_9 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f625c | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5f625c | 6 |
| expr_13 | ExprNode | None (ram, 0x5f63d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f62a4 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4), (const, 0xfffffff1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f62a4 | 8 |
| expr_17 | ExprNode | (register, 0x5004, 4) (register, 0x4008, 4), (const, 0xfffffff1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f62a4 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5f62ac | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f62b0 | 11 |
| expr_23 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f62b0 | 12 |
| expr_25 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (const, 0x43480000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f62b0 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (register, 0x4800, 4), (const, 0x42c80000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f62b0 | 14 |
| expr_29 | ExprNode | (register, 0x5024, 4) (register, 0x4804, 4), (const, 0x42c80000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f62b0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f62b0 | 16 |
| expr_33 | ExprNode | (register, 0x5004, 4) (unique, 0x1000012b, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f62b0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000133, 8), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f62b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000133, 8) (register, 0x5000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f62c0 | 19 |
| expr_39 | ExprNode | (unique, 0x51200, 4) (register, 0x4008, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f62c0 | 20 |
| expr_41 | ExprNode | (unique, 0x51400, 4) (register, 0x4000, 4), (unique, 0x51200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f62c8 | 21 |
| expr_43 | ExprNode | (unique, 0xb700, 8) (unique, 0x51400, 4) | — | — |
| stmt_44 | StmtNode | load | 0x5f62c8 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f62c8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f62c8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | assignment | 0x5f62c8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f62c8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f62cc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f62cc | 28 |
| expr_57 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f62cc | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (ram, 0xccf8d0, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f62cc | 30 |
| expr_61 | ExprNode | (register, 0x5004, 4) (ram, 0xccf8d0, 8), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f62d0 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f62d0 | 32 |
| expr_65 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f62d4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f62d8 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (const, 0x479c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5f62dc | 35 |
| expr_71 | ExprNode | None (ram, 0x5f62ec, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f62e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000069, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f62ec | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5f62f4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x5f62f4 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x152, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f62f4 | 40 |
| expr_81 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x152, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f62f4 | 41 |
| expr_83 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x152, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5f62f4 | 42 |
| expr_85 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x152, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f62f4 | 43 |
| expr_87 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x152, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f6304 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xccf8dc, 4) | — | — |
| stmt_90 | StmtNode | call | 0x5f6308 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f6308 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x162, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f6308 | 47 |
| expr_95 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x162, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f6308 | 48 |
| expr_97 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x162, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f6308 | 49 |
| expr_99 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x162, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f6308 | 50 |
| expr_101 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x162, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f6314 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f631c | 52 |
| expr_105 | ExprNode | (unique, 0x5a00, 1) (const, 0x3f333333, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f6320 | 53 |
| expr_107 | ExprNode | (unique, 0x10000111, 1) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5f6320 | 54 |
| expr_109 | ExprNode | None (ram, 0x5f63c0, 1), (unique, 0x10000111, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f6320 | 55 |
| expr_111 | ExprNode | (unique, 0x10000109, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_112 | StmtNode | assignment | 0x5f6320 | 56 |
| expr_113 | ExprNode | (unique, 0x10000112, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x5f6320 | 57 |
| expr_115 | ExprNode | (unique, 0x10000116, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f218... | — | — |
| stmt_116 | StmtNode | assignment | 0x5f6320 | 58 |
| expr_117 | ExprNode | (unique, 0x10000117, 8) (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d... | — | — |
| stmt_118 | StmtNode | assignment | 0x5f6320 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011f, 4) (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8d... | — | — |
| stmt_120 | StmtNode | assignment | 0x5f6320 | 60 |
| expr_121 | ExprNode | (unique, 0x10000123, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd1835... | — | — |
| stmt_122 | StmtNode | assignment | 0x5f6320 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e3, 1) (unique, 0x100000e3, 1), (unique, 0x5a00, 1), (unique... | — | — |
| stmt_124 | StmtNode | load | 0x5f633c | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f633c | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x10000109, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f633c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (unique, 0x100... | — | — |
| stmt_130 | StmtNode | assignment | 0x5f633c | 65 |
| expr_131 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (unique, 0x10000116, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f633c | 66 |
| expr_133 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (unique, 0x10000117, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f633c | 67 |
| expr_135 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (unique, 0x1000011f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f633c | 68 |
| expr_137 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (unique, 0x10000123, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f633c | 69 |
| expr_139 | ExprNode | (unique, 0x100000cb, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5f6344 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f6344 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x48, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f6348 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x5f634c | 73 |
| expr_147 | ExprNode | None (ram, 0x5f6390, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f6350 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_150 | StmtNode | store | 0x5f6358 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f6358 | 76 |
| expr_153 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xf4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f6358 | 77 |
| expr_155 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0xf4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f6358 | 78 |
| expr_157 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0xf4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f6358 | 79 |
| expr_159 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f6358 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x48, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5f635c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x5f6948, 8), (register, 0x4098, 8), (unique, 0x2... | — | — |
| stmt_164 | StmtNode | assignment | 0x5f635c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f635c | 83 |
| expr_167 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0xf6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f635c | 84 |
| expr_169 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0xf6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f635c | 85 |
| expr_171 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0xf6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f635c | 86 |
| expr_173 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xf6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f6360 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5f6364 | 88 |
| expr_177 | ExprNode | None (ram, 0x5f639c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f6368 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5f636c | 90 |
| expr_181 | ExprNode | None (ram, 0x5f6390, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f6374 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (ram, 0x9f2180, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x5f6380 | 92 |
| expr_185 | ExprNode | None (ram, 0x5f6390, 1), (unique, 0x10000066, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f6380 | 93 |
| expr_187 | ExprNode | (unique, 0x10000066, 1) (unique, 0x1000006a, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f6380 | 94 |
| expr_189 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x100000e3, 1) | — | — |
| stmt_190 | StmtNode | load | 0x5f6384 | 95 |
| expr_191 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f6384 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x32, 8) | — | — |
| stmt_194 | StmtNode | call | 0x5f638c | 97 |
| expr_195 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f638c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f638c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x12a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f638c | 100 |
| expr_201 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x12a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f638c | 101 |
| expr_203 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x12a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f638c | 102 |
| expr_205 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x12a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f638c | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x12a, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5f6390 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f6390 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x5f6390 | 106 |
| expr_213 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)... | — | — |
| stmt_214 | StmtNode | assignment | 0x5f6390 | 107 |
| expr_215 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)... | — | — |
| stmt_216 | StmtNode | assignment | 0x5f6390 | 108 |
| expr_217 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x5f6390 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_220 | StmtNode | assignment | 0x5f6390 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f6394 | 111 |
| expr_223 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x5f6394 | 112 |
| expr_225 | ExprNode | None (ram, 0x5f633c, 1), (unique, 0x31400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f63a4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_228 | StmtNode | call | 0x5f63a8 | 114 |
| expr_229 | ExprNode | None (ram, 0x5f63dc, 8), (register, 0x4098, 8), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f63a8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f63a8 | 116 |
| expr_233 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x13d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f63a8 | 117 |
| expr_235 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x13d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f63a8 | 118 |
| expr_237 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x13d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5f63a8 | 119 |
| expr_239 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x13d, 4) | — | — |
| stmt_240 | StmtNode | load | 0x5f63ac | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f63ac | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5f63b0 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013b, 8), (const, 0xfffffffffffdffff, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f63b0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | store | 0x5f63b4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000143, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f63b4 | 125 |
| expr_251 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x142, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f63b4 | 126 |
| expr_253 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8), (const, 0x142, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f63b4 | 127 |
| expr_255 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4), (const, 0x142, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f63b4 | 128 |
| expr_257 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x142, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f63b4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f63b4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000143, 8) (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5f63b8 | 131 |
| expr_263 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f63b8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | return | 0x5f63d8 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f63d8 | 134 |
| expr_269 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f63d8 | 135 |
| expr_271 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f63d8 | 136 |
| expr_273 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f63d8 | 137 |
| expr_275 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f63d8 | 138 |
| expr_277 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f63d8 | 139 |
| expr_279 | ExprNode | (ram, 0xccf8d0, 8) (ram, 0xccf8d0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f63d8 | 140 |
| expr_281 | ExprNode | (ram, 0xccf8dc, 4) (ram, 0xccf8dc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f63d8 | 141 |
| expr_283 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_284 | StmtNode | return | 0x5f63d8 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f63d8 | 143 |
| expr_287 | ExprNode | (ram, 0x9f2180, 1) (unique, 0x10000116, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f63d8 | 144 |
| expr_289 | ExprNode | (ram, 0xccf8dc, 4) (unique, 0x1000011f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f63d8 | 145 |
| expr_291 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000123, 2) | — | — |
| stmt_292 | StmtNode | return | 0x5f63d8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f63d8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000117, 4) (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f63d8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000011b, 4) (unique, 0x10000117, 8), (const, 0x4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f63d8 | 149 |
| expr_299 | ExprNode | (ram, 0xccf8d0, 4) (unique, 0x10000117, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f63d8 | 150 |
| expr_301 | ExprNode | (ram, 0xccf8d4, 4) (unique, 0x1000011b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f624c | (unique, 0x2800, 1) = int_sless((const, 0x1d, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (const, 0x1d, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x5f624c | if ((unique, 0x2800, 1)) goto (ram, 0x5f63d8, 1) |  | (ram, 0x5f63d8, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x5f6254 | (unique, 0x2800, 1) = int_sless((const, 0x1d, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x1d, 4), (register, 0x4000, 4) | inferred |
| 3 | 0x5f6254 | if ((unique, 0x2800, 1)) goto (ram, 0x5f63d8, 1) |  | (ram, 0x5f63d8, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x5f6258 | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x5f625c | (unique, 0x30c00, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 6 | 0x5f625c | if ((unique, 0x30c00, 1)) goto (ram, 0x5f63d8, 1) |  | (ram, 0x5f63d8, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x5f62a4 | (register, 0x5000, 4) = (register, 0x4000, 4) + (const, 0xfffffff1, 4) | (register, 0x5000, 4) | (register, 0x4000, 4), (const, 0xfffffff1, 4) | exact |
| 8 | 0x5f62a4 | (register, 0x5004, 4) = (register, 0x4008, 4) + (const, 0xfffffff1, 4) | (register, 0x5004, 4) | (register, 0x4008, 4), (const, 0xfffffff1, 4) | exact |
| 9 | 0x5f62a4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x5f62ac | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5000, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1) | inferred |
| 11 | 0x5f62b0 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 12 | 0x5f62b0 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (const, 0x43480000, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (const, 0x43480000, 4) | inferred |
| 13 | 0x5f62b0 | (register, 0x5020, 4) = float_add((register, 0x4800, 4), (const, 0x42c80000, 4)) | (register, 0x5020, 4) | (register, 0x4800, 4), (const, 0x42c80000, 4) | inferred |
| 14 | 0x5f62b0 | (register, 0x5024, 4) = float_add((register, 0x4804, 4), (const, 0x42c80000, 4)) | (register, 0x5024, 4) | (register, 0x4804, 4), (const, 0x42c80000, 4) | inferred |
| 15 | 0x5f62b0 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x5f62b0 | (register, 0x5004, 4) = subpiece((unique, 0x1000012b, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x1000012b, 8), (const, 0x0, 4) | inferred |
| 17 | 0x5f62b0 | (unique, 0x1000012b, 8) = int_right((unique, 0x10000133, 8), (const, 0x20, 4)) | (unique, 0x1000012b, 8) | (unique, 0x10000133, 8), (const, 0x20, 4) | inferred |
| 18 | 0x5f62b0 | (unique, 0x10000133, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000133, 8) | (register, 0x5000, 8) | inferred |
| 19 | 0x5f62c0 | (unique, 0x51200, 4) = int_mult((register, 0x4008, 4), (const, 0x1e, 4)) | (unique, 0x51200, 4) | (register, 0x4008, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x5f62c0 | (unique, 0x51400, 4) = (register, 0x4000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4000, 4), (unique, 0x51200, 4) | exact |
| 21 | 0x5f62c8 | (unique, 0xb700, 8) = int_sext((unique, 0x51400, 4)) | (unique, 0xb700, 8) | (unique, 0x51400, 4) | inferred |
| 22 | 0x5f62c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 23 | 0x5f62c8 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 24 | 0x5f62c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 25 | 0x5f62c8 | (unique, 0x100000c3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5f62c8 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5f62cc | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 28 | 0x5f62cc | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5004, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | inferred |
| 29 | 0x5f62cc | (register, 0x5000, 4) = subpiece((ram, 0xccf8d0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0xccf8d0, 8), (const, 0x0, 4) | inferred |
| 30 | 0x5f62cc | (register, 0x5004, 4) = subpiece((ram, 0xccf8d0, 8), (const, 0x4, 4)) | (register, 0x5004, 4) | (ram, 0xccf8d0, 8), (const, 0x4, 4) | inferred |
| 31 | 0x5f62d0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x5f62d0 | (register, 0x5004, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 33 | 0x5f62d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 34 | 0x5f62d8 | (register, 0x100, 1) = float_lessequal((const, 0x479c4000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x479c4000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x5f62dc | if ((register, 0x100, 1)) goto (ram, 0x5f62ec, 1) |  | (ram, 0x5f62ec, 1), (register, 0x100, 1) | inferred |
| 36 | 0x5f62e0 | (unique, 0x10000069, 1) = copy((const, 0x0, 1)) | (unique, 0x10000069, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x5f62ec | (register, 0x5000, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x5f62f4 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 39 | 0x5f62f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x152, 4) | inferred |
| 40 | 0x5f62f4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x152, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x152, 4) | inferred |
| 41 | 0x5f62f4 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x152, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x152, 4) | inferred |
| 42 | 0x5f62f4 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x152, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x152, 4) | inferred |
| 43 | 0x5f62f4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x152, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x152, 4) | inferred |
| 44 | 0x5f6304 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xccf8dc, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xccf8dc, 4) | inferred |
| 45 | 0x5f6308 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 46 | 0x5f6308 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x162, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x162, 4) | inferred |
| 47 | 0x5f6308 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x162, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x162, 4) | inferred |
| 48 | 0x5f6308 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x162, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x162, 4) | inferred |
| 49 | 0x5f6308 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x162, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x162, 4) | inferred |
| 50 | 0x5f6308 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x162, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x162, 4) | inferred |
| 51 | 0x5f6314 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x5f631c | (unique, 0x5a00, 1) = float_less((const, 0x3f333333, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x3f333333, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5f6320 | (unique, 0x10000111, 1) = int_equal((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x10000111, 1) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5f6320 | if ((unique, 0x10000111, 1)) goto (ram, 0x5f63c0, 1) |  | (ram, 0x5f63c0, 1), (unique, 0x10000111, 1) | inferred |
| 55 | 0x5f6320 | (unique, 0x10000109, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000109, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 56 | 0x5f6320 | (unique, 0x10000112, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000112, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 57 | 0x5f6320 | (unique, 0x10000116, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (unique, 0x10000116, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 58 | 0x5f6320 | (unique, 0x10000117, 8) = phi((ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)) | (unique, 0x10000117, 8) | (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8) | inferred |
| 59 | 0x5f6320 | (unique, 0x1000011f, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (unique, 0x1000011f, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4) | inferred |
| 60 | 0x5f6320 | (unique, 0x10000123, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000123, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 61 | 0x5f6320 | (unique, 0x100000e3, 1) = phi((unique, 0x100000e3, 1), (unique, 0x5a00, 1), (unique, 0x10000069, 1)) | (unique, 0x100000e3, 1) | (unique, 0x100000e3, 1), (unique, 0x5a00, 1), (unique, 0x10000069, 1) | inferred |
| 62 | 0x5f633c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 63 | 0x5f633c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x10000109, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x10000109, 8) | inferred |
| 64 | 0x5f633c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (unique, 0x10000112, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (unique, 0x10000112, 4) | inferred |
| 65 | 0x5f633c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (unique, 0x10000116, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (unique, 0x10000116, 1) | inferred |
| 66 | 0x5f633c | (ram, 0xccf8d0, 8) = phi((ram, 0xccf8d0, 8), (unique, 0x10000117, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (unique, 0x10000117, 8) | inferred |
| 67 | 0x5f633c | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (unique, 0x1000011f, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (unique, 0x1000011f, 4) | inferred |
| 68 | 0x5f633c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000123, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (unique, 0x10000123, 2) | inferred |
| 69 | 0x5f633c | (unique, 0x100000cb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5f6344 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x5f6344 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 72 | 0x5f6348 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 73 | 0x5f634c | if ((register, 0x108, 1)) goto (ram, 0x5f6390, 1) |  | (ram, 0x5f6390, 1), (register, 0x108, 1) | inferred |
| 74 | 0x5f6350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 75 | 0x5f6358 | *((unique, 0xbe00, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd18350, 2) | exact |
| 76 | 0x5f6358 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xf4, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xf4, 4) | inferred |
| 77 | 0x5f6358 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0xf4, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0xf4, 4) | inferred |
| 78 | 0x5f6358 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0xf4, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0xf4, 4) | inferred |
| 79 | 0x5f6358 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf4, 4) | inferred |
| 80 | 0x5f6358 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x48, 8) | inferred |
| 81 | 0x5f635c | (register, 0x4000, 4) = (ram, 0x5f6948, 8)((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x5f6948, 8), (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x5f635c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4) | inferred |
| 83 | 0x5f635c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xf6, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xf6, 4) | inferred |
| 84 | 0x5f635c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0xf6, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0xf6, 4) | inferred |
| 85 | 0x5f635c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0xf6, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0xf6, 4) | inferred |
| 86 | 0x5f635c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xf6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xf6, 4) | inferred |
| 87 | 0x5f6360 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 88 | 0x5f6364 | if ((register, 0x108, 1)) goto (ram, 0x5f639c, 1) |  | (ram, 0x5f639c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x5f6368 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 90 | 0x5f636c | if ((register, 0x108, 1)) goto (ram, 0x5f6390, 1) |  | (ram, 0x5f6390, 1), (register, 0x108, 1) | inferred |
| 91 | 0x5f6374 | (register, 0x108, 1) = int_equal((ram, 0x9f2180, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0x9f2180, 1), (const, 0x0, 1) | inferred |
| 92 | 0x5f6380 | if ((unique, 0x10000066, 1)) goto (ram, 0x5f6390, 1) |  | (ram, 0x5f6390, 1), (unique, 0x10000066, 1) | inferred |
| 93 | 0x5f6380 | (unique, 0x10000066, 1) = bool_and((unique, 0x1000006a, 1), (register, 0x108, 1)) | (unique, 0x10000066, 1) | (unique, 0x1000006a, 1), (register, 0x108, 1) | inferred |
| 94 | 0x5f6380 | (unique, 0x1000006a, 1) = bool_negate((unique, 0x100000e3, 1)) | (unique, 0x1000006a, 1) | (unique, 0x100000e3, 1) | inferred |
| 95 | 0x5f6384 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x5f6384 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x32, 8) | inferred |
| 97 | 0x5f638c | (ram, 0x322000, 8)((register, 0x4000, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 98 | 0x5f638c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 99 | 0x5f638c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x12a, 4) | inferred |
| 100 | 0x5f638c | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x12a, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x12a, 4) | inferred |
| 101 | 0x5f638c | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x12a, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x12a, 4) | inferred |
| 102 | 0x5f638c | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x12a, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x12a, 4) | inferred |
| 103 | 0x5f638c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x12a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x12a, 4) | inferred |
| 104 | 0x5f6390 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5f6390 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 106 | 0x5f6390 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0... | inferred |
| 107 | 0x5f6390 | (ram, 0xccf8d0, 8) = phi((ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0xccf8d0, 8), (ram, 0... | inferred |
| 108 | 0x5f6390 | (ram, 0xccf8dc, 4) = phi((ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0xccf8dc, 4), (ram, 0... | inferred |
| 109 | 0x5f6390 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 110 | 0x5f6390 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5f6394 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5f6394 | if ((unique, 0x31400, 1)) goto (ram, 0x5f633c, 1) |  | (ram, 0x5f633c, 1), (unique, 0x31400, 1) | inferred |
| 113 | 0x5f63a4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffbc, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3c23d70a, 4) | inferred |
| 114 | 0x5f63a8 | (ram, 0x5f63dc, 8)((register, 0x4098, 8), (register, 0x5000, 4)) |  | (ram, 0x5f63dc, 8), (register, 0x4098, 8), (register, 0x5000, 4) | inferred |
| 115 | 0x5f63a8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x13d, 4) | inferred |
| 116 | 0x5f63a8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x13d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x13d, 4) | inferred |
| 117 | 0x5f63a8 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x13d, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x13d, 4) | inferred |
| 118 | 0x5f63a8 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x13d, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x13d, 4) | inferred |
| 119 | 0x5f63a8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x13d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x13d, 4) | inferred |
| 120 | 0x5f63ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x5f63ac | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 122 | 0x5f63b0 | (register, 0x4040, 8) = int_and((unique, 0x1000013b, 8), (const, 0xfffffffffffdffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000013b, 8), (const, 0xfffffffffffdffff, 8) | inferred |
| 123 | 0x5f63b0 | (unique, 0x1000013b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x5f63b4 | *((unique, 0xc200, 8)) = (unique, 0x10000143, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000143, 8) | exact |
| 125 | 0x5f63b4 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x142, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x142, 4) | inferred |
| 126 | 0x5f63b4 | (ram, 0xccf8d0, 8) = indirect((ram, 0xccf8d0, 8), (const, 0x142, 4)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8), (const, 0x142, 4) | inferred |
| 127 | 0x5f63b4 | (ram, 0xccf8dc, 4) = indirect((ram, 0xccf8dc, 4), (const, 0x142, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4), (const, 0x142, 4) | inferred |
| 128 | 0x5f63b4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x142, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x142, 4) | inferred |
| 129 | 0x5f63b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 130 | 0x5f63b4 | (unique, 0x10000143, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000143, 8) | (register, 0x4040, 8) | inferred |
| 131 | 0x5f63b8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x5f63b8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5f63d8 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x5f63d8 | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 135 | 0x5f63d8 | (ram, 0xccf8d0, 8) = copy((ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8) | inferred |
| 136 | 0x5f63d8 | (ram, 0xccf8dc, 4) = copy((ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4) | inferred |
| 137 | 0x5f63d8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 138 | 0x5f63d8 | (ram, 0x9f2180, 1) = copy((ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1) | inferred |
| 139 | 0x5f63d8 | (ram, 0xccf8d0, 8) = copy((ram, 0xccf8d0, 8)) | (ram, 0xccf8d0, 8) | (ram, 0xccf8d0, 8) | inferred |
| 140 | 0x5f63d8 | (ram, 0xccf8dc, 4) = copy((ram, 0xccf8dc, 4)) | (ram, 0xccf8dc, 4) | (ram, 0xccf8dc, 4) | inferred |
| 141 | 0x5f63d8 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 142 | 0x5f63d8 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x5f63d8 | (ram, 0x9f2180, 1) = copy((unique, 0x10000116, 1)) | (ram, 0x9f2180, 1) | (unique, 0x10000116, 1) | inferred |
| 144 | 0x5f63d8 | (ram, 0xccf8dc, 4) = copy((unique, 0x1000011f, 4)) | (ram, 0xccf8dc, 4) | (unique, 0x1000011f, 4) | inferred |
| 145 | 0x5f63d8 | (ram, 0xd18350, 2) = copy((unique, 0x10000123, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000123, 2) | inferred |
| 146 | 0x5f63d8 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x5f63d8 | (unique, 0x10000117, 4) = subpiece((unique, 0x10000117, 8), (const, 0x0, 4)) | (unique, 0x10000117, 4) | (unique, 0x10000117, 8), (const, 0x0, 4) | inferred |
| 148 | 0x5f63d8 | (unique, 0x1000011b, 4) = subpiece((unique, 0x10000117, 8), (const, 0x4, 4)) | (unique, 0x1000011b, 4) | (unique, 0x10000117, 8), (const, 0x4, 4) | inferred |
| 149 | 0x5f63d8 | (ram, 0xccf8d0, 4) = copy((unique, 0x10000117, 4)) | (ram, 0xccf8d0, 4) | (unique, 0x10000117, 4) | inferred |
| 150 | 0x5f63d8 | (ram, 0xccf8d4, 4) = copy((unique, 0x1000011b, 4)) | (ram, 0xccf8d4, 4) | (unique, 0x1000011b, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6248\n0x5f624c"]
    BB1["Block 1\n0x5f6250\n0x5f6254"]
    BB2["Block 2\n0x5f6258\n0x5f625c"]
    BB3["Block 3\n0x5f63d8\n0x5f63d8"]
    BB4["Block 4\n0x5f6260\n0x5f62dc"]
    BB5["Block 5\n0x5f62ec\n0x5f6320"]
    BB6["Block 6\n0x5f62e0\n0x5f62e4"]
    BB7["Block 7\n0x5f6320\n0x5f6320"]
    BB8["Block 8\n0x5f633c\n0x5f634c"]
    BB9["Block 9\n0x5f6350\n0x5f6364"]
    BB10["Block 10\n0x5f639c\n0x5f63bc"]
    BB11["Block 11\n0x5f6368\n0x5f636c"]
    BB12["Block 12\n0x5f6370\n0x5f6380"]
    BB13["Block 13\n0x5f6384\n0x5f638c"]
    BB14["Block 14\n0x5f6390\n0x5f6394"]
    BB15["Block 15\n0x5f63d8\n0x5f63d8"]
    BB16["Block 16\n0x5f63d8\n0x5f63d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB7
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB8
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6248 | 0x5f624c | 0 | 2 |
| 1 | 0x5f6250 | 0x5f6254 | 1 | 2 |
| 2 | 0x5f6258 | 0x5f625c | 1 | 2 |
| 3 | 0x5f63d8 | 0x5f63d8 | 3 | 0 |
| 4 | 0x5f6260 | 0x5f62dc | 1 | 2 |
| 5 | 0x5f62ec | 0x5f6320 | 1 | 1 |
| 6 | 0x5f62e0 | 0x5f62e4 | 1 | 1 |
| 7 | 0x5f6320 | 0x5f6320 | 3 | 2 |
| 8 | 0x5f633c | 0x5f634c | 2 | 2 |
| 9 | 0x5f6350 | 0x5f6364 | 1 | 2 |
| 10 | 0x5f639c | 0x5f63bc | 1 | 1 |
| 11 | 0x5f6368 | 0x5f636c | 1 | 2 |
| 12 | 0x5f6370 | 0x5f6380 | 1 | 2 |
| 13 | 0x5f6384 | 0x5f638c | 1 | 1 |
| 14 | 0x5f6390 | 0x5f6394 | 4 | 2 |
| 15 | 0x5f63d8 | 0x5f63d8 | 1 | 0 |
| 16 | 0x5f63d8 | 0x5f63d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6248\n0x5f624f"]
    BB1["Block 1\n0x5f6250\n0x5f6257"]
    BB2["Block 2\n0x5f6258\n0x5f625f"]
    BB3["Block 3\n0x5f6260\n0x5f62df"]
    BB4["Block 4\n0x5f62e0\n0x5f62e7"]
    BB5["Block 5\n0x5f62e8\n0x5f62eb"]
    BB6["Block 6\n0x5f62ec\n0x5f6323"]
    BB7["Block 7\n0x5f6324\n0x5f633b"]
    BB8["Block 8\n0x5f633c\n0x5f634f"]
    BB9["Block 9\n0x5f6350\n0x5f6367"]
    BB10["Block 10\n0x5f6368\n0x5f636f"]
    BB11["Block 11\n0x5f6370\n0x5f6383"]
    BB12["Block 12\n0x5f6384\n0x5f638f"]
    BB13["Block 13\n0x5f6390\n0x5f6397"]
    BB14["Block 14\n0x5f6398\n0x5f639b"]
    BB15["Block 15\n0x5f639c\n0x5f63bf"]
    BB16["Block 16\n0x5f63c0\n0x5f63d7"]
    BB17["Block 17\n0x5f63d8\n0x5f63db"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6248 | 0x5f624f | 2 |
| 1 | 0x5f6250 | 0x5f6257 | 2 |
| 2 | 0x5f6258 | 0x5f625f | 2 |
| 3 | 0x5f6260 | 0x5f62df | 32 |
| 4 | 0x5f62e0 | 0x5f62e7 | 2 |
| 5 | 0x5f62e8 | 0x5f62eb | 1 |
| 6 | 0x5f62ec | 0x5f6323 | 14 |
| 7 | 0x5f6324 | 0x5f633b | 6 |
| 8 | 0x5f633c | 0x5f634f | 5 |
| 9 | 0x5f6350 | 0x5f6367 | 6 |
| 10 | 0x5f6368 | 0x5f636f | 2 |
| 11 | 0x5f6370 | 0x5f6383 | 5 |
| 12 | 0x5f6384 | 0x5f638f | 3 |
| 13 | 0x5f6390 | 0x5f6397 | 2 |
| 14 | 0x5f6398 | 0x5f639b | 1 |
| 15 | 0x5f639c | 0x5f63bf | 9 |
| 16 | 0x5f63c0 | 0x5f63d7 | 6 |
| 17 | 0x5f63d8 | 0x5f63db | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 8 | 14 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockY | typedef Int32 sdword |
| parameter | BlockX | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5f6948, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x5f63dc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanBigBuildingList["ScanBigBuildingList"]
    None_callee[""]
    ScanBigBuildingList -->|"call"| None_callee
    atan2f_callee["atan2f"]
    ScanBigBuildingList -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    ScanBigBuildingList -->|"call"| LimitRadianAngle_callee
    SetupBigBuildingVisibility_callee["SetupBigBuildingVisibility"]
    ScanBigBuildingList -->|"call"| SetupBigBuildingVisibility_callee
    RequestModel_callee["RequestModel"]
    ScanBigBuildingList -->|"call"| RequestModel_callee
    AddEntityToRenderList_callee["AddEntityToRenderList"]
    ScanBigBuildingList -->|"call"| AddEntityToRenderList_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x5f62ac` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5f62f4` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x5f6308` | No | Yes | LimitRadianAngle |
| `SetupBigBuildingVisibility` | `CRenderer` | `0x5f6948` | `0x5f635c` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f638c` | No | Yes | RequestModel |
| `AddEntityToRenderList` | `CRenderer` | `0x5f63dc` | `0x5f63a8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a3e8` | — | — | DATA | No | Yes |
| `0x8794b0` | — | — | INDIRECTION | No | Yes |
| `0x8d3528` | — | — | DATA | No | Yes |
| `0x5f47c0` | CRenderer::ScanWorld | CRenderer | PARAM | No | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

