# Function: `ScanSectorList_RequestModels`

> **Qualified Name:** `CRenderer::ScanSectorList_RequestModels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6be0` |
| **Signature** | `void ScanSectorList_RequestModels(Int32 BlockX, Int32 BlockY)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x5f6be0` .. `0x5f6d9b` |

## Function Metadata

**Comment:**

Renderer.cpp:2416
DWARF DIE: a85931
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f6be0
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void ScanSectorList_RequestModels(Int32 BlockX, Int32 BlockY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShouldModelBeStreamed @ 0x5f6e24 | CRenderer
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Renderer.cpp:2416
   DWARF DIE: a85931
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::ScanSectorList_RequestModels(Int32 BlockX,Int32 BlockY)

{
  uint uVar1;
  uint uVar2;
  CEntity *pCVar3;
  bool bVar4;
  CPtrNode *pCVar5;
  
                    /* Unresolved local var: CSector * pSector@[???]
                       Unresolved local var: CRepeatSector * pRSector@[???] */
  if (((BlockY < 0x78) && (BlockX < 0x78)) && (-1 < (BlockY | BlockX))) {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
    uVar1 = BlockX & (BlockX >> 0x1f ^ 0xffffffffU);
    uVar2 = BlockY & (BlockY >> 0x1f ^ 0xffffffffU);
                    /* Begin: inline void ScanPtrList_RequestModels(CPtrList * ptrList)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
    if (0x76 < (int)uVar1) {
      uVar1 = 0x77;
    }
    if (0x76 < (int)uVar2) {
      uVar2 = 0x77;
    }
    uVar1 = uVar1 + uVar2 * 0x78;
    pCVar5 = CWorld::ms_aSectors[uVar1].m_buildingPtrListArray.super_CPtrList.m_pHead;
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
    while (pCVar5 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CEntity * pEntity@[???] */
      pCVar3 = pCVar5->m_pVoid;
      pCVar5 = pCVar5->m_pNext;
      if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
        pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
        bVar4 = ShouldModelBeStreamed(pCVar3,&ms_vecCameraPosition,ms_fFarClipPlane);
        if (bVar4) {
          CStreaming::RequestModel((int)pCVar3->m_nModelIndex,gStreamingFlags);
        }
      }
    }
                    /* Begin: inline void ScanPtrList_RequestModels(CPtrList * ptrList)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
    pCVar5 = CWorld::ms_aSectors[uVar1].m_dummyPtrListArray.super_CPtrList.m_pHead;
    while (pCVar5 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CEntity * pEntity@[???] */
      pCVar3 = pCVar5->m_pVoid;
      pCVar5 = pCVar5->m_pNext;
      if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
        pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
        bVar4 = ShouldModelBeStreamed(pCVar3,&ms_vecCameraPosition,ms_fFarClipPlane);
        if (bVar4) {
          CStreaming::RequestModel((int)pCVar3->m_nModelIndex,gStreamingFlags);
        }
      }
    }
                    /* Begin: inline void ScanPtrList_RequestModels(CPtrList * ptrList)
                       Unresolved local var: CPtrNode * pNode@[???]
                       Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
    pCVar5 = CWorld::ms_aRepeatSectors[BlockX & 0xfU | (BlockY & 0xfU) << 4].m_ptrListArray[2].
             super_CPtrList.m_pHead;
    while (pCVar5 != (CPtrNode *)0x0) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CEntity * pEntity@[???] */
      pCVar3 = pCVar5->m_pVoid;
      pCVar5 = pCVar5->m_pNext;
      if (pCVar3->m_nScanCode != CWorld::ms_nCurrentScanCode) {
        pCVar3->m_nScanCode = CWorld::ms_nCurrentScanCode;
        bVar4 = ShouldModelBeStreamed(pCVar3,&ms_vecCameraPosition,ms_fFarClipPlane);
        if (bVar4) {
          CStreaming::RequestModel((int)pCVar3->m_nModelIndex,gStreamingFlags);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f6c00` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 1 | `0x5f6c00` | **CBRANCH** | `` | `(ram, 0x5f6d80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5f6c08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 3 | `0x5f6c08` | **CBRANCH** | `` | `(ram, 0x5f6d80, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f6c0c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Bitwise OR |
| 5 | `0x5f6c10` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 6 | `0x5f6c10` | **CBRANCH** | `` | `(ram, 0x5f6d80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f6c14` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x5f6c14` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 9 | `0x5f6c14` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4000, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 10 | `0x5f6c1c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x5f6c1c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 12 | `0x5f6c1c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4008, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 13 | `0x5f6c28` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000201, 4)` | Signed integer less-than (<) |
| 14 | `0x5f6c28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5f6c28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 16 | `0x5f6c28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5f6c28` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 18 | `0x5f6c38` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000205, 4)` | Signed integer less-than (<) |
| 19 | `0x5f6c38` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5f6c38` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 21 | `0x5f6c38` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5f6c38` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 23 | `0x5f6c3c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 24 | `0x5f6c3c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 25 | `0x5f6c3c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5f6c3c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5f6c44` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 28 | `0x5f6c44` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5f6c44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5f6c44` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f6c44` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5f6c44` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f6c48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 34 | `0x5f6c4c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x1000004e, 4)` | Bitwise OR |
| 35 | `0x5f6c4c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5f6c4c` | **INT_LEFT** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000066, 4), (const, 0x4, 4)` | Left bit shift |
| 37 | `0x5f6c4c` | **INT_AND** | `(unique, 0x10000066, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Bitwise AND |
| 38 | `0x5f6c50` | **INT_NOTEQUAL** | `(unique, 0x10000160, 1)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x5f6c50` | **CBRANCH** | `` | `(ram, 0x5f6cac, 1), (unique, 0x10000160, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5f6c50` | **MULTIEQUAL** | `(unique, 0x10000158, 8)` | `(register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f6c50` | **MULTIEQUAL** | `(unique, 0x10000161, 4)` | `(ram, 0xcd3e40, 4), (unique, 0x10000161, 4), (ram, 0xcd3e40, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5f6c50` | **MULTIEQUAL** | `(unique, 0x10000165, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000165, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5f6c50` | **MULTIEQUAL** | `(unique, 0x10000167, 4)` | `(ram, 0xccf8e0, 4), (unique, 0x10000167, 4), (ram, 0xccf8e0, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5f6c70` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 45 | `0x5f6c70` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 46 | `0x5f6c70` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5f6c70` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5f6c78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 49 | `0x5f6c78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5f6c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x10000165, 2)` | Integer inequality comparison (!=) |
| 51 | `0x5f6c80` | **CBRANCH** | `` | `(ram, 0x5f6ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5f6c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000165, 2)` | Store value to memory address |
| 53 | `0x5f6c84` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(unique, 0x10000161, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5f6c84` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000167, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5f6c84` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000165, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5f6c84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5f6c94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000078, 8), (r...` | Direct function call |
| 58 | `0x5f6c94` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f6c94` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f6c94` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f6c94` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xccf8d0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f6c98` | **CBRANCH** | `` | `(ram, 0x5f6ca8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5f6c9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x5f6c9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f6ca4` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4)` | Direct function call |
| 66 | `0x5f6ca4` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x5f6ca4` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f6ca4` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f6ca4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f6cb0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 71 | `0x5f6cb0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5f6cb0` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000098, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5f6cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f6cb0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5f6cb0` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5f6cb4` | **INT_NOTEQUAL** | `(unique, 0x10000173, 1)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x5f6cb4` | **CBRANCH** | `` | `(ram, 0x5f6d10, 1), (unique, 0x10000173, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5f6cb4` | **MULTIEQUAL** | `(unique, 0x1000016b, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5f6cb4` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(unique, 0x10000161, 4), (unique, 0x10000174, 4), (ram, 0xcd3e40, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f6cb4` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x10000167, 4), (unique, 0x10000178, 4), (ram, 0xccf8e0, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f6cb4` | **MULTIEQUAL** | `(unique, 0x1000017c, 2)` | `(unique, 0x10000165, 2), (unique, 0x1000017c, 2), (ram, 0xd18350, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5f6cd4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 83 | `0x5f6cd4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 84 | `0x5f6cd4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5f6cd4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000016b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5f6cdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x5f6cdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5f6ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000017c, 2)` | Integer inequality comparison (!=) |
| 89 | `0x5f6ce4` | **CBRANCH** | `` | `(ram, 0x5f6d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5f6ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000017c, 2)` | Store value to memory address |
| 91 | `0x5f6ce8` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(unique, 0x10000174, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5f6ce8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x10000178, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5f6ce8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000017c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5f6ce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f6cf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000080, 8), (r...` | Direct function call |
| 96 | `0x5f6cf8` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5f6cf8` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5f6cf8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5f6cf8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xccf8d0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5f6cfc` | **CBRANCH** | `` | `(ram, 0x5f6d0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x5f6d00` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 102 | `0x5f6d00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5f6d08` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4)` | Direct function call |
| 104 | `0x5f6d08` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x5f6d08` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f6d08` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f6d08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f6d20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 109 | `0x5f6d20` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5f6d20` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x100000a8, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5f6d20` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5f6d20` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5f6d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5f6d20` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5f6d24` | **INT_NOTEQUAL** | `(unique, 0x10000186, 1)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x5f6d24` | **CBRANCH** | `` | `(ram, 0x5f6d80, 1), (unique, 0x10000186, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5f6d24` | **MULTIEQUAL** | `(unique, 0x1000017e, 8)` | `(register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5f6d24` | **MULTIEQUAL** | `(unique, 0x10000187, 4)` | `(unique, 0x10000174, 4), (unique, 0x10000187, 4), (ram, 0xcd3e40, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5f6d24` | **MULTIEQUAL** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000018b, 4), (ram, 0xccf8e0, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5f6d24` | **MULTIEQUAL** | `(unique, 0x1000018f, 2)` | `(unique, 0x1000017c, 2), (unique, 0x1000018f, 2), (ram, 0xd18350, 2),...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5f6d44` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 122 | `0x5f6d44` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 123 | `0x5f6d44` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5f6d44` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5f6d4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 126 | `0x5f6d4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5f6d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x1000018f, 2)` | Integer inequality comparison (!=) |
| 128 | `0x5f6d54` | **CBRANCH** | `` | `(ram, 0x5f6d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5f6d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000018f, 2)` | Store value to memory address |
| 130 | `0x5f6d58` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(unique, 0x10000187, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f6d58` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(unique, 0x1000018b, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f6d58` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000018f, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f6d58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5f6d68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000088, 8), (r...` | Direct function call |
| 135 | `0x5f6d68` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f6d68` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f6d68` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f6d68` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xccf8d0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5f6d6c` | **CBRANCH** | `` | `(ram, 0x5f6d7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5f6d70` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 141 | `0x5f6d70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5f6d78` | **CALL** | `` | `(ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4)` | Direct function call |
| 143 | `0x5f6d78` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x5f6d78` | **INDIRECT** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5f6d78` | **INDIRECT** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5f6d78` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f6d80` | **MULTIEQUAL** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5f6d80` | **MULTIEQUAL** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5f6d80` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5f6d98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 151 | `0x5f6d98` | **COPY** | `(ram, 0xcd3e40, 4)` | `(ram, 0xcd3e40, 4)` | Direct copy/assignment of a value |
| 152 | `0x5f6d98` | **COPY** | `(ram, 0xccf8e0, 4)` | `(ram, 0xccf8e0, 4)` | Direct copy/assignment of a value |
| 153 | `0x5f6d98` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 84 | 1333 | 1249 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 122 | 526 | 404 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 120 | 526 | 406 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 165 | 1285 | 1120 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 237 | 1290 | 1053 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 309 | 1295 | 986 |
| bVar4 | (register, 0x4000, 1) | ? | — | 198 | 203 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 270 | 275 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 342 | 347 | 5 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 167 | 1301 | 1134 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 239 | 1306 | 1067 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 311 | 1311 | 1000 |
| pCVar5 | (unique, 0x10000158, 8) | ? | — | 152 | 1326 | 1174 |
| pCVar5 | (unique, 0x1000016b, 8) | ? | — | 224 | 1319 | 1095 |
| pCVar5 | (unique, 0x1000017e, 8) | ? | — | 296 | 1323 | 1027 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 295 | 1311 | 1016 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 223 | 1306 | 1083 |
| pCVar5 | (register, 0x40c0, 8) | ? | — | 132 | 1301 | 1169 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 78 | 1332 | 1254 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 125 | 528 | 403 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 100 | 528 | 428 |
| uVar1 | (unique, 0x51400, 4) | ? | — | 125 | 1331 | 1206 |
| BlockY | (register, 0x4008, 4) | ? | — | 52 | 1030 | 978 |
| BlockX | (register, 0x4000, 4) | ? | — | 66 | 133 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlockY | typedef Int32 sdword | 1 |
| BlockX | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x5f6c38 | INT_MULT@0x5f6c3c |
| pCVar5 | (unique, 0x10000158, 8) | 0x5f6c50 | INT_NOTEQUAL@0x5f6c50, PTRSUB@0x5f6c70, PTRSUB@0x5f6c70 |
| pCVar5 | (unique, 0x1000016b, 8) | 0x5f6cb4 | INT_NOTEQUAL@0x5f6cb4, PTRSUB@0x5f6cd4, PTRSUB@0x5f6cd4 |
| pCVar5 | (unique, 0x1000017e, 8) | 0x5f6d24 | INT_NOTEQUAL@0x5f6d24, PTRSUB@0x5f6d44, PTRSUB@0x5f6d44 |
| uVar1 | (unique, 0x3b200, 4) | 0x5f6c28 | INT_ADD@0x5f6c3c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 78

## Decompiler AST

Nodes: 332 | Edges: 331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f6be0 | — |
| block_1 | BlockNode | B1 | 0x5f6c04 | — |
| block_2 | BlockNode | B2 | 0x5f6c0c | — |
| block_3 | BlockNode | B3 | 0x5f6c14 | — |
| block_4 | BlockNode | B4 | 0x5f6c28 | — |
| block_5 | BlockNode | B5 | 0x5f6c28 | — |
| block_6 | BlockNode | B6 | 0x5f6c38 | — |
| block_7 | BlockNode | B7 | 0x5f6c38 | — |
| block_8 | BlockNode | B8 | 0x5f6c50 | — |
| block_9 | BlockNode | B9 | 0x5f6c70 | — |
| block_10 | BlockNode | B10 | 0x5f6c84 | — |
| block_11 | BlockNode | B11 | 0x5f6c9c | — |
| block_12 | BlockNode | B12 | 0x5f6cac | — |
| block_13 | BlockNode | B13 | 0x5f6cb4 | — |
| block_14 | BlockNode | B14 | 0x5f6cd4 | — |
| block_15 | BlockNode | B15 | 0x5f6ce8 | — |
| block_16 | BlockNode | B16 | 0x5f6d00 | — |
| block_17 | BlockNode | B17 | 0x5f6d10 | — |
| block_18 | BlockNode | B18 | 0x5f6d24 | — |
| block_19 | BlockNode | B19 | 0x5f6d44 | — |
| block_20 | BlockNode | B20 | 0x5f6d58 | — |
| block_21 | BlockNode | B21 | 0x5f6d70 | — |
| block_22 | BlockNode | B22 | 0x5f6d80 | — |
| stmt_0 | StmtNode | assignment | 0x5f6c00 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x78, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5f6c00 | 1 |
| expr_3 | ExprNode | None (ram, 0x5f6d80, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f6c08 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x78, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5f6c08 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f6d80, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f6c0c | 4 |
| expr_9 | ExprNode | (unique, 0x5a100, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f6c10 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5f6c10 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f6d80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f6c14 | 7 |
| expr_15 | ExprNode | (unique, 0x8100, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f6c14 | 8 |
| expr_17 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f6c14 | 9 |
| expr_19 | ExprNode | (unique, 0x2b900, 4) (register, 0x4000, 4), (unique, 0x2b700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f6c1c | 10 |
| expr_21 | ExprNode | (unique, 0x8100, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f6c1c | 11 |
| expr_23 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f6c1c | 12 |
| expr_25 | ExprNode | (unique, 0x2b900, 4) (register, 0x4008, 4), (unique, 0x2b700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f6c28 | 13 |
| expr_27 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000201, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5f6c28 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f6c28 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f6c28 | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f6c28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000201, 4) (unique, 0x2b900, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5f6c38 | 18 |
| expr_37 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000205, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5f6c38 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f6c38 | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f6c38 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f6c38 | 22 |
| expr_45 | ExprNode | (unique, 0x10000205, 4) (unique, 0x2b900, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f6c3c | 23 |
| expr_47 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f6c3c | 24 |
| expr_49 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f6c3c | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x51400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f6c3c | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (unique, 0x51400, 4) | — | — |
| stmt_54 | StmtNode | load | 0x5f6c44 | 27 |
| expr_55 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f6c44 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f6c44 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x5f6c44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000191, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f6c44 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f6c44 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f6c48 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f6c4c | 34 |
| expr_69 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x1000004e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f6c4c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (unique, 0x28400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f6c4c | 36 |
| expr_73 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x10000066, 4), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f6c4c | 37 |
| expr_75 | ExprNode | (unique, 0x10000066, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f6c50 | 38 |
| expr_77 | ExprNode | (unique, 0x10000160, 1) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5f6c50 | 39 |
| expr_79 | ExprNode | None (ram, 0x5f6cac, 1), (unique, 0x10000160, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f6c50 | 40 |
| expr_81 | ExprNode | (unique, 0x10000158, 8) (register, 0x40c0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_82 | StmtNode | assignment | 0x5f6c50 | 41 |
| expr_83 | ExprNode | (unique, 0x10000161, 4) (ram, 0xcd3e40, 4), (unique, 0x10000161, 4), (ram, 0x... | — | — |
| stmt_84 | StmtNode | assignment | 0x5f6c50 | 42 |
| expr_85 | ExprNode | (unique, 0x10000165, 2) (ram, 0xd18350, 2), (unique, 0x10000165, 2), (ram, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x5f6c50 | 43 |
| expr_87 | ExprNode | (unique, 0x10000167, 4) (ram, 0xccf8e0, 4), (unique, 0x10000167, 4), (ram, 0x... | — | — |
| stmt_88 | StmtNode | load | 0x5f6c70 | 44 |
| expr_89 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5f6c70 | 45 |
| expr_91 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f6c70 | 46 |
| expr_93 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f6c70 | 47 |
| expr_95 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5f6c78 | 48 |
| expr_97 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f6c78 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f6c7c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x10000165, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x5f6c80 | 51 |
| expr_103 | ExprNode | None (ram, 0x5f6ca8, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | store | 0x5f6c84 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000165, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f6c84 | 53 |
| expr_107 | ExprNode | (ram, 0xcd3e40, 4) (unique, 0x10000161, 4), (const, 0xbc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f6c84 | 54 |
| expr_109 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x10000167, 4), (const, 0xbc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5f6c84 | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000165, 2), (const, 0xbc, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f6c84 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5f6c94 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10... | — | — |
| stmt_116 | StmtNode | assignment | 0x5f6c94 | 58 |
| expr_117 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0xc6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f6c94 | 59 |
| expr_119 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0xc6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f6c94 | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f6c94 | 61 |
| expr_123 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xccf8d0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x5f6c98 | 62 |
| expr_125 | ExprNode | None (ram, 0x5f6ca8, 1), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | load | 0x5f6c9c | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f6c9c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5f6ca4 | 65 |
| expr_131 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f6ca4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f6ca4 | 67 |
| expr_135 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0xd3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f6ca4 | 68 |
| expr_137 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0xd3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f6ca4 | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd3, 4) | — | — |
| stmt_140 | StmtNode | load | 0x5f6cb0 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f6cb0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f6cb0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000098, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x5f6cb0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f6cb0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f6cb0 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f6cb4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000173, 1) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5f6cb4 | 77 |
| expr_155 | ExprNode | None (ram, 0x5f6d10, 1), (unique, 0x10000173, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f6cb4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016b, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_158 | StmtNode | assignment | 0x5f6cb4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000174, 4) (unique, 0x10000161, 4), (unique, 0x10000174, 4), (ra... | — | — |
| stmt_160 | StmtNode | assignment | 0x5f6cb4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000178, 4) (unique, 0x10000167, 4), (unique, 0x10000178, 4), (ra... | — | — |
| stmt_162 | StmtNode | assignment | 0x5f6cb4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000017c, 2) (unique, 0x10000165, 2), (unique, 0x1000017c, 2), (ra... | — | — |
| stmt_164 | StmtNode | load | 0x5f6cd4 | 82 |
| expr_165 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5f6cd4 | 83 |
| expr_167 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f6cd4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f6cd4 | 85 |
| expr_171 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000016b, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x5f6cdc | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f6cdc | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f6ce0 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000017c, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x5f6ce4 | 89 |
| expr_179 | ExprNode | None (ram, 0x5f6d0c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | store | 0x5f6ce8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000017c, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f6ce8 | 91 |
| expr_183 | ExprNode | (ram, 0xcd3e40, 4) (unique, 0x10000174, 4), (const, 0x104, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f6ce8 | 92 |
| expr_185 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x10000178, 4), (const, 0x104, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f6ce8 | 93 |
| expr_187 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000017c, 2), (const, 0x104, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5f6ce8 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_190 | StmtNode | call | 0x5f6cf8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10... | — | — |
| stmt_192 | StmtNode | assignment | 0x5f6cf8 | 96 |
| expr_193 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x10e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f6cf8 | 97 |
| expr_195 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x10e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f6cf8 | 98 |
| expr_197 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x10e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5f6cf8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xccf8d0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x5f6cfc | 100 |
| expr_201 | ExprNode | None (ram, 0x5f6d0c, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | load | 0x5f6d00 | 101 |
| expr_203 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f6d00 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_206 | StmtNode | call | 0x5f6d08 | 103 |
| expr_207 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f6d08 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f6d08 | 105 |
| expr_211 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x11b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f6d08 | 106 |
| expr_213 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x11b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f6d08 | 107 |
| expr_215 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x11b, 4) | — | — |
| stmt_216 | StmtNode | load | 0x5f6d20 | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f6d20 | 109 |
| expr_219 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f6d20 | 110 |
| expr_221 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100000a8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x5f6d20 | 111 |
| expr_223 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f6d20 | 112 |
| expr_225 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f6d20 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f6d20 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f6d24 | 115 |
| expr_231 | ExprNode | (unique, 0x10000186, 1) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x5f6d24 | 116 |
| expr_233 | ExprNode | None (ram, 0x5f6d80, 1), (unique, 0x10000186, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f6d24 | 117 |
| expr_235 | ExprNode | (unique, 0x1000017e, 8) (register, 0x40a8, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_236 | StmtNode | assignment | 0x5f6d24 | 118 |
| expr_237 | ExprNode | (unique, 0x10000187, 4) (unique, 0x10000174, 4), (unique, 0x10000187, 4), (ra... | — | — |
| stmt_238 | StmtNode | assignment | 0x5f6d24 | 119 |
| expr_239 | ExprNode | (unique, 0x1000018b, 4) (unique, 0x10000178, 4), (unique, 0x1000018b, 4), (ra... | — | — |
| stmt_240 | StmtNode | assignment | 0x5f6d24 | 120 |
| expr_241 | ExprNode | (unique, 0x1000018f, 2) (unique, 0x1000017c, 2), (unique, 0x1000018f, 2), (ra... | — | — |
| stmt_242 | StmtNode | load | 0x5f6d44 | 121 |
| expr_243 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5f6d44 | 122 |
| expr_245 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f6d44 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f6d44 | 124 |
| expr_249 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x5f6d4c | 125 |
| expr_251 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f6d4c | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f6d50 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x1000018f, 2) | — | — |
| stmt_256 | StmtNode | branch | 0x5f6d54 | 128 |
| expr_257 | ExprNode | None (ram, 0x5f6d7c, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | store | 0x5f6d58 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000018f, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f6d58 | 130 |
| expr_261 | ExprNode | (ram, 0xcd3e40, 4) (unique, 0x10000187, 4), (const, 0x14c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f6d58 | 131 |
| expr_263 | ExprNode | (ram, 0xccf8e0, 4) (unique, 0x1000018b, 4), (const, 0x14c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f6d58 | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000018f, 2), (const, 0x14c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f6d58 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_268 | StmtNode | call | 0x5f6d68 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10... | — | — |
| stmt_270 | StmtNode | assignment | 0x5f6d68 | 135 |
| expr_271 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x156, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f6d68 | 136 |
| expr_273 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x156, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f6d68 | 137 |
| expr_275 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x156, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f6d68 | 138 |
| expr_277 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xccf8d0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x5f6d6c | 139 |
| expr_279 | ExprNode | None (ram, 0x5f6d7c, 1), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | load | 0x5f6d70 | 140 |
| expr_281 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f6d70 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5f6d78 | 142 |
| expr_285 | ExprNode | None (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f6d78 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f6d78 | 144 |
| expr_289 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (const, 0x163, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5f6d78 | 145 |
| expr_291 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (const, 0x163, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f6d78 | 146 |
| expr_293 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x163, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f6d80 | 147 |
| expr_295 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x5f6d80 | 148 |
| expr_297 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)... | — | — |
| stmt_298 | StmtNode | assignment | 0x5f6d80 | 149 |
| expr_299 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_300 | StmtNode | return | 0x5f6d98 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f6d98 | 151 |
| expr_303 | ExprNode | (ram, 0xcd3e40, 4) (ram, 0xcd3e40, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f6d98 | 152 |
| expr_305 | ExprNode | (ram, 0xccf8e0, 4) (ram, 0xccf8e0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f6d98 | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f6c00 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x78, 4) | inferred |
| 1 | 0x5f6c00 | if ((unique, 0x2800, 1)) goto (ram, 0x5f6d80, 1) |  | (ram, 0x5f6d80, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x5f6c08 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x78, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x78, 4) | inferred |
| 3 | 0x5f6c08 | if ((unique, 0x2800, 1)) goto (ram, 0x5f6d80, 1) |  | (ram, 0x5f6d80, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x5f6c0c | (unique, 0x5a100, 4) = int_or((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 5 | 0x5f6c10 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 6 | 0x5f6c10 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f6d80, 1) |  | (ram, 0x5f6d80, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x5f6c14 | (unique, 0x8100, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x5f6c14 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x5f6c14 | (unique, 0x2b900, 4) = int_and((register, 0x4000, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4000, 4), (unique, 0x2b700, 4) | inferred |
| 10 | 0x5f6c1c | (unique, 0x8100, 4) = int_sright((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x5f6c1c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 12 | 0x5f6c1c | (unique, 0x2b900, 4) = int_and((register, 0x4008, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4008, 4), (unique, 0x2b700, 4) | inferred |
| 13 | 0x5f6c28 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000201, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000201, 4) | inferred |
| 14 | 0x5f6c28 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 15 | 0x5f6c28 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 16 | 0x5f6c28 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 17 | 0x5f6c28 | (unique, 0x10000201, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000201, 4) | (unique, 0x2b900, 4) | inferred |
| 18 | 0x5f6c38 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000205, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000205, 4) | inferred |
| 19 | 0x5f6c38 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 20 | 0x5f6c38 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 21 | 0x5f6c38 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 22 | 0x5f6c38 | (unique, 0x10000205, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000205, 4) | (unique, 0x2b900, 4) | inferred |
| 23 | 0x5f6c3c | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 24 | 0x5f6c3c | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 25 | 0x5f6c3c | (register, 0x40b0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40b0, 8) | (unique, 0x51400, 4) | inferred |
| 26 | 0x5f6c3c | (register, 0x40b0, 8) = int_zext((unique, 0x51400, 4)) | (register, 0x40b0, 8) | (unique, 0x51400, 4) | inferred |
| 27 | 0x5f6c44 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 28 | 0x5f6c44 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 29 | 0x5f6c44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 30 | 0x5f6c44 | (unique, 0x10000191, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5f6c44 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f6c44 | (unique, 0x100001f9, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5f6c48 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 34 | 0x5f6c4c | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000004e, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x1000004e, 4) | inferred |
| 35 | 0x5f6c4c | (register, 0x40a8, 8) = int_zext((unique, 0x28400, 4)) | (register, 0x40a8, 8) | (unique, 0x28400, 4) | inferred |
| 36 | 0x5f6c4c | (unique, 0x1000004e, 4) = int_left((unique, 0x10000066, 4), (const, 0x4, 4)) | (unique, 0x1000004e, 4) | (unique, 0x10000066, 4), (const, 0x4, 4) | inferred |
| 37 | 0x5f6c4c | (unique, 0x10000066, 4) = int_and((register, 0x4008, 4), (const, 0xf, 4)) | (unique, 0x10000066, 4) | (register, 0x4008, 4), (const, 0xf, 4) | inferred |
| 38 | 0x5f6c50 | (unique, 0x10000160, 1) = int_notequal((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 1) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5f6c50 | if ((unique, 0x10000160, 1)) goto (ram, 0x5f6cac, 1) |  | (ram, 0x5f6cac, 1), (unique, 0x10000160, 1) | inferred |
| 40 | 0x5f6c50 | (unique, 0x10000158, 8) = phi((register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x10000158, 8) | (register, 0x40c0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 41 | 0x5f6c50 | (unique, 0x10000161, 4) = phi((ram, 0xcd3e40, 4), (unique, 0x10000161, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4)) | (unique, 0x10000161, 4) | (ram, 0xcd3e40, 4), (unique, 0x10000161, 4), (ram, 0xcd3e40, 4), (r... | inferred |
| 42 | 0x5f6c50 | (unique, 0x10000165, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000165, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000165, 2) | (ram, 0xd18350, 2), (unique, 0x10000165, 2), (ram, 0xd18350, 2), (r... | inferred |
| 43 | 0x5f6c50 | (unique, 0x10000167, 4) = phi((ram, 0xccf8e0, 4), (unique, 0x10000167, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x10000167, 4) | (ram, 0xccf8e0, 4), (unique, 0x10000167, 4), (ram, 0xccf8e0, 4), (r... | inferred |
| 44 | 0x5f6c70 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 45 | 0x5f6c70 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 46 | 0x5f6c70 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5f6c70 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 48 | 0x5f6c78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 49 | 0x5f6c78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 50 | 0x5f6c7c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x10000165, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x10000165, 2) | inferred |
| 51 | 0x5f6c80 | if ((register, 0x108, 1)) goto (ram, 0x5f6ca8, 1) |  | (ram, 0x5f6ca8, 1), (register, 0x108, 1) | inferred |
| 52 | 0x5f6c84 | *((unique, 0xbe00, 8)) = (unique, 0x10000165, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x10000165, 2) | exact |
| 53 | 0x5f6c84 | (ram, 0xcd3e40, 4) = indirect((unique, 0x10000161, 4), (const, 0xbc, 4)) | (ram, 0xcd3e40, 4) | (unique, 0x10000161, 4), (const, 0xbc, 4) | inferred |
| 54 | 0x5f6c84 | (ram, 0xccf8e0, 4) = indirect((unique, 0x10000167, 4), (const, 0xbc, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000167, 4), (const, 0xbc, 4) | inferred |
| 55 | 0x5f6c84 | (ram, 0xd18350, 2) = indirect((unique, 0x10000165, 2), (const, 0xbc, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000165, 2), (const, 0xbc, 4) | inferred |
| 56 | 0x5f6c84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 57 | 0x5f6c94 | (register, 0x4000, 1) = (ram, 0x5f6e24, 8)((unique, 0x48400, 8), (unique, 0x10000078, 8), (ram, 0xccf8e0, 4)) | (register, 0x4000, 1) | (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000078, 8), ... | inferred |
| 58 | 0x5f6c94 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0xc6, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0xc6, 4) | inferred |
| 59 | 0x5f6c94 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xc6, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xc6, 4) | inferred |
| 60 | 0x5f6c94 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc6, 4) | inferred |
| 61 | 0x5f6c94 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xccf8d0, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xccf8d0, 8) | inferred |
| 62 | 0x5f6c98 | if ((register, 0x4000, 1)) goto (ram, 0x5f6ca8, 1) |  | (ram, 0x5f6ca8, 1), (register, 0x4000, 1) | inferred |
| 63 | 0x5f6c9c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x5f6c9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 65 | 0x5f6ca4 | (ram, 0x322000, 8)((register, 0x4000, 4), (ram, 0xcd3e40, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | inferred |
| 66 | 0x5f6ca4 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 67 | 0x5f6ca4 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0xd3, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0xd3, 4) | inferred |
| 68 | 0x5f6ca4 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0xd3, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0xd3, 4) | inferred |
| 69 | 0x5f6ca4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd3, 4) | inferred |
| 70 | 0x5f6cb0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 71 | 0x5f6cb0 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 72 | 0x5f6cb0 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000098, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000098, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 73 | 0x5f6cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5f6cb0 | (unique, 0x10000199, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5f6cb0 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5f6cb4 | (unique, 0x10000173, 1) = int_notequal((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 1) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5f6cb4 | if ((unique, 0x10000173, 1)) goto (ram, 0x5f6d10, 1) |  | (ram, 0x5f6d10, 1), (unique, 0x10000173, 1) | inferred |
| 78 | 0x5f6cb4 | (unique, 0x1000016b, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000016b, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 79 | 0x5f6cb4 | (unique, 0x10000174, 4) = phi((unique, 0x10000161, 4), (unique, 0x10000174, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4)) | (unique, 0x10000174, 4) | (unique, 0x10000161, 4), (unique, 0x10000174, 4), (ram, 0xcd3e40, 4... | inferred |
| 80 | 0x5f6cb4 | (unique, 0x10000178, 4) = phi((unique, 0x10000167, 4), (unique, 0x10000178, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000167, 4), (unique, 0x10000178, 4), (ram, 0xccf8e0, 4... | inferred |
| 81 | 0x5f6cb4 | (unique, 0x1000017c, 2) = phi((unique, 0x10000165, 2), (unique, 0x1000017c, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000017c, 2) | (unique, 0x10000165, 2), (unique, 0x1000017c, 2), (ram, 0xd18350, 2... | inferred |
| 82 | 0x5f6cd4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 83 | 0x5f6cd4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 84 | 0x5f6cd4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5f6cd4 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000016b, 8), (const, 0x8, 8) | inferred |
| 86 | 0x5f6cdc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x5f6cdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 88 | 0x5f6ce0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x1000017c, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000017c, 2) | inferred |
| 89 | 0x5f6ce4 | if ((register, 0x108, 1)) goto (ram, 0x5f6d0c, 1) |  | (ram, 0x5f6d0c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x5f6ce8 | *((unique, 0xbe00, 8)) = (unique, 0x1000017c, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000017c, 2) | exact |
| 91 | 0x5f6ce8 | (ram, 0xcd3e40, 4) = indirect((unique, 0x10000174, 4), (const, 0x104, 4)) | (ram, 0xcd3e40, 4) | (unique, 0x10000174, 4), (const, 0x104, 4) | inferred |
| 92 | 0x5f6ce8 | (ram, 0xccf8e0, 4) = indirect((unique, 0x10000178, 4), (const, 0x104, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x10000178, 4), (const, 0x104, 4) | inferred |
| 93 | 0x5f6ce8 | (ram, 0xd18350, 2) = indirect((unique, 0x1000017c, 2), (const, 0x104, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000017c, 2), (const, 0x104, 4) | inferred |
| 94 | 0x5f6ce8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 95 | 0x5f6cf8 | (register, 0x4000, 1) = (ram, 0x5f6e24, 8)((unique, 0x48400, 8), (unique, 0x10000080, 8), (ram, 0xccf8e0, 4)) | (register, 0x4000, 1) | (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000080, 8), ... | inferred |
| 96 | 0x5f6cf8 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x10e, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x10e, 4) | inferred |
| 97 | 0x5f6cf8 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x10e, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x10e, 4) | inferred |
| 98 | 0x5f6cf8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x10e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x10e, 4) | inferred |
| 99 | 0x5f6cf8 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xccf8d0, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xccf8d0, 8) | inferred |
| 100 | 0x5f6cfc | if ((register, 0x4000, 1)) goto (ram, 0x5f6d0c, 1) |  | (ram, 0x5f6d0c, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x5f6d00 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 102 | 0x5f6d00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 103 | 0x5f6d08 | (ram, 0x322000, 8)((register, 0x4000, 4), (ram, 0xcd3e40, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | inferred |
| 104 | 0x5f6d08 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 105 | 0x5f6d08 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x11b, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x11b, 4) | inferred |
| 106 | 0x5f6d08 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x11b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x11b, 4) | inferred |
| 107 | 0x5f6d08 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x11b, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x11b, 4) | inferred |
| 108 | 0x5f6d20 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 109 | 0x5f6d20 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 110 | 0x5f6d20 | (unique, 0x10000140, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000140, 8) | (unique, 0x100000a8, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 111 | 0x5f6d20 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 112 | 0x5f6d20 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 113 | 0x5f6d20 | (unique, 0xc200, 8) = ptradd((unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000148, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x5f6d20 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 115 | 0x5f6d24 | (unique, 0x10000186, 1) = int_notequal((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 1) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5f6d24 | if ((unique, 0x10000186, 1)) goto (ram, 0x5f6d80, 1) |  | (ram, 0x5f6d80, 1), (unique, 0x10000186, 1) | inferred |
| 117 | 0x5f6d24 | (unique, 0x1000017e, 8) = phi((register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x1000017e, 8) | (register, 0x40a8, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 118 | 0x5f6d24 | (unique, 0x10000187, 4) = phi((unique, 0x10000174, 4), (unique, 0x10000187, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4)) | (unique, 0x10000187, 4) | (unique, 0x10000174, 4), (unique, 0x10000187, 4), (ram, 0xcd3e40, 4... | inferred |
| 119 | 0x5f6d24 | (unique, 0x1000018b, 4) = phi((unique, 0x10000178, 4), (unique, 0x1000018b, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4)) | (unique, 0x1000018b, 4) | (unique, 0x10000178, 4), (unique, 0x1000018b, 4), (ram, 0xccf8e0, 4... | inferred |
| 120 | 0x5f6d24 | (unique, 0x1000018f, 2) = phi((unique, 0x1000017c, 2), (unique, 0x1000018f, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000018f, 2) | (unique, 0x1000017c, 2), (unique, 0x1000018f, 2), (ram, 0xd18350, 2... | inferred |
| 121 | 0x5f6d44 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 122 | 0x5f6d44 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 123 | 0x5f6d44 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5f6d44 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5f6d4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 126 | 0x5f6d4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 127 | 0x5f6d50 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x1000018f, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x1000018f, 2) | inferred |
| 128 | 0x5f6d54 | if ((register, 0x108, 1)) goto (ram, 0x5f6d7c, 1) |  | (ram, 0x5f6d7c, 1), (register, 0x108, 1) | inferred |
| 129 | 0x5f6d58 | *((unique, 0xbe00, 8)) = (unique, 0x1000018f, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x1000018f, 2) | exact |
| 130 | 0x5f6d58 | (ram, 0xcd3e40, 4) = indirect((unique, 0x10000187, 4), (const, 0x14c, 4)) | (ram, 0xcd3e40, 4) | (unique, 0x10000187, 4), (const, 0x14c, 4) | inferred |
| 131 | 0x5f6d58 | (ram, 0xccf8e0, 4) = indirect((unique, 0x1000018b, 4), (const, 0x14c, 4)) | (ram, 0xccf8e0, 4) | (unique, 0x1000018b, 4), (const, 0x14c, 4) | inferred |
| 132 | 0x5f6d58 | (ram, 0xd18350, 2) = indirect((unique, 0x1000018f, 2), (const, 0x14c, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000018f, 2), (const, 0x14c, 4) | inferred |
| 133 | 0x5f6d58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 134 | 0x5f6d68 | (register, 0x4000, 1) = (ram, 0x5f6e24, 8)((unique, 0x48400, 8), (unique, 0x10000088, 8), (ram, 0xccf8e0, 4)) | (register, 0x4000, 1) | (ram, 0x5f6e24, 8), (unique, 0x48400, 8), (unique, 0x10000088, 8), ... | inferred |
| 135 | 0x5f6d68 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x156, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x156, 4) | inferred |
| 136 | 0x5f6d68 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x156, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x156, 4) | inferred |
| 137 | 0x5f6d68 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x156, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x156, 4) | inferred |
| 138 | 0x5f6d68 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xccf8d0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xccf8d0, 8) | inferred |
| 139 | 0x5f6d6c | if ((register, 0x4000, 1)) goto (ram, 0x5f6d7c, 1) |  | (ram, 0x5f6d7c, 1), (register, 0x4000, 1) | inferred |
| 140 | 0x5f6d70 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 141 | 0x5f6d70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 142 | 0x5f6d78 | (ram, 0x322000, 8)((register, 0x4000, 4), (ram, 0xcd3e40, 4)) |  | (ram, 0x322000, 8), (register, 0x4000, 4), (ram, 0xcd3e40, 4) | inferred |
| 143 | 0x5f6d78 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 144 | 0x5f6d78 | (ram, 0xcd3e40, 4) = indirect((ram, 0xcd3e40, 4), (const, 0x163, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (const, 0x163, 4) | inferred |
| 145 | 0x5f6d78 | (ram, 0xccf8e0, 4) = indirect((ram, 0xccf8e0, 4), (const, 0x163, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (const, 0x163, 4) | inferred |
| 146 | 0x5f6d78 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x163, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x163, 4) | inferred |
| 147 | 0x5f6d80 | (ram, 0xcd3e40, 4) = phi((ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (unique, 0x10000187, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (ram, 0xcd3e40, 4), (unique... | inferred |
| 148 | 0x5f6d80 | (ram, 0xccf8e0, 4) = phi((ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique, 0x1000018b, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (ram, 0xccf8e0, 4), (unique... | inferred |
| 149 | 0x5f6d80 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique, 0x1000018f, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (unique... | inferred |
| 150 | 0x5f6d98 | return  |  | (const, 0x0, 8) | inferred |
| 151 | 0x5f6d98 | (ram, 0xcd3e40, 4) = copy((ram, 0xcd3e40, 4)) | (ram, 0xcd3e40, 4) | (ram, 0xcd3e40, 4) | inferred |
| 152 | 0x5f6d98 | (ram, 0xccf8e0, 4) = copy((ram, 0xccf8e0, 4)) | (ram, 0xccf8e0, 4) | (ram, 0xccf8e0, 4) | inferred |
| 153 | 0x5f6d98 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6be0\n0x5f6c00"]
    BB1["Block 1\n0x5f6c04\n0x5f6c08"]
    BB2["Block 2\n0x5f6c0c\n0x5f6c10"]
    BB3["Block 3\n0x5f6c14\n0x5f6c28"]
    BB4["Block 4\n0x5f6c28\n0x5f6c28"]
    BB5["Block 5\n0x5f6c28\n0x5f6c38"]
    BB6["Block 6\n0x5f6c38\n0x5f6c38"]
    BB7["Block 7\n0x5f6c38\n0x5f6c50"]
    BB8["Block 8\n0x5f6c50\n0x5f6c50"]
    BB9["Block 9\n0x5f6c70\n0x5f6c80"]
    BB10["Block 10\n0x5f6c84\n0x5f6c98"]
    BB11["Block 11\n0x5f6c9c\n0x5f6ca4"]
    BB12["Block 12\n0x5f6cac\n0x5f6cb4"]
    BB13["Block 13\n0x5f6cb4\n0x5f6cb4"]
    BB14["Block 14\n0x5f6cd4\n0x5f6ce4"]
    BB15["Block 15\n0x5f6ce8\n0x5f6cfc"]
    BB16["Block 16\n0x5f6d00\n0x5f6d08"]
    BB17["Block 17\n0x5f6d10\n0x5f6d24"]
    BB18["Block 18\n0x5f6d24\n0x5f6d24"]
    BB19["Block 19\n0x5f6d44\n0x5f6d54"]
    BB20["Block 20\n0x5f6d58\n0x5f6d6c"]
    BB21["Block 21\n0x5f6d70\n0x5f6d78"]
    BB22["Block 22\n0x5f6d80\n0x5f6d98"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB8
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB13
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB13
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB18
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB18
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6be0 | 0x5f6c00 | 0 | 2 |
| 1 | 0x5f6c04 | 0x5f6c08 | 1 | 2 |
| 2 | 0x5f6c0c | 0x5f6c10 | 1 | 2 |
| 3 | 0x5f6c14 | 0x5f6c28 | 1 | 2 |
| 4 | 0x5f6c28 | 0x5f6c28 | 1 | 1 |
| 5 | 0x5f6c28 | 0x5f6c38 | 2 | 2 |
| 6 | 0x5f6c38 | 0x5f6c38 | 1 | 1 |
| 7 | 0x5f6c38 | 0x5f6c50 | 2 | 1 |
| 8 | 0x5f6c50 | 0x5f6c50 | 4 | 2 |
| 9 | 0x5f6c70 | 0x5f6c80 | 1 | 2 |
| 10 | 0x5f6c84 | 0x5f6c98 | 1 | 2 |
| 11 | 0x5f6c9c | 0x5f6ca4 | 1 | 1 |
| 12 | 0x5f6cac | 0x5f6cb4 | 1 | 1 |
| 13 | 0x5f6cb4 | 0x5f6cb4 | 4 | 2 |
| 14 | 0x5f6cd4 | 0x5f6ce4 | 1 | 2 |
| 15 | 0x5f6ce8 | 0x5f6cfc | 1 | 2 |
| 16 | 0x5f6d00 | 0x5f6d08 | 1 | 1 |
| 17 | 0x5f6d10 | 0x5f6d24 | 1 | 1 |
| 18 | 0x5f6d24 | 0x5f6d24 | 4 | 2 |
| 19 | 0x5f6d44 | 0x5f6d54 | 1 | 2 |
| 20 | 0x5f6d58 | 0x5f6d6c | 1 | 2 |
| 21 | 0x5f6d70 | 0x5f6d78 | 1 | 1 |
| 22 | 0x5f6d80 | 0x5f6d98 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6be0\n0x5f6c03"]
    BB1["Block 1\n0x5f6c04\n0x5f6c0b"]
    BB2["Block 2\n0x5f6c0c\n0x5f6c13"]
    BB3["Block 3\n0x5f6c14\n0x5f6c53"]
    BB4["Block 4\n0x5f6c54\n0x5f6c6f"]
    BB5["Block 5\n0x5f6c70\n0x5f6c83"]
    BB6["Block 6\n0x5f6c84\n0x5f6c9b"]
    BB7["Block 7\n0x5f6c9c\n0x5f6ca7"]
    BB8["Block 8\n0x5f6ca8\n0x5f6cab"]
    BB9["Block 9\n0x5f6cac\n0x5f6cb7"]
    BB10["Block 10\n0x5f6cb8\n0x5f6cd3"]
    BB11["Block 11\n0x5f6cd4\n0x5f6ce7"]
    BB12["Block 12\n0x5f6ce8\n0x5f6cff"]
    BB13["Block 13\n0x5f6d00\n0x5f6d0b"]
    BB14["Block 14\n0x5f6d0c\n0x5f6d0f"]
    BB15["Block 15\n0x5f6d10\n0x5f6d27"]
    BB16["Block 16\n0x5f6d28\n0x5f6d43"]
    BB17["Block 17\n0x5f6d44\n0x5f6d57"]
    BB18["Block 18\n0x5f6d58\n0x5f6d6f"]
    BB19["Block 19\n0x5f6d70\n0x5f6d7b"]
    BB20["Block 20\n0x5f6d7c\n0x5f6d7f"]
    BB21["Block 21\n0x5f6d80\n0x5f6d9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB17
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f6be0 | 0x5f6c03 | 9 |
| 1 | 0x5f6c04 | 0x5f6c0b | 2 |
| 2 | 0x5f6c0c | 0x5f6c13 | 2 |
| 3 | 0x5f6c14 | 0x5f6c53 | 16 |
| 4 | 0x5f6c54 | 0x5f6c6f | 7 |
| 5 | 0x5f6c70 | 0x5f6c83 | 5 |
| 6 | 0x5f6c84 | 0x5f6c9b | 6 |
| 7 | 0x5f6c9c | 0x5f6ca7 | 3 |
| 8 | 0x5f6ca8 | 0x5f6cab | 1 |
| 9 | 0x5f6cac | 0x5f6cb7 | 3 |
| 10 | 0x5f6cb8 | 0x5f6cd3 | 7 |
| 11 | 0x5f6cd4 | 0x5f6ce7 | 5 |
| 12 | 0x5f6ce8 | 0x5f6cff | 6 |
| 13 | 0x5f6d00 | 0x5f6d0b | 3 |
| 14 | 0x5f6d0c | 0x5f6d0f | 1 |
| 15 | 0x5f6d10 | 0x5f6d27 | 6 |
| 16 | 0x5f6d28 | 0x5f6d43 | 7 |
| 17 | 0x5f6d44 | 0x5f6d57 | 5 |
| 18 | 0x5f6d58 | 0x5f6d6f | 6 |
| 19 | 0x5f6d70 | 0x5f6d7b | 3 |
| 20 | 0x5f6d7c | 0x5f6d7f | 1 |
| 21 | 0x5f6d80 | 0x5f6d9b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BlockY | typedef Int32 sdword |
| parameter | BlockX | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5f6e24, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5f6e24, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x5f6e24, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ScanSectorList_RequestModels["ScanSectorList_RequestModels"]
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    ScanSectorList_RequestModels -->|"call"| ShouldModelBeStreamed_callee
    RequestModel_callee["RequestModel"]
    ScanSectorList_RequestModels -->|"call"| RequestModel_callee
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    ScanSectorList_RequestModels -->|"call"| ShouldModelBeStreamed_callee
    RequestModel_callee["RequestModel"]
    ScanSectorList_RequestModels -->|"call"| RequestModel_callee
    ShouldModelBeStreamed_callee["ShouldModelBeStreamed"]
    ScanSectorList_RequestModels -->|"call"| ShouldModelBeStreamed_callee
    RequestModel_callee["RequestModel"]
    ScanSectorList_RequestModels -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShouldModelBeStreamed` | `CRenderer` | `0x5f6e24` | `0x5f6c94` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f6ca4` | No | Yes | RequestModel |
| `ShouldModelBeStreamed` | `CRenderer` | `0x5f6e24` | `0x5f6cf8` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f6d08` | No | Yes | RequestModel |
| `ShouldModelBeStreamed` | `CRenderer` | `0x5f6e24` | `0x5f6d68` | No | No |  |
| `RequestModel` | `CStreaming` | `0x322000` | `0x5f6d78` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ec08` | — | — | DATA | No | Yes |
| `0x8794d8` | — | — | INDIRECTION | No | Yes |
| `0x8d3600` | — | — | DATA | No | Yes |
| `0x5f7218` | CRenderer::RequestObjectsInFrustum | CRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CRenderer::ScanSectorList_RequestModels | CRenderer | WRITE | Yes | Yes |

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

