# Function: `TriStripBinEntryArrayCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c4fac` |
| **Signature** | `TriBinEntry * * TriStripBinEntryArrayCreate(RwUInt32 numTris, MeshOpFreeLists * meshOpFreeLists, Edge * * edgelist, RpBuildMeshTriangle * triList)` |
| **Return Type** | `TriBinEntry * *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x3c4fac` .. `0x3c52a7` |

## Function Metadata

**Comment:**

bameshop.cpp:547
DWARF DIE: 1c4773
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c4fac
 * Signature: TriBinEntry * * TriStripBinEntryArrayCreate(RwUInt32 numTris, MeshOpFreeLists * meshOpFreeLists, Edge * * edgelist, RpBuildMeshTriangle * triList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwFreeListCreate @ 0x320730 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: MeshOpFreeLists * | MeshOpFreeLists
 * TYPE: Edge * * | Edge
 * TYPE: RpBuildMeshTriangle * | RpBuildMeshTriangle
 * TYPE: TriBinEntry * * | TriBinEntry
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: ulong | ulong
 * TYPE: RwFreeList * | RwFreeList
 */

/* bameshop.cpp:547
   DWARF DIE: 1c4773
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

TriBinEntry **
TriStripBinEntryArrayCreate
          (RwUInt32 numTris,MeshOpFreeLists *meshOpFreeLists,Edge **edgelist,
          RpBuildMeshTriangle *triList)

{
  TriBinEntry **ppTVar1;
  RpBuildMeshTriangle *pRVar2;
  RwUInt16 RVar3;
  RwUInt16 RVar4;
  TriBinEntry **ppTVar5;
  RwFreeList *pRVar6;
  TriBinEntry *pTVar7;
  Edge *pEVar8;
  ulong uVar9;
  
                    /* Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: TriBinEntry * * binEntryArray@[???] */
  ppTVar5 = (TriBinEntry **)(**(code **)((long)RwEngineInstance + 0x248))((ulong)numTris << 3);
  pRVar6 = RwFreeListCreate(0x40,numTris,4);
  meshOpFreeLists->binEntryFreeList = pRVar6;
  pRVar6 = RwFreeListCreate(0x20,(numTris >> 1) + 1,4);
  meshOpFreeLists->edgeFreeList = pRVar6;
  if (numTris != 0) {
    uVar9 = 0;
    do {
      pTVar7 = (TriBinEntry *)
               (**(code **)((long)RwEngineInstance + 0x268))(meshOpFreeLists->binEntryFreeList);
      ppTVar5[uVar9] = pTVar7;
      pTVar7->adjCount = '\0';
      pRVar2 = triList + uVar9;
      ppTVar5[uVar9]->tri = (RwUInt32)uVar9;
      ppTVar5[uVar9]->prev = (TriBinEntry *)0x0;
      ppTVar5[uVar9]->next = (TriBinEntry *)0x0;
      ppTVar5[uVar9]->used = 0;
      RVar3 = pRVar2->vertIndex[0];
      RVar4 = pRVar2->vertIndex[1];
      for (pEVar8 = *edgelist; pEVar8 != (Edge *)0x0; pEVar8 = pEVar8->next) {
        if (((pEVar8->v2 == RVar3) && (pEVar8->v1 == RVar4)) && (pEVar8->tri2 == (TriBinEntry *)0x0)
           ) {
                    /* Begin: inline Edge * TriStripAddEdge(RwFreeList * edgeFreeList, Edge * *
                       edgelist, RwUInt16 v1, RwUInt16 v2, RwUInt32 tri, TriBinEntry * *
                       binEntryArray)
                       Unresolved local var: Edge * temp@[???]
                       Unresolved local var: Edge * newEdge@[???] */
          pEVar8->tri1->adjCount = pEVar8->tri1->adjCount + '\x01';
          ppTVar5[uVar9]->adjCount = ppTVar5[uVar9]->adjCount + '\x01';
          pEVar8->tri2 = ppTVar5[uVar9];
          goto LAB_003c5178;
        }
      }
      pEVar8 = (Edge *)(**(code **)((long)RwEngineInstance + 0x268))(meshOpFreeLists->edgeFreeList);
      pEVar8->v1 = RVar3;
      pEVar8->v2 = RVar4;
      pEVar8->tri1 = ppTVar5[uVar9];
      pEVar8->tri2 = (TriBinEntry *)0x0;
      pEVar8->next = *edgelist;
      *edgelist = pEVar8;
LAB_003c5178:
      ppTVar5[uVar9]->edge[0] = pEVar8;
      RVar3 = pRVar2->vertIndex[1];
      RVar4 = triList[uVar9].vertIndex[2];
      for (pEVar8 = *edgelist; pEVar8 != (Edge *)0x0; pEVar8 = pEVar8->next) {
        if (((pEVar8->v2 == RVar3) && (pEVar8->v1 == RVar4)) && (pEVar8->tri2 == (TriBinEntry *)0x0)
           ) {
                    /* Begin: inline Edge * TriStripAddEdge(RwFreeList * edgeFreeList, Edge * *
                       edgelist, RwUInt16 v1, RwUInt16 v2, RwUInt32 tri, TriBinEntry * *
                       binEntryArray)
                       Unresolved local var: Edge * temp@[???]
                       Unresolved local var: Edge * newEdge@[???] */
          pEVar8->tri1->adjCount = pEVar8->tri1->adjCount + '\x01';
          ppTVar5[uVar9]->adjCount = ppTVar5[uVar9]->adjCount + '\x01';
          pEVar8->tri2 = ppTVar5[uVar9];
          goto LAB_003c51f4;
        }
      }
      pEVar8 = (Edge *)(**(code **)((long)RwEngineInstance + 0x268))(meshOpFreeLists->edgeFreeList);
      pEVar8->v1 = RVar3;
      pEVar8->v2 = RVar4;
      pEVar8->tri1 = ppTVar5[uVar9];
      pEVar8->tri2 = (TriBinEntry *)0x0;
      pEVar8->next = *edgelist;
      *edgelist = pEVar8;
LAB_003c51f4:
      ppTVar5[uVar9]->edge[1] = pEVar8;
      RVar3 = triList[uVar9].vertIndex[2];
      RVar4 = pRVar2->vertIndex[0];
      for (pEVar8 = *edgelist; pEVar8 != (Edge *)0x0; pEVar8 = pEVar8->next) {
        if (((pEVar8->v2 == RVar3) && (pEVar8->v1 == RVar4)) && (pEVar8->tri2 == (TriBinEntry *)0x0)
           ) {
                    /* Begin: inline Edge * TriStripAddEdge(RwFreeList * edgeFreeList, Edge * *
                       edgelist, RwUInt16 v1, RwUInt16 v2, RwUInt32 tri, TriBinEntry * *
                       binEntryArray)
                       Unresolved local var: Edge * temp@[???]
                       Unresolved local var: Edge * newEdge@[???] */
          pEVar8->tri1->adjCount = pEVar8->tri1->adjCount + '\x01';
          ppTVar5[uVar9]->adjCount = ppTVar5[uVar9]->adjCount + '\x01';
          pEVar8->tri2 = ppTVar5[uVar9];
          goto LAB_003c526c;
        }
      }
      pEVar8 = (Edge *)(**(code **)((long)RwEngineInstance + 0x268))(meshOpFreeLists->edgeFreeList);
      pEVar8->v1 = RVar3;
      pEVar8->v2 = RVar4;
      pEVar8->tri1 = ppTVar5[uVar9];
      pEVar8->tri2 = (TriBinEntry *)0x0;
      pEVar8->next = *edgelist;
      *edgelist = pEVar8;
LAB_003c526c:
      ppTVar1 = ppTVar5 + uVar9;
      uVar9 = uVar9 + 1;
      (*ppTVar1)->edge[2] = pEVar8;
    } while (uVar9 != numTris);
  }
  return ppTVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c4fd4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3c4fdc` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 2 | `0x3c4ff0` | **INT_ADD** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x248, 8)` | Integer addition |
| 3 | `0x3c4ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x3c4ff0` | **CAST** | `(unique, 0x10000378, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 5 | `0x3c4ff0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 6 | `0x3c4ff8` | **CALLIND** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x3c4ff8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c4ff8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 9 | `0x3c500c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320730, 8), (const, 0x40, 4), (register, 0x4000, 4), (const, ...` | Direct function call |
| 10 | `0x3c500c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c5010` | **INT_RIGHT** | `(unique, 0x10000077, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3c5014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x3c5014` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3c5014` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c5018` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000077, 4), (const, 0x1, 4)` | Integer addition |
| 16 | `0x3c5024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320730, 8), (const, 0x20, 4), (unique, 0x22f00, 4), (const, 0...` | Direct function call |
| 17 | `0x3c5024` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c5028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x3c5028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3c5028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c502c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3c502c` | **CBRANCH** | `` | `(ram, 0x3c5284, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3c5030` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3c5034` | **BRANCH** | `` | `(ram, 0x3c50bc, 1)` | Unconditional jump to target address |
| 25 | `0x3c5038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3c5038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3c503c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x3c503c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3c5040` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 30 | `0x3c5044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 31 | `0x3c5044` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3c5044` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c5048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x3c5048` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x3c504c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x3c504c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3c5050` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 38 | `0x3c5054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 39 | `0x3c5054` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3c5054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c5058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x3c5058` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3c505c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 44 | `0x3c505c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3c505c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3c5060` | **BRANCH** | `` | `(ram, 0x3c5178, 1)` | Unconditional jump to target address |
| 47 | `0x3c5064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x3c5064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3c5068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x3c5068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3c506c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 52 | `0x3c5070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 53 | `0x3c5070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3c5070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3c5074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x3c5074` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3c5078` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x3c5078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3c507c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 60 | `0x3c5080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 61 | `0x3c5080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3c5080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3c5084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3c5084` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3c5088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 66 | `0x3c5088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3c5088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3c508c` | **BRANCH** | `` | `(ram, 0x3c51f4, 1)` | Unconditional jump to target address |
| 69 | `0x3c5090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x3c5090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3c5094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3c5094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3c5098` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 74 | `0x3c509c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 75 | `0x3c509c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3c509c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3c50a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x3c50a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3c50a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x3c50a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3c50a8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 82 | `0x3c50ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 83 | `0x3c50ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3c50ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3c50b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x3c50b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3c50b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 88 | `0x3c50b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3c50b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3c50b8` | **BRANCH** | `` | `(ram, 0x3c526c, 1)` | Unconditional jump to target address |
| 91 | `0x3c50bc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3c50bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3c50c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 94 | `0x3c50c4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3c50cc` | **INT_ADD** | `(unique, 0x10000398, 8)` | `(unique, 0x10000390, 8), (const, 0x268, 8)` | Integer addition |
| 96 | `0x3c50cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3c50cc` | **CAST** | `(unique, 0x10000390, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 98 | `0x3c50cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000398, 8)` | Type cast without changing bit representation |
| 99 | `0x3c50d0` | **CALLIND** | `(unique, 0x100003a0, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x3c50d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3c50d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 102 | `0x3c50d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 103 | `0x3c50d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3c50d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3c50dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3c50dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3c50dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3c50e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x3c50e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3c50e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3c50ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 112 | `0x3c50ec` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x3c50ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3c50ec` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3c50f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 116 | `0x3c50f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3c50f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 118 | `0x3c50f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3c50f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3c50f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x3c50f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3c50fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x3c50fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3c50fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3c5100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x3c5100` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3c5104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x3c5104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3c5104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3c5108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x3c5108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3c510c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 133 | `0x3c510c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3c5110` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 135 | `0x3c5110` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3c5110` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x3c5114` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 138 | `0x3c5118` | **INT_NOTEQUAL** | `(unique, 0x1000008d, 1)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x3c5118` | **CBRANCH** | `` | `(ram, 0x3c5144, 1), (unique, 0x1000008d, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3c5118` | **MULTIEQUAL** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3c511c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 142 | `0x3c511c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000085, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3c5120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 144 | `0x3c5124` | **CBRANCH** | `` | `(ram, 0x3c513c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3c5128` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 146 | `0x3c5128` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3c512c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | Integer equality comparison (==) |
| 148 | `0x3c5130` | **CBRANCH** | `` | `(ram, 0x3c513c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3c5134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3c5134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3c5138` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 152 | `0x3c5138` | **CBRANCH** | `` | `(ram, 0x3c5038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3c513c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x3c513c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000085, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3c5154` | **INT_ADD** | `(unique, 0x100003b0, 8)` | `(unique, 0x100003a8, 8), (const, 0x268, 8)` | Integer addition |
| 156 | `0x3c5154` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x3c5154` | **CAST** | `(unique, 0x100003a8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 158 | `0x3c5154` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 159 | `0x3c5158` | **CALLIND** | `(unique, 0x100003b8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x3c5158` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3c5158` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 162 | `0x3c515c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 163 | `0x3c515c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3c515c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3c5160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 166 | `0x3c5160` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3c5160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3c5164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 169 | `0x3c5164` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3c5168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 171 | `0x3c5168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x3c5168` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3c5168` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3c5168` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3c5168` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3c516c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 177 | `0x3c5170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 178 | `0x3c5170` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3c5170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3c5174` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8)` | Store value to memory address |
| 181 | `0x3c5174` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3c5178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 183 | `0x3c5178` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000085, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3c5178` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3c5178` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3c5180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 187 | `0x3c5180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3c5180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3c5184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x3c5184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3c5188` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 192 | `0x3c518c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 193 | `0x3c518c` | **PTRADD** | `(unique, 0x10000260, 8)` | `(register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x3c518c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3c518c` | **PTRADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000268, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3c5190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 197 | `0x3c5194` | **INT_NOTEQUAL** | `(unique, 0x10000096, 1)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x3c5194` | **CBRANCH** | `` | `(ram, 0x3c51c0, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3c5194` | **MULTIEQUAL** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3c5198` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 201 | `0x3c5198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000008e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3c519c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 203 | `0x3c51a0` | **CBRANCH** | `` | `(ram, 0x3c51b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3c51a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 205 | `0x3c51a4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3c51a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a700, 2)` | Integer equality comparison (==) |
| 207 | `0x3c51ac` | **CBRANCH** | `` | `(ram, 0x3c51b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3c51b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x3c51b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3c51b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x3c51b4` | **CBRANCH** | `` | `(ram, 0x3c5064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3c51b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x3c51b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3c51d0` | **INT_ADD** | `(unique, 0x100003c8, 8)` | `(unique, 0x100003c0, 8), (const, 0x268, 8)` | Integer addition |
| 215 | `0x3c51d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x3c51d0` | **CAST** | `(unique, 0x100003c0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 217 | `0x3c51d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 218 | `0x3c51d4` | **CALLIND** | `(unique, 0x100003d0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 219 | `0x3c51d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3c51d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 221 | `0x3c51d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 222 | `0x3c51d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3c51d8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3c51dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2)` | Store value to memory address |
| 225 | `0x3c51dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3c51dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3c51e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x3c51e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x3c51e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 230 | `0x3c51e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 231 | `0x3c51e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3c51e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3c51e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3c51e4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3c51e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 236 | `0x3c51ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 237 | `0x3c51ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3c51ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3c51f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8)` | Store value to memory address |
| 240 | `0x3c51f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3c51f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 242 | `0x3c51f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000008e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3c51f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3c51f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3c51f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 246 | `0x3c51f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3c51f8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3c51f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3c51fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x3c51fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3c5200` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 252 | `0x3c5204` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 253 | `0x3c5208` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 254 | `0x3c5208` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3c520c` | **INT_NOTEQUAL** | `(unique, 0x1000009f, 1)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x3c520c` | **CBRANCH** | `` | `(ram, 0x3c5238, 1), (unique, 0x1000009f, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3c520c` | **MULTIEQUAL** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3c5210` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 259 | `0x3c5210` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000097, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3c5214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 261 | `0x3c5218` | **CBRANCH** | `` | `(ram, 0x3c5230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3c521c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 263 | `0x3c521c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3c5220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 265 | `0x3c5224` | **CBRANCH** | `` | `(ram, 0x3c5230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3c5228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x3c5228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3c522c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 269 | `0x3c522c` | **CBRANCH** | `` | `(ram, 0x3c5090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 270 | `0x3c5230` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x3c5230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3c5248` | **INT_ADD** | `(unique, 0x100003e0, 8)` | `(unique, 0x100003d8, 8), (const, 0x268, 8)` | Integer addition |
| 273 | `0x3c5248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x3c5248` | **CAST** | `(unique, 0x100003d8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 275 | `0x3c5248` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 276 | `0x3c524c` | **CALLIND** | `(unique, 0x100003e8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 277 | `0x3c524c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3c524c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 279 | `0x3c5250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000310, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 280 | `0x3c5250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3c5250` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3c5254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 283 | `0x3c5254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3c5254` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x3c5258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 286 | `0x3c5258` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3c525c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 288 | `0x3c525c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 289 | `0x3c525c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3c525c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3c525c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x3c525c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3c5260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 294 | `0x3c5264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 295 | `0x3c5264` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3c5264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3c5268` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8)` | Store value to memory address |
| 298 | `0x3c5268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3c526c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000097, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3c526c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3c5270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x3c5270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x3c5274` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 304 | `0x3c5278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 305 | `0x3c527c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 306 | `0x3c527c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3c527c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3c527c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3c5280` | **CBRANCH** | `` | `(ram, 0x3c50bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x3c5284` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 311 | `0x3c5284` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3c52a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 313 | `0x3c52a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numTris | (register, 0x4000, 4) | ? | — | 47 | 1282 | 1235 |
| meshOpFreeLists | (register, 0x4008, 8) | ? | — | 1518 | 1590 | 72 |
| edgelist | (register, 0x4010, 8) | ? | — | 161 | 422 | 261 |
| triList | (register, 0x4018, 8) | ? | — | 1548 | 1574 | 26 |
| ppTVar1 | (unique, 0xe300, 8) | ? | — | 429 | 1602 | 1173 |
| ppTVar5 | (register, 0x4000, 8) | ? | — | 450 | 1611 | 1161 |
| RVar4 | (unique, 0x4a500, 2) | ? | — | 348 | 404 | 56 |
| RVar4 | (unique, 0x4a700, 2) | ? | — | 158 | 216 | 58 |
| RVar4 | (unique, 0x4a700, 2) | ? | — | 256 | 314 | 58 |
| RVar3 | (unique, 0x4a500, 2) | ? | — | 155 | 213 | 58 |
| RVar3 | (unique, 0x4a500, 2) | ? | — | 253 | 311 | 58 |
| RVar3 | (unique, 0x4a500, 2) | ? | — | 343 | 401 | 58 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1548 | 1591 | 43 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 433 | 1176 | 743 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 433 | 1602 | 1169 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 87 | 1176 | 1089 |
| pEVar8 | (unique, 0x10000085, 8) | ? | — | 162 | 1563 | 1401 |
| pEVar8 | (unique, 0x1000008e, 8) | ? | — | 260 | 1580 | 1320 |
| pEVar8 | (unique, 0x10000097, 8) | ? | — | 350 | 1595 | 1245 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 249 | 1051 | 802 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 234 | 1617 | 1383 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 161 | 1449 | 1288 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 197 | 1449 | 1252 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 339 | 1048 | 709 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 332 | 1620 | 1288 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 259 | 1451 | 1192 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 295 | 1451 | 1156 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 447 | 1043 | 596 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 422 | 1623 | 1201 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 346 | 1453 | 1107 |
| pEVar8 | (register, 0x4000, 8) | ? | — | 385 | 1453 | 1068 |
| pTVar7 | (register, 0x4000, 8) | ? | — | 107 | 1614 | 1507 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 67 | 71 | 4 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 82 | 84 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numTris | typedef RwUInt32 dword | 1 |
| meshOpFreeLists | MeshOpFreeLists * | 1 |
| edgelist | Edge * * | 1 |
| triList | RpBuildMeshTriangle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppTVar5 | TriBinEntry * * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pEVar8 | Edge * | (register, 0x4000, 8) |
| pTVar7 | TriBinEntry * | (register, 0x4000, 8) |
| pRVar6 | RwFreeList * | (register, 0x4000, 8) |
| pRVar6 | RwFreeList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x40b8, 8) | 0x3c50bc | PTRADD@0x3c50d8, PTRADD@0x3c50e0, PTRADD@0x3c50e4, SUBPIECE@0x3c50ec, PTRADD@0x3c50f0, ... |
| pEVar8 | (unique, 0x10000085, 8) | 0x3c5118 | INT_NOTEQUAL@0x3c5118, PTRSUB@0x3c511c, PTRSUB@0x3c5128, PTRSUB@0x3c5134, PTRSUB@0x3c50... |
| pEVar8 | (unique, 0x1000008e, 8) | 0x3c5194 | INT_NOTEQUAL@0x3c5194, PTRSUB@0x3c5198, PTRSUB@0x3c51a4, PTRSUB@0x3c51b0, PTRSUB@0x3c50... |
| pEVar8 | (unique, 0x10000097, 8) | 0x3c520c | INT_NOTEQUAL@0x3c520c, PTRSUB@0x3c5210, PTRSUB@0x3c521c, PTRSUB@0x3c5228, PTRSUB@0x3c50... |
| pEVar8 | (register, 0x4000, 8) | 0x3c5178 | STORE@0x3c5180 |
| pEVar8 | (register, 0x4000, 8) | 0x3c51f4 | STORE@0x3c51f8 |
| pEVar8 | (register, 0x4000, 8) | 0x3c526c | STORE@0x3c527c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 167

## Decompiler AST

Nodes: 657 | Edges: 656

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c4fac | — |
| block_1 | BlockNode | B1 | 0x3c5030 | — |
| block_2 | BlockNode | B2 | 0x3c50bc | — |
| block_3 | BlockNode | B3 | 0x3c5118 | — |
| block_4 | BlockNode | B4 | 0x3c511c | — |
| block_5 | BlockNode | B5 | 0x3c5128 | — |
| block_6 | BlockNode | B6 | 0x3c5134 | — |
| block_7 | BlockNode | B7 | 0x3c5038 | — |
| block_8 | BlockNode | B8 | 0x3c513c | — |
| block_9 | BlockNode | B9 | 0x3c5144 | — |
| block_10 | BlockNode | B10 | 0x3c5178 | — |
| block_11 | BlockNode | B11 | 0x3c5194 | — |
| block_12 | BlockNode | B12 | 0x3c5198 | — |
| block_13 | BlockNode | B13 | 0x3c51a4 | — |
| block_14 | BlockNode | B14 | 0x3c51b0 | — |
| block_15 | BlockNode | B15 | 0x3c5064 | — |
| block_16 | BlockNode | B16 | 0x3c51b8 | — |
| block_17 | BlockNode | B17 | 0x3c51c0 | — |
| block_18 | BlockNode | B18 | 0x3c51f4 | — |
| block_19 | BlockNode | B19 | 0x3c520c | — |
| block_20 | BlockNode | B20 | 0x3c5210 | — |
| block_21 | BlockNode | B21 | 0x3c521c | — |
| block_22 | BlockNode | B22 | 0x3c5228 | — |
| block_23 | BlockNode | B23 | 0x3c5090 | — |
| block_24 | BlockNode | B24 | 0x3c5230 | — |
| block_25 | BlockNode | B25 | 0x3c5238 | — |
| block_26 | BlockNode | B26 | 0x3c526c | — |
| block_27 | BlockNode | B27 | 0x3c5284 | — |
| stmt_0 | StmtNode | assignment | 0x3c4fd4 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c4fdc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c4ff0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x248, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3c4ff0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c4ff0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000378, 8) (ram, 0x99a358, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c4ff0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000380, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3c4ff8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000388, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c4ff8 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c4ff8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (unique, 0x10000388, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3c500c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x320730, 8), (const, 0x40, 4), (register, 0x4000... | — | — |
| stmt_20 | StmtNode | assignment | 0x3c500c | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c5010 | 11 |
| expr_23 | ExprNode | (unique, 0x10000077, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | store | 0x3c5014 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c5014 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c5014 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c5018 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000077, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | call | 0x3c5024 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x320730, 8), (const, 0x20, 4), (unique, 0x22f00,... | — | — |
| stmt_34 | StmtNode | assignment | 0x3c5024 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3c5028 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c5028 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c5028 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c502c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3c502c | 22 |
| expr_45 | ExprNode | None (ram, 0x3c5284, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c5030 | 23 |
| expr_47 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3c5034 | 24 |
| expr_49 | ExprNode | None (ram, 0x3c50bc, 1) | — | — |
| stmt_50 | StmtNode | load | 0x3c5038 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c5038 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3c503c | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c503c | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c5040 | 29 |
| expr_59 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3c5044 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c5044 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x250, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c5044 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3c5048 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c5048 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_70 | StmtNode | load | 0x3c504c | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c504c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c5050 | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3c5054 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c5054 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x262, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c5054 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3c5058 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c5058 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | store | 0x3c505c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c505c | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x269, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c505c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3c5060 | 46 |
| expr_93 | ExprNode | None (ram, 0x3c5178, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3c5064 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c5064 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3c5068 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3c5068 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c506c | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | store | 0x3c5070 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c5070 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x227, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c5070 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3c5074 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c5074 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_114 | StmtNode | load | 0x3c5078 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c5078 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c507c | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | store | 0x3c5080 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c5080 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x239, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3c5080 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | load | 0x3c5084 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c5084 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_130 | StmtNode | store | 0x3c5088 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3c5088 | 66 |
| expr_133 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x240, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3c5088 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3c508c | 68 |
| expr_137 | ExprNode | None (ram, 0x3c51f4, 1) | — | — |
| stmt_138 | StmtNode | load | 0x3c5090 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3c5090 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3c5094 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3c5094 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3c5098 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3c509c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3c509c | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1fe, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3c509c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3c50a0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3c50a0 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_158 | StmtNode | load | 0x3c50a4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3c50a4 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3c50a8 | 81 |
| expr_163 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | store | 0x3c50ac | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3c50ac | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x210, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3c50ac | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | load | 0x3c50b0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3c50b0 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_174 | StmtNode | store | 0x3c50b4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3c50b4 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x217, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3c50b4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3c50b8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3c526c, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3c50bc | 91 |
| expr_183 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3c50bc | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3c50c4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3c50c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3c50cc | 95 |
| expr_191 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000390, 8), (const, 0x268, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3c50cc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3c50cc | 97 |
| expr_195 | ExprNode | (unique, 0x10000390, 8) (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3c50cc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000398, 8) | — | — |
| stmt_198 | StmtNode | call | 0x3c50d0 | 99 |
| expr_199 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3c50d0 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x64, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3c50d0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_204 | StmtNode | store | 0x3c50d8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3c50d8 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3c50d8 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_210 | StmtNode | store | 0x3c50dc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3c50dc | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3c50dc | 107 |
| expr_215 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3c50e0 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3c50e0 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_220 | StmtNode | assignment | 0x3c50e4 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | store | 0x3c50ec | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x40b8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3c50ec | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3c50ec | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3c50ec | 114 |
| expr_229 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3c50f0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3c50f0 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_234 | StmtNode | store | 0x3c50f4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3c50f4 | 118 |
| expr_237 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3c50f4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3c50f8 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3c50f8 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_244 | StmtNode | store | 0x3c50fc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3c50fc | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8f, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3c50fc | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3c5100 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3c5100 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_254 | StmtNode | store | 0x3c5104 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3c5104 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3c5104 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3c5108 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3c5108 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3c510c | 132 |
| expr_265 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3c510c | 133 |
| expr_267 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3c5110 | 134 |
| expr_269 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3c5110 | 135 |
| expr_271 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3c5110 | 136 |
| expr_273 | ExprNode | (register, 0x40e0, 8) (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | load | 0x3c5114 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3c5118 | 138 |
| expr_277 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3c5118 | 139 |
| expr_279 | ExprNode | None (ram, 0x3c5144, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3c5118 | 140 |
| expr_281 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3c511c | 141 |
| expr_283 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3c511c | 142 |
| expr_285 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000085, 8), (const, 0x2, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3c5120 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x3c5124 | 144 |
| expr_289 | ExprNode | None (ram, 0x3c513c, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x3c5128 | 145 |
| expr_291 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001f8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3c5128 | 146 |
| expr_293 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000085, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3c512c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a700, 2) | — | — |
| stmt_296 | StmtNode | branch | 0x3c5130 | 148 |
| expr_297 | ExprNode | None (ram, 0x3c513c, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3c5134 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3c5134 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3c5138 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3c5138 | 152 |
| expr_305 | ExprNode | None (ram, 0x3c5038, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | load | 0x3c513c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3c513c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000085, 8), (const, 0x18, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3c5154 | 155 |
| expr_311 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100003a8, 8), (const, 0x268, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3c5154 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3c5154 | 157 |
| expr_315 | ExprNode | (unique, 0x100003a8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3c5154 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_318 | StmtNode | call | 0x3c5158 | 159 |
| expr_319 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3c5158 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd2, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3c5158 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_324 | StmtNode | store | 0x3c515c | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x4a500, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x3c515c | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3c515c | 164 |
| expr_329 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3c5160 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | — | — |
| stmt_332 | StmtNode | assignment | 0x3c5160 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3c5160 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3c5164 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3c5164 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_340 | StmtNode | store | 0x3c5168 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | store | 0x3c5168 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3c5168 | 172 |
| expr_345 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3c5168 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3c5168 | 174 |
| expr_349 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3c5168 | 175 |
| expr_351 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3c516c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3c5170 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3c5170 | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe8, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3c5170 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3c5174 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3c5174 | 181 |
| expr_363 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xea, 4) | — | — |
| stmt_364 | StmtNode | load | 0x3c5178 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3c5178 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000085, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3c5178 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3c5178 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_372 | StmtNode | store | 0x3c5180 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3c5180 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3c5180 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3c5184 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3c5184 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x3c5188 | 191 |
| expr_383 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3c518c | 192 |
| expr_385 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3c518c | 193 |
| expr_387 | ExprNode | (unique, 0x10000260, 8) (register, 0x4018, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_388 | StmtNode | assignment | 0x3c518c | 194 |
| expr_389 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3c518c | 195 |
| expr_391 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000268, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_392 | StmtNode | load | 0x3c5190 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3c5194 | 197 |
| expr_395 | ExprNode | (unique, 0x10000096, 1) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x3c5194 | 198 |
| expr_397 | ExprNode | None (ram, 0x3c51c0, 1), (unique, 0x10000096, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3c5194 | 199 |
| expr_399 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3c5198 | 200 |
| expr_401 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3c5198 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000008e, 8), (const, 0x2, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3c519c | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_406 | StmtNode | branch | 0x3c51a0 | 203 |
| expr_407 | ExprNode | None (ram, 0x3c51b8, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x3c51a4 | 204 |
| expr_409 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3c51a4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000280, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3c51a8 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a700, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x3c51ac | 207 |
| expr_415 | ExprNode | None (ram, 0x3c51b8, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x3c51b0 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3c51b0 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3c51b4 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x3c51b4 | 211 |
| expr_423 | ExprNode | None (ram, 0x3c5064, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x3c51b8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3c51b8 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3c51d0 | 214 |
| expr_429 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x100003c0, 8), (const, 0x268, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3c51d0 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3c51d0 | 216 |
| expr_433 | ExprNode | (unique, 0x100003c0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3c51d0 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_436 | StmtNode | call | 0x3c51d4 | 218 |
| expr_437 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3c51d4 | 219 |
| expr_439 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x134, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3c51d4 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_442 | StmtNode | store | 0x3c51d8 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000298, 8), (unique, 0x4a500, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x3c51d8 | 222 |
| expr_445 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x137, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3c51d8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | store | 0x3c51dc | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x3c51dc | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13a, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x3c51dc | 226 |
| expr_453 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3c51e0 | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3c51e0 | 228 |
| expr_457 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_458 | StmtNode | store | 0x3c51e4 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | — | — |
| stmt_460 | StmtNode | store | 0x3c51e4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x3c51e4 | 231 |
| expr_463 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x144, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3c51e4 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x146, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3c51e4 | 233 |
| expr_467 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x3c51e4 | 234 |
| expr_469 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_470 | StmtNode | load | 0x3c51e8 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c4fd4 | (register, 0x40b8, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b8, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x3c4fdc | (register, 0x4000, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 2 | 0x3c4ff0 | (unique, 0x10000380, 8) = (unique, 0x10000378, 8) + (const, 0x248, 8) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x248, 8) | exact |
| 3 | 0x3c4ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x3c4ff0 | (unique, 0x10000378, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000378, 8) | (ram, 0x99a358, 8) | inferred |
| 5 | 0x3c4ff0 | (unique, 0xc200, 8) = cast((unique, 0x10000380, 8)) | (unique, 0xc200, 8) | (unique, 0x10000380, 8) | inferred |
| 6 | 0x3c4ff8 | (unique, 0x10000388, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3c4ff8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x3c4ff8 | (register, 0x4000, 8) = cast((unique, 0x10000388, 8)) | (register, 0x4000, 8) | (unique, 0x10000388, 8) | inferred |
| 9 | 0x3c500c | (register, 0x4000, 8) = (ram, 0x320730, 8)((const, 0x40, 4), (register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320730, 8), (const, 0x40, 4), (register, 0x4000, 4), (const... | inferred |
| 10 | 0x3c500c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 11 | 0x3c5010 | (unique, 0x10000077, 4) = int_right((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000077, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x3c5014 | *((unique, 0x100000a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (register, 0x4000, 8) | exact |
| 13 | 0x3c5014 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 14 | 0x3c5014 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c5018 | (unique, 0x22f00, 4) = (unique, 0x10000077, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000077, 4), (const, 0x1, 4) | exact |
| 16 | 0x3c5024 | (register, 0x4000, 8) = (ram, 0x320730, 8)((const, 0x20, 4), (unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x320730, 8), (const, 0x20, 4), (unique, 0x22f00, 4), (const,... | inferred |
| 17 | 0x3c5024 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52, 4) | inferred |
| 18 | 0x3c5028 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x3c5028 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 20 | 0x3c5028 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3c502c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3c502c | if ((unique, 0x31500, 1)) goto (ram, 0x3c5284, 1) |  | (ram, 0x3c5284, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x3c5030 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x3c5034 | branch((ram, 0x3c50bc, 1)) |  | (ram, 0x3c50bc, 1) | inferred |
| 25 | 0x3c5038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3c5038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3c503c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x3c503c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 29 | 0x3c5040 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 30 | 0x3c5044 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 31 | 0x3c5044 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x250, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x250, 4) | inferred |
| 32 | 0x3c5044 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 33 | 0x3c5048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x3c5048 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3c504c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x3c504c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 37 | 0x3c5050 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 38 | 0x3c5054 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 39 | 0x3c5054 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x262, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x262, 4) | inferred |
| 40 | 0x3c5054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 41 | 0x3c5058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x3c5058 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 43 | 0x3c505c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 44 | 0x3c505c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x269, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x269, 4) | inferred |
| 45 | 0x3c505c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | inferred |
| 46 | 0x3c5060 | branch((ram, 0x3c5178, 1)) |  | (ram, 0x3c5178, 1) | inferred |
| 47 | 0x3c5064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x3c5064 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 49 | 0x3c5068 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x3c5068 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 51 | 0x3c506c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 52 | 0x3c5070 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 53 | 0x3c5070 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x227, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x227, 4) | inferred |
| 54 | 0x3c5070 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 55 | 0x3c5074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x3c5074 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 57 | 0x3c5078 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x3c5078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 59 | 0x3c507c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 60 | 0x3c5080 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 61 | 0x3c5080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x239, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x239, 4) | inferred |
| 62 | 0x3c5080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 63 | 0x3c5084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3c5084 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3c5088 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 66 | 0x3c5088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x240, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x240, 4) | inferred |
| 67 | 0x3c5088 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 68 | 0x3c508c | branch((ram, 0x3c51f4, 1)) |  | (ram, 0x3c51f4, 1) | inferred |
| 69 | 0x3c5090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x3c5090 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3c5094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x3c5094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 73 | 0x3c5098 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 74 | 0x3c509c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 75 | 0x3c509c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fe, 4) | inferred |
| 76 | 0x3c509c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 77 | 0x3c50a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x3c50a0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3c50a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x3c50a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 81 | 0x3c50a8 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 82 | 0x3c50ac | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 83 | 0x3c50ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x210, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x210, 4) | inferred |
| 84 | 0x3c50ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 85 | 0x3c50b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x3c50b0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 87 | 0x3c50b4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 88 | 0x3c50b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x217, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x217, 4) | inferred |
| 89 | 0x3c50b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | inferred |
| 90 | 0x3c50b8 | branch((ram, 0x3c526c, 1)) |  | (ram, 0x3c526c, 1) | inferred |
| 91 | 0x3c50bc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 92 | 0x3c50bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 93 | 0x3c50c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 94 | 0x3c50c4 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3c50cc | (unique, 0x10000398, 8) = (unique, 0x10000390, 8) + (const, 0x268, 8) | (unique, 0x10000398, 8) | (unique, 0x10000390, 8), (const, 0x268, 8) | exact |
| 96 | 0x3c50cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3c50cc | (unique, 0x10000390, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000390, 8) | (ram, 0x99a358, 8) | inferred |
| 98 | 0x3c50cc | (unique, 0xc200, 8) = cast((unique, 0x10000398, 8)) | (unique, 0xc200, 8) | (unique, 0x10000398, 8) | inferred |
| 99 | 0x3c50d0 | (unique, 0x100003a0, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x100003a0, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x3c50d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x64, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x64, 4) | inferred |
| 101 | 0x3c50d0 | (register, 0x4000, 8) = cast((unique, 0x100003a0, 8)) | (register, 0x4000, 8) | (unique, 0x100003a0, 8) | inferred |
| 102 | 0x3c50d8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 103 | 0x3c50d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 104 | 0x3c50d8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3c50dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 106 | 0x3c50dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 107 | 0x3c50dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 108 | 0x3c50e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x3c50e0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 110 | 0x3c50e4 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 111 | 0x3c50ec | *((unique, 0x10000198, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000198, 8), (register, 0x40b8, 4) | exact |
| 112 | 0x3c50ec | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 113 | 0x3c50ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 114 | 0x3c50ec | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3c50f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 116 | 0x3c50f0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 117 | 0x3c50f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 118 | 0x3c50f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 119 | 0x3c50f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 120 | 0x3c50f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x3c50f8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 122 | 0x3c50fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x3c50fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8f, 4) | inferred |
| 124 | 0x3c50fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 125 | 0x3c5100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x3c5100 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3c5104 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 128 | 0x3c5104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 129 | 0x3c5104 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 130 | 0x3c5108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x3c5108 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 132 | 0x3c510c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 133 | 0x3c510c | (unique, 0x100001d8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3c5110 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 135 | 0x3c5110 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3c5110 | (register, 0x40e0, 8) = ptradd((unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x40e0, 8) | (unique, 0x100001e0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 137 | 0x3c5114 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 138 | 0x3c5118 | (unique, 0x1000008d, 1) = int_notequal((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 1) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3c5118 | if ((unique, 0x1000008d, 1)) goto (ram, 0x3c5144, 1) |  | (ram, 0x3c5144, 1), (unique, 0x1000008d, 1) | inferred |
| 140 | 0x3c5118 | (unique, 0x10000085, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x3c511c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 142 | 0x3c511c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000085, 8), (const, 0x2, 8) | inferred |
| 143 | 0x3c5120 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 144 | 0x3c5124 | if ((register, 0x108, 1)) goto (ram, 0x3c513c, 1) |  | (ram, 0x3c513c, 1), (register, 0x108, 1) | inferred |
| 145 | 0x3c5128 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 146 | 0x3c5128 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000085, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3c512c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 148 | 0x3c5130 | if ((register, 0x108, 1)) goto (ram, 0x3c513c, 1) |  | (ram, 0x3c513c, 1), (register, 0x108, 1) | inferred |
| 149 | 0x3c5134 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3c5134 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x10, 8) | inferred |
| 151 | 0x3c5138 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 152 | 0x3c5138 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5038, 1) |  | (ram, 0x3c5038, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x3c513c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x3c513c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000085, 8), (const, 0x18, 8) | inferred |
| 155 | 0x3c5154 | (unique, 0x100003b0, 8) = (unique, 0x100003a8, 8) + (const, 0x268, 8) | (unique, 0x100003b0, 8) | (unique, 0x100003a8, 8), (const, 0x268, 8) | exact |
| 156 | 0x3c5154 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x3c5154 | (unique, 0x100003a8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003a8, 8) | (ram, 0x99a358, 8) | inferred |
| 158 | 0x3c5154 | (unique, 0xc200, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b0, 8) | inferred |
| 159 | 0x3c5158 | (unique, 0x100003b8, 8) = (register, 0x4048, 8)((register, 0x4040, 8)) | (unique, 0x100003b8, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x3c5158 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd2, 4) | inferred |
| 161 | 0x3c5158 | (register, 0x4000, 8) = cast((unique, 0x100003b8, 8)) | (register, 0x4000, 8) | (unique, 0x100003b8, 8) | inferred |
| 162 | 0x3c515c | *((unique, 0x10000210, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x4a500, 2) | exact |
| 163 | 0x3c515c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 164 | 0x3c515c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x3c5160 | *((unique, 0xbe00, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | exact |
| 166 | 0x3c5160 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 167 | 0x3c5160 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 168 | 0x3c5164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 169 | 0x3c5164 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3c5168 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 171 | 0x3c5168 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 172 | 0x3c5168 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe2, 4) | inferred |
| 173 | 0x3c5168 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 174 | 0x3c5168 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 175 | 0x3c5168 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 176 | 0x3c516c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 177 | 0x3c5170 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 178 | 0x3c5170 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe8, 4) | inferred |
| 179 | 0x3c5170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x3c5174 | *((register, 0x4010, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 181 | 0x3c5174 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xea, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xea, 4) | inferred |
| 182 | 0x3c5178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 183 | 0x3c5178 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000085, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000085, 8) | inferred |
| 184 | 0x3c5178 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 185 | 0x3c5178 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 186 | 0x3c5180 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 187 | 0x3c5180 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 188 | 0x3c5180 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3c5184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x3c5184 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3c5188 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 192 | 0x3c518c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 193 | 0x3c518c | (unique, 0x10000260, 8) = ptradd((register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0x10000260, 8) | (register, 0x4018, 8), (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 194 | 0x3c518c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 195 | 0x3c518c | (register, 0x40c8, 8) = ptradd((unique, 0x10000268, 8), (const, 0x2, 8), (const, 0x2, 8)) | (register, 0x40c8, 8) | (unique, 0x10000268, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 196 | 0x3c5190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 197 | 0x3c5194 | (unique, 0x10000096, 1) = int_notequal((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 1) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3c5194 | if ((unique, 0x10000096, 1)) goto (ram, 0x3c51c0, 1) |  | (ram, 0x3c51c0, 1), (unique, 0x10000096, 1) | inferred |
| 199 | 0x3c5194 | (unique, 0x1000008e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 200 | 0x3c5198 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 201 | 0x3c5198 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000008e, 8), (const, 0x2, 8) | inferred |
| 202 | 0x3c519c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 203 | 0x3c51a0 | if ((register, 0x108, 1)) goto (ram, 0x3c51b8, 1) |  | (ram, 0x3c51b8, 1), (register, 0x108, 1) | inferred |
| 204 | 0x3c51a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 205 | 0x3c51a4 | (unique, 0x10000280, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 206 | 0x3c51a8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a700, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a700, 2) | inferred |
| 207 | 0x3c51ac | if ((register, 0x108, 1)) goto (ram, 0x3c51b8, 1) |  | (ram, 0x3c51b8, 1), (register, 0x108, 1) | inferred |
| 208 | 0x3c51b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x3c51b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x10, 8) | inferred |
| 210 | 0x3c51b4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 211 | 0x3c51b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3c5064, 1) |  | (ram, 0x3c5064, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x3c51b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x3c51b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x18, 8) | inferred |
| 214 | 0x3c51d0 | (unique, 0x100003c8, 8) = (unique, 0x100003c0, 8) + (const, 0x268, 8) | (unique, 0x100003c8, 8) | (unique, 0x100003c0, 8), (const, 0x268, 8) | exact |
| 215 | 0x3c51d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x3c51d0 | (unique, 0x100003c0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c0, 8) | (ram, 0x99a358, 8) | inferred |
| 217 | 0x3c51d0 | (unique, 0xc200, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c8, 8) | inferred |
| 218 | 0x3c51d4 | (unique, 0x100003d0, 8) = (register, 0x4048, 8)((register, 0x4040, 8)) | (unique, 0x100003d0, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 219 | 0x3c51d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 220 | 0x3c51d4 | (register, 0x4000, 8) = cast((unique, 0x100003d0, 8)) | (register, 0x4000, 8) | (unique, 0x100003d0, 8) | inferred |
| 221 | 0x3c51d8 | *((unique, 0x10000298, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (unique, 0x4a500, 2) | exact |
| 222 | 0x3c51d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x137, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x137, 4) | inferred |
| 223 | 0x3c51d8 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x3c51dc | *((unique, 0xbe00, 8)) = (unique, 0x4a700, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a700, 2) | exact |
| 225 | 0x3c51dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13a, 4) | inferred |
| 226 | 0x3c51dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 227 | 0x3c51e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x3c51e0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 229 | 0x3c51e4 | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 230 | 0x3c51e4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 231 | 0x3c51e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 232 | 0x3c51e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x146, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x146, 4) | inferred |
| 233 | 0x3c51e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3c51e4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 235 | 0x3c51e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 236 | 0x3c51ec | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 237 | 0x3c51ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14a, 4) | inferred |
| 238 | 0x3c51ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 239 | 0x3c51f0 | *((register, 0x4010, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 240 | 0x3c51f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14c, 4) | inferred |
| 241 | 0x3c51f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 242 | 0x3c51f4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000008e, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000008e, 8) | inferred |
| 243 | 0x3c51f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 244 | 0x3c51f4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 245 | 0x3c51f8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 246 | 0x3c51f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x153, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x153, 4) | inferred |
| 247 | 0x3c51f8 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100002d0, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3c51f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 249 | 0x3c51fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x3c51fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 251 | 0x3c5200 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 252 | 0x3c5204 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 253 | 0x3c5208 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 254 | 0x3c5208 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3c520c | (unique, 0x1000009f, 1) = int_notequal((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 1) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3c520c | if ((unique, 0x1000009f, 1)) goto (ram, 0x3c5238, 1) |  | (ram, 0x3c5238, 1), (unique, 0x1000009f, 1) | inferred |
| 257 | 0x3c520c | (unique, 0x10000097, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x3c5210 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 259 | 0x3c5210 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000097, 8), (const, 0x2, 8) | inferred |
| 260 | 0x3c5214 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 261 | 0x3c5218 | if ((register, 0x108, 1)) goto (ram, 0x3c5230, 1) |  | (ram, 0x3c5230, 1), (register, 0x108, 1) | inferred |
| 262 | 0x3c521c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 263 | 0x3c521c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 264 | 0x3c5220 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 265 | 0x3c5224 | if ((register, 0x108, 1)) goto (ram, 0x3c5230, 1) |  | (ram, 0x3c5230, 1), (register, 0x108, 1) | inferred |
| 266 | 0x3c5228 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x3c5228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | inferred |
| 268 | 0x3c522c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 269 | 0x3c522c | if ((unique, 0x31600, 1)) goto (ram, 0x3c5090, 1) |  | (ram, 0x3c5090, 1), (unique, 0x31600, 1) | inferred |
| 270 | 0x3c5230 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x3c5230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x18, 8) | inferred |
| 272 | 0x3c5248 | (unique, 0x100003e0, 8) = (unique, 0x100003d8, 8) + (const, 0x268, 8) | (unique, 0x100003e0, 8) | (unique, 0x100003d8, 8), (const, 0x268, 8) | exact |
| 273 | 0x3c5248 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x3c5248 | (unique, 0x100003d8, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003d8, 8) | (ram, 0x99a358, 8) | inferred |
| 275 | 0x3c5248 | (unique, 0xc200, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e0, 8) | inferred |
| 276 | 0x3c524c | (unique, 0x100003e8, 8) = (register, 0x4048, 8)((register, 0x4040, 8)) | (unique, 0x100003e8, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 277 | 0x3c524c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 278 | 0x3c524c | (register, 0x4000, 8) = cast((unique, 0x100003e8, 8)) | (register, 0x4000, 8) | (unique, 0x100003e8, 8) | inferred |
| 279 | 0x3c5250 | *((unique, 0x10000310, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000310, 8), (unique, 0x4a500, 2) | exact |
| 280 | 0x3c5250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x191, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x191, 4) | inferred |
| 281 | 0x3c5250 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x3c5254 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 283 | 0x3c5254 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x194, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x194, 4) | inferred |
| 284 | 0x3c5254 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 285 | 0x3c5258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 286 | 0x3c5258 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 287 | 0x3c525c | *((unique, 0xef00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8) | exact |
| 288 | 0x3c525c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 289 | 0x3c525c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19e, 4) | inferred |
| 290 | 0x3c525c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a0, 4) | inferred |
| 291 | 0x3c525c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 292 | 0x3c525c | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 293 | 0x3c5260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 294 | 0x3c5264 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 295 | 0x3c5264 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a4, 4) | inferred |
| 296 | 0x3c5264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 297 | 0x3c5268 | *((register, 0x4010, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 298 | 0x3c5268 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a6, 4) | inferred |
| 299 | 0x3c526c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000097, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000097, 8) | inferred |
| 300 | 0x3c526c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 301 | 0x3c5270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x3c5270 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 303 | 0x3c5274 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 304 | 0x3c5278 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 305 | 0x3c527c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 306 | 0x3c527c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bf, 4) | inferred |
| 307 | 0x3c527c | (unique, 0x10000348, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000348, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 308 | 0x3c527c | (unique, 0xc200, 8) = ptradd((unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000348, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 309 | 0x3c5280 | if ((register, 0x108, 1)) goto (ram, 0x3c50bc, 1) |  | (ram, 0x3c50bc, 1), (register, 0x108, 1) | inferred |
| 310 | 0x3c5284 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 311 | 0x3c5284 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 312 | 0x3c52a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x3c52a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4fac\n0x3c502c"]
    BB1["Block 1\n0x3c5030\n0x3c5034"]
    BB2["Block 2\n0x3c50bc\n0x3c5118"]
    BB3["Block 3\n0x3c5118\n0x3c5118"]
    BB4["Block 4\n0x3c511c\n0x3c5124"]
    BB5["Block 5\n0x3c5128\n0x3c5130"]
    BB6["Block 6\n0x3c5134\n0x3c5138"]
    BB7["Block 7\n0x3c5038\n0x3c5060"]
    BB8["Block 8\n0x3c513c\n0x3c5140"]
    BB9["Block 9\n0x3c5144\n0x3c5174"]
    BB10["Block 10\n0x3c5178\n0x3c5194"]
    BB11["Block 11\n0x3c5194\n0x3c5194"]
    BB12["Block 12\n0x3c5198\n0x3c51a0"]
    BB13["Block 13\n0x3c51a4\n0x3c51ac"]
    BB14["Block 14\n0x3c51b0\n0x3c51b4"]
    BB15["Block 15\n0x3c5064\n0x3c508c"]
    BB16["Block 16\n0x3c51b8\n0x3c51bc"]
    BB17["Block 17\n0x3c51c0\n0x3c51f0"]
    BB18["Block 18\n0x3c51f4\n0x3c520c"]
    BB19["Block 19\n0x3c520c\n0x3c520c"]
    BB20["Block 20\n0x3c5210\n0x3c5218"]
    BB21["Block 21\n0x3c521c\n0x3c5224"]
    BB22["Block 22\n0x3c5228\n0x3c522c"]
    BB23["Block 23\n0x3c5090\n0x3c50b8"]
    BB24["Block 24\n0x3c5230\n0x3c5234"]
    BB25["Block 25\n0x3c5238\n0x3c5268"]
    BB26["Block 26\n0x3c526c\n0x3c5280"]
    BB27["Block 27\n0x3c5284\n0x3c52a4"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB3
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB11
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB19
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c4fac | 0x3c502c | 0 | 2 |
| 1 | 0x3c5030 | 0x3c5034 | 1 | 1 |
| 2 | 0x3c50bc | 0x3c5118 | 2 | 1 |
| 3 | 0x3c5118 | 0x3c5118 | 2 | 2 |
| 4 | 0x3c511c | 0x3c5124 | 1 | 2 |
| 5 | 0x3c5128 | 0x3c5130 | 1 | 2 |
| 6 | 0x3c5134 | 0x3c5138 | 1 | 2 |
| 7 | 0x3c5038 | 0x3c5060 | 1 | 1 |
| 8 | 0x3c513c | 0x3c5140 | 3 | 1 |
| 9 | 0x3c5144 | 0x3c5174 | 1 | 1 |
| 10 | 0x3c5178 | 0x3c5194 | 2 | 1 |
| 11 | 0x3c5194 | 0x3c5194 | 2 | 2 |
| 12 | 0x3c5198 | 0x3c51a0 | 1 | 2 |
| 13 | 0x3c51a4 | 0x3c51ac | 1 | 2 |
| 14 | 0x3c51b0 | 0x3c51b4 | 1 | 2 |
| 15 | 0x3c5064 | 0x3c508c | 1 | 1 |
| 16 | 0x3c51b8 | 0x3c51bc | 3 | 1 |
| 17 | 0x3c51c0 | 0x3c51f0 | 1 | 1 |
| 18 | 0x3c51f4 | 0x3c520c | 2 | 1 |
| 19 | 0x3c520c | 0x3c520c | 2 | 2 |
| 20 | 0x3c5210 | 0x3c5218 | 1 | 2 |
| 21 | 0x3c521c | 0x3c5224 | 1 | 2 |
| 22 | 0x3c5228 | 0x3c522c | 1 | 2 |
| 23 | 0x3c5090 | 0x3c50b8 | 1 | 1 |
| 24 | 0x3c5230 | 0x3c5234 | 3 | 1 |
| 25 | 0x3c5238 | 0x3c5268 | 1 | 1 |
| 26 | 0x3c526c | 0x3c5280 | 2 | 2 |
| 27 | 0x3c5284 | 0x3c52a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x3c4fac\n0x3c502f"]
    BB1["Block 1\n0x3c5030\n0x3c5037"]
    BB2["Block 2\n0x3c5038\n0x3c5063"]
    BB3["Block 3\n0x3c5064\n0x3c508f"]
    BB4["Block 4\n0x3c5090\n0x3c50bb"]
    BB5["Block 5\n0x3c50bc\n0x3c511b"]
    BB6["Block 6\n0x3c511c\n0x3c5127"]
    BB7["Block 7\n0x3c5128\n0x3c5133"]
    BB8["Block 8\n0x3c5134\n0x3c513b"]
    BB9["Block 9\n0x3c513c\n0x3c5143"]
    BB10["Block 10\n0x3c5144\n0x3c5177"]
    BB11["Block 11\n0x3c5178\n0x3c5197"]
    BB12["Block 12\n0x3c5198\n0x3c51a3"]
    BB13["Block 13\n0x3c51a4\n0x3c51af"]
    BB14["Block 14\n0x3c51b0\n0x3c51b7"]
    BB15["Block 15\n0x3c51b8\n0x3c51bf"]
    BB16["Block 16\n0x3c51c0\n0x3c51f3"]
    BB17["Block 17\n0x3c51f4\n0x3c520f"]
    BB18["Block 18\n0x3c5210\n0x3c521b"]
    BB19["Block 19\n0x3c521c\n0x3c5227"]
    BB20["Block 20\n0x3c5228\n0x3c522f"]
    BB21["Block 21\n0x3c5230\n0x3c5237"]
    BB22["Block 22\n0x3c5238\n0x3c526b"]
    BB23["Block 23\n0x3c526c\n0x3c5283"]
    BB24["Block 24\n0x3c5284\n0x3c52a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"UNCONDITIONAL JUMP"| BB23
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB3
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB18
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB5
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c4fac | 0x3c502f | 33 |
| 1 | 0x3c5030 | 0x3c5037 | 2 |
| 2 | 0x3c5038 | 0x3c5063 | 11 |
| 3 | 0x3c5064 | 0x3c508f | 11 |
| 4 | 0x3c5090 | 0x3c50bb | 11 |
| 5 | 0x3c50bc | 0x3c511b | 24 |
| 6 | 0x3c511c | 0x3c5127 | 3 |
| 7 | 0x3c5128 | 0x3c5133 | 3 |
| 8 | 0x3c5134 | 0x3c513b | 2 |
| 9 | 0x3c513c | 0x3c5143 | 2 |
| 10 | 0x3c5144 | 0x3c5177 | 13 |
| 11 | 0x3c5178 | 0x3c5197 | 8 |
| 12 | 0x3c5198 | 0x3c51a3 | 3 |
| 13 | 0x3c51a4 | 0x3c51af | 3 |
| 14 | 0x3c51b0 | 0x3c51b7 | 2 |
| 15 | 0x3c51b8 | 0x3c51bf | 2 |
| 16 | 0x3c51c0 | 0x3c51f3 | 13 |
| 17 | 0x3c51f4 | 0x3c520f | 7 |
| 18 | 0x3c5210 | 0x3c521b | 3 |
| 19 | 0x3c521c | 0x3c5227 | 3 |
| 20 | 0x3c5228 | 0x3c522f | 2 |
| 21 | 0x3c5230 | 0x3c5237 | 2 |
| 22 | 0x3c5238 | 0x3c526b | 13 |
| 23 | 0x3c526c | 0x3c5283 | 6 |
| 24 | 0x3c5284 | 0x3c52a7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 3 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 11 | 17 |
| 11 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 19 | 25 |
| 19 | 26 |
| 0 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numTris | typedef RwUInt32 dword |
| parameter | meshOpFreeLists | MeshOpFreeLists * |
| parameter | edgelist | Edge * * |
| parameter | triList | RpBuildMeshTriangle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320730, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| call_arg | callee: (ram, 0x320730, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000198, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4048, 8) |

## Call Graph

```mermaid
flowchart LR
    TriStripBinEntryArrayCreate["TriStripBinEntryArrayCreate"]
    BuildMeshGenerateExhaustiveTriStrip_caller["BuildMeshGenerateExhaustiveTriStrip"]
    BuildMeshGenerateExhaustiveTriStrip_caller --> TriStripBinEntryArrayCreate
    TriStripMeshGenerate_caller["TriStripMeshGenerate"]
    TriStripMeshGenerate_caller --> TriStripBinEntryArrayCreate
    None_callee[""]
    TriStripBinEntryArrayCreate --->|"indirect"| None_callee
    RwFreeListCreate_callee["RwFreeListCreate"]
    TriStripBinEntryArrayCreate -->|"call"| RwFreeListCreate_callee
    RwFreeListCreate_callee["RwFreeListCreate"]
    TriStripBinEntryArrayCreate -->|"call"| RwFreeListCreate_callee
    None_callee[""]
    TriStripBinEntryArrayCreate --->|"indirect"| None_callee
    None_callee[""]
    TriStripBinEntryArrayCreate --->|"indirect"| None_callee
    None_callee[""]
    TriStripBinEntryArrayCreate --->|"indirect"| None_callee
    None_callee[""]
    TriStripBinEntryArrayCreate --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BuildMeshGenerateExhaustiveTriStrip` | `—` | `0x3c13fc` |
| `TriStripMeshGenerate` | `—` | `0x3c03c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c4ff8` | Yes | No |  |
| `RwFreeListCreate` | `—` | `0x320730` | `0x3c500c` | No | Yes | RwFreeListCreate |
| `RwFreeListCreate` | `—` | `0x320730` | `0x3c5024` | No | Yes | RwFreeListCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3c50d0` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c5158` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c51d4` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x3c524c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b288` | — | — | INDIRECTION | No | Yes |
| `0x8994b8` | — | — | DATA | No | Yes |
| `0x3c06d0` | TriStripMeshGenerate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c16fc` | BuildMeshGenerateExhaustiveTriStrip | — | UNCONDITIONAL_CALL | Yes | Yes |
