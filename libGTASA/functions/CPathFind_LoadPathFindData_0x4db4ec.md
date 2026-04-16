# Function: `LoadPathFindData`

> **Qualified Name:** `CPathFind::LoadPathFindData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db4ec` |
| **Signature** | `void LoadPathFindData(CPathFind * this, RwStream * pStream, Int32 Region)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 225 |
| **Body Range** | `0x4db4ec` .. `0x4db86f` |

## Function Metadata

**Comment:**

pathfind.cpp:639
DWARF DIE: 59464e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadPathFindData(CPathFind * this, RwStream * pStream, Int32 Region)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db4ec
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void LoadPathFindData(CPathFind * this, RwStream * pStream, Int32 Region)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: SwitchRoadsOffInAreaForOneRegion @ 0x4db870 | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint * | uint
 * TYPE: Int32 * | Int32
 * TYPE: CPathNode * * | CPathNode
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwStream * | RwStream
 * TYPE: uint3 * | uint3
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: void * | void
 * TYPE: CLinkAddress * | CLinkAddress
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: long | long
 * TYPE: UInt8 * | UInt8
 * TYPE: undefined8 * | undefined8
 */

/* pathfind.cpp:639
   DWARF DIE: 59464e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadPathFindData(CPathFind * this, RwStream * pStream, Int32
   Region) */

void __thiscall CPathFind::LoadPathFindData(CPathFind *this,RwStream *pStream,Int32 Region)

{
  uint *puVar1;
  Int32 *ints;
  Int32 *ints_00;
  Int32 *ints_01;
  CPathNode **ppCVar2;
  uint3 *puVar3;
  uint uVar4;
  RwInt32 RVar5;
  CPathNode *pCVar6;
  void *buffer;
  CCarPathLink *buffer_00;
  CNodeAddress *pCVar7;
  CLinkAddress *pCVar8;
  UInt8 *pUVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  
                    /* Unresolved local var: Int32 NodeSwitch@[???] */
  ints = this->NumNodes + Region;
  RwStreamReadInt32(pStream,ints,4);
  RwStreamReadInt32(pStream,this->NumNodesCarNodes + Region,4);
  RwStreamReadInt32(pStream,this->NumNodesPedNodes + Region,4);
  ints_00 = this->NumCarPathLinks + Region;
  RwStreamReadInt32(pStream,ints_00,4);
  ints_01 = this->NumAdjNodesOnList + Region;
  RwStreamReadInt32(pStream,ints_01,4);
  if (this->NumNodes[Region] == 0) {
    pCVar6 = CMemoryMgr::Malloc(0x28);
    this->pNodes[Region] = pCVar6;
    RVar5 = *ints_00;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPathNodeSerialize * pathNode@[???] */
    pCVar6 = CMemoryMgr::Malloc((long)this->NumNodes[Region] * 0x28);
    this->pNodes[Region] = pCVar6;
    buffer = CMemoryMgr::Malloc((long)*ints * 0x1c);
    RwStreamRead(pStream,buffer,*ints * 0x1c);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
    if (0 < *ints) {
      lVar10 = 0;
      lVar11 = 0;
      ppCVar2 = this->pNodes + Region;
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: u_native next@[???]
                       Unresolved local var: u_native prev@[???] */
      puVar12 = (undefined8 *)((long)buffer + 8);
      do {
        pCVar6 = *ppCVar2;
        lVar11 = lVar11 + 1;
        *(undefined4 *)(&pCVar6->field_0x20 + lVar10) = *(undefined4 *)(puVar12 + 2);
        uVar14 = *puVar12;
        *(undefined8 *)((long)&pCVar6->IndexAdjacentNodes + lVar10) = puVar12[1];
        *(undefined8 *)((long)&pCVar6->CoorsX + lVar10) = uVar14;
        puVar1 = (uint *)(puVar12 + -1);
        uVar4 = *(uint *)((long)puVar12 + -4);
        puVar12 = (undefined8 *)((long)puVar12 + 0x1c);
        *(ulong *)((long)&(*ppCVar2)->pNext + lVar10) = (ulong)*puVar1;
                    /* Begin: inline void SetPrevious(CPathNode * this, CPathNode * pPtr) */
        *(ulong *)((long)&(*ppCVar2)->pPrevious + lVar10) = (ulong)uVar4;
        lVar10 = lVar10 + 0x28;
      } while (lVar11 < *ints);
    }
    free(buffer);
    RVar5 = *ints_00;
  }
  if (RVar5 == 0) {
    this->pLinks[Region] = (CCarPathLink *)0x0;
    RVar5 = *ints_01;
  }
  else {
    buffer_00 = CMemoryMgr::Malloc((long)RVar5 * 0xe);
    this->pLinks[Region] = buffer_00;
    RwStreamRead(pStream,buffer_00,*ints_00 * 0xe);
    RVar5 = *ints_01;
  }
  if (RVar5 == 0) {
    this->pAdjacentNodes[Region] = (CNodeAddress *)0x0;
    this->pAdjacentLinks[Region] = (CLinkAddress *)0x0;
    this->pAdjacentNodesDist[Region] = (UInt8 *)0x0;
    this->pAdjacentNodesFlags[Region] = (UInt8 *)0x0;
  }
  else {
    pCVar7 = CMemoryMgr::Malloc(-(ulong)(RVar5 + 0xc0U >> 0x1f) & 0xfffffffc00000000 |
                                (ulong)(RVar5 + 0xc0U) << 2);
    this->pAdjacentNodes[Region] = pCVar7;
    pCVar8 = CMemoryMgr::Malloc((long)*ints_01 << 1);
    this->pAdjacentLinks[Region] = pCVar8;
    pUVar9 = CMemoryMgr::Malloc((long)*ints_01 + 0xc0);
    this->pAdjacentNodesDist[Region] = pUVar9;
    pUVar9 = CMemoryMgr::Malloc((long)*ints_01 + 0xc0);
    this->pAdjacentNodesFlags[Region] = pUVar9;
    RwStreamRead(pStream,this->pAdjacentNodes[Region],*ints_01 * 4 + 0x300);
    RwStreamRead(pStream,this->pAdjacentLinks[Region],*ints_01 << 1);
    RwStreamRead(pStream,this->pAdjacentNodesDist[Region],*ints_01 + 0xc0);
    RwStreamRead(pStream,this->pAdjacentNodesFlags[Region],*ints_01 + 0xc0);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 N@[???] */
  if (0 < *ints) {
    lVar11 = 0;
    lVar10 = 0x20;
    do {
      lVar11 = lVar11 + 1;
      puVar3 = (uint3 *)((long)&this->pNodes[Region]->pNext + lVar10);
      lVar10 = lVar10 + 0x28;
      *(ushort *)puVar3 =
           (ushort)*puVar3 & 0xfe00 |
           (ushort)*puVar3 & 0xff | (ushort)(((*puVar3 & 0x20) >> 5) << 8);
    } while (lVar11 < *ints);
  }
  if (0 < this->NumNodeSwitches) {
    lVar11 = 0;
    lVar10 = 0x4590;
    lVar13 = 0x45a9;
    do {
      pUVar9 = this->ColourGroups + lVar10;
      SwitchRoadsOffInAreaForOneRegion
                (this,*(float *)pUVar9,*(float *)(pUVar9 + 4),*(float *)(pUVar9 + 8),
                 *(float *)(pUVar9 + 0xc),*(float *)(pUVar9 + 0x10),*(float *)(pUVar9 + 0x14),
                 *(bool *)((long)(this->ColourGroups + lVar13) + -1),
                 (bool)this->ColourGroups[lVar13],Region,false);
      lVar11 = lVar11 + 1;
      lVar10 = lVar10 + 0x1c;
      lVar13 = lVar13 + 0x1c;
    } while (lVar11 < this->NumNodeSwitches);
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: Int32 C@[???] */
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 8) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0xc) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 4) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 8) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0xc) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 4) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x18) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x1c) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x10) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x14) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x18) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x1c) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x10) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x14) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x28) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x2c) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x20) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x24) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x28) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x2c) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x20) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x24) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x38) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x3c) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x30) = -1;
  *(Int32 *)((long)(this->NewAdjNodeIndex + Region) + 0x34) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x38) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x3c) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x30) = -1;
  *(Int32 *)((long)(this->OldAdjNodeIndex + Region) + 0x34) = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db510` | **INT_SEXT** | `(unique, 0x10000220, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4db510` | **INT_SEXT** | `(unique, 0x10000228, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4db510` | **INT_SEXT** | `(unique, 0x10000230, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4db510` | **INT_SEXT** | `(unique, 0x10000238, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4db510` | **INT_SEXT** | `(unique, 0x10000240, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4db510` | **INT_SEXT** | `(unique, 0x10000248, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4db51c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4db51c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000258, 8), (unique, 0x10000220, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4db52c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4db530` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 43 | `0x4db538` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4db538` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000270, 8), (unique, 0x10000228, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4db544` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 46 | `0x4db54c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x2208, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4db54c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000288, 8), (unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4db558` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 49 | `0x4db560` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x2328, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4db560` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002a0, 8), (unique, 0x10000238, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4db570` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 52 | `0x4db578` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x2448, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4db578` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002b8, 8), (unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4db588` | **CALL** | `` | `(ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 55 | `0x4db58c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4db58c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4db58c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4db58c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002d0, 8), (unique, 0x10000248, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4db590` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x4db590` | **CBRANCH** | `` | `(ram, 0x4db718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4db598` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer multiplication |
| 62 | `0x4db59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x4db5a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x4db5a4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4db5a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4db5a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 67 | `0x4db5a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4db5b0` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Integer multiplication |
| 69 | `0x4db5b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x4db5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 71 | `0x4db5c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x1c, 4)` | Integer multiplication |
| 72 | `0x4db5cc` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 73 | `0x4db5d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 74 | `0x4db5d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 75 | `0x4db5d8` | **CBRANCH** | `` | `(ram, 0x4db638, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4db5e0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 77 | `0x4db5e4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x4db5e8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4db5e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000320, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4db5ec` | **INT_ADD** | `(unique, 0x10000cc3, 8)` | `(unique, 0x10000cbb, 8), (const, 0x8, 8)` | Integer addition |
| 81 | `0x4db5ec` | **CAST** | `(unique, 0x10000cbb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x4db5ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc3, 8)` | Type cast without changing bit representation |
| 83 | `0x4db5f0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 84 | `0x4db5f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4db5f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4db5f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4db5f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ccb, 8)` | Load value from memory address |
| 88 | `0x4db5f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4db5f4` | **CAST** | `(unique, 0x10000ccb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x4db5f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 91 | `0x4db600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x4db600` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(register, 0x4060, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4db600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4db600` | **CAST** | `(unique, 0x10000cd3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x4db604` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 96 | `0x4db604` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 97 | `0x4db604` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4db608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5008, 8)` | Store value to memory address |
| 99 | `0x4db608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 100 | `0x4db608` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4db608` | **INT_ADD** | `(unique, 0x10000ce3, 8)` | `(unique, 0x10000cdb, 8), (register, 0x4040, 8)` | Integer addition |
| 102 | `0x4db608` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4db608` | **INT_ADD** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000ceb, 8), (register, 0x4040, 8)` | Integer addition |
| 104 | `0x4db608` | **CAST** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000ad0, 8)` | Type cast without changing bit representation |
| 105 | `0x4db608` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000ce3, 8)` | Type cast without changing bit representation |
| 106 | `0x4db608` | **CAST** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000ae8, 8)` | Type cast without changing bit representation |
| 107 | `0x4db608` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000cf3, 8)` | Type cast without changing bit representation |
| 108 | `0x4db60c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 109 | `0x4db610` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x4db610` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x4db610` | **INT_ADD** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000d03, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 112 | `0x4db610` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 113 | `0x4db610` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 114 | `0x4db610` | **PTRADD** | `(unique, 0x10000cfb, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4db610` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000cfb, 8)` | Type cast without changing bit representation |
| 116 | `0x4db610` | **CAST** | `(unique, 0x10000d03, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 117 | `0x4db610` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000d0b, 8)` | Type cast without changing bit representation |
| 118 | `0x4db614` | **INT_ADD** | `(unique, 0x10000d1b, 8)` | `(unique, 0x10000d13, 8), (const, 0x1c, 8)` | Integer addition |
| 119 | `0x4db614` | **CAST** | `(unique, 0x10000d13, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 120 | `0x4db614` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d1b, 8)` | Type cast without changing bit representation |
| 121 | `0x4db618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47e00, 8)` | Store value to memory address |
| 122 | `0x4db618` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4db618` | **INT_ADD** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000d23, 8), (register, 0x4040, 8)` | Integer addition |
| 124 | `0x4db618` | **CAST** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000af8, 8)` | Type cast without changing bit representation |
| 125 | `0x4db618` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d2b, 8)` | Type cast without changing bit representation |
| 126 | `0x4db61c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 127 | `0x4db624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48200, 8)` | Store value to memory address |
| 128 | `0x4db624` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4db624` | **INT_ADD** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000d33, 8), (register, 0x4040, 8)` | Integer addition |
| 130 | `0x4db624` | **CAST** | `(unique, 0x10000d33, 8)` | `(unique, 0x10000b18, 8)` | Type cast without changing bit representation |
| 131 | `0x4db624` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d3b, 8)` | Type cast without changing bit representation |
| 132 | `0x4db628` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 133 | `0x4db628` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4db62c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 135 | `0x4db634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 136 | `0x4db634` | **CBRANCH** | `` | `(ram, 0x4db5f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4db63c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x4db640` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 139 | `0x4db640` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001bb, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x4db64c` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Integer multiplication |
| 141 | `0x4db650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x4db65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 143 | `0x4db65c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4db65c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4db660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 146 | `0x4db66c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0xe, 4)` | Integer multiplication |
| 147 | `0x4db670` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 148 | `0x4db674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 149 | `0x4db67c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001b5, 4), (const, 0xc0, 4)` | Integer addition |
| 150 | `0x4db67c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4db680` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 152 | `0x4db680` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000125, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x4db680` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 154 | `0x4db680` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 155 | `0x4db680` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 156 | `0x4db680` | **INT_RIGHT** | `(unique, 0x10000125, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 157 | `0x4db684` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 158 | `0x4db68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 159 | `0x4db68c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4db68c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003f0, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4db690` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 162 | `0x4db690` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x4db694` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Left bit shift |
| 164 | `0x4db698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 165 | `0x4db69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 166 | `0x4db69c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4db69c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000408, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4db6a0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 169 | `0x4db6a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 170 | `0x4db6a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer addition |
| 171 | `0x4db6a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 172 | `0x4db6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 173 | `0x4db6ac` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4db6ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4db6b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 176 | `0x4db6b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x4db6b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc0, 8)` | Integer addition |
| 178 | `0x4db6b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x4db6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 180 | `0x4db6bc` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4db6bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000438, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4db6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 183 | `0x4db6c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x4db6c4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4db6c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000450, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x4db6cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 187 | `0x4db6d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x300, 4)` | Integer addition |
| 188 | `0x4db6d4` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 189 | `0x4db6d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 190 | `0x4db6dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x4db6dc` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4db6dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000468, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4db6e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 194 | `0x4db6e8` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 195 | `0x4db6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 196 | `0x4db6f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x4db6f0` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4db6f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x4db6f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xc0, 4)` | Integer addition |
| 200 | `0x4db6fc` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 201 | `0x4db700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 202 | `0x4db704` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x4db704` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4db704` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000498, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4db70c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xc0, 4)` | Integer addition |
| 206 | `0x4db710` | **CALL** | `` | `(ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 207 | `0x4db714` | **BRANCH** | `` | `(ram, 0x4db754, 1)` | Unconditional jump to target address |
| 208 | `0x4db71c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0x28, 8)` | Direct function call |
| 209 | `0x4db724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 210 | `0x4db724` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4db724` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004b8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4db728` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 213 | `0x4db72c` | **INT_EQUAL** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001bb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x4db72c` | **CBRANCH** | `` | `(ram, 0x4db648, 1), (unique, 0x100001bf, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4db72c` | **MULTIEQUAL** | `(unique, 0x100001bb, 4)` | `(unique, 0x4cd00, 4), (unique, 0x4cd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4db734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 217 | `0x4db734` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4db734` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4db738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 220 | `0x4db73c` | **INT_EQUAL** | `(unique, 0x100001b9, 1)` | `(unique, 0x100001b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x4db73c` | **CBRANCH** | `` | `(ram, 0x4db67c, 1), (unique, 0x100001b9, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4db73c` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4db744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 224 | `0x4db744` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4db744` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000530, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4db748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 227 | `0x4db748` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4db748` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4db74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 230 | `0x4db74c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4db74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000560, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4db750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x4db750` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4db750` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4db754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 236 | `0x4db75c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 237 | `0x4db75c` | **CBRANCH** | `` | `(ram, 0x4db7a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 238 | `0x4db768` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 239 | `0x4db76c` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4db76c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000598, 8), (register, 0x40d0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4db770` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 242 | `0x4db774` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 243 | `0x4db774` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4db774` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4db778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 246 | `0x4db77c` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4db77c` | **INT_ADD** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (register, 0x4050, 8)` | Integer addition |
| 248 | `0x4db77c` | **CAST** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 249 | `0x4db77c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d4b, 8)` | Type cast without changing bit representation |
| 250 | `0x4db784` | **LOAD** | `(unique, 0x10000bb8, 3)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 251 | `0x4db784` | **LOAD** | `(unique, 0x100001ac, 3)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 252 | `0x4db784` | **SUBPIECE** | `(unique, 0x4a500, 2)` | `(unique, 0x10000bb8, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x4db788` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Integer addition |
| 254 | `0x4db78c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x100001ac, 3)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4db794` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000175, 4), (const, 0x8, 4)` | Left bit shift |
| 256 | `0x4db794` | **INT_AND** | `(unique, 0x10000189, 2)` | `(unique, 0x4a500, 2), (const, 0xfe00, 2)` | Bitwise AND |
| 257 | `0x4db794` | **INT_OR** | `(unique, 0x1000018b, 2)` | `(unique, 0x10000199, 2), (unique, 0x10000193, 2)` | Bitwise OR |
| 258 | `0x4db794` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000189, 2), (unique, 0x1000018b, 2)` | Bitwise OR |
| 259 | `0x4db794` | **INT_RIGHT** | `(unique, 0x10000175, 4)` | `(unique, 0x100001a5, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x4db794` | **INT_AND** | `(unique, 0x10000199, 2)` | `(unique, 0x4a500, 2), (const, 0xff, 2)` | Bitwise AND |
| 261 | `0x4db794` | **INT_AND** | `(unique, 0x100001a5, 4)` | `(unique, 0x28400, 4), (const, 0x20, 4)` | Bitwise AND |
| 262 | `0x4db798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d53, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 263 | `0x4db798` | **SUBPIECE** | `(unique, 0x10000193, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x4db798` | **CAST** | `(unique, 0x10000d53, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 265 | `0x4db79c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 266 | `0x4db79c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x4db7a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 268 | `0x4db7a4` | **CBRANCH** | `` | `(ram, 0x4db774, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4db7ac` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x458c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4db7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 271 | `0x4db7b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 272 | `0x4db7b8` | **CBRANCH** | `` | `(ram, 0x4db80c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x4db7bc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 274 | `0x4db7c0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x4590, 8)` | Direct copy/assignment of a value |
| 275 | `0x4db7c4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x45a9, 8)` | Direct copy/assignment of a value |
| 276 | `0x4db7c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4db7c8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x4db7c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4db7c8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4db7c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4db7cc` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4db7cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100005c0, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4db7d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d5b, 8)` | Load value from memory address |
| 284 | `0x4db7d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d63, 8)` | Load value from memory address |
| 285 | `0x4db7d0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x4db7d0` | **CAST** | `(unique, 0x10000d5b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 287 | `0x4db7d0` | **CAST** | `(unique, 0x10000d63, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 288 | `0x4db7d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8)` | Load value from memory address |
| 289 | `0x4db7d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8)` | Load value from memory address |
| 290 | `0x4db7d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x4db7d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4db7d4` | **CAST** | `(unique, 0x10000d6b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 293 | `0x4db7d4` | **CAST** | `(unique, 0x10000d73, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 294 | `0x4db7d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8)` | Load value from memory address |
| 295 | `0x4db7d8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d83, 8)` | Load value from memory address |
| 296 | `0x4db7d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x4db7d8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x4db7d8` | **CAST** | `(unique, 0x10000d7b, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 299 | `0x4db7d8` | **CAST** | `(unique, 0x10000d83, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 300 | `0x4db7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 301 | `0x4db7e0` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d8b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 302 | `0x4db7e0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d93, 8)` | Load value from memory address |
| 303 | `0x4db7e0` | **CAST** | `(unique, 0x10000d8b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 304 | `0x4db7e0` | **CAST** | `(unique, 0x10000d93, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 305 | `0x4db7f0` | **CALL** | `` | `(ram, 0x4db870, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 306 | `0x4db7f0` | **CAST** | `(unique, 0x10000d9b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 307 | `0x4db7f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 308 | `0x4db7f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x4db7f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 310 | `0x4db7fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1c, 8)` | Integer addition |
| 311 | `0x4db800` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1c, 8)` | Integer addition |
| 312 | `0x4db808` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 313 | `0x4db808` | **CBRANCH** | `` | `(ram, 0x4db7c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4db818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 315 | `0x4db818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 316 | `0x4db818` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4db818` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4db818` | **PTRADD** | `(unique, 0x285300, 8)` | `(unique, 0x10000700, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x4db818` | **PTRADD** | `(unique, 0x10000940, 8)` | `(unique, 0x10000718, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4db818` | **INT_ADD** | `(unique, 0x10000da4, 8)` | `(unique, 0x10000d9c, 8), (const, 0x8, 8)` | Integer addition |
| 321 | `0x4db818` | **INT_ADD** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000dac, 8), (const, 0xc, 8)` | Integer addition |
| 322 | `0x4db818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 323 | `0x4db818` | **INT_ADD** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000dbc, 8), (const, 0x0, 8)` | Integer addition |
| 324 | `0x4db818` | **INT_ADD** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000dcc, 8), (const, 0x4, 8)` | Integer addition |
| 325 | `0x4db818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 326 | `0x4db818` | **CAST** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000940, 8)` | Type cast without changing bit representation |
| 327 | `0x4db818` | **CAST** | `(unique, 0x10000bbb, 8)` | `(unique, 0x10000da4, 8)` | Type cast without changing bit representation |
| 328 | `0x4db818` | **CAST** | `(unique, 0x10000dac, 8)` | `(unique, 0x10000940, 8)` | Type cast without changing bit representation |
| 329 | `0x4db818` | **CAST** | `(unique, 0x10000bc3, 8)` | `(unique, 0x10000db4, 8)` | Type cast without changing bit representation |
| 330 | `0x4db818` | **CAST** | `(unique, 0x10000dbc, 8)` | `(unique, 0x285300, 8)` | Type cast without changing bit representation |
| 331 | `0x4db818` | **CAST** | `(unique, 0x10000bcb, 8)` | `(unique, 0x10000dc4, 8)` | Type cast without changing bit representation |
| 332 | `0x4db818` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0x285300, 8)` | Type cast without changing bit representation |
| 333 | `0x4db818` | **CAST** | `(unique, 0x10000bd3, 8)` | `(unique, 0x10000dd4, 8)` | Type cast without changing bit representation |
| 334 | `0x4db820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 335 | `0x4db820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 336 | `0x4db820` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4db820` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4db820` | **PTRADD** | `(unique, 0x285300, 8)` | `(unique, 0x10000730, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x4db820` | **PTRADD** | `(unique, 0x10000960, 8)` | `(unique, 0x10000748, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4db820` | **INT_ADD** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8), (const, 0x8, 8)` | Integer addition |
| 341 | `0x4db820` | **INT_ADD** | `(unique, 0x10000df4, 8)` | `(unique, 0x10000dec, 8), (const, 0xc, 8)` | Integer addition |
| 342 | `0x4db820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 343 | `0x4db820` | **INT_ADD** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000dfc, 8), (const, 0x0, 8)` | Integer addition |
| 344 | `0x4db820` | **INT_ADD** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000e0c, 8), (const, 0x4, 8)` | Integer addition |
| 345 | `0x4db820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 346 | `0x4db820` | **CAST** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000960, 8)` | Type cast without changing bit representation |
| 347 | `0x4db820` | **CAST** | `(unique, 0x10000bdb, 8)` | `(unique, 0x10000de4, 8)` | Type cast without changing bit representation |
| 348 | `0x4db820` | **CAST** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000960, 8)` | Type cast without changing bit representation |
| 349 | `0x4db820` | **CAST** | `(unique, 0x10000be3, 8)` | `(unique, 0x10000df4, 8)` | Type cast without changing bit representation |
| 350 | `0x4db820` | **CAST** | `(unique, 0x10000dfc, 8)` | `(unique, 0x285300, 8)` | Type cast without changing bit representation |
| 351 | `0x4db820` | **CAST** | `(unique, 0x10000beb, 8)` | `(unique, 0x10000e04, 8)` | Type cast without changing bit representation |
| 352 | `0x4db820` | **CAST** | `(unique, 0x10000e0c, 8)` | `(unique, 0x285300, 8)` | Type cast without changing bit representation |
| 353 | `0x4db820` | **CAST** | `(unique, 0x10000bf3, 8)` | `(unique, 0x10000e14, 8)` | Type cast without changing bit representation |
| 354 | `0x4db828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 355 | `0x4db828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 356 | `0x4db828` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4db828` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4db828` | **PTRADD** | `(unique, 0x10000978, 8)` | `(unique, 0x10000760, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x4db828` | **PTRADD** | `(unique, 0x10000990, 8)` | `(unique, 0x10000778, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4db828` | **INT_ADD** | `(unique, 0x10000e24, 8)` | `(unique, 0x10000e1c, 8), (const, 0x18, 8)` | Integer addition |
| 361 | `0x4db828` | **INT_ADD** | `(unique, 0x10000e34, 8)` | `(unique, 0x10000e2c, 8), (const, 0x1c, 8)` | Integer addition |
| 362 | `0x4db828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 363 | `0x4db828` | **INT_ADD** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000e3c, 8), (const, 0x10, 8)` | Integer addition |
| 364 | `0x4db828` | **INT_ADD** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000e4c, 8), (const, 0x14, 8)` | Integer addition |
| 365 | `0x4db828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c13, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 366 | `0x4db828` | **CAST** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000990, 8)` | Type cast without changing bit representation |
| 367 | `0x4db828` | **CAST** | `(unique, 0x10000bfb, 8)` | `(unique, 0x10000e24, 8)` | Type cast without changing bit representation |
| 368 | `0x4db828` | **CAST** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000990, 8)` | Type cast without changing bit representation |
| 369 | `0x4db828` | **CAST** | `(unique, 0x10000c03, 8)` | `(unique, 0x10000e34, 8)` | Type cast without changing bit representation |
| 370 | `0x4db828` | **CAST** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 371 | `0x4db828` | **CAST** | `(unique, 0x10000c0b, 8)` | `(unique, 0x10000e44, 8)` | Type cast without changing bit representation |
| 372 | `0x4db828` | **CAST** | `(unique, 0x10000e4c, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 373 | `0x4db828` | **CAST** | `(unique, 0x10000c13, 8)` | `(unique, 0x10000e54, 8)` | Type cast without changing bit representation |
| 374 | `0x4db830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 375 | `0x4db830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 376 | `0x4db830` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x4db830` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4db830` | **PTRADD** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000790, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4db830` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(unique, 0x100007a8, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x4db830` | **INT_ADD** | `(unique, 0x10000e64, 8)` | `(unique, 0x10000e5c, 8), (const, 0x18, 8)` | Integer addition |
| 381 | `0x4db830` | **INT_ADD** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000e6c, 8), (const, 0x1c, 8)` | Integer addition |
| 382 | `0x4db830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c23, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 383 | `0x4db830` | **INT_ADD** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e7c, 8), (const, 0x10, 8)` | Integer addition |
| 384 | `0x4db830` | **INT_ADD** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000e8c, 8), (const, 0x14, 8)` | Integer addition |
| 385 | `0x4db830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c33, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 386 | `0x4db830` | **CAST** | `(unique, 0x10000e5c, 8)` | `(unique, 0x100009c0, 8)` | Type cast without changing bit representation |
| 387 | `0x4db830` | **CAST** | `(unique, 0x10000c1b, 8)` | `(unique, 0x10000e64, 8)` | Type cast without changing bit representation |
| 388 | `0x4db830` | **CAST** | `(unique, 0x10000e6c, 8)` | `(unique, 0x100009c0, 8)` | Type cast without changing bit representation |
| 389 | `0x4db830` | **CAST** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000e74, 8)` | Type cast without changing bit representation |
| 390 | `0x4db830` | **CAST** | `(unique, 0x10000e7c, 8)` | `(unique, 0x100009a8, 8)` | Type cast without changing bit representation |
| 391 | `0x4db830` | **CAST** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000e84, 8)` | Type cast without changing bit representation |
| 392 | `0x4db830` | **CAST** | `(unique, 0x10000e8c, 8)` | `(unique, 0x100009a8, 8)` | Type cast without changing bit representation |
| 393 | `0x4db830` | **CAST** | `(unique, 0x10000c33, 8)` | `(unique, 0x10000e94, 8)` | Type cast without changing bit representation |
| 394 | `0x4db838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 395 | `0x4db838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 396 | `0x4db838` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4db838` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4db838` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(unique, 0x100007c0, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x4db838` | **PTRADD** | `(unique, 0x100009f0, 8)` | `(unique, 0x100007d8, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x4db838` | **INT_ADD** | `(unique, 0x10000ea4, 8)` | `(unique, 0x10000e9c, 8), (const, 0x28, 8)` | Integer addition |
| 401 | `0x4db838` | **INT_ADD** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000eac, 8), (const, 0x2c, 8)` | Integer addition |
| 402 | `0x4db838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c43, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 403 | `0x4db838` | **INT_ADD** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000ebc, 8), (const, 0x20, 8)` | Integer addition |
| 404 | `0x4db838` | **INT_ADD** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ecc, 8), (const, 0x24, 8)` | Integer addition |
| 405 | `0x4db838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c53, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 406 | `0x4db838` | **CAST** | `(unique, 0x10000e9c, 8)` | `(unique, 0x100009f0, 8)` | Type cast without changing bit representation |
| 407 | `0x4db838` | **CAST** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000ea4, 8)` | Type cast without changing bit representation |
| 408 | `0x4db838` | **CAST** | `(unique, 0x10000eac, 8)` | `(unique, 0x100009f0, 8)` | Type cast without changing bit representation |
| 409 | `0x4db838` | **CAST** | `(unique, 0x10000c43, 8)` | `(unique, 0x10000eb4, 8)` | Type cast without changing bit representation |
| 410 | `0x4db838` | **CAST** | `(unique, 0x10000ebc, 8)` | `(unique, 0x100009d8, 8)` | Type cast without changing bit representation |
| 411 | `0x4db838` | **CAST** | `(unique, 0x10000c4b, 8)` | `(unique, 0x10000ec4, 8)` | Type cast without changing bit representation |
| 412 | `0x4db838` | **CAST** | `(unique, 0x10000ecc, 8)` | `(unique, 0x100009d8, 8)` | Type cast without changing bit representation |
| 413 | `0x4db838` | **CAST** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000ed4, 8)` | Type cast without changing bit representation |
| 414 | `0x4db840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 415 | `0x4db840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 416 | `0x4db840` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x4db840` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4db840` | **PTRADD** | `(unique, 0x10000a08, 8)` | `(unique, 0x100007f0, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x4db840` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000808, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x4db840` | **INT_ADD** | `(unique, 0x10000ee4, 8)` | `(unique, 0x10000edc, 8), (const, 0x28, 8)` | Integer addition |
| 421 | `0x4db840` | **INT_ADD** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000eec, 8), (const, 0x2c, 8)` | Integer addition |
| 422 | `0x4db840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c63, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 423 | `0x4db840` | **INT_ADD** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000efc, 8), (const, 0x20, 8)` | Integer addition |
| 424 | `0x4db840` | **INT_ADD** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000f0c, 8), (const, 0x24, 8)` | Integer addition |
| 425 | `0x4db840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c73, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 426 | `0x4db840` | **CAST** | `(unique, 0x10000edc, 8)` | `(unique, 0x10000a20, 8)` | Type cast without changing bit representation |
| 427 | `0x4db840` | **CAST** | `(unique, 0x10000c5b, 8)` | `(unique, 0x10000ee4, 8)` | Type cast without changing bit representation |
| 428 | `0x4db840` | **CAST** | `(unique, 0x10000eec, 8)` | `(unique, 0x10000a20, 8)` | Type cast without changing bit representation |
| 429 | `0x4db840` | **CAST** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000ef4, 8)` | Type cast without changing bit representation |
| 430 | `0x4db840` | **CAST** | `(unique, 0x10000efc, 8)` | `(unique, 0x10000a08, 8)` | Type cast without changing bit representation |
| 431 | `0x4db840` | **CAST** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000f04, 8)` | Type cast without changing bit representation |
| 432 | `0x4db840` | **CAST** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10000a08, 8)` | Type cast without changing bit representation |
| 433 | `0x4db840` | **CAST** | `(unique, 0x10000c73, 8)` | `(unique, 0x10000f14, 8)` | Type cast without changing bit representation |
| 434 | `0x4db848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 435 | `0x4db848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 436 | `0x4db848` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4db848` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4db848` | **PTRADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000820, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x4db848` | **PTRADD** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000838, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x4db848` | **INT_ADD** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000f1c, 8), (const, 0x38, 8)` | Integer addition |
| 441 | `0x4db848` | **INT_ADD** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000f2c, 8), (const, 0x3c, 8)` | Integer addition |
| 442 | `0x4db848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c83, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 443 | `0x4db848` | **INT_ADD** | `(unique, 0x10000f44, 8)` | `(unique, 0x10000f3c, 8), (const, 0x30, 8)` | Integer addition |
| 444 | `0x4db848` | **INT_ADD** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000f4c, 8), (const, 0x34, 8)` | Integer addition |
| 445 | `0x4db848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c93, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 446 | `0x4db848` | **CAST** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10000a50, 8)` | Type cast without changing bit representation |
| 447 | `0x4db848` | **CAST** | `(unique, 0x10000c7b, 8)` | `(unique, 0x10000f24, 8)` | Type cast without changing bit representation |
| 448 | `0x4db848` | **CAST** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10000a50, 8)` | Type cast without changing bit representation |
| 449 | `0x4db848` | **CAST** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000f34, 8)` | Type cast without changing bit representation |
| 450 | `0x4db848` | **CAST** | `(unique, 0x10000f3c, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 451 | `0x4db848` | **CAST** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000f44, 8)` | Type cast without changing bit representation |
| 452 | `0x4db848` | **CAST** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 453 | `0x4db848` | **CAST** | `(unique, 0x10000c93, 8)` | `(unique, 0x10000f54, 8)` | Type cast without changing bit representation |
| 454 | `0x4db850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c9b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 455 | `0x4db850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cab, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 456 | `0x4db850` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4db850` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4db850` | **PTRADD** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000850, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x4db850` | **PTRADD** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000868, 8), (register, 0x40d0, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x4db850` | **INT_ADD** | `(unique, 0x10000f64, 8)` | `(unique, 0x10000f5c, 8), (const, 0x38, 8)` | Integer addition |
| 461 | `0x4db850` | **INT_ADD** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000f6c, 8), (const, 0x3c, 8)` | Integer addition |
| 462 | `0x4db850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 463 | `0x4db850` | **INT_ADD** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000f7c, 8), (const, 0x30, 8)` | Integer addition |
| 464 | `0x4db850` | **INT_ADD** | `(unique, 0x10000f94, 8)` | `(unique, 0x10000f8c, 8), (const, 0x34, 8)` | Integer addition |
| 465 | `0x4db850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 466 | `0x4db850` | **CAST** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 467 | `0x4db850` | **CAST** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000f64, 8)` | Type cast without changing bit representation |
| 468 | `0x4db850` | **CAST** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 469 | `0x4db850` | **CAST** | `(unique, 0x10000ca3, 8)` | `(unique, 0x10000f74, 8)` | Type cast without changing bit representation |
| 470 | `0x4db850` | **CAST** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 471 | `0x4db850` | **CAST** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000f84, 8)` | Type cast without changing bit representation |
| 472 | `0x4db850` | **CAST** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 473 | `0x4db850` | **CAST** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000f94, 8)` | Type cast without changing bit representation |
| 474 | `0x4db86c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 648 | 3417 | 2769 |
| puVar1 | (unique, 0xef00, 8) | ? | — | 227 | 3614 | 3387 |
| ints_00 | (unique, 0x24100, 8) | ? | — | 106 | 3422 | 3316 |
| ints | (unique, 0x24100, 8) | ? | — | 69 | 3419 | 3350 |
| ppCVar2 | (unique, 0x24100, 8) | ? | — | 198 | 3426 | 3228 |
| ints_01 | (unique, 0x24100, 8) | ? | — | 119 | 3423 | 3304 |
| Region | (register, 0x4010, 4) | ? | — | 648 | 3556 | 2908 |
| uVar4 | (unique, 0x48000, 4) | ? | — | 230 | 231 | 1 |
| pStream | (register, 0x4008, 8) | ? | — | 69 | 444 | 375 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 499 | 3625 | 3126 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 806 | 816 | 10 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 135 | 145 | 10 |
| pCVar6 | (register, 0x4060, 8) | ? | — | 198 | 3497 | 3299 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 800 | 3199 | 2399 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 314 | 3199 | 2885 |
| RVar5 | (unique, 0x4cd00, 4) | ? | — | 818 | 3202 | 2384 |
| RVar5 | (unique, 0x4cd00, 4) | ? | — | 283 | 3202 | 2919 |
| RVar5 | (unique, 0x100001b5, 4) | ? | — | 321 | 3199 | 2878 |
| RVar5 | (unique, 0x100001bb, 4) | ? | — | 284 | 3202 | 2918 |
| buffer_00 | (register, 0x4000, 8) | ? | — | 292 | 312 | 20 |
| buffer | (register, 0x4000, 8) | ? | — | 154 | 3606 | 3452 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 357 | 359 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 341 | 351 | 10 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 264 | 1726 | 1462 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 504 | 1788 | 1284 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 662 | 1934 | 1272 |
| lVar10 | (register, 0x4040, 8) | ? | — | 264 | 3504 | 3240 |
| lVar10 | (register, 0x4040, 8) | ? | — | 181 | 1726 | 1545 |
| lVar10 | (register, 0x4050, 8) | ? | — | 504 | 3506 | 3002 |
| lVar10 | (register, 0x4050, 8) | ? | — | 478 | 1788 | 1310 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 662 | 3331 | 2669 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 585 | 1934 | 1349 |
| pUVar9 | (unique, 0x24100, 8) | ? | — | 3331 | 3626 | 295 |
| pUVar9 | (register, 0x4000, 8) | ? | — | 371 | 373 | 2 |
| pUVar9 | (register, 0x4000, 8) | ? | — | 385 | 387 | 2 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1821 | 3607 | 1786 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1821 | 3618 | 1797 |
| puVar12 | (register, 0x4058, 8) | ? | — | 872 | 3617 | 2745 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 205 | 1757 | 1552 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 484 | 1724 | 1240 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 655 | 1932 | 1277 |
| lVar11 | (register, 0x4040, 8) | ? | — | 484 | 1724 | 1240 |
| lVar11 | (register, 0x4040, 8) | ? | — | 470 | 1724 | 1254 |
| lVar11 | (register, 0x4048, 8) | ? | — | 205 | 1757 | 1552 |
| lVar11 | (register, 0x4048, 8) | ? | — | 182 | 1757 | 1575 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 655 | 1932 | 1277 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 584 | 1932 | 1348 |
| uVar14 | (register, 0x5000, 8) | ? | — | 872 | 875 | 3 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 669 | 1936 | 1267 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 669 | 3333 | 2664 |
| lVar13 | (register, 0x40c0, 8) | ? | — | 586 | 1936 | 1350 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Region | typedef Int32 sdword | 1 |
| pStream | RwStream * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar5 | (unique, 0x100001b5, 4) | 0x4db73c | INT_EQUAL@0x4db73c, INT_ADD@0x4db67c |
| RVar5 | (unique, 0x100001bb, 4) | 0x4db72c | INT_EQUAL@0x4db72c, INT_SEXT@0x4db640 |
| lVar10 | (register, 0x4040, 8) | 0x4db5f0 | PTRADD@0x4db600, INT_ADD@0x4db608, INT_ADD@0x4db608, INT_ADD@0x4db618, INT_ADD@0x4db624... |
| lVar10 | (register, 0x4050, 8) | 0x4db774 | INT_ADD@0x4db77c, INT_ADD@0x4db788 |
| lVar10 | (register, 0x40b8, 8) | 0x4db7c8 | PTRADD@0x4db7c8, INT_ADD@0x4db7fc |
| puVar12 | (register, 0x4058, 8) | 0x4db5f0 | PTRADD@0x4db5f4, PTRADD@0x4db604, LOAD@0x4db604, PTRADD@0x4db610, CAST@0x4db610, CAST@0... |
| lVar11 | (register, 0x4040, 8) | 0x4db774 | INT_ADD@0x4db778 |
| lVar11 | (register, 0x4048, 8) | 0x4db5f0 | INT_ADD@0x4db5f8 |
| lVar11 | (register, 0x40b0, 8) | 0x4db7c8 | INT_ADD@0x4db7f8 |
| lVar13 | (register, 0x40c0, 8) | 0x4db7c8 | PTRADD@0x4db7cc, INT_ADD@0x4db800 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 242

## Decompiler AST

Nodes: 970 | Edges: 969

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db4ec | — |
| block_1 | BlockNode | B1 | 0x4db718 | — |
| block_2 | BlockNode | B2 | 0x4db594 | — |
| block_3 | BlockNode | B3 | 0x4db5dc | — |
| block_4 | BlockNode | B4 | 0x4db5f0 | — |
| block_5 | BlockNode | B5 | 0x4db638 | — |
| block_6 | BlockNode | B6 | 0x4db72c | — |
| block_7 | BlockNode | B7 | 0x4db648 | — |
| block_8 | BlockNode | B8 | 0x4db730 | — |
| block_9 | BlockNode | B9 | 0x4db73c | — |
| block_10 | BlockNode | B10 | 0x4db740 | — |
| block_11 | BlockNode | B11 | 0x4db67c | — |
| block_12 | BlockNode | B12 | 0x4db754 | — |
| block_13 | BlockNode | B13 | 0x4db760 | — |
| block_14 | BlockNode | B14 | 0x4db774 | — |
| block_15 | BlockNode | B15 | 0x4db7a8 | — |
| block_16 | BlockNode | B16 | 0x4db7bc | — |
| block_17 | BlockNode | B17 | 0x4db7c8 | — |
| block_18 | BlockNode | B18 | 0x4db80c | — |
| stmt_0 | StmtNode | assignment | 0x4db510 | 0 |
| expr_1 | ExprNode | (unique, 0x10000220, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db510 | 1 |
| expr_3 | ExprNode | (unique, 0x10000228, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4db510 | 2 |
| expr_5 | ExprNode | (unique, 0x10000230, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db510 | 3 |
| expr_7 | ExprNode | (unique, 0x10000238, 8) (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4db510 | 4 |
| expr_9 | ExprNode | (unique, 0x10000240, 8) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4db510 | 5 |
| expr_11 | ExprNode | (unique, 0x10000248, 8) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4db51c | 6 |
| expr_13 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db51c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000258, 8), (unique, 0x10000220, 8), (const... | — | — |
| stmt_16 | StmtNode | assignment | 0x4db52c | 8 |
| expr_17 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db52c | 9 |
| expr_19 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db52c | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4db52c | 11 |
| expr_23 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db52c | 12 |
| expr_25 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4db52c | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4db52c | 14 |
| expr_29 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db52c | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db52c | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4db52c | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4db52c | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db52c | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db52c | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4db52c | 21 |
| expr_43 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db52c | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4db52c | 23 |
| expr_47 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4db52c | 24 |
| expr_49 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db52c | 25 |
| expr_51 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db52c | 26 |
| expr_53 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4db52c | 27 |
| expr_55 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4db52c | 28 |
| expr_57 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db52c | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db52c | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4db52c | 31 |
| expr_63 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4db52c | 32 |
| expr_65 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4db52c | 33 |
| expr_67 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4db52c | 34 |
| expr_69 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db52c | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4db52c | 36 |
| expr_73 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4db52c | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4db52c | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4db52c | 39 |
| expr_79 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4db52c | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4db52c | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4db530 | 42 |
| expr_85 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4db538 | 43 |
| expr_87 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4db538 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000270, 8), (unique, 0x10000228, 8), (const... | — | — |
| stmt_90 | StmtNode | call | 0x4db544 | 45 |
| expr_91 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x4db54c | 46 |
| expr_93 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x2208, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4db54c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000288, 8), (unique, 0x10000230, 8), (const... | — | — |
| stmt_96 | StmtNode | call | 0x4db558 | 48 |
| expr_97 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x4db560 | 49 |
| expr_99 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x2328, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4db560 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a0, 8), (unique, 0x10000238, 8), (const... | — | — |
| stmt_102 | StmtNode | call | 0x4db570 | 51 |
| expr_103 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x4db578 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x2448, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4db578 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002b8, 8), (unique, 0x10000240, 8), (const... | — | — |
| stmt_108 | StmtNode | call | 0x4db588 | 54 |
| expr_109 | ExprNode | None (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_110 | StmtNode | load | 0x4db58c | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4db58c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4db58c | 57 |
| expr_115 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4db58c | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d0, 8), (unique, 0x10000248, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x4db590 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4db590 | 60 |
| expr_121 | ExprNode | None (ram, 0x4db718, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4db598 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4db59c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4db5a4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4db5a4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4db5a4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000308, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_132 | StmtNode | load | 0x4db5a8 | 66 |
| expr_133 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4db5a8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4db5b0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4db5b4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4db5b8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4db5c8 | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0x1c, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4db5cc | 72 |
| expr_145 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_146 | StmtNode | load | 0x4db5d0 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4db5d8 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4db5d8 | 75 |
| expr_151 | ExprNode | None (ram, 0x4db638, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4db5e0 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4db5e4 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4db5e8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4db5e8 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000320, 8), (register, 0x40d0, 8), (const, ... | — | — |
| stmt_160 | StmtNode | assignment | 0x4db5ec | 80 |
| expr_161 | ExprNode | (unique, 0x10000cc3, 8) (unique, 0x10000cbb, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4db5ec | 81 |
| expr_163 | ExprNode | (unique, 0x10000cbb, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4db5ec | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cc3, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4db5f0 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4db5f0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4db5f0 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4db5f0 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4db5f4 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000ccb, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4db5f4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4db5f4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000ccb, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4db5f8 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4db600 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cd3, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4db600 | 92 |
| expr_185 | ExprNode | (unique, 0x10000ab8, 8) (register, 0x4060, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4db600 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ab8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x4db600 | 94 |
| expr_189 | ExprNode | (unique, 0x10000cd3, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4db604 | 95 |
| expr_191 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4db604 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4db604 | 97 |
| expr_195 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4db608 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5008, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4db608 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4db608 | 100 |
| expr_201 | ExprNode | (unique, 0x10000ad0, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4db608 | 101 |
| expr_203 | ExprNode | (unique, 0x10000ce3, 8) (unique, 0x10000cdb, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4db608 | 102 |
| expr_205 | ExprNode | (unique, 0x10000ae8, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4db608 | 103 |
| expr_207 | ExprNode | (unique, 0x10000cf3, 8) (unique, 0x10000ceb, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4db608 | 104 |
| expr_209 | ExprNode | (unique, 0x10000cdb, 8) (unique, 0x10000ad0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4db608 | 105 |
| expr_211 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000ce3, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4db608 | 106 |
| expr_213 | ExprNode | (unique, 0x10000ceb, 8) (unique, 0x10000ae8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4db608 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000cf3, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4db60c | 108 |
| expr_217 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4db610 | 109 |
| expr_219 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4db610 | 110 |
| expr_221 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4db610 | 111 |
| expr_223 | ExprNode | (unique, 0x10000d0b, 8) (unique, 0x10000d03, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4db610 | 112 |
| expr_225 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4db610 | 113 |
| expr_227 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4db610 | 114 |
| expr_229 | ExprNode | (unique, 0x10000cfb, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_230 | StmtNode | assignment | 0x4db610 | 115 |
| expr_231 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000cfb, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4db610 | 116 |
| expr_233 | ExprNode | (unique, 0x10000d03, 8) (register, 0x4058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4db610 | 117 |
| expr_235 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000d0b, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4db614 | 118 |
| expr_237 | ExprNode | (unique, 0x10000d1b, 8) (unique, 0x10000d13, 8), (const, 0x1c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4db614 | 119 |
| expr_239 | ExprNode | (unique, 0x10000d13, 8) (register, 0x4058, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4db614 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d1b, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4db618 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47e00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4db618 | 122 |
| expr_245 | ExprNode | (unique, 0x10000af8, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4db618 | 123 |
| expr_247 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x10000d23, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4db618 | 124 |
| expr_249 | ExprNode | (unique, 0x10000d23, 8) (unique, 0x10000af8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4db618 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000d2b, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4db61c | 126 |
| expr_253 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | store | 0x4db624 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4db624 | 128 |
| expr_257 | ExprNode | (unique, 0x10000b18, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4db624 | 129 |
| expr_259 | ExprNode | (unique, 0x10000d3b, 8) (unique, 0x10000d33, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4db624 | 130 |
| expr_261 | ExprNode | (unique, 0x10000d33, 8) (unique, 0x10000b18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4db624 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d3b, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4db628 | 132 |
| expr_265 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4db628 | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4db62c | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4db634 | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x4db634 | 136 |
| expr_273 | ExprNode | None (ram, 0x4db5f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | call | 0x4db63c | 137 |
| expr_275 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4db640 | 138 |
| expr_277 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4db640 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x100001bb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4db64c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0xe, 8) | — | — |
| stmt_282 | StmtNode | call | 0x4db650 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | store | 0x4db65c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4db65c | 143 |
| expr_287 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4db65c | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000358, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | load | 0x4db660 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4db66c | 146 |
| expr_293 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0xe, 4) | — | — |
| stmt_294 | StmtNode | call | 0x4db670 | 147 |
| expr_295 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_296 | StmtNode | load | 0x4db674 | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4db67c | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001b5, 4), (const, 0xc0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4db67c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4db680 | 151 |
| expr_303 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4db680 | 152 |
| expr_305 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000125, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4db680 | 153 |
| expr_307 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4db680 | 154 |
| expr_309 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4db680 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4db680 | 156 |
| expr_313 | ExprNode | (unique, 0x10000125, 4) (unique, 0x22f00, 4), (const, 0x1f, 8) | — | — |
| stmt_314 | StmtNode | call | 0x4db684 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | store | 0x4db68c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4db68c | 159 |
| expr_319 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4db68c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003f0, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_322 | StmtNode | load | 0x4db690 | 161 |
| expr_323 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4db690 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4db694 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | call | 0x4db698 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | store | 0x4db69c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4db69c | 166 |
| expr_333 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4db69c | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000408, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_336 | StmtNode | load | 0x4db6a0 | 168 |
| expr_337 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4db6a0 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4db6a4 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc0, 8) | — | — |
| stmt_342 | StmtNode | call | 0x4db6a8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | store | 0x4db6ac | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4db6ac | 173 |
| expr_347 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4db6ac | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000420, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_350 | StmtNode | load | 0x4db6b0 | 175 |
| expr_351 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4db6b0 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4db6b4 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc0, 8) | — | — |
| stmt_356 | StmtNode | call | 0x4db6b8 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | store | 0x4db6bc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4db6bc | 180 |
| expr_361 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4db6bc | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000438, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | load | 0x4db6c0 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_366 | StmtNode | load | 0x4db6c4 | 183 |
| expr_367 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4db6c4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4db6c4 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000450, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | assignment | 0x4db6cc | 186 |
| expr_373 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4db6d0 | 187 |
| expr_375 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x300, 4) | — | — |
| stmt_376 | StmtNode | call | 0x4db6d4 | 188 |
| expr_377 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_378 | StmtNode | load | 0x4db6d8 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4db6dc | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4db6dc | 191 |
| expr_383 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4db6dc | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000468, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x4db6e4 | 193 |
| expr_387 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | call | 0x4db6e8 | 194 |
| expr_389 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_390 | StmtNode | load | 0x4db6ec | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_392 | StmtNode | load | 0x4db6f0 | 196 |
| expr_393 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4db6f0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4db6f0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000480, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_398 | StmtNode | assignment | 0x4db6f8 | 199 |
| expr_399 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xc0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x4db6fc | 200 |
| expr_401 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_402 | StmtNode | load | 0x4db700 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4db704 | 202 |
| expr_405 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4db704 | 203 |
| expr_407 | ExprNode | (unique, 0x10000498, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4db704 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000498, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x4db70c | 205 |
| expr_411 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xc0, 4) | — | — |
| stmt_412 | StmtNode | call | 0x4db710 | 206 |
| expr_413 | ExprNode | None (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_414 | StmtNode | branch | 0x4db714 | 207 |
| expr_415 | ExprNode | None (ram, 0x4db754, 1) | — | — |
| stmt_416 | StmtNode | call | 0x4db71c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0x28, 8) | — | — |
| stmt_418 | StmtNode | store | 0x4db724 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4db724 | 210 |
| expr_421 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4db724 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b8, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_424 | StmtNode | load | 0x4db728 | 212 |
| expr_425 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4db72c | 213 |
| expr_427 | ExprNode | (unique, 0x100001bf, 1) (unique, 0x100001bb, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x4db72c | 214 |
| expr_429 | ExprNode | None (ram, 0x4db648, 1), (unique, 0x100001bf, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4db72c | 215 |
| expr_431 | ExprNode | (unique, 0x100001bb, 4) (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_432 | StmtNode | store | 0x4db734 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4db734 | 217 |
| expr_435 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4db734 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d8, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_438 | StmtNode | load | 0x4db738 | 219 |
| expr_439 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4db73c | 220 |
| expr_441 | ExprNode | (unique, 0x100001b9, 1) (unique, 0x100001b5, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4db73c | 221 |
| expr_443 | ExprNode | None (ram, 0x4db67c, 1), (unique, 0x100001b9, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4db73c | 222 |
| expr_445 | ExprNode | (unique, 0x100001b5, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_446 | StmtNode | store | 0x4db744 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4db744 | 224 |
| expr_449 | ExprNode | (unique, 0x10000530, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4db744 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000530, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_452 | StmtNode | store | 0x4db748 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4db748 | 227 |
| expr_455 | ExprNode | (unique, 0x10000548, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4db748 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000548, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_458 | StmtNode | store | 0x4db74c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4db74c | 230 |
| expr_461 | ExprNode | (unique, 0x10000560, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4db74c | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000560, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_464 | StmtNode | store | 0x4db750 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4db750 | 233 |
| expr_467 | ExprNode | (unique, 0x10000578, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4db750 | 234 |
| expr_469 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000578, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_470 | StmtNode | load | 0x4db754 | 235 |
| expr_471 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4db75c | 236 |
| expr_473 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_474 | StmtNode | branch | 0x4db75c | 237 |
| expr_475 | ExprNode | None (ram, 0x4db7a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x4db768 | 238 |
| expr_477 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x4db76c | 239 |
| expr_479 | ExprNode | (unique, 0x10000598, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db510 | (unique, 0x10000220, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000220, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x4db510 | (unique, 0x10000228, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000228, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x4db510 | (unique, 0x10000230, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000230, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x4db510 | (unique, 0x10000238, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000238, 8) | (register, 0x4010, 4) | inferred |
| 4 | 0x4db510 | (unique, 0x10000240, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000240, 8) | (register, 0x4010, 4) | inferred |
| 5 | 0x4db510 | (unique, 0x10000248, 8) = int_sext((register, 0x4010, 4)) | (unique, 0x10000248, 8) | (register, 0x4010, 4) | inferred |
| 6 | 0x4db51c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 7 | 0x4db51c | (unique, 0x24100, 8) = ptradd((unique, 0x10000258, 8), (unique, 0x10000220, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000258, 8), (unique, 0x10000220, 8), (const, 0x4, 8) | inferred |
| 8 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 9 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 10 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 11 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 12 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 13 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 14 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 15 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 16 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 17 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 18 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 20 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 21 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 22 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 23 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 24 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 25 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 26 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 27 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 28 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 29 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 30 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 31 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 32 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 33 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 34 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 36 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 37 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 38 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 39 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 40 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 41 | 0x4db52c | (register, 0x40d0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40d0, 8) | (register, 0x4010, 4) | inferred |
| 42 | 0x4db530 | (ram, 0x32b0e0, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (c... | inferred |
| 43 | 0x4db538 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 44 | 0x4db538 | (unique, 0x24100, 8) = ptradd((unique, 0x10000270, 8), (unique, 0x10000228, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000270, 8), (unique, 0x10000228, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4db544 | (ram, 0x32b0e0, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (c... | inferred |
| 46 | 0x4db54c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x2208, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x2208, 8) | inferred |
| 47 | 0x4db54c | (unique, 0x24100, 8) = ptradd((unique, 0x10000288, 8), (unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000288, 8), (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4db558 | (ram, 0x32b0e0, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (c... | inferred |
| 49 | 0x4db560 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2328, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x2328, 8) | inferred |
| 50 | 0x4db560 | (unique, 0x24100, 8) = ptradd((unique, 0x100002a0, 8), (unique, 0x10000238, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a0, 8), (unique, 0x10000238, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4db570 | (ram, 0x32b0e0, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (c... | inferred |
| 52 | 0x4db578 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2448, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x2448, 8) | inferred |
| 53 | 0x4db578 | (unique, 0x24100, 8) = ptradd((unique, 0x100002b8, 8), (unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002b8, 8), (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4db588 | (ram, 0x32b0e0, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x32b0e0, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (c... | inferred |
| 55 | 0x4db58c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4db58c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x4db58c | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 58 | 0x4db58c | (unique, 0xc000, 8) = ptradd((unique, 0x100002d0, 8), (unique, 0x10000248, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d0, 8), (unique, 0x10000248, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4db590 | (unique, 0x31500, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x4db590 | if ((unique, 0x31500, 1)) goto (ram, 0x4db718, 1) |  | (ram, 0x4db718, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x4db598 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 62 | 0x4db59c | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x4db5a4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 64 | 0x4db5a4 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 65 | 0x4db5a4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000308, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4db5a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 67 | 0x4db5a8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 68 | 0x4db5b0 | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (const, 0x1c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x4db5b4 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x4db5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 71 | 0x4db5c8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x1c, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x1c, 4) | inferred |
| 72 | 0x4db5cc | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 73 | 0x4db5d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 74 | 0x4db5d8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 75 | 0x4db5d8 | if ((unique, 0x2400, 1)) goto (ram, 0x4db638, 1) |  | (ram, 0x4db638, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x4db5e0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 77 | 0x4db5e4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x4db5e8 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 79 | 0x4db5e8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000320, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000320, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4db5ec | (unique, 0x10000cc3, 8) = (unique, 0x10000cbb, 8) + (const, 0x8, 8) | (unique, 0x10000cc3, 8) | (unique, 0x10000cbb, 8), (const, 0x8, 8) | exact |
| 81 | 0x4db5ec | (unique, 0x10000cbb, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x4db5ec | (unique, 0x23700, 8) = cast((unique, 0x10000cc3, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cc3, 8) | inferred |
| 83 | 0x4db5f0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 84 | 0x4db5f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x4db5f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x4db5f0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x4db5f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ccb, 8) | exact |
| 88 | 0x4db5f4 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4db5f4 | (unique, 0x10000ccb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ccb, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x4db5f8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 91 | 0x4db600 | *((unique, 0x10000cd3, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd3, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x4db600 | (unique, 0x10000ab8, 8) = ptrsub((register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0x10000ab8, 8) | (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 93 | 0x4db600 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ab8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4db600 | (unique, 0x10000cd3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cd3, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x4db604 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 96 | 0x4db604 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 97 | 0x4db604 | (unique, 0x100000bd, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000bd, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 98 | 0x4db608 | *((unique, 0x100000c5, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (register, 0x5008, 8) | exact |
| 99 | 0x4db608 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 100 | 0x4db608 | (unique, 0x10000ad0, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 101 | 0x4db608 | (unique, 0x10000ce3, 8) = (unique, 0x10000cdb, 8) + (register, 0x4040, 8) | (unique, 0x10000ce3, 8) | (unique, 0x10000cdb, 8), (register, 0x4040, 8) | exact |
| 102 | 0x4db608 | (unique, 0x10000ae8, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000ae8, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 103 | 0x4db608 | (unique, 0x10000cf3, 8) = (unique, 0x10000ceb, 8) + (register, 0x4040, 8) | (unique, 0x10000cf3, 8) | (unique, 0x10000ceb, 8), (register, 0x4040, 8) | exact |
| 104 | 0x4db608 | (unique, 0x10000cdb, 8) = cast((unique, 0x10000ad0, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x10000ad0, 8) | inferred |
| 105 | 0x4db608 | (unique, 0xc400, 8) = cast((unique, 0x10000ce3, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ce3, 8) | inferred |
| 106 | 0x4db608 | (unique, 0x10000ceb, 8) = cast((unique, 0x10000ae8, 8)) | (unique, 0x10000ceb, 8) | (unique, 0x10000ae8, 8) | inferred |
| 107 | 0x4db608 | (unique, 0x100000c5, 8) = cast((unique, 0x10000cf3, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000cf3, 8) | inferred |
| 108 | 0x4db60c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 109 | 0x4db610 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x4db610 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 111 | 0x4db610 | (unique, 0x10000d0b, 8) = (unique, 0x10000d03, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x10000d0b, 8) | (unique, 0x10000d03, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 112 | 0x4db610 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 113 | 0x4db610 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 114 | 0x4db610 | (unique, 0x10000cfb, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000cfb, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4db610 | (unique, 0xef00, 8) = cast((unique, 0x10000cfb, 8)) | (unique, 0xef00, 8) | (unique, 0x10000cfb, 8) | inferred |
| 116 | 0x4db610 | (unique, 0x10000d03, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000d03, 8) | (register, 0x4058, 8) | inferred |
| 117 | 0x4db610 | (unique, 0x47f00, 8) = cast((unique, 0x10000d0b, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000d0b, 8) | inferred |
| 118 | 0x4db614 | (unique, 0x10000d1b, 8) = (unique, 0x10000d13, 8) + (const, 0x1c, 8) | (unique, 0x10000d1b, 8) | (unique, 0x10000d13, 8), (const, 0x1c, 8) | exact |
| 119 | 0x4db614 | (unique, 0x10000d13, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000d13, 8) | (register, 0x4058, 8) | inferred |
| 120 | 0x4db614 | (unique, 0x23700, 8) = cast((unique, 0x10000d1b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d1b, 8) | inferred |
| 121 | 0x4db618 | *((unique, 0xe300, 8)) = (unique, 0x47e00, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47e00, 8) | exact |
| 122 | 0x4db618 | (unique, 0x10000af8, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000af8, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4db618 | (unique, 0x10000d2b, 8) = (unique, 0x10000d23, 8) + (register, 0x4040, 8) | (unique, 0x10000d2b, 8) | (unique, 0x10000d23, 8), (register, 0x4040, 8) | exact |
| 124 | 0x4db618 | (unique, 0x10000d23, 8) = cast((unique, 0x10000af8, 8)) | (unique, 0x10000d23, 8) | (unique, 0x10000af8, 8) | inferred |
| 125 | 0x4db618 | (unique, 0xe300, 8) = cast((unique, 0x10000d2b, 8)) | (unique, 0xe300, 8) | (unique, 0x10000d2b, 8) | inferred |
| 126 | 0x4db61c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 127 | 0x4db624 | *((unique, 0xc200, 8)) = (unique, 0x48200, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48200, 8) | exact |
| 128 | 0x4db624 | (unique, 0x10000b18, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x10000b18, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 129 | 0x4db624 | (unique, 0x10000d3b, 8) = (unique, 0x10000d33, 8) + (register, 0x4040, 8) | (unique, 0x10000d3b, 8) | (unique, 0x10000d33, 8), (register, 0x4040, 8) | exact |
| 130 | 0x4db624 | (unique, 0x10000d33, 8) = cast((unique, 0x10000b18, 8)) | (unique, 0x10000d33, 8) | (unique, 0x10000b18, 8) | inferred |
| 131 | 0x4db624 | (unique, 0xc200, 8) = cast((unique, 0x10000d3b, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d3b, 8) | inferred |
| 132 | 0x4db628 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 133 | 0x4db628 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 134 | 0x4db62c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 135 | 0x4db634 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 136 | 0x4db634 | if ((unique, 0x2400, 1)) goto (ram, 0x4db5f0, 1) |  | (ram, 0x4db5f0, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x4db63c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x4db640 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 139 | 0x4db640 | (register, 0x4040, 8) = int_sext((unique, 0x100001bb, 4)) | (register, 0x4040, 8) | (unique, 0x100001bb, 4) | inferred |
| 140 | 0x4db64c | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (const, 0xe, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 141 | 0x4db650 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x4db65c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 143 | 0x4db65c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 144 | 0x4db65c | (unique, 0xc200, 8) = ptradd((unique, 0x10000358, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 145 | 0x4db660 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 146 | 0x4db66c | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xe, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0xe, 4) | inferred |
| 147 | 0x4db670 | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 148 | 0x4db674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 149 | 0x4db67c | (unique, 0x22f00, 4) = (unique, 0x100001b5, 4) + (const, 0xc0, 4) | (unique, 0x22f00, 4) | (unique, 0x100001b5, 4), (const, 0xc0, 4) | exact |
| 150 | 0x4db67c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 151 | 0x4db680 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 152 | 0x4db680 | (unique, 0x67600, 8) = int_zext((unique, 0x10000125, 4)) | (unique, 0x67600, 8) | (unique, 0x10000125, 4) | inferred |
| 153 | 0x4db680 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 154 | 0x4db680 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 155 | 0x4db680 | (register, 0x4000, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4000, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 156 | 0x4db680 | (unique, 0x10000125, 4) = int_right((unique, 0x22f00, 4), (const, 0x1f, 8)) | (unique, 0x10000125, 4) | (unique, 0x22f00, 4), (const, 0x1f, 8) | inferred |
| 157 | 0x4db684 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x4db68c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 159 | 0x4db68c | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 160 | 0x4db68c | (unique, 0xc200, 8) = ptradd((unique, 0x100003f0, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f0, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 161 | 0x4db690 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 162 | 0x4db690 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 163 | 0x4db694 | (register, 0x4000, 8) = int_left((register, 0x4040, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 164 | 0x4db698 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x4db69c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 166 | 0x4db69c | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 167 | 0x4db69c | (unique, 0xc200, 8) = ptradd((unique, 0x10000408, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000408, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 168 | 0x4db6a0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 169 | 0x4db6a0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 170 | 0x4db6a4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc0, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | exact |
| 171 | 0x4db6a8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x4db6ac | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 173 | 0x4db6ac | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 174 | 0x4db6ac | (unique, 0xc200, 8) = ptradd((unique, 0x10000420, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 175 | 0x4db6b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 176 | 0x4db6b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 177 | 0x4db6b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc0, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc0, 8) | exact |
| 178 | 0x4db6b8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x4db6bc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 180 | 0x4db6bc | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 181 | 0x4db6bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000438, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000438, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 182 | 0x4db6c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 183 | 0x4db6c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x4db6c4 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 185 | 0x4db6c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000450, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000450, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 186 | 0x4db6cc | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 187 | 0x4db6d0 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x300, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x300, 4) | exact |
| 188 | 0x4db6d4 | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x22f00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 189 | 0x4db6d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 190 | 0x4db6dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x4db6dc | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 192 | 0x4db6dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000468, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000468, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 193 | 0x4db6e4 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 194 | 0x4db6e8 | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 195 | 0x4db6ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 196 | 0x4db6f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x4db6f0 | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 198 | 0x4db6f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000480, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 199 | 0x4db6f8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xc0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xc0, 4) | exact |
| 200 | 0x4db6fc | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x22f00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 201 | 0x4db700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 202 | 0x4db704 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x4db704 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 204 | 0x4db704 | (unique, 0xc200, 8) = ptradd((unique, 0x10000498, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000498, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 205 | 0x4db70c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xc0, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xc0, 4) | exact |
| 206 | 0x4db710 | (ram, 0x3291a0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x22f00, 4)) |  | (ram, 0x3291a0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 207 | 0x4db714 | branch((ram, 0x4db754, 1)) |  | (ram, 0x4db754, 1) | inferred |
| 208 | 0x4db71c | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0x28, 8) | inferred |
| 209 | 0x4db724 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 210 | 0x4db724 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 211 | 0x4db724 | (unique, 0xc200, 8) = ptradd((unique, 0x100004b8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4db728 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 213 | 0x4db72c | (unique, 0x100001bf, 1) = int_equal((unique, 0x100001bb, 4), (const, 0x0, 4)) | (unique, 0x100001bf, 1) | (unique, 0x100001bb, 4), (const, 0x0, 4) | inferred |
| 214 | 0x4db72c | if ((unique, 0x100001bf, 1)) goto (ram, 0x4db648, 1) |  | (ram, 0x4db648, 1), (unique, 0x100001bf, 1) | inferred |
| 215 | 0x4db72c | (unique, 0x100001bb, 4) = phi((unique, 0x4cd00, 4), (unique, 0x4cd00, 4)) | (unique, 0x100001bb, 4) | (unique, 0x4cd00, 4), (unique, 0x4cd00, 4) | inferred |
| 216 | 0x4db734 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 217 | 0x4db734 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 218 | 0x4db734 | (unique, 0xc200, 8) = ptradd((unique, 0x100004d8, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d8, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 219 | 0x4db738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 220 | 0x4db73c | (unique, 0x100001b9, 1) = int_equal((unique, 0x100001b5, 4), (const, 0x0, 4)) | (unique, 0x100001b9, 1) | (unique, 0x100001b5, 4), (const, 0x0, 4) | inferred |
| 221 | 0x4db73c | if ((unique, 0x100001b9, 1)) goto (ram, 0x4db67c, 1) |  | (ram, 0x4db67c, 1), (unique, 0x100001b9, 1) | inferred |
| 222 | 0x4db73c | (unique, 0x100001b5, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x100001b5, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 223 | 0x4db744 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 224 | 0x4db744 | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 225 | 0x4db744 | (unique, 0xc200, 8) = ptradd((unique, 0x10000530, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000530, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 226 | 0x4db748 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 227 | 0x4db748 | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 228 | 0x4db748 | (unique, 0xc200, 8) = ptradd((unique, 0x10000548, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 229 | 0x4db74c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 230 | 0x4db74c | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 231 | 0x4db74c | (unique, 0xc200, 8) = ptradd((unique, 0x10000560, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000560, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 232 | 0x4db750 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 233 | 0x4db750 | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 234 | 0x4db750 | (unique, 0xc200, 8) = ptradd((unique, 0x10000578, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 235 | 0x4db754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 236 | 0x4db75c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 237 | 0x4db75c | if ((unique, 0x2400, 1)) goto (ram, 0x4db7a8, 1) |  | (ram, 0x4db7a8, 1), (unique, 0x2400, 1) | inferred |
| 238 | 0x4db768 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 239 | 0x4db76c | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 240 | 0x4db76c | (unique, 0x24100, 8) = ptradd((unique, 0x10000598, 8), (register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000598, 8), (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 241 | 0x4db770 | (register, 0x4050, 8) = copy((const, 0x20, 8)) | (register, 0x4050, 8) | (const, 0x20, 8) | inferred |
| 242 | 0x4db774 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 243 | 0x4db774 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 244 | 0x4db774 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 245 | 0x4db778 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 246 | 0x4db77c | (unique, 0x10000b28, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000b28, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4db77c | (unique, 0x10000d4b, 8) = (unique, 0x10000d43, 8) + (register, 0x4050, 8) | (unique, 0x10000d4b, 8) | (unique, 0x10000d43, 8), (register, 0x4050, 8) | exact |
| 248 | 0x4db77c | (unique, 0x10000d43, 8) = cast((unique, 0x10000b28, 8)) | (unique, 0x10000d43, 8) | (unique, 0x10000b28, 8) | inferred |
| 249 | 0x4db77c | (unique, 0x24100, 8) = cast((unique, 0x10000d4b, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d4b, 8) | inferred |
| 250 | 0x4db784 | (unique, 0x10000bb8, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000bb8, 3) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 251 | 0x4db784 | (unique, 0x100001ac, 3) = *((const, 0x1b1, 4)) | (unique, 0x100001ac, 3) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 252 | 0x4db784 | (unique, 0x4a500, 2) = subpiece((unique, 0x10000bb8, 3), (const, 0x0, 4)) | (unique, 0x4a500, 2) | (unique, 0x10000bb8, 3), (const, 0x0, 4) | inferred |
| 253 | 0x4db788 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x28, 8) | exact |
| 254 | 0x4db78c | (unique, 0x28400, 4) = int_zext((unique, 0x100001ac, 3)) | (unique, 0x28400, 4) | (unique, 0x100001ac, 3) | inferred |
| 255 | 0x4db794 | (unique, 0x28200, 4) = int_left((unique, 0x10000175, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (unique, 0x10000175, 4), (const, 0x8, 4) | inferred |
| 256 | 0x4db794 | (unique, 0x10000189, 2) = int_and((unique, 0x4a500, 2), (const, 0xfe00, 2)) | (unique, 0x10000189, 2) | (unique, 0x4a500, 2), (const, 0xfe00, 2) | inferred |
| 257 | 0x4db794 | (unique, 0x1000018b, 2) = int_or((unique, 0x10000199, 2), (unique, 0x10000193, 2)) | (unique, 0x1000018b, 2) | (unique, 0x10000199, 2), (unique, 0x10000193, 2) | inferred |
| 258 | 0x4db794 | (unique, 0x74a00, 2) = int_or((unique, 0x10000189, 2), (unique, 0x1000018b, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000189, 2), (unique, 0x1000018b, 2) | inferred |
| 259 | 0x4db794 | (unique, 0x10000175, 4) = int_right((unique, 0x100001a5, 4), (const, 0x5, 4)) | (unique, 0x10000175, 4) | (unique, 0x100001a5, 4), (const, 0x5, 4) | inferred |
| 260 | 0x4db794 | (unique, 0x10000199, 2) = int_and((unique, 0x4a500, 2), (const, 0xff, 2)) | (unique, 0x10000199, 2) | (unique, 0x4a500, 2), (const, 0xff, 2) | inferred |
| 261 | 0x4db794 | (unique, 0x100001a5, 4) = int_and((unique, 0x28400, 4), (const, 0x20, 4)) | (unique, 0x100001a5, 4) | (unique, 0x28400, 4), (const, 0x20, 4) | inferred |
| 262 | 0x4db798 | *((unique, 0x10000d53, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d53, 8), (unique, 0x74a00, 2) | exact |
| 263 | 0x4db798 | (unique, 0x10000193, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x10000193, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 264 | 0x4db798 | (unique, 0x10000d53, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000d53, 8) | (unique, 0x24100, 8) | inferred |
| 265 | 0x4db79c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 266 | 0x4db79c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 267 | 0x4db7a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 268 | 0x4db7a4 | if ((unique, 0x2400, 1)) goto (ram, 0x4db774, 1) |  | (ram, 0x4db774, 1), (unique, 0x2400, 1) | inferred |
| 269 | 0x4db7ac | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x458c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x458c, 8) | inferred |
| 270 | 0x4db7b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 271 | 0x4db7b8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 272 | 0x4db7b8 | if ((unique, 0x2400, 1)) goto (ram, 0x4db80c, 1) |  | (ram, 0x4db80c, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x4db7bc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 274 | 0x4db7c0 | (register, 0x40b8, 8) = copy((const, 0x4590, 8)) | (register, 0x40b8, 8) | (const, 0x4590, 8) | inferred |
| 275 | 0x4db7c4 | (register, 0x40c0, 8) = copy((const, 0x45a9, 8)) | (register, 0x40c0, 8) | (const, 0x45a9, 8) | inferred |
| 276 | 0x4db7c8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x4db7c8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 278 | 0x4db7c8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 279 | 0x4db7c8 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4db7c8 | (unique, 0x24100, 8) = ptradd((unique, 0x100005b0, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100005b0, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 281 | 0x4db7cc | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4db7cc | (unique, 0x24100, 8) = ptradd((unique, 0x100005c0, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100005c0, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 283 | 0x4db7d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d5b, 8) | exact |
| 284 | 0x4db7d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d63, 8) | exact |
| 285 | 0x4db7d0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 286 | 0x4db7d0 | (unique, 0x10000d5b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x24100, 8) | inferred |
| 287 | 0x4db7d0 | (unique, 0x10000d63, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000d63, 8) | (unique, 0x1a2300, 8) | inferred |
| 288 | 0x4db7d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d6b, 8) | exact |
| 289 | 0x4db7d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000d73, 8) | exact |
| 290 | 0x4db7d4 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 291 | 0x4db7d4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 292 | 0x4db7d4 | (unique, 0x10000d6b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d6b, 8) | (unique, 0xef00, 8) | inferred |
| 293 | 0x4db7d4 | (unique, 0x10000d73, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000d73, 8) | (unique, 0x1a2300, 8) | inferred |
| 294 | 0x4db7d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | exact |
| 295 | 0x4db7d8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000d83, 8) | exact |
| 296 | 0x4db7d8 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 297 | 0x4db7d8 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 298 | 0x4db7d8 | (unique, 0x10000d7b, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d7b, 8) | (unique, 0xef00, 8) | inferred |
| 299 | 0x4db7d8 | (unique, 0x10000d83, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000d83, 8) | (unique, 0x1a2300, 8) | inferred |
| 300 | 0x4db7dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 301 | 0x4db7e0 | (unique, 0xcb00, 8) = (unique, 0x10000d8b, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0xcb00, 8) | (unique, 0x10000d8b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 302 | 0x4db7e0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x10000d93, 8) | exact |
| 303 | 0x4db7e0 | (unique, 0x10000d8b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000d8b, 8) | (unique, 0x24100, 8) | inferred |
| 304 | 0x4db7e0 | (unique, 0x10000d93, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d93, 8) | (unique, 0xcb00, 8) | inferred |
| 305 | 0x4db7f0 | (ram, 0x4db870, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (unique, 0x4d400, 1), (unique, 0x10000d9b, 1), (register, 0x4010, 4), (const, 0x0, 1)) |  | (ram, 0x4db870, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 306 | 0x4db7f0 | (unique, 0x10000d9b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000d9b, 1) | (unique, 0x4a100, 1) | inferred |
| 307 | 0x4db7f4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 308 | 0x4db7f4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 309 | 0x4db7f8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 310 | 0x4db7fc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1c, 8) | exact |
| 311 | 0x4db800 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1c, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1c, 8) | exact |
| 312 | 0x4db808 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 313 | 0x4db808 | if ((unique, 0x2400, 1)) goto (ram, 0x4db7c8, 1) |  | (ram, 0x4db7c8, 1), (unique, 0x2400, 1) | inferred |
| 314 | 0x4db818 | *((unique, 0x10000bbb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bbb, 8), (const, 0xffffffff, 4) | exact |
| 315 | 0x4db818 | *((unique, 0x10000bcb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bcb, 8), (const, 0xffffffff, 4) | exact |
| 316 | 0x4db818 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 317 | 0x4db818 | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 318 | 0x4db818 | (unique, 0x285300, 8) = ptradd((unique, 0x10000700, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x285300, 8) | (unique, 0x10000700, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 319 | 0x4db818 | (unique, 0x10000940, 8) = ptradd((unique, 0x10000718, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000940, 8) | (unique, 0x10000718, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 320 | 0x4db818 | (unique, 0x10000da4, 8) = (unique, 0x10000d9c, 8) + (const, 0x8, 8) | (unique, 0x10000da4, 8) | (unique, 0x10000d9c, 8), (const, 0x8, 8) | exact |
| 321 | 0x4db818 | (unique, 0x10000db4, 8) = (unique, 0x10000dac, 8) + (const, 0xc, 8) | (unique, 0x10000db4, 8) | (unique, 0x10000dac, 8), (const, 0xc, 8) | exact |
| 322 | 0x4db818 | *((unique, 0x10000bc3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bc3, 8), (const, 0xffffffff, 4) | exact |
| 323 | 0x4db818 | (unique, 0x10000dc4, 8) = (unique, 0x10000dbc, 8) + (const, 0x0, 8) | (unique, 0x10000dc4, 8) | (unique, 0x10000dbc, 8), (const, 0x0, 8) | exact |
| 324 | 0x4db818 | (unique, 0x10000dd4, 8) = (unique, 0x10000dcc, 8) + (const, 0x4, 8) | (unique, 0x10000dd4, 8) | (unique, 0x10000dcc, 8), (const, 0x4, 8) | exact |
| 325 | 0x4db818 | *((unique, 0x10000bd3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd3, 8), (const, 0xffffffff, 4) | exact |
| 326 | 0x4db818 | (unique, 0x10000d9c, 8) = cast((unique, 0x10000940, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x10000940, 8) | inferred |
| 327 | 0x4db818 | (unique, 0x10000bbb, 8) = cast((unique, 0x10000da4, 8)) | (unique, 0x10000bbb, 8) | (unique, 0x10000da4, 8) | inferred |
| 328 | 0x4db818 | (unique, 0x10000dac, 8) = cast((unique, 0x10000940, 8)) | (unique, 0x10000dac, 8) | (unique, 0x10000940, 8) | inferred |
| 329 | 0x4db818 | (unique, 0x10000bc3, 8) = cast((unique, 0x10000db4, 8)) | (unique, 0x10000bc3, 8) | (unique, 0x10000db4, 8) | inferred |
| 330 | 0x4db818 | (unique, 0x10000dbc, 8) = cast((unique, 0x285300, 8)) | (unique, 0x10000dbc, 8) | (unique, 0x285300, 8) | inferred |
| 331 | 0x4db818 | (unique, 0x10000bcb, 8) = cast((unique, 0x10000dc4, 8)) | (unique, 0x10000bcb, 8) | (unique, 0x10000dc4, 8) | inferred |
| 332 | 0x4db818 | (unique, 0x10000dcc, 8) = cast((unique, 0x285300, 8)) | (unique, 0x10000dcc, 8) | (unique, 0x285300, 8) | inferred |
| 333 | 0x4db818 | (unique, 0x10000bd3, 8) = cast((unique, 0x10000dd4, 8)) | (unique, 0x10000bd3, 8) | (unique, 0x10000dd4, 8) | inferred |
| 334 | 0x4db820 | *((unique, 0x10000bdb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0xffffffff, 4) | exact |
| 335 | 0x4db820 | *((unique, 0x10000beb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0xffffffff, 4) | exact |
| 336 | 0x4db820 | (unique, 0x10000730, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 337 | 0x4db820 | (unique, 0x10000748, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000748, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 338 | 0x4db820 | (unique, 0x285300, 8) = ptradd((unique, 0x10000730, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x285300, 8) | (unique, 0x10000730, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 339 | 0x4db820 | (unique, 0x10000960, 8) = ptradd((unique, 0x10000748, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000748, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 340 | 0x4db820 | (unique, 0x10000de4, 8) = (unique, 0x10000ddc, 8) + (const, 0x8, 8) | (unique, 0x10000de4, 8) | (unique, 0x10000ddc, 8), (const, 0x8, 8) | exact |
| 341 | 0x4db820 | (unique, 0x10000df4, 8) = (unique, 0x10000dec, 8) + (const, 0xc, 8) | (unique, 0x10000df4, 8) | (unique, 0x10000dec, 8), (const, 0xc, 8) | exact |
| 342 | 0x4db820 | *((unique, 0x10000be3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be3, 8), (const, 0xffffffff, 4) | exact |
| 343 | 0x4db820 | (unique, 0x10000e04, 8) = (unique, 0x10000dfc, 8) + (const, 0x0, 8) | (unique, 0x10000e04, 8) | (unique, 0x10000dfc, 8), (const, 0x0, 8) | exact |
| 344 | 0x4db820 | (unique, 0x10000e14, 8) = (unique, 0x10000e0c, 8) + (const, 0x4, 8) | (unique, 0x10000e14, 8) | (unique, 0x10000e0c, 8), (const, 0x4, 8) | exact |
| 345 | 0x4db820 | *((unique, 0x10000bf3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0xffffffff, 4) | exact |
| 346 | 0x4db820 | (unique, 0x10000ddc, 8) = cast((unique, 0x10000960, 8)) | (unique, 0x10000ddc, 8) | (unique, 0x10000960, 8) | inferred |
| 347 | 0x4db820 | (unique, 0x10000bdb, 8) = cast((unique, 0x10000de4, 8)) | (unique, 0x10000bdb, 8) | (unique, 0x10000de4, 8) | inferred |
| 348 | 0x4db820 | (unique, 0x10000dec, 8) = cast((unique, 0x10000960, 8)) | (unique, 0x10000dec, 8) | (unique, 0x10000960, 8) | inferred |
| 349 | 0x4db820 | (unique, 0x10000be3, 8) = cast((unique, 0x10000df4, 8)) | (unique, 0x10000be3, 8) | (unique, 0x10000df4, 8) | inferred |
| 350 | 0x4db820 | (unique, 0x10000dfc, 8) = cast((unique, 0x285300, 8)) | (unique, 0x10000dfc, 8) | (unique, 0x285300, 8) | inferred |
| 351 | 0x4db820 | (unique, 0x10000beb, 8) = cast((unique, 0x10000e04, 8)) | (unique, 0x10000beb, 8) | (unique, 0x10000e04, 8) | inferred |
| 352 | 0x4db820 | (unique, 0x10000e0c, 8) = cast((unique, 0x285300, 8)) | (unique, 0x10000e0c, 8) | (unique, 0x285300, 8) | inferred |
| 353 | 0x4db820 | (unique, 0x10000bf3, 8) = cast((unique, 0x10000e14, 8)) | (unique, 0x10000bf3, 8) | (unique, 0x10000e14, 8) | inferred |
| 354 | 0x4db828 | *((unique, 0x10000bfb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0xffffffff, 4) | exact |
| 355 | 0x4db828 | *((unique, 0x10000c0b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c0b, 8), (const, 0xffffffff, 4) | exact |
| 356 | 0x4db828 | (unique, 0x10000760, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 357 | 0x4db828 | (unique, 0x10000778, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 358 | 0x4db828 | (unique, 0x10000978, 8) = ptradd((unique, 0x10000760, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000978, 8) | (unique, 0x10000760, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 359 | 0x4db828 | (unique, 0x10000990, 8) = ptradd((unique, 0x10000778, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000778, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 360 | 0x4db828 | (unique, 0x10000e24, 8) = (unique, 0x10000e1c, 8) + (const, 0x18, 8) | (unique, 0x10000e24, 8) | (unique, 0x10000e1c, 8), (const, 0x18, 8) | exact |
| 361 | 0x4db828 | (unique, 0x10000e34, 8) = (unique, 0x10000e2c, 8) + (const, 0x1c, 8) | (unique, 0x10000e34, 8) | (unique, 0x10000e2c, 8), (const, 0x1c, 8) | exact |
| 362 | 0x4db828 | *((unique, 0x10000c03, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0xffffffff, 4) | exact |
| 363 | 0x4db828 | (unique, 0x10000e44, 8) = (unique, 0x10000e3c, 8) + (const, 0x10, 8) | (unique, 0x10000e44, 8) | (unique, 0x10000e3c, 8), (const, 0x10, 8) | exact |
| 364 | 0x4db828 | (unique, 0x10000e54, 8) = (unique, 0x10000e4c, 8) + (const, 0x14, 8) | (unique, 0x10000e54, 8) | (unique, 0x10000e4c, 8), (const, 0x14, 8) | exact |
| 365 | 0x4db828 | *((unique, 0x10000c13, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c13, 8), (const, 0xffffffff, 4) | exact |
| 366 | 0x4db828 | (unique, 0x10000e1c, 8) = cast((unique, 0x10000990, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x10000990, 8) | inferred |
| 367 | 0x4db828 | (unique, 0x10000bfb, 8) = cast((unique, 0x10000e24, 8)) | (unique, 0x10000bfb, 8) | (unique, 0x10000e24, 8) | inferred |
| 368 | 0x4db828 | (unique, 0x10000e2c, 8) = cast((unique, 0x10000990, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x10000990, 8) | inferred |
| 369 | 0x4db828 | (unique, 0x10000c03, 8) = cast((unique, 0x10000e34, 8)) | (unique, 0x10000c03, 8) | (unique, 0x10000e34, 8) | inferred |
| 370 | 0x4db828 | (unique, 0x10000e3c, 8) = cast((unique, 0x10000978, 8)) | (unique, 0x10000e3c, 8) | (unique, 0x10000978, 8) | inferred |
| 371 | 0x4db828 | (unique, 0x10000c0b, 8) = cast((unique, 0x10000e44, 8)) | (unique, 0x10000c0b, 8) | (unique, 0x10000e44, 8) | inferred |
| 372 | 0x4db828 | (unique, 0x10000e4c, 8) = cast((unique, 0x10000978, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x10000978, 8) | inferred |
| 373 | 0x4db828 | (unique, 0x10000c13, 8) = cast((unique, 0x10000e54, 8)) | (unique, 0x10000c13, 8) | (unique, 0x10000e54, 8) | inferred |
| 374 | 0x4db830 | *((unique, 0x10000c1b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c1b, 8), (const, 0xffffffff, 4) | exact |
| 375 | 0x4db830 | *((unique, 0x10000c2b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0xffffffff, 4) | exact |
| 376 | 0x4db830 | (unique, 0x10000790, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 377 | 0x4db830 | (unique, 0x100007a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 378 | 0x4db830 | (unique, 0x100009a8, 8) = ptradd((unique, 0x10000790, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x100009a8, 8) | (unique, 0x10000790, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 379 | 0x4db830 | (unique, 0x100009c0, 8) = ptradd((unique, 0x100007a8, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x100009c0, 8) | (unique, 0x100007a8, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 380 | 0x4db830 | (unique, 0x10000e64, 8) = (unique, 0x10000e5c, 8) + (const, 0x18, 8) | (unique, 0x10000e64, 8) | (unique, 0x10000e5c, 8), (const, 0x18, 8) | exact |
| 381 | 0x4db830 | (unique, 0x10000e74, 8) = (unique, 0x10000e6c, 8) + (const, 0x1c, 8) | (unique, 0x10000e74, 8) | (unique, 0x10000e6c, 8), (const, 0x1c, 8) | exact |
| 382 | 0x4db830 | *((unique, 0x10000c23, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c23, 8), (const, 0xffffffff, 4) | exact |
| 383 | 0x4db830 | (unique, 0x10000e84, 8) = (unique, 0x10000e7c, 8) + (const, 0x10, 8) | (unique, 0x10000e84, 8) | (unique, 0x10000e7c, 8), (const, 0x10, 8) | exact |
| 384 | 0x4db830 | (unique, 0x10000e94, 8) = (unique, 0x10000e8c, 8) + (const, 0x14, 8) | (unique, 0x10000e94, 8) | (unique, 0x10000e8c, 8), (const, 0x14, 8) | exact |
| 385 | 0x4db830 | *((unique, 0x10000c33, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c33, 8), (const, 0xffffffff, 4) | exact |
| 386 | 0x4db830 | (unique, 0x10000e5c, 8) = cast((unique, 0x100009c0, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x100009c0, 8) | inferred |
| 387 | 0x4db830 | (unique, 0x10000c1b, 8) = cast((unique, 0x10000e64, 8)) | (unique, 0x10000c1b, 8) | (unique, 0x10000e64, 8) | inferred |
| 388 | 0x4db830 | (unique, 0x10000e6c, 8) = cast((unique, 0x100009c0, 8)) | (unique, 0x10000e6c, 8) | (unique, 0x100009c0, 8) | inferred |
| 389 | 0x4db830 | (unique, 0x10000c23, 8) = cast((unique, 0x10000e74, 8)) | (unique, 0x10000c23, 8) | (unique, 0x10000e74, 8) | inferred |
| 390 | 0x4db830 | (unique, 0x10000e7c, 8) = cast((unique, 0x100009a8, 8)) | (unique, 0x10000e7c, 8) | (unique, 0x100009a8, 8) | inferred |
| 391 | 0x4db830 | (unique, 0x10000c2b, 8) = cast((unique, 0x10000e84, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x10000e84, 8) | inferred |
| 392 | 0x4db830 | (unique, 0x10000e8c, 8) = cast((unique, 0x100009a8, 8)) | (unique, 0x10000e8c, 8) | (unique, 0x100009a8, 8) | inferred |
| 393 | 0x4db830 | (unique, 0x10000c33, 8) = cast((unique, 0x10000e94, 8)) | (unique, 0x10000c33, 8) | (unique, 0x10000e94, 8) | inferred |
| 394 | 0x4db838 | *((unique, 0x10000c3b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c3b, 8), (const, 0xffffffff, 4) | exact |
| 395 | 0x4db838 | *((unique, 0x10000c4b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c4b, 8), (const, 0xffffffff, 4) | exact |
| 396 | 0x4db838 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 397 | 0x4db838 | (unique, 0x100007d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100007d8, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 398 | 0x4db838 | (unique, 0x100009d8, 8) = ptradd((unique, 0x100007c0, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x100009d8, 8) | (unique, 0x100007c0, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 399 | 0x4db838 | (unique, 0x100009f0, 8) = ptradd((unique, 0x100007d8, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x100009f0, 8) | (unique, 0x100007d8, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 400 | 0x4db838 | (unique, 0x10000ea4, 8) = (unique, 0x10000e9c, 8) + (const, 0x28, 8) | (unique, 0x10000ea4, 8) | (unique, 0x10000e9c, 8), (const, 0x28, 8) | exact |
| 401 | 0x4db838 | (unique, 0x10000eb4, 8) = (unique, 0x10000eac, 8) + (const, 0x2c, 8) | (unique, 0x10000eb4, 8) | (unique, 0x10000eac, 8), (const, 0x2c, 8) | exact |
| 402 | 0x4db838 | *((unique, 0x10000c43, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c43, 8), (const, 0xffffffff, 4) | exact |
| 403 | 0x4db838 | (unique, 0x10000ec4, 8) = (unique, 0x10000ebc, 8) + (const, 0x20, 8) | (unique, 0x10000ec4, 8) | (unique, 0x10000ebc, 8), (const, 0x20, 8) | exact |
| 404 | 0x4db838 | (unique, 0x10000ed4, 8) = (unique, 0x10000ecc, 8) + (const, 0x24, 8) | (unique, 0x10000ed4, 8) | (unique, 0x10000ecc, 8), (const, 0x24, 8) | exact |
| 405 | 0x4db838 | *((unique, 0x10000c53, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c53, 8), (const, 0xffffffff, 4) | exact |
| 406 | 0x4db838 | (unique, 0x10000e9c, 8) = cast((unique, 0x100009f0, 8)) | (unique, 0x10000e9c, 8) | (unique, 0x100009f0, 8) | inferred |
| 407 | 0x4db838 | (unique, 0x10000c3b, 8) = cast((unique, 0x10000ea4, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x10000ea4, 8) | inferred |
| 408 | 0x4db838 | (unique, 0x10000eac, 8) = cast((unique, 0x100009f0, 8)) | (unique, 0x10000eac, 8) | (unique, 0x100009f0, 8) | inferred |
| 409 | 0x4db838 | (unique, 0x10000c43, 8) = cast((unique, 0x10000eb4, 8)) | (unique, 0x10000c43, 8) | (unique, 0x10000eb4, 8) | inferred |
| 410 | 0x4db838 | (unique, 0x10000ebc, 8) = cast((unique, 0x100009d8, 8)) | (unique, 0x10000ebc, 8) | (unique, 0x100009d8, 8) | inferred |
| 411 | 0x4db838 | (unique, 0x10000c4b, 8) = cast((unique, 0x10000ec4, 8)) | (unique, 0x10000c4b, 8) | (unique, 0x10000ec4, 8) | inferred |
| 412 | 0x4db838 | (unique, 0x10000ecc, 8) = cast((unique, 0x100009d8, 8)) | (unique, 0x10000ecc, 8) | (unique, 0x100009d8, 8) | inferred |
| 413 | 0x4db838 | (unique, 0x10000c53, 8) = cast((unique, 0x10000ed4, 8)) | (unique, 0x10000c53, 8) | (unique, 0x10000ed4, 8) | inferred |
| 414 | 0x4db840 | *((unique, 0x10000c5b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c5b, 8), (const, 0xffffffff, 4) | exact |
| 415 | 0x4db840 | *((unique, 0x10000c6b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c6b, 8), (const, 0xffffffff, 4) | exact |
| 416 | 0x4db840 | (unique, 0x100007f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 417 | 0x4db840 | (unique, 0x10000808, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000808, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 418 | 0x4db840 | (unique, 0x10000a08, 8) = ptradd((unique, 0x100007f0, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000a08, 8) | (unique, 0x100007f0, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 419 | 0x4db840 | (unique, 0x10000a20, 8) = ptradd((unique, 0x10000808, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000808, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 420 | 0x4db840 | (unique, 0x10000ee4, 8) = (unique, 0x10000edc, 8) + (const, 0x28, 8) | (unique, 0x10000ee4, 8) | (unique, 0x10000edc, 8), (const, 0x28, 8) | exact |
| 421 | 0x4db840 | (unique, 0x10000ef4, 8) = (unique, 0x10000eec, 8) + (const, 0x2c, 8) | (unique, 0x10000ef4, 8) | (unique, 0x10000eec, 8), (const, 0x2c, 8) | exact |
| 422 | 0x4db840 | *((unique, 0x10000c63, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c63, 8), (const, 0xffffffff, 4) | exact |
| 423 | 0x4db840 | (unique, 0x10000f04, 8) = (unique, 0x10000efc, 8) + (const, 0x20, 8) | (unique, 0x10000f04, 8) | (unique, 0x10000efc, 8), (const, 0x20, 8) | exact |
| 424 | 0x4db840 | (unique, 0x10000f14, 8) = (unique, 0x10000f0c, 8) + (const, 0x24, 8) | (unique, 0x10000f14, 8) | (unique, 0x10000f0c, 8), (const, 0x24, 8) | exact |
| 425 | 0x4db840 | *((unique, 0x10000c73, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c73, 8), (const, 0xffffffff, 4) | exact |
| 426 | 0x4db840 | (unique, 0x10000edc, 8) = cast((unique, 0x10000a20, 8)) | (unique, 0x10000edc, 8) | (unique, 0x10000a20, 8) | inferred |
| 427 | 0x4db840 | (unique, 0x10000c5b, 8) = cast((unique, 0x10000ee4, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x10000ee4, 8) | inferred |
| 428 | 0x4db840 | (unique, 0x10000eec, 8) = cast((unique, 0x10000a20, 8)) | (unique, 0x10000eec, 8) | (unique, 0x10000a20, 8) | inferred |
| 429 | 0x4db840 | (unique, 0x10000c63, 8) = cast((unique, 0x10000ef4, 8)) | (unique, 0x10000c63, 8) | (unique, 0x10000ef4, 8) | inferred |
| 430 | 0x4db840 | (unique, 0x10000efc, 8) = cast((unique, 0x10000a08, 8)) | (unique, 0x10000efc, 8) | (unique, 0x10000a08, 8) | inferred |
| 431 | 0x4db840 | (unique, 0x10000c6b, 8) = cast((unique, 0x10000f04, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x10000f04, 8) | inferred |
| 432 | 0x4db840 | (unique, 0x10000f0c, 8) = cast((unique, 0x10000a08, 8)) | (unique, 0x10000f0c, 8) | (unique, 0x10000a08, 8) | inferred |
| 433 | 0x4db840 | (unique, 0x10000c73, 8) = cast((unique, 0x10000f14, 8)) | (unique, 0x10000c73, 8) | (unique, 0x10000f14, 8) | inferred |
| 434 | 0x4db848 | *((unique, 0x10000c7b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c7b, 8), (const, 0xffffffff, 4) | exact |
| 435 | 0x4db848 | *((unique, 0x10000c8b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c8b, 8), (const, 0xffffffff, 4) | exact |
| 436 | 0x4db848 | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 437 | 0x4db848 | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 438 | 0x4db848 | (unique, 0x10000a38, 8) = ptradd((unique, 0x10000820, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000820, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 439 | 0x4db848 | (unique, 0x10000a50, 8) = ptradd((unique, 0x10000838, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000838, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 440 | 0x4db848 | (unique, 0x10000f24, 8) = (unique, 0x10000f1c, 8) + (const, 0x38, 8) | (unique, 0x10000f24, 8) | (unique, 0x10000f1c, 8), (const, 0x38, 8) | exact |
| 441 | 0x4db848 | (unique, 0x10000f34, 8) = (unique, 0x10000f2c, 8) + (const, 0x3c, 8) | (unique, 0x10000f34, 8) | (unique, 0x10000f2c, 8), (const, 0x3c, 8) | exact |
| 442 | 0x4db848 | *((unique, 0x10000c83, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c83, 8), (const, 0xffffffff, 4) | exact |
| 443 | 0x4db848 | (unique, 0x10000f44, 8) = (unique, 0x10000f3c, 8) + (const, 0x30, 8) | (unique, 0x10000f44, 8) | (unique, 0x10000f3c, 8), (const, 0x30, 8) | exact |
| 444 | 0x4db848 | (unique, 0x10000f54, 8) = (unique, 0x10000f4c, 8) + (const, 0x34, 8) | (unique, 0x10000f54, 8) | (unique, 0x10000f4c, 8), (const, 0x34, 8) | exact |
| 445 | 0x4db848 | *((unique, 0x10000c93, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c93, 8), (const, 0xffffffff, 4) | exact |
| 446 | 0x4db848 | (unique, 0x10000f1c, 8) = cast((unique, 0x10000a50, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x10000a50, 8) | inferred |
| 447 | 0x4db848 | (unique, 0x10000c7b, 8) = cast((unique, 0x10000f24, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x10000f24, 8) | inferred |
| 448 | 0x4db848 | (unique, 0x10000f2c, 8) = cast((unique, 0x10000a50, 8)) | (unique, 0x10000f2c, 8) | (unique, 0x10000a50, 8) | inferred |
| 449 | 0x4db848 | (unique, 0x10000c83, 8) = cast((unique, 0x10000f34, 8)) | (unique, 0x10000c83, 8) | (unique, 0x10000f34, 8) | inferred |
| 450 | 0x4db848 | (unique, 0x10000f3c, 8) = cast((unique, 0x10000a38, 8)) | (unique, 0x10000f3c, 8) | (unique, 0x10000a38, 8) | inferred |
| 451 | 0x4db848 | (unique, 0x10000c8b, 8) = cast((unique, 0x10000f44, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x10000f44, 8) | inferred |
| 452 | 0x4db848 | (unique, 0x10000f4c, 8) = cast((unique, 0x10000a38, 8)) | (unique, 0x10000f4c, 8) | (unique, 0x10000a38, 8) | inferred |
| 453 | 0x4db848 | (unique, 0x10000c93, 8) = cast((unique, 0x10000f54, 8)) | (unique, 0x10000c93, 8) | (unique, 0x10000f54, 8) | inferred |
| 454 | 0x4db850 | *((unique, 0x10000c9b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c9b, 8), (const, 0xffffffff, 4) | exact |
| 455 | 0x4db850 | *((unique, 0x10000cab, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cab, 8), (const, 0xffffffff, 4) | exact |
| 456 | 0x4db850 | (unique, 0x10000850, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 457 | 0x4db850 | (unique, 0x10000868, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000868, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 458 | 0x4db850 | (unique, 0x10000a68, 8) = ptradd((unique, 0x10000850, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000850, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 459 | 0x4db850 | (unique, 0x10000a80, 8) = ptradd((unique, 0x10000868, 8), (register, 0x40d0, 8), (const, 0x40, 8)) | (unique, 0x10000a80, 8) | (unique, 0x10000868, 8), (register, 0x40d0, 8), (const, 0x40, 8) | inferred |
| 460 | 0x4db850 | (unique, 0x10000f64, 8) = (unique, 0x10000f5c, 8) + (const, 0x38, 8) | (unique, 0x10000f64, 8) | (unique, 0x10000f5c, 8), (const, 0x38, 8) | exact |
| 461 | 0x4db850 | (unique, 0x10000f74, 8) = (unique, 0x10000f6c, 8) + (const, 0x3c, 8) | (unique, 0x10000f74, 8) | (unique, 0x10000f6c, 8), (const, 0x3c, 8) | exact |
| 462 | 0x4db850 | *((unique, 0x10000ca3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ca3, 8), (const, 0xffffffff, 4) | exact |
| 463 | 0x4db850 | (unique, 0x10000f84, 8) = (unique, 0x10000f7c, 8) + (const, 0x30, 8) | (unique, 0x10000f84, 8) | (unique, 0x10000f7c, 8), (const, 0x30, 8) | exact |
| 464 | 0x4db850 | (unique, 0x10000f94, 8) = (unique, 0x10000f8c, 8) + (const, 0x34, 8) | (unique, 0x10000f94, 8) | (unique, 0x10000f8c, 8), (const, 0x34, 8) | exact |
| 465 | 0x4db850 | *((unique, 0x10000cb3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cb3, 8), (const, 0xffffffff, 4) | exact |
| 466 | 0x4db850 | (unique, 0x10000f5c, 8) = cast((unique, 0x10000a80, 8)) | (unique, 0x10000f5c, 8) | (unique, 0x10000a80, 8) | inferred |
| 467 | 0x4db850 | (unique, 0x10000c9b, 8) = cast((unique, 0x10000f64, 8)) | (unique, 0x10000c9b, 8) | (unique, 0x10000f64, 8) | inferred |
| 468 | 0x4db850 | (unique, 0x10000f6c, 8) = cast((unique, 0x10000a80, 8)) | (unique, 0x10000f6c, 8) | (unique, 0x10000a80, 8) | inferred |
| 469 | 0x4db850 | (unique, 0x10000ca3, 8) = cast((unique, 0x10000f74, 8)) | (unique, 0x10000ca3, 8) | (unique, 0x10000f74, 8) | inferred |
| 470 | 0x4db850 | (unique, 0x10000f7c, 8) = cast((unique, 0x10000a68, 8)) | (unique, 0x10000f7c, 8) | (unique, 0x10000a68, 8) | inferred |
| 471 | 0x4db850 | (unique, 0x10000cab, 8) = cast((unique, 0x10000f84, 8)) | (unique, 0x10000cab, 8) | (unique, 0x10000f84, 8) | inferred |
| 472 | 0x4db850 | (unique, 0x10000f8c, 8) = cast((unique, 0x10000a68, 8)) | (unique, 0x10000f8c, 8) | (unique, 0x10000a68, 8) | inferred |
| 473 | 0x4db850 | (unique, 0x10000cb3, 8) = cast((unique, 0x10000f94, 8)) | (unique, 0x10000cb3, 8) | (unique, 0x10000f94, 8) | inferred |
| 474 | 0x4db86c | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4db4ec\n0x4db590"]
    BB1["Block 1\n0x4db718\n0x4db72c"]
    BB2["Block 2\n0x4db594\n0x4db5d8"]
    BB3["Block 3\n0x4db5dc\n0x4db5ec"]
    BB4["Block 4\n0x4db5f0\n0x4db634"]
    BB5["Block 5\n0x4db638\n0x4db644"]
    BB6["Block 6\n0x4db72c\n0x4db72c"]
    BB7["Block 7\n0x4db648\n0x4db678"]
    BB8["Block 8\n0x4db730\n0x4db73c"]
    BB9["Block 9\n0x4db73c\n0x4db73c"]
    BB10["Block 10\n0x4db740\n0x4db750"]
    BB11["Block 11\n0x4db67c\n0x4db714"]
    BB12["Block 12\n0x4db754\n0x4db75c"]
    BB13["Block 13\n0x4db760\n0x4db770"]
    BB14["Block 14\n0x4db774\n0x4db7a4"]
    BB15["Block 15\n0x4db7a8\n0x4db7b8"]
    BB16["Block 16\n0x4db7bc\n0x4db7c4"]
    BB17["Block 17\n0x4db7c8\n0x4db808"]
    BB18["Block 18\n0x4db80c\n0x4db86c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db4ec | 0x4db590 | 0 | 2 |
| 1 | 0x4db718 | 0x4db72c | 1 | 1 |
| 2 | 0x4db594 | 0x4db5d8 | 1 | 2 |
| 3 | 0x4db5dc | 0x4db5ec | 1 | 1 |
| 4 | 0x4db5f0 | 0x4db634 | 2 | 2 |
| 5 | 0x4db638 | 0x4db644 | 2 | 1 |
| 6 | 0x4db72c | 0x4db72c | 2 | 2 |
| 7 | 0x4db648 | 0x4db678 | 1 | 1 |
| 8 | 0x4db730 | 0x4db73c | 1 | 1 |
| 9 | 0x4db73c | 0x4db73c | 2 | 2 |
| 10 | 0x4db740 | 0x4db750 | 1 | 1 |
| 11 | 0x4db67c | 0x4db714 | 1 | 1 |
| 12 | 0x4db754 | 0x4db75c | 2 | 2 |
| 13 | 0x4db760 | 0x4db770 | 1 | 1 |
| 14 | 0x4db774 | 0x4db7a4 | 2 | 2 |
| 15 | 0x4db7a8 | 0x4db7b8 | 2 | 2 |
| 16 | 0x4db7bc | 0x4db7c4 | 1 | 1 |
| 17 | 0x4db7c8 | 0x4db808 | 2 | 2 |
| 18 | 0x4db80c | 0x4db86c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4db4ec\n0x4db593"]
    BB1["Block 1\n0x4db594\n0x4db5db"]
    BB2["Block 2\n0x4db5dc\n0x4db5ef"]
    BB3["Block 3\n0x4db5f0\n0x4db637"]
    BB4["Block 4\n0x4db638\n0x4db647"]
    BB5["Block 5\n0x4db648\n0x4db67b"]
    BB6["Block 6\n0x4db67c\n0x4db717"]
    BB7["Block 7\n0x4db718\n0x4db72f"]
    BB8["Block 8\n0x4db730\n0x4db73f"]
    BB9["Block 9\n0x4db740\n0x4db753"]
    BB10["Block 10\n0x4db754\n0x4db75f"]
    BB11["Block 11\n0x4db760\n0x4db773"]
    BB12["Block 12\n0x4db774\n0x4db7a7"]
    BB13["Block 13\n0x4db7a8\n0x4db7bb"]
    BB14["Block 14\n0x4db7bc\n0x4db7c7"]
    BB15["Block 15\n0x4db7c8\n0x4db80b"]
    BB16["Block 16\n0x4db80c\n0x4db86f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db4ec | 0x4db593 | 42 |
| 1 | 0x4db594 | 0x4db5db | 18 |
| 2 | 0x4db5dc | 0x4db5ef | 5 |
| 3 | 0x4db5f0 | 0x4db637 | 18 |
| 4 | 0x4db638 | 0x4db647 | 4 |
| 5 | 0x4db648 | 0x4db67b | 13 |
| 6 | 0x4db67c | 0x4db717 | 39 |
| 7 | 0x4db718 | 0x4db72f | 6 |
| 8 | 0x4db730 | 0x4db73f | 4 |
| 9 | 0x4db740 | 0x4db753 | 5 |
| 10 | 0x4db754 | 0x4db75f | 3 |
| 11 | 0x4db760 | 0x4db773 | 5 |
| 12 | 0x4db774 | 0x4db7a7 | 13 |
| 13 | 0x4db7a8 | 0x4db7bb | 5 |
| 14 | 0x4db7bc | 0x4db7c7 | 3 |
| 15 | 0x4db7c8 | 0x4db80b | 17 |
| 16 | 0x4db80c | 0x4db86f | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Region | typedef Int32 sdword |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x10000cd3, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadPathFindData["LoadPathFindData"]
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> LoadPathFindData
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> LoadPathFindData
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadPathFindData -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadPathFindData -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadPathFindData -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadPathFindData -->|"call"| RwStreamReadInt32_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    LoadPathFindData -->|"call"| RwStreamReadInt32_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadPathFindData -->|"call"| RwStreamRead_callee
    free_callee["free"]
    LoadPathFindData -->|"call"| free_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadPathFindData -->|"call"| RwStreamRead_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadPathFindData -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadPathFindData -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadPathFindData -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    LoadPathFindData -->|"call"| RwStreamRead_callee
    Malloc_callee["Malloc"]
    LoadPathFindData -->|"call"| Malloc_callee
    SwitchRoadsOffInAreaForOneRegion_callee["SwitchRoadsOffInAreaForOneRegion"]
    LoadPathFindData -->|"call"| SwitchRoadsOffInAreaForOneRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPathFindData` | `CPathFind` | `0x4db474` |
| `LoadPathFindData` | `CPathFind` | `0x32d970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x4db530` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x4db544` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x4db558` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x4db570` | No | Yes | RwStreamReadInt32 |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x4db588` | No | Yes | RwStreamReadInt32 |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db59c` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db5b4` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4db5cc` | No | Yes | RwStreamRead |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4db63c` | No | Yes | free |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db650` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4db670` | No | Yes | RwStreamRead |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db684` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db698` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db6a8` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db6b8` | No | Yes | Malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4db6d4` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4db6e8` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4db6fc` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x4db710` | No | Yes | RwStreamRead |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4db71c` | No | Yes | Malloc |
| `SwitchRoadsOffInAreaForOneRegion` | `CPathFind` | `0x4db870` | `0x4db7f0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947d68` | — | — | DATA | No | Yes |
| `0x32d97c` | CPathFind::LoadPathFindData | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721d0` | — | — | INDIRECTION | No | Yes |
| `0x8b6718` | — | — | DATA | No | Yes |
| `0x4db4cc` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPathFind::LoadPathFindData | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

