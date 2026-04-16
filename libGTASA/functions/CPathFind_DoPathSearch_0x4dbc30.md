# Function: `DoPathSearch`

> **Qualified Name:** `CPathFind::DoPathSearch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbc30` |
| **Signature** | `void DoPathSearch(CPathFind * this, UInt8 GraphType, CVector StartCoors, CNodeAddress StartNode, CVector TargetCoors, CNodeAddress * pNodeList, Int16 * pNumNodesGiven, Int32 NumNodesRequested, float * pDistance, float CutoffDistForNodeSearch, CNodeAddress * pGivenTargetNode, float MaxSearchDistance, bool bDontGoAgainstTraffic, CNodeAddress NodeToAvoid, bool bAmphibiousVehicle, bool bBoat)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 400 |
| **Body Range** | `0x4dbc30` .. `0x4dc26f` |

## Function Metadata

**Comment:**

pathfind.cpp:1701
DWARF DIE: 594c70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoPathSearch(CPathFind * this, UInt8 GraphType, CVector StartCoors, CNodeAddress StartNode, CVector TargetCoors, CNodeAddress * pNodeList, Int16 * pNumNodesGiven, Int32 NumNodesRequested, float * pDistance, float CutoffDistForNodeSearch, CNodeAddress * pGivenTargetNode, float MaxSearchDistance, bool bDontGoAgainstTraffic, CNodeAddress NodeToAvoid, bool bAmphibiousVehicle, bool bBoat)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dbc30
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void DoPathSearch(CPathFind * this, UInt8 GraphType, CVector StartCoors, CNodeAddress StartNode, CVector TargetCoors, CNodeAddress * pNodeList, Int16 * pNumNodesGiven, Int32 NumNodesRequested, float * pDistance, float CutoffDistForNodeSearch, CNodeAddress * pGivenTargetNode, float MaxSearchDistance, bool bDontGoAgainstTraffic, CNodeAddress NodeToAvoid, bool bAmphibiousVehicle, bool bBoat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: CPathNode * | CPathNode
 * TYPE: uint | uint
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: ushort | ushort
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: int | int
 * TYPE: Int16 * | Int16
 * TYPE: Int32 * | Int32
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float * | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:1701
   DWARF DIE: 594c70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoPathSearch(CPathFind * this, UInt8 GraphType, CVector
   StartCoors, CNodeAddress StartNode, CVector TargetCoors, CNodeAddress * pNodeList, Int16 *
   pNumNodesGiven, Int32 NumNodesRequested, float * pDistance, float CutoffDistForNodeSearch,
   CNodeAddress * pGivenTargetNode, float MaxSearchDistance, bool bDontGoAgainstTraffic,
   CNodeAddress NodeToAvoid, bool bAmphibiousVehicle, bool bBoat) */

void __thiscall
CPathFind::DoPathSearch
          (CPathFind *this,UInt8 GraphType,CVector StartCoors,CNodeAddress StartNode,
          CVector TargetCoors,CNodeAddress *pNodeList,Int16 *pNumNodesGiven,Int32 NumNodesRequested,
          float *pDistance,float CutoffDistForNodeSearch,CNodeAddress *pGivenTargetNode,
          float MaxSearchDistance,bool bDontGoAgainstTraffic,CNodeAddress NodeToAvoid,
          bool bAmphibiousVehicle,bool bBoat)

{
  long lVar1;
  CPathNode **__s;
  uint uVar2;
  Int32 *pIVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  CNodeAddress CVar11;
  int iVar12;
  uint uVar13;
  CPathNode *pCVar14;
  CPathNode *pCVar15;
  Int16 *pIVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  CNodeAddress *pCVar20;
  CPathNode *pCVar21;
  CPathNode *pCVar22;
  ushort uVar23;
  Int16 IVar24;
  CCarPathLink *pCVar25;
  CPathNode *pCVar26;
  ulong uVar27;
  CPathNode *pCVar28;
  CPathNode *pCVar29;
  
                    /* Unresolved local var: Int32 NumNodesToBeCleared@[???]
                       Unresolved local var: Int32 dbgNodesProcessed@[???]
                       Unresolved local var: bool bStartNodeFound@[???]
                       Unresolved local var: UInt16 dbgNumberOfLoops@[???]
                       Unresolved local var: Int32 CurrentRoughDist@[???]
                       Unresolved local var: Int32 CurrentHashValue@[???]
                       Unresolved local var: CPathNode * pCurrNode@[???]
                       Unresolved local var: Int32 Neighbours@[???]
                       Unresolved local var: bool bDontConsiderThisNeighbour@[???]
                       Unresolved local var: Int32 CandidateDist@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: CPathNode * pBacktrackNode@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 LanesGoingOurWay@[???]
                       Unresolved local var: CPathNode * pCandidateNode@[???]
                       Unresolved local var: CPathNode * pNeighbourNode@[???]
                       Unresolved local var: CNodeAddress TargetNode@[???]
                       Unresolved local var: CNodeAddress CandidateNode@[???]
                       Unresolved local var: CNodeAddress NeighbourNode@[???]
                       Unresolved local var: CLinkAddress CandidateLink@[???]
                       Unresolved local var: CCarPathLink * pCandidateLink@[???]
                       Unresolved local var: CPathNode * pTargetNode@[???]
                       Unresolved local var: CPathNode * pStartNode@[???] */
  pIVar3 = &this->NodesOnListDuringPathfinding;
  *pIVar3 = 0;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((pGivenTargetNode == (CNodeAddress *)0x0) || (pGivenTargetNode->Region == 0xffff)) ||
     (CVar11 = *pGivenTargetNode, this->pNodes[CVar11.Region] == (CPathNode *)0x0)) {
    CVar11 = FindNodeClosestToCoors
                       (this,TargetCoors,GraphType,CutoffDistForNodeSearch,false,false,false,bBoat,
                        false);
  }
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((~(uint)CVar11 & 0xffff) != 0) &&
     ((((~(uint)StartNode & 0xffff) != 0 && (this->pNodes[StartNode.Region] != (CPathNode *)0x0)) ||
      (StartNode = FindNodeClosestToCoors
                             (this,StartCoors,GraphType,CutoffDistForNodeSearch,false,false,false,
                              bBoat,false), (~(uint)StartNode & 0xffff) != 0)))) {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
    uVar8 = (uint)StartNode >> 0x10;
    if ((((uint)StartNode & 0xffff) == ((uint)CVar11 & 0xffff)) && (uVar8 == (uint)CVar11 >> 0x10))
    {
      *pNumNodesGiven = 0;
      if (pDistance == (float *)0x0) {
        return;
      }
      *pDistance = 0.0;
      return;
    }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar29 = this->pNodes[(ulong)(uint)CVar11 & 0xffff];
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar22 = this->pNodes[(uint)StartNode & 0xffff];
    uVar19 = (uint)CVar11 >> 0x10;
    pCVar21 = pCVar29 + uVar19;
    pCVar28 = pCVar22 + uVar8;
    if (pCVar21->Group == pCVar28->Group) {
      __s = this->apHashTable;
      memset(__s,0,0x1000);
                    /* Begin: inline void AddNodeToList(CPathFind * this, CPathNode * pNode, Int32
                       Dist)
                       Begin: inline void SetPrevious(CPathNode * this, CPathNode * pPtr) */
      pCVar21->pNext = (CPathNode *)0x0;
      pCVar29[uVar19].pPrevious = (CPathNode *)__s;
      if (this->apHashTable[0] != (CPathNode *)0x0) {
        this->apHashTable[0]->pPrevious = pCVar21;
      }
      *__s = pCVar21;
      pCVar29[uVar19].DistanceToTarget = 0;
      bVar9 = false;
      iVar12 = *pIVar3 + 1;
      *pIVar3 = iVar12;
      aNodesToBeCleared[0] = pCVar29[uVar19].Address;
      uVar13 = 0;
      uVar19 = 0;
      uVar17 = 1;
      while (!bVar9) {
        pCVar29 = this->apHashTable[uVar13];
        if (pCVar29 == (CPathNode *)0x0) {
          bVar9 = false;
        }
        else {
          bVar9 = false;
          do {
            uVar13 = (uint)*(ushort *)&pCVar29->field_0x20;
            if ((*(ushort *)&pCVar29->field_0x20 & 0xf) != 0) {
              iVar12 = 0;
              do {
                    /* Begin: lexical_block_8
                       Unresolved local var: CNodeAddress * pNodeAddress@[???]
                       Unresolved local var: int iNeighbourIndex@[???]
                       Unresolved local var: int iRegionIndex@[???] */
                uVar4 = (pCVar29->Address).Region;
                lVar1 = (long)pCVar29->IndexAdjacentNodes + (long)iVar12;
                CVar11 = this->pAdjacentNodes[uVar4][lVar1];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                pCVar15 = this->pNodes[CVar11.Region];
                if (pCVar15 != (CPathNode *)0x0) {
                  if (bDontGoAgainstTraffic) {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CLinkAddress * pLinkAddress@[???] */
                    uVar23 = this->pAdjacentLinks[uVar4][lVar1].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    uVar6 = uVar23 >> 10;
                    if (this->pNodes[uVar6] == (CPathNode *)0x0) goto LAB_004dbf14;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    pCVar25 = this->pLinks[uVar6];
                    uVar27 = (ulong)uVar23 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
                    if ((uint)pCVar25[uVar27].Node1.Region == ((uint)CVar11 & 0xffff)) {
                      uVar23 = *(ushort *)&pCVar25[uVar27].field_0xb >> 3;
                      if ((uint)pCVar25[uVar27].Node1.Index != (uint)CVar11 >> 0x10) {
                        uVar23 = *(ushort *)&pCVar25[uVar27].field_0xb;
                      }
                    }
                    else {
                      uVar23 = *(ushort *)&pCVar25[uVar27].field_0xb;
                    }
                    bVar10 = (uVar23 & 7) == 0;
                  }
                  else {
LAB_004dbf14:
                    bVar10 = false;
                  }
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
                  if (((((uint)NodeToAvoid & 0xffff) != ((uint)CVar11 & 0xffff) ||
                        (uint)NodeToAvoid >> 0x10 != (uint)CVar11 >> 0x10) && (!bVar10)) &&
                     (uVar7 = (uint)CVar11 >> 0x10,
                     ((bAmphibiousVehicle ^ 1) &
                     ((uVar13 ^ *(ushort *)&pCVar15[uVar7].field_0x20) & 0x80) >> 7) == 0)) {
                    pIVar16 = &pCVar15[uVar7].DistanceToTarget;
                    uVar2 = (uint)this->pAdjacentNodesDist[uVar4][lVar1] +
                            (int)pCVar29->DistanceToTarget;
                    if ((int)uVar2 < (int)*pIVar16) {
                      IVar24 = 0x7ffe;
                      pCVar14 = pCVar15 + uVar7;
                      if (*pIVar16 != 0x7ffe) {
                    /* Begin: inline void RemoveNodeFromList(CPathFind * this, CPathNode * pNode)
                       Begin: inline CPathNode * GetPrevious(CPathNode * this) */
                        (pCVar15[uVar7].pPrevious)->pNext = pCVar14->pNext;
                        if (pCVar14->pNext != (CPathNode *)0x0) {
                          pCVar14->pNext->pPrevious = pCVar15[uVar7].pPrevious;
                        }
                        *pIVar3 = *pIVar3 + -1;
                        IVar24 = *pIVar16;
                      }
                      uVar18 = uVar17;
                      if (((int)uVar17 < 5000) && (IVar24 == 0x7ffe)) {
                        uVar18 = uVar17 + 1;
                        aNodesToBeCleared[(int)uVar17] = pCVar15[uVar7].Address;
                      }
                    /* Begin: inline void AddNodeToList(CPathFind * this, CPathNode * pNode, Int32
                       Dist) */
                      pCVar26 = (CPathNode *)(this->apHashTable + (uVar2 & 0x1ff));
                    /* Begin: inline void SetPrevious(CPathNode * this, CPathNode * pPtr) */
                      pCVar14->pNext = pCVar26->pNext;
                      pCVar15[uVar7].pPrevious = pCVar26;
                      if (pCVar26->pNext != (CPathNode *)0x0) {
                        pCVar26->pNext->pPrevious = pCVar14;
                      }
                      pCVar26->pNext = pCVar14;
                      *pIVar16 = (Int16)uVar2;
                      *pIVar3 = *pIVar3 + 1;
                      uVar13 = (uint)*(ushort *)&pCVar29->field_0x20;
                      uVar17 = uVar18;
                    }
                  }
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)(uVar13 & 0xf));
            }
                    /* Begin: inline void RemoveNodeFromList(CPathFind * this, CPathNode * pNode) */
            bVar9 = (bool)(bVar9 | pCVar29 == pCVar28);
            pCVar29->pPrevious->pNext = pCVar29->pNext;
            if (pCVar29->pNext != (CPathNode *)0x0) {
              pCVar29->pNext->pPrevious = pCVar29->pPrevious;
            }
            iVar12 = *pIVar3 + -1;
            *pIVar3 = iVar12;
            pCVar29 = pCVar29->pNext;
          } while (pCVar29 != (CPathNode *)0x0);
        }
        if (((iVar12 == 0) || (uVar19 = uVar19 + 1, MaxSearchDistance < (float)(int)uVar19)) ||
           (uVar13 = uVar19 & 0x1ff, 0x1355 < (int)uVar17)) {
          *pNumNodesGiven = 0;
          if ((int)uVar17 < 1) {
            return;
          }
          uVar27 = (ulong)uVar17;
          pCVar20 = aNodesToBeCleared;
          do {
            uVar27 = uVar27 - 1;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
            this->pNodes[(*pCVar20).Region][(uint)*pCVar20 >> 0x10].DistanceToTarget = 0x7ffe;
            pCVar20 = pCVar20 + 1;
          } while (uVar27 != 0);
          return;
        }
      }
      *pNumNodesGiven = 0;
      if (pDistance != (float *)0x0) {
        *pDistance = (float)(int)pCVar22[uVar8].DistanceToTarget;
      }
      if (pNodeList != (CNodeAddress *)0x0) {
        sVar5 = *pNumNodesGiven;
        *pNumNodesGiven = sVar5 + 1;
        pNodeList[sVar5] = pCVar22[uVar8].Address;
      }
      if (pCVar28 != pCVar21) {
        sVar5 = *pNumNodesGiven;
        while (sVar5 < NumNodesRequested) {
          if ((*(ushort *)&pCVar28->field_0x20 & 0xf) != 0) {
            iVar12 = 0;
            do {
              uVar4 = (pCVar28->Address).Region;
              lVar1 = (long)pCVar28->IndexAdjacentNodes + (long)iVar12;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
              pCVar22 = this->pNodes[this->pAdjacentNodes[uVar4][lVar1].Region];
              if ((pCVar22 != (CPathNode *)0x0) &&
                 (uVar8 = (uint)this->pAdjacentNodes[uVar4][lVar1] >> 0x10,
                 (int)pCVar28->DistanceToTarget - (uint)this->pAdjacentNodesDist[uVar4][lVar1] ==
                 (int)pCVar22[uVar8].DistanceToTarget)) {
                sVar5 = *pNumNodesGiven;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                pCVar28 = pCVar22 + uVar8;
                *pNumNodesGiven = sVar5 + 1;
                pNodeList[sVar5] = pCVar28->Address;
                iVar12 = 0x7166;
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < (int)(*(ushort *)&pCVar28->field_0x20 & 0xf));
          }
          if (pCVar28 == pCVar21) break;
          sVar5 = *pNumNodesGiven;
        }
      }
      if ((int)uVar17 < 1) {
        return;
      }
      uVar27 = (ulong)uVar17;
      pCVar20 = aNodesToBeCleared;
      do {
        uVar27 = uVar27 - 1;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
        this->pNodes[(*pCVar20).Region][(uint)*pCVar20 >> 0x10].DistanceToTarget = 0x7ffe;
        pCVar20 = pCVar20 + 1;
      } while (uVar27 != 0);
      return;
    }
  }
  *pNumNodesGiven = 0;
  if (pDistance != (float *)0x0) {
    *pDistance = 100000.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dbc90` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4568, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4dbc98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4dbc98` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4dbc9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x4dbc9c` | **CBRANCH** | `` | `(ram, 0x4dbcbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4dbca0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 6 | `0x4dbca0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4dbca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 8 | `0x4dbca8` | **CBRANCH** | `` | `(ram, 0x4dbcbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4dbcac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 10 | `0x4dbcb0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4dbcb0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4dbcb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4dbcb4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4dbcb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d7, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dbcb8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x4dbcb8` | **CBRANCH** | `` | `(ram, 0x4dbcf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4dbce8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 12), (reg...` | Direct function call |
| 18 | `0x4dbce8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4dbcf0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000093b, 4)` | Bitwise NOT (one's complement) |
| 20 | `0x4dbcf0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4dbcf0` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4dbcf0` | **CAST** | `(unique, 0x1000093b, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 23 | `0x4dbcf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x4dbcf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4dbcf8` | **CBRANCH** | `` | `(ram, 0x4dc0e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4dbcfc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000093f, 4)` | Bitwise NOT (one's complement) |
| 27 | `0x4dbcfc` | **CAST** | `(unique, 0x1000093f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 28 | `0x4dbd00` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 29 | `0x4dbd04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x4dbd04` | **CBRANCH** | `` | `(ram, 0x4dbd14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4dbd08` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4dbd08` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4dbd0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4dbd0c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4dbd0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4dbd10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4dbd10` | **CBRANCH** | `` | `(ram, 0x4dbd54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4dbd40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 39 | `0x4dbd40` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4dbd48` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000943, 4)` | Bitwise NOT (one's complement) |
| 41 | `0x4dbd48` | **CAST** | `(unique, 0x10000943, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 42 | `0x4dbd4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 43 | `0x4dbd50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x4dbd50` | **CBRANCH** | `` | `(ram, 0x4dc0e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4dbd54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000947, 4), (const, 0xffff, 4)` | Bitwise AND |
| 46 | `0x4dbd54` | **MULTIEQUAL** | `(unique, 0x10000160, 4)` | `(register, 0x4010, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4dbd54` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4dbd54` | **CAST** | `(unique, 0x10000947, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| 49 | `0x4dbd58` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000094b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 50 | `0x4dbd58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 51 | `0x4dbd58` | **CAST** | `(unique, 0x1000094b, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 52 | `0x4dbd5c` | **INT_RIGHT** | `(unique, 0x10000164, 4)` | `(unique, 0x1000094f, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 53 | `0x4dbd5c` | **INT_ZEXT** | `(unique, 0x100008dd, 8)` | `(unique, 0x10000164, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4dbd5c` | **INT_ZEXT** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000164, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x4dbd5c` | **INT_ZEXT** | `(unique, 0x100008ed, 8)` | `(unique, 0x10000164, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x4dbd5c` | **CAST** | `(unique, 0x1000094f, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| 57 | `0x4dbd60` | **CBRANCH** | `` | `(ram, 0x4dbd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4dbd64` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000953, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x4dbd64` | **CAST** | `(unique, 0x10000953, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 60 | `0x4dbd68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000164, 4), (unique, 0x50c00, 4)` | Integer equality comparison (==) |
| 61 | `0x4dbd6c` | **CBRANCH** | `` | `(ram, 0x4dbd80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x4dbd70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x4dbd70` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4dbd74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x4dbd74` | **CBRANCH** | `` | `(ram, 0x4dc0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4dbd78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x4dbd78` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4dbd80` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000957, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4dbd80` | **CAST** | `(unique, 0x10000957, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 70 | `0x4dbd88` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 71 | `0x4dbd90` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x4dbd90` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4dbd90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000021f, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4dbd94` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x4dbd94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x4dbd94` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4dbd94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000237, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4dbd9c` | **INT_RIGHT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000095b, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 79 | `0x4dbd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000093, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x4dbd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000093, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4dbd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000093, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x4dbd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000093, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4dbd9c` | **CAST** | `(unique, 0x1000095b, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 84 | `0x4dbda0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4dbda4` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4058, 8), (unique, 0x100008dd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4dbda8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x4dbda8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4dbdac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x4dbdac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4dbdb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 91 | `0x4dbdb4` | **CBRANCH** | `` | `(ram, 0x4dc0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4dbdc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4dbdd4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0x10, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4dbddc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 95 | `0x4dbddc` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4dbdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x4dbdec` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4dbdf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095f, 8)` | Store value to memory address |
| 99 | `0x4dbdf0` | **PTRADD** | `(unique, 0x1000069c, 8)` | `(register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4dbdf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000069c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4dbdf0` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x4dbdf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x4dbdf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4dbdf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x4dbdf8` | **CBRANCH** | `` | `(ram, 0x4dbe00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4dbdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 107 | `0x4dbdfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4dbe00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8)` | Store value to memory address |
| 109 | `0x4dbe10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 110 | `0x4dbe10` | **PTRADD** | `(unique, 0x100006b4, 8)` | `(register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4dbe10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006b4, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4dbe14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 113 | `0x4dbe20` | **COPY** | `(unique, 0x1000018c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x4dbe24` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 115 | `0x4dbe28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 116 | `0x4dbe2c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x4dbe2c` | **PTRADD** | `(unique, 0x100006cc, 8)` | `(register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4dbe2c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006cc, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4dbe30` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 120 | `0x4dbe34` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x4dbe38` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 122 | `0x4dbe44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x4dbe50` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000967, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 124 | `0x4dbe50` | **CAST** | `(unique, 0x10000967, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 125 | `0x4dbe54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000096b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 126 | `0x4dbe54` | **CAST** | `(unique, 0x1000096b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 127 | `0x4dbe64` | **CBRANCH** | `` | `(ram, 0x4dc128, 1), (unique, 0x100008d5, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4dbe64` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x22f00, 4), (unique, 0x100005a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4dbe64` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4dbe64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4dbe64` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100005a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4dbe64` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(unique, 0x49100, 4), (unique, 0x100005ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4dbe64` | **MULTIEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x1000018c, 1), (unique, 0x100005b1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4dbe64` | **BOOL_NEGATE** | `(unique, 0x100008d5, 1)` | `(unique, 0x10000185, 1)` | Boolean NOT (logical negation) |
| 135 | `0x4dbe68` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x4dbe6c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x4dbe6c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4dbe6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4dbe70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x4dbe70` | **CBRANCH** | `` | `(ram, 0x4dc080, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4dbe74` | **COPY** | `(unique, 0x1000018b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x4dbe78` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4dbe78` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4dbe78` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4dbe78` | **MULTIEQUAL** | `(unique, 0x1000018a, 1)` | `(unique, 0x1000018b, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4dbe7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8)` | Load value from memory address |
| 147 | `0x4dbe7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4dbe7c` | **CAST** | `(unique, 0x1000098f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 149 | `0x4dbe80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (register, 0x40d0, 8)` | Integer equality comparison (==) |
| 150 | `0x4dbe84` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4dbe88` | **INT_AND** | `(unique, 0x1000017a, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 152 | `0x4dbe90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000017a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 153 | `0x4dbe90` | **CBRANCH** | `` | `(ram, 0x4dc048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4dbe94` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x4dbe98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000317, 8)` | Load value from memory address |
| 156 | `0x4dbe98` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4dbe98` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4dbe98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4dbe98` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4dbe98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4dbe98` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4dbe98` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 163 | `0x4dbe98` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 164 | `0x4dbe98` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 165 | `0x4dbe9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 166 | `0x4dbe9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 167 | `0x4dbe9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4dbea4` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x4dbea4` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4dbea4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000337, 8), (register, 0x4038, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x4dbea8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x4dbea8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a8, 8), (unique, 0xb700, 8)` | Integer addition |
| 173 | `0x4dbeac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 174 | `0x4dbeac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4030, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4dbeb0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 176 | `0x4dbeb0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x4dbeb4` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x4dbeb4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4dbeb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x4dbeb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x4dbeb8` | **CBRANCH** | `` | `(ram, 0x4dc038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4dbeb8` | **COPY** | `(unique, 0x1000091d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 183 | `0x4dbebc` | **CBRANCH** | `` | `(ram, 0x4dbf14, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4dbec4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x4dbec4` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4dbec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000377, 8), (register, 0x4038, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4dbec8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 188 | `0x4dbec8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 189 | `0x4dbec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0x22800, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4dbec8` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4dbecc` | **INT_RIGHT** | `(unique, 0x100000af, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 192 | `0x4dbecc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000af, 2)` | Zero-extend integer to a larger bit-width |
| 193 | `0x4dbecc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000af, 2)` | Zero-extend integer to a larger bit-width |
| 194 | `0x4dbed4` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x4dbed4` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4dbed4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4dbed8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x4dbed8` | **CBRANCH** | `` | `(ram, 0x4dbf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4dbedc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x4dbedc` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4dbedc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x4dbee0` | **INT_AND** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 203 | `0x4dbee8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 204 | `0x4dbee8` | **PTRADD** | `(unique, 0x100006fc, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4dbee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4dbee8` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4dbef4` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000997, 4), (const, 0xffff, 4)` | Bitwise AND |
| 208 | `0x4dbef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 209 | `0x4dbef4` | **INT_ZEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 210 | `0x4dbef4` | **CAST** | `(unique, 0x10000997, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 211 | `0x4dbef8` | **CBRANCH** | `` | `(ram, 0x4dbf1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4dbefc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100009a3, 8)` | Load value from memory address |
| 213 | `0x4dbefc` | **PTRADD** | `(unique, 0x10000744, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4dbefc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000744, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4dbefc` | **CAST** | `(unique, 0x100009a3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 216 | `0x4dbf00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 217 | `0x4dbf00` | **PTRADD** | `(unique, 0x10000754, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x4dbf00` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4dbf00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4dbf04` | **INT_RIGHT** | `(unique, 0x10000158, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x4dbf08` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x100009ab, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x4dbf08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 223 | `0x4dbf08` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 224 | `0x4dbf08` | **CAST** | `(unique, 0x100009ab, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 225 | `0x4dbf0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4dbf0c` | **COPY** | `(unique, 0x10000937, 2)` | `(unique, 0x10000158, 2)` | Direct copy/assignment of a value |
| 227 | `0x4dbf0c` | **COPY** | `(unique, 0x10000939, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 228 | `0x4dbf14` | **COPY** | `(unique, 0x10000194, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 229 | `0x4dbf18` | **BRANCH** | `` | `(ram, 0x4dbf28, 1)` | Unconditional jump to target address |
| 230 | `0x4dbf1c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000099b, 8)` | Load value from memory address |
| 231 | `0x4dbf1c` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4dbf1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000076c, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4dbf1c` | **COPY** | `(unique, 0x10000935, 2)` | `(unique, 0x4d600, 2)` | Direct copy/assignment of a value |
| 234 | `0x4dbf1c` | **CAST** | `(unique, 0x1000099b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 235 | `0x4dbf20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 236 | `0x4dbf20` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(unique, 0x10000935, 2), (unique, 0x10000937, 2), (unique, 0x10000939...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4dbf20` | **INT_AND** | `(unique, 0x7e200, 2)` | `(register, 0x40a8, 2), (const, 0x7, 2)` | Bitwise AND |
| 238 | `0x4dbf28` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100009af, 4), (const, 0xffff, 4)` | Bitwise AND |
| 239 | `0x4dbf28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 240 | `0x4dbf28` | **MULTIEQUAL** | `(unique, 0x10000193, 1)` | `(register, 0x108, 1), (unique, 0x10000194, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4dbf28` | **CAST** | `(unique, 0x100009af, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 242 | `0x4dbf30` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x100009b3, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x4dbf30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 244 | `0x4dbf30` | **CAST** | `(unique, 0x100009b3, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 245 | `0x4dbf3c` | **CBRANCH** | `` | `(ram, 0x4dc038, 1), (unique, 0x10000190, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4dbf3c` | **BOOL_OR** | `(unique, 0x10000190, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 247 | `0x4dbf3c` | **COPY** | `(unique, 0x10000921, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 248 | `0x4dbf40` | **CBRANCH** | `` | `(ram, 0x4dc038, 1), (unique, 0x10000196, 1)` | Conditional branch based on boolean condition |
| 249 | `0x4dbf40` | **BOOL_NEGATE** | `(unique, 0x10000196, 1)` | `(unique, 0x10000193, 1)` | Boolean NOT (logical negation) |
| 250 | `0x4dbf40` | **COPY** | `(unique, 0x10000925, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 251 | `0x4dbf44` | **INT_RIGHT** | `(unique, 0x100000d1, 4)` | `(unique, 0x100009b7, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 252 | `0x4dbf44` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 253 | `0x4dbf44` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x4dbf44` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4dbf44` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 256 | `0x4dbf44` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x4dbf44` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x100000d1, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x4dbf44` | **CAST** | `(unique, 0x100009b7, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 259 | `0x4dbf4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009bb, 8)` | Load value from memory address |
| 260 | `0x4dbf4c` | **PTRADD** | `(unique, 0x10000784, 8)` | `(register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4dbf4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000784, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4dbf4c` | **CAST** | `(unique, 0x100009bb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 263 | `0x4dbf50` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4028, 4), (register, 0x40a8, 4)` | Bitwise exclusive OR |
| 264 | `0x4dbf50` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 265 | `0x4dbf54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3fe00, 4), (const, 0x80, 4)` | Bitwise AND |
| 266 | `0x4dbf58` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 267 | `0x4dbf58` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3f800, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 268 | `0x4dbf5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 269 | `0x4dbf5c` | **CBRANCH** | `` | `(ram, 0x4dc038, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x4dbf5c` | **COPY** | `(unique, 0x10000929, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 271 | `0x4dbf64` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x4dbf64` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4dbf64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e7, 8), (register, 0x4038, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4dbf68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 275 | `0x4dbf68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4dbf6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4dbf6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 278 | `0x4dbf78` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 279 | `0x4dbf78` | **PTRADD** | `(unique, 0x1000079c, 8)` | `(register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4dbf78` | **PTRSUB** | `(register, 0x4038, 8)` | `(unique, 0x1000079c, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4dbf7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x40c8, 4)` | Integer addition |
| 282 | `0x4dbf7c` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 283 | `0x4dbf7c` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 284 | `0x4dbf80` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 285 | `0x4dbf84` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100009c3, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 286 | `0x4dbf84` | **CBRANCH** | `` | `(ram, 0x4dc038, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4dbf84` | **COPY** | `(unique, 0x1000092d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 288 | `0x4dbf84` | **CAST** | `(unique, 0x100009c3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 289 | `0x4dbf8c` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x7ffe, 2)` | Direct copy/assignment of a value |
| 290 | `0x4dbf90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0x7ffe, 2)` | Integer inequality comparison (!=) |
| 291 | `0x4dbf94` | **PTRADD** | `(register, 0x4028, 8)` | `(register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x4dbf98` | **CBRANCH** | `` | `(ram, 0x4dbfcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x4dbfa0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 294 | `0x4dbfa0` | **PTRADD** | `(unique, 0x100007bc, 8)` | `(register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x4dbfa0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100007bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4dbfa4` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cc, 8)` | Load value from memory address |
| 297 | `0x4dbfa4` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4dbfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d4, 8), (register, 0x40e0, 8)` | Store value to memory address |
| 299 | `0x4dbfa8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4dbfa8` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4dbfac` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100007dc, 8)` | Load value from memory address |
| 302 | `0x4dbfac` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x4dbfb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 304 | `0x4dbfb0` | **CBRANCH** | `` | `(ram, 0x4dbfbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 305 | `0x4dbfb4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 306 | `0x4dbfb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 307 | `0x4dbfb8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4dbfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4dbfbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 310 | `0x4dbfbc` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4dbfc0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 312 | `0x4dbfc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 313 | `0x4dbfc4` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4dbfc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 315 | `0x4dbfcc` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4dbfcc` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x4dbfd0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100009c7, 4), (const, 0x1388, 4)` | Signed integer less-than (<) |
| 318 | `0x4dbfd0` | **CBRANCH** | `` | `(ram, 0x4dbff0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 319 | `0x4dbfd0` | **COPY** | `(unique, 0x10000915, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 320 | `0x4dbfd0` | **CAST** | `(unique, 0x100009c7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 321 | `0x4dbfd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 2), (const, 0x7ffe, 2)` | Integer equality comparison (==) |
| 322 | `0x4dbfd8` | **CBRANCH** | `` | `(ram, 0x4dbff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 323 | `0x4dbfe0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 324 | `0x4dbfe0` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4dbfe0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007ec, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4dbfe4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 327 | `0x4dbfe8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100009cb, 4)` | Sign-extend integer to a larger bit-width |
| 328 | `0x4dbfe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 329 | `0x4dbfe8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4dbfe8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xa8b698, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4dbfe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4dbfe8` | **CAST** | `(unique, 0x100009cb, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 333 | `0x4dbff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 334 | `0x4dbff0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000915, 4), (unique, 0x10000915, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4dbff0` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4dbff4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 337 | `0x4dbff8` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100007fc, 8)` | Load value from memory address |
| 338 | `0x4dbff8` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4dbff8` | **PTRADD** | `(unique, 0x100009cf, 8)` | `(unique, 0x10000417, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x4dbff8` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4dbff8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100009cf, 8)` | Type cast without changing bit representation |
| 342 | `0x4dc004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 343 | `0x4dc004` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4dc004` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4dc008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 346 | `0x4dc008` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4dc008` | **PTRADD** | `(unique, 0x10000814, 8)` | `(register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4dc008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000814, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4dc00c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 350 | `0x4dc00c` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4dc010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 352 | `0x4dc010` | **CBRANCH** | `` | `(ram, 0x4dc018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4dc014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 354 | `0x4dc014` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4dc014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x4dc018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000082c, 8), (register, 0x4028, 8)` | Store value to memory address |
| 357 | `0x4dc018` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4dc018` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4dc018` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4dc01c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 361 | `0x4dc01c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x4dc01c` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4dc020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 364 | `0x4dc024` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 365 | `0x4dc028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 366 | `0x4dc028` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4dc030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8)` | Load value from memory address |
| 368 | `0x4dc030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4dc030` | **CAST** | `(unique, 0x100009d7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 370 | `0x4dc034` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 371 | `0x4dc034` | **COPY** | `(unique, 0x10000931, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 372 | `0x4dc038` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 373 | `0x4dc038` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4dc038` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000091d, 4), (unique, 0x10000921, 4), (unique, 0x10000925...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4dc038` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4dc03c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4028, 4), (const, 0xf, 4)` | Bitwise AND |
| 377 | `0x4dc044` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100009df, 4)` | Signed integer less-than (<) |
| 378 | `0x4dc044` | **CBRANCH** | `` | `(ram, 0x4dbe98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 379 | `0x4dc044` | **CAST** | `(unique, 0x100009df, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 380 | `0x4dc048` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8)` | Load value from memory address |
| 381 | `0x4dc048` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 382 | `0x4dc048` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4dc048` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4dc048` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4dc048` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4dc04c` | **INT_OR** | `(unique, 0x100009e3, 1)` | `(unique, 0x1000018a, 1), (register, 0x108, 1)` | Bitwise OR |
| 387 | `0x4dc04c` | **CAST** | `(unique, 0x10000188, 1)` | `(unique, 0x100009e3, 1)` | Type cast without changing bit representation |
| 388 | `0x4dc050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 389 | `0x4dc050` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4dc050` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4dc054` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000447, 8)` | Load value from memory address |
| 392 | `0x4dc054` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4dc058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x4dc058` | **CBRANCH** | `` | `(ram, 0x4dc064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x4dc05c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x4dc05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4dc060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 398 | `0x4dc060` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4dc060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x4dc064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 401 | `0x4dc064` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4dc068` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 403 | `0x4dc06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 404 | `0x4dc06c` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4dc070` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000457, 8)` | Load value from memory address |
| 406 | `0x4dc070` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x4dc074` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 408 | `0x4dc074` | **CBRANCH** | `` | `(ram, 0x4dbe78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x4dc080` | **COPY** | `(unique, 0x10000187, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 410 | `0x4dc084` | **INT_EQUAL** | `(unique, 0x100005a4, 1)` | `(unique, 0x100005a5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 411 | `0x4dc084` | **CBRANCH** | `` | `(ram, 0x4dc0a4, 1), (unique, 0x100005a4, 1)` | Conditional branch based on boolean condition |
| 412 | `0x4dc084` | **MULTIEQUAL** | `(unique, 0x100005a5, 4)` | `(register, 0x4018, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4dc084` | **MULTIEQUAL** | `(unique, 0x100005a9, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4dc084` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4dc084` | **MULTIEQUAL** | `(unique, 0x100005b1, 1)` | `(unique, 0x10000187, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4dc088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 417 | `0x4dc08c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100009e4, 4)` | P-code operation |
| 418 | `0x4dc08c` | **CAST** | `(unique, 0x100009e4, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 419 | `0x4dc094` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 420 | `0x4dc094` | **CBRANCH** | `` | `(ram, 0x4dc0a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 421 | `0x4dc09c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 422 | `0x4dc0a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1355, 4), (unique, 0x100009e8, 4)` | Signed integer less-than (<) |
| 423 | `0x4dc0a0` | **CBRANCH** | `` | `(ram, 0x4dbe64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4dc0a0` | **CAST** | `(unique, 0x100009e8, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| 425 | `0x4dc0a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2)` | Store value to memory address |
| 426 | `0x4dc0a8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(unique, 0x100005ad, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4dc0ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100009ec, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 428 | `0x4dc0ac` | **CBRANCH** | `` | `(ram, 0x4dc0fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 429 | `0x4dc0ac` | **CAST** | `(unique, 0x100009ec, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| 430 | `0x4dc0b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100005a9, 4)` | Zero-extend integer to a larger bit-width |
| 431 | `0x4dc0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa8b698, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x4dc0c0` | **COPY** | `(unique, 0x10000905, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 433 | `0x4dc0c4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 434 | `0x4dc0c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4dc0c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000905, 8), (unique, 0x1000090d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4dc0c4` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4dc0c4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4dc0c8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 439 | `0x4dc0cc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 440 | `0x4dc0cc` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x4dc0d0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x4dc0d0` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4dc0d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000477, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4dc0d4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000010b, 4)` | Zero-extend integer to a larger bit-width |
| 445 | `0x4dc0d4` | **INT_RIGHT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100009f0, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 446 | `0x4dc0d4` | **CAST** | `(unique, 0x100009f0, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 447 | `0x4dc0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7ffe, 2)` | Store value to memory address |
| 448 | `0x4dc0dc` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4dc0dc` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x4dc0dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000083c, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4dc0e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x4dc0e0` | **CBRANCH** | `` | `(ram, 0x4dc0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 453 | `0x4dc0e0` | **COPY** | `(unique, 0x1000090d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 454 | `0x4dc0e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2)` | Store value to memory address |
| 455 | `0x4dc0e8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4dc0e8` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4dc0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 458 | `0x4dc0ec` | **CBRANCH** | `` | `(ram, 0x4dc0fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 459 | `0x4dc0f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x47c35000, 4)` | Store value to memory address |
| 460 | `0x4dc0f8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4dc0fc` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 463 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 464 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 465 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 466 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 467 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 468 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 469 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 470 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 471 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 472 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 473 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 474 | `0x4dc124` | **COPY** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4)` | Direct copy/assignment of a value |
| 475 | `0x4dc124` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 476 | `0x4dc128` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2)` | Store value to memory address |
| 477 | `0x4dc128` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4dc130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 479 | `0x4dc130` | **CBRANCH** | `` | `(ram, 0x4dc14c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 480 | `0x4dc13c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 481 | `0x4dc13c` | **PTRADD** | `(unique, 0x10000854, 8)` | `(register, 0x4058, 8), (unique, 0x100008e5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x4dc13c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000854, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4dc140` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 484 | `0x4dc144` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 485 | `0x4dc148` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 4)` | Store value to memory address |
| 486 | `0x4dc148` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4dc14c` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4dc154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 489 | `0x4dc154` | **CBRANCH** | `` | `(ram, 0x4dc174, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 490 | `0x4dc158` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 491 | `0x4dc158` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 492 | `0x4dc164` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4c100, 2), (const, 0x1, 2)` | Integer addition |
| 493 | `0x4dc168` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 494 | `0x4dc168` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x475, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4dc16c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 496 | `0x4dc16c` | **PTRADD** | `(unique, 0x1000086c, 8)` | `(register, 0x4058, 8), (unique, 0x100008ed, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x4dc16c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000086c, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x4dc170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 499 | `0x4dc170` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4dc170` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x4dc174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 502 | `0x4dc174` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4dc178` | **CBRANCH** | `` | `(ram, 0x4dc230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x4dc17c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 505 | `0x4dc180` | **INT_SEXT** | `(unique, 0x100005ea, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 506 | `0x4dc184` | **INT_SLESS** | `(unique, 0x1000059f, 1)` | `(unique, 0x100005ea, 4), (register, 0x4028, 4)` | Signed integer less-than (<) |
| 507 | `0x4dc184` | **CBRANCH** | `` | `(ram, 0x4dc230, 1), (unique, 0x1000059f, 1)` | Conditional branch based on boolean condition |
| 508 | `0x4dc184` | **MULTIEQUAL** | `(unique, 0x10000597, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4dc184` | **MULTIEQUAL** | `(unique, 0x100005a0, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4dc184` | **MULTIEQUAL** | `(unique, 0x4bb00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4dc18c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000096f, 8)` | Load value from memory address |
| 512 | `0x4dc18c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000597, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x4dc18c` | **CAST** | `(unique, 0x1000096f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 514 | `0x4dc190` | **INT_AND** | `(unique, 0x10000174, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 515 | `0x4dc194` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000174, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 516 | `0x4dc194` | **CBRANCH** | `` | `(ram, 0x4dc21c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4dc198` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 518 | `0x4dc19c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8)` | Load value from memory address |
| 519 | `0x4dc19c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000597, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x4dc19c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x4dc19c` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(unique, 0x100005a0, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x4dc19c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x4dc19c` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4dc19c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 525 | `0x4dc19c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 526 | `0x4dc1a4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 527 | `0x4dc1a4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 528 | `0x4dc1a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4dc1a8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 530 | `0x4dc1a8` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x4dc1a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000507, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x4dc1ac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 533 | `0x4dc1ac` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8)` | Integer addition |
| 534 | `0x4dc1b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 535 | `0x4dc1b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0x22800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x4dc1b4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 537 | `0x4dc1b4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x4dc1b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x4dc1b8` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x4dc1b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000527, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x4dc1bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x4dc1bc` | **CBRANCH** | `` | `(ram, 0x4dc208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 543 | `0x4dc1c0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x4dc1c0` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x4dc1c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000053f, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x4dc1c4` | **INT_RIGHT** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000977, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 547 | `0x4dc1c4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000011b, 4)` | Zero-extend integer to a larger bit-width |
| 548 | `0x4dc1c4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000011b, 4)` | Zero-extend integer to a larger bit-width |
| 549 | `0x4dc1c4` | **CAST** | `(unique, 0x10000977, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 550 | `0x4dc1c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 551 | `0x4dc1c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4dc1cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x4dc1cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 554 | `0x4dc1d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 555 | `0x4dc1d8` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x4dc1d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000088c, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4dc1dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Integer subtraction |
| 558 | `0x4dc1dc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 559 | `0x4dc1dc` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 560 | `0x4dc1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (register, 0x4078, 4)` | Integer equality comparison (==) |
| 561 | `0x4dc1e0` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 562 | `0x4dc1e4` | **CBRANCH** | `` | `(ram, 0x4dc208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 563 | `0x4dc1e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 564 | `0x4dc1e8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 565 | `0x4dc1f0` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x4dc1f4` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4c100, 2), (const, 0x1, 2)` | Integer addition |
| 567 | `0x4dc1f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 568 | `0x4dc1f8` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4dc1fc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 570 | `0x4dc1fc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40d0, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4dc200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 572 | `0x4dc200` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4dc200` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x4dc204` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x7166, 4)` | Direct copy/assignment of a value |
| 575 | `0x4dc208` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000097b, 8)` | Load value from memory address |
| 576 | `0x4dc208` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4dc208` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4dc208` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x4dc208` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x4dc208` | **CAST** | `(unique, 0x1000097b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 581 | `0x4dc20c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 582 | `0x4dc210` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 583 | `0x4dc210` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 584 | `0x4dc218` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000983, 4)` | Signed integer less-than (<) |
| 585 | `0x4dc218` | **CBRANCH** | `` | `(ram, 0x4dc19c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4dc218` | **CAST** | `(unique, 0x10000983, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 587 | `0x4dc21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 588 | `0x4dc21c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000597, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x4dc21c` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(unique, 0x100005a0, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x4dc220` | **CBRANCH** | `` | `(ram, 0x4dc230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 591 | `0x4dc224` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 592 | `0x4dc230` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (unique, 0x100005a0, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x4dc234` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000987, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 594 | `0x4dc234` | **CBRANCH** | `` | `(ram, 0x4dc0fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 595 | `0x4dc234` | **CAST** | `(unique, 0x10000987, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 596 | `0x4dc23c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 597 | `0x4dc240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xa8b698, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4dc248` | **COPY** | `(unique, 0x100008f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 599 | `0x4dc24c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 600 | `0x4dc24c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x4dc24c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100008f5, 8), (unique, 0x100008fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x4dc24c` | **MULTIEQUAL** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (ram, 0xa8b698, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x4dc24c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x4dc250` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 605 | `0x4dc254` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 606 | `0x4dc254` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 607 | `0x4dc258` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x4dc258` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4dc258` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000587, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x4dc25c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000143, 4)` | Zero-extend integer to a larger bit-width |
| 611 | `0x4dc25c` | **INT_RIGHT** | `(unique, 0x10000143, 4)` | `(unique, 0x1000098b, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 612 | `0x4dc25c` | **CAST** | `(unique, 0x1000098b, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 613 | `0x4dc264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7ffe, 2)` | Store value to memory address |
| 614 | `0x4dc264` | **INDIRECT** | `(ram, 0xa8b698, 4)` | `(ram, 0xa8b698, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4dc264` | **PTRADD** | `(unique, 0x100008ac, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x4dc264` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008ac, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4dc268` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 618 | `0x4dc268` | **CBRANCH** | `` | `(ram, 0x4dc24c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 619 | `0x4dc268` | **COPY** | `(unique, 0x100008fd, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_XOR | Bitwise exclusive OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| BOOL_OR | Boolean OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar27 | (register, 0x4040, 8) | ? | — | 1363 | 2970 | 1607 |
| uVar27 | (register, 0x4040, 8) | ? | — | 1347 | 2970 | 1623 |
| uVar27 | (register, 0x4040, 8) | ? | — | 1363 | 2970 | 1607 |
| uVar27 | (register, 0x4040, 8) | ? | — | 1010 | 2975 | 1965 |
| uVar27 | (register, 0x4040, 8) | ? | — | 994 | 2975 | 1981 |
| uVar27 | (register, 0x4040, 8) | ? | — | 1010 | 2975 | 1965 |
| uVar27 | (register, 0x40c8, 8) | ? | — | 622 | 4422 | 3800 |
| pCVar28 | (unique, 0x10000597, 8) | ? | — | 3270 | 4352 | 1082 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 1314 | 4352 | 3038 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 3269 | 4346 | 1077 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 3269 | 4343 | 1074 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 3269 | 4460 | 1191 |
| pCVar28 | (register, 0x40d0, 8) | ? | — | 510 | 4394 | 3884 |
| pCVar29 | (register, 0x4010, 8) | ? | — | 510 | 4310 | 3800 |
| pCVar29 | (register, 0x4010, 8) | ? | — | 495 | 2809 | 2314 |
| pCVar29 | (register, 0x4010, 8) | ? | — | 971 | 2809 | 1838 |
| pCVar29 | (register, 0x40e0, 8) | ? | — | 343 | 4402 | 4059 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 1036 | 4561 | 3525 |
| uVar19 | (unique, 0x10000093, 4) | ? | — | 3754 | 4500 | 746 |
| uVar19 | (register, 0x4048, 4) | ? | — | 1036 | 3776 | 2740 |
| uVar19 | (register, 0x4048, 4) | ? | — | 3775 | 3776 | 1 |
| pCVar20 | (unique, 0x100008f5, 8) | ? | — | 3002 | 4512 | 1510 |
| pCVar20 | (unique, 0x100008fd, 8) | ? | — | 3002 | 4513 | 1511 |
| pCVar20 | (unique, 0x10000905, 8) | ? | — | 3005 | 4514 | 1509 |
| pCVar20 | (unique, 0x1000090d, 8) | ? | — | 3005 | 4515 | 1510 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 1361 | 4347 | 2986 |
| pCVar20 | (register, 0x4048, 8) | ? | — | 1008 | 4311 | 3303 |
| pCVar21 | (register, 0x4050, 8) | ? | — | 416 | 4393 | 3977 |
| pCVar22 | (register, 0x4058, 8) | ? | — | 348 | 4454 | 4106 |
| pCVar22 | (register, 0x4058, 8) | ? | — | 1229 | 4460 | 3231 |
| uVar23 | (unique, 0x4a900, 2) | ? | — | 605 | 3794 | 3189 |
| uVar23 | (unique, 0x10000935, 2) | ? | — | 4184 | 4524 | 340 |
| uVar23 | (unique, 0x10000937, 2) | ? | — | 4184 | 4525 | 341 |
| uVar23 | (unique, 0x10000939, 2) | ? | — | 4184 | 4526 | 342 |
| uVar23 | (register, 0x40a8, 2) | ? | — | 4184 | 4185 | 1 |
| IVar24 | (unique, 0x4a500, 2) | ? | — | 814 | 4221 | 3407 |
| IVar24 | (register, 0x40a8, 2) | ? | — | 833 | 4221 | 3388 |
| IVar24 | (register, 0x40a8, 2) | ? | — | 4221 | 4222 | 1 |
| pCVar25 | (register, 0x40a8, 8) | ? | — | 621 | 4422 | 3801 |
| pCVar26 | (register, 0x40a8, 8) | ? | — | 878 | 4557 | 3679 |
| CVar11 | (unique, 0x48f00, 4) | ? | — | 108 | 3729 | 3621 |
| CVar11 | (unique, 0x49a00, 4) | ? | — | 569 | 4552 | 3983 |
| CVar11 | (register, 0x4000, 4) | ? | — | 150 | 3729 | 3579 |
| CVar11 | (register, 0x40d0, 4) | ? | — | 3729 | 4535 | 806 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 441 | 3768 | 3327 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1293 | 3875 | 2582 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 928 | 3790 | 2862 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 966 | 4356 | 3390 |
| iVar12 | (unique, 0x100005a5, 4) | ? | — | 1082 | 4356 | 3274 |
| iVar12 | (register, 0x4018, 4) | ? | — | 3768 | 4356 | 588 |
| iVar12 | (register, 0x4020, 4) | ? | — | 555 | 3790 | 3235 |
| iVar12 | (register, 0x4020, 4) | ? | — | 3789 | 3790 | 1 |
| iVar12 | (register, 0x4050, 4) | ? | — | 1293 | 3876 | 2583 |
| iVar12 | (register, 0x4050, 4) | ? | — | 1201 | 3876 | 2675 |
| iVar12 | (register, 0x4050, 4) | ? | — | 3874 | 3875 | 1 |
| iVar12 | (register, 0x4050, 4) | ? | — | 3876 | 3877 | 1 |
| uVar13 | (unique, 0x24300, 4) | ? | — | 1070 | 3773 | 2703 |
| uVar13 | (register, 0x4010, 4) | ? | — | 484 | 3773 | 3289 |
| uVar13 | (register, 0x4010, 4) | ? | — | 3772 | 3773 | 1 |
| uVar13 | (register, 0x4028, 4) | ? | — | 719 | 3786 | 3067 |
| uVar13 | (register, 0x4028, 4) | ? | — | 2865 | 3785 | 920 |
| uVar13 | (register, 0x4028, 4) | ? | — | 932 | 3786 | 2854 |
| uVar13 | (register, 0x4028, 4) | ? | — | 2875 | 3786 | 911 |
| pCVar14 | (register, 0x4028, 8) | ? | — | 884 | 4442 | 3558 |
| pCVar15 | (register, 0x4030, 8) | ? | — | 583 | 4443 | 3860 |
| pIVar16 | (register, 0x4038, 8) | ? | — | 753 | 4429 | 3676 |
| uVar17 | (unique, 0x100005a9, 4) | ? | — | 994 | 4563 | 3569 |
| uVar17 | (unique, 0x1000091d, 4) | ? | — | 3826 | 4518 | 692 |
| uVar17 | (unique, 0x10000921, 4) | ? | — | 3826 | 4519 | 693 |
| uVar17 | (unique, 0x10000925, 4) | ? | — | 3826 | 4520 | 694 |
| uVar17 | (unique, 0x10000929, 4) | ? | — | 3826 | 4521 | 695 |
| uVar17 | (unique, 0x1000092d, 4) | ? | — | 3826 | 4522 | 696 |
| uVar17 | (unique, 0x10000931, 4) | ? | — | 3826 | 4523 | 697 |
| uVar17 | (register, 0x4040, 4) | ? | — | 3827 | 4357 | 530 |
| uVar17 | (register, 0x4040, 4) | ? | — | 848 | 4556 | 3708 |
| uVar17 | (register, 0x4040, 4) | ? | — | 3823 | 3832 | 9 |
| uVar17 | (register, 0x4040, 4) | ? | — | 3823 | 3827 | 4 |
| uVar17 | (register, 0x4040, 4) | ? | — | 1347 | 4543 | 3196 |
| uVar17 | (register, 0x4040, 4) | ? | — | 3830 | 3831 | 1 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 848 | 3824 | 2976 |
| uVar18 | (unique, 0x10000915, 4) | ? | — | 3824 | 4516 | 692 |
| uVar18 | (register, 0x4040, 4) | ? | — | 3824 | 4523 | 699 |
| pIVar3 | (unique, 0x24100, 8) | ? | — | 90 | 4224 | 4134 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 1186 | 4331 | 3145 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 540 | 4503 | 3963 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 2997 | 4368 | 1371 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 1162 | 4368 | 3206 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 1321 | 4368 | 3047 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 1127 | 1135 | 8 |
| sVar5 | (unique, 0x4c100, 2) | ? | — | 1263 | 1270 | 7 |
| uVar6 | (unique, 0x100000af, 2) | ? | — | 3794 | 4287 | 493 |
| uVar7 | (unique, 0x100000d1, 4) | ? | — | 3808 | 4509 | 701 |
| uVar8 | (unique, 0x1000011b, 4) | ? | — | 3879 | 4511 | 632 |
| uVar8 | (unique, 0x10000164, 4) | ? | — | 242 | 4496 | 4254 |
| bVar9 | (unique, 0x10000185, 1) | ? | — | 4171 | 4486 | 315 |
| bVar9 | (unique, 0x10000187, 1) | ? | — | 4173 | 4359 | 186 |
| bVar9 | (unique, 0x10000188, 1) | ? | — | 4176 | 4560 | 384 |
| bVar9 | (unique, 0x1000018a, 1) | ? | — | 4174 | 4176 | 2 |
| bVar9 | (unique, 0x1000018b, 1) | ? | — | 4176 | 4177 | 1 |
| bVar9 | (unique, 0x1000018c, 1) | ? | — | 4171 | 4178 | 7 |
| bVar9 | (unique, 0x100005b1, 1) | ? | — | 4171 | 4359 | 188 |
| bVar10 | (unique, 0x10000193, 1) | ? | — | 4192 | 4195 | 3 |
| bVar10 | (unique, 0x10000194, 1) | ? | — | 4192 | 4193 | 1 |
| bVar10 | (register, 0x108, 1) | ? | — | 670 | 4192 | 3522 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 1207 | 4456 | 3249 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 561 | 4405 | 3844 |
| __s | (unique, 0x23700, 8) | ? | — | 400 | 4536 | 4136 |
| uVar2 | (unique, 0x23d00, 4) | ? | — | 758 | 4554 | 3796 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 204 | 204 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 150 | 204 | 54 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 150 | 150 | 0 |
| StartNode | (unique, 0x10000160, 4) | ? | — | 3905 | 4532 | 627 |
| StartNode | (register, 0x4000, 4) | ? | — | 204 | 4529 | 4325 |
| StartNode | (register, 0x4010, 4) | ? | — | 1599 | 4528 | 2929 |
| pNumNodesGiven | (register, 0x4020, 8) | ? | — | 252 | 1389 | 1137 |
| pNodeList | (register, 0x4018, 8) | ? | — | 1124 | 4345 | 3221 |
| pDistance | (register, 0x4030, 8) | ? | — | 253 | 1397 | 1144 |
| NumNodesRequested | (register, 0x4028, 4) | ? | — | 1173 | 1173 | 0 |
| pGivenTargetNode | (register, 0x4038, 8) | ? | — | 91 | 4225 | 4134 |
| CutoffDistForNodeSearch | (register, 0x50c0, 4) | ? | — | 150 | 204 | 54 |
| bDontGoAgainstTraffic | (stack, 0x0, 1) | ? | — | 590 | 590 | 0 |
| MaxSearchDistance | (register, 0x50e0, 4) | ? | — | 1059 | 1059 | 0 |
| bAmphibiousVehicle | (stack, 0x10, 1) | ? | — | 2941 | 2941 | 0 |
| this | (register, 0x4000, 8) | ? | — | 150 | 4350 | 4200 |
| NodeToAvoid | (stack, 0x8, 4) | ? | — | 4537 | 4538 | 1 |
| bBoat | (stack, 0x18, 1) | ? | — | 150 | 204 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| TargetCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| StartNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 3 |
| pNumNodesGiven | Int16 * | 1 |
| pNodeList | CNodeAddress * | 1 |
| pDistance | float * | 1 |
| NumNodesRequested | typedef Int32 sdword | 1 |
| pGivenTargetNode | CNodeAddress * | 1 |
| CutoffDistForNodeSearch | float | 1 |
| bDontGoAgainstTraffic | bool | 1 |
| MaxSearchDistance | float | 1 |
| bAmphibiousVehicle | bool | 1 |
| this | CPathFind * | 1 |
| NodeToAvoid | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| bBoat | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar27 | (register, 0x4040, 8) | 0x4dc24c | INT_SUB@0x4dc250 |
| uVar27 | (register, 0x4040, 8) | 0x4dc0c4 | INT_SUB@0x4dc0c8 |
| pCVar28 | (unique, 0x10000597, 8) | 0x4dc184 | PTRSUB@0x4dc18c, MULTIEQUAL@0x4dc19c, MULTIEQUAL@0x4dc21c |
| pCVar28 | (register, 0x40d0, 8) | 0x4dc21c | MULTIEQUAL@0x4dc184, INT_EQUAL@0x4dc21c |
| pCVar28 | (register, 0x40d0, 8) | 0x4dc208 | MULTIEQUAL@0x4dc19c, PTRSUB@0x4dc208, MULTIEQUAL@0x4dc21c |
| pCVar28 | (register, 0x40d0, 8) | 0x4dc19c | PTRSUB@0x4dc19c, PTRSUB@0x4dc1a4, PTRSUB@0x4dc1c8, MULTIEQUAL@0x4dc208, MULTIEQUAL@0x4d... |
| pCVar29 | (register, 0x4010, 8) | 0x4dbe78 | PTRSUB@0x4dbe7c, INT_EQUAL@0x4dbe80, PTRSUB@0x4dbe98, PTRSUB@0x4dbe9c, PTRSUB@0x4dbf68,... |
| uVar19 | (register, 0x4048, 4) | 0x4dbe64 | INT_ADD@0x4dc088 |
| pCVar20 | (register, 0x4048, 8) | 0x4dc24c | PTRADD@0x4dc24c, LOAD@0x4dc24c |
| pCVar20 | (register, 0x4048, 8) | 0x4dc0c4 | PTRADD@0x4dc0c4, LOAD@0x4dc0c4 |
| uVar23 | (register, 0x40a8, 2) | 0x4dbf20 | INT_AND@0x4dbf20 |
| IVar24 | (register, 0x40a8, 2) | 0x4dbfcc | INT_EQUAL@0x4dbfd4 |
| CVar11 | (register, 0x40d0, 4) | 0x4dbcf0 | CAST@0x4dbcf0, CAST@0x4dbd58, CAST@0x4dbd64, CAST@0x4dbd80, CAST@0x4dbd9c |
| iVar12 | (unique, 0x100005a5, 4) | 0x4dc084 | MULTIEQUAL@0x4dbe64, INT_EQUAL@0x4dc084 |
| iVar12 | (register, 0x4018, 4) | 0x4dbe64 | MULTIEQUAL@0x4dc084 |
| iVar12 | (register, 0x4020, 4) | 0x4dbe98 | INT_SEXT@0x4dbea8, INT_ADD@0x4dc038 |
| iVar12 | (register, 0x4050, 4) | 0x4dc208 | INT_ADD@0x4dc20c |
| iVar12 | (register, 0x4050, 4) | 0x4dc19c | INT_SEXT@0x4dc1ac, MULTIEQUAL@0x4dc208, MULTIEQUAL@0x4dc208 |
| uVar13 | (register, 0x4010, 4) | 0x4dbe64 | INT_ZEXT@0x4dbe68 |
| uVar13 | (register, 0x4028, 4) | 0x4dbe98 | INT_XOR@0x4dbf50, MULTIEQUAL@0x4dc038, MULTIEQUAL@0x4dc038, MULTIEQUAL@0x4dc038, MULTIE... |
| uVar13 | (register, 0x4028, 4) | 0x4dc038 | MULTIEQUAL@0x4dbe98, INT_AND@0x4dc03c |
| uVar17 | (unique, 0x100005a9, 4) | 0x4dc084 | MULTIEQUAL@0x4dbe64, CAST@0x4dc0a0, CAST@0x4dc0ac, INT_ZEXT@0x4dc0b4 |
| uVar17 | (register, 0x4040, 4) | 0x4dc048 | MULTIEQUAL@0x4dbe78, MULTIEQUAL@0x4dc084 |
| uVar17 | (register, 0x4040, 4) | 0x4dbe98 | COPY@0x4dbeb8, COPY@0x4dbf3c, COPY@0x4dbf40, COPY@0x4dbf5c, COPY@0x4dbf84, CAST@0x4dbfd... |
| uVar17 | (register, 0x4040, 4) | 0x4dbe78 | MULTIEQUAL@0x4dbe98, MULTIEQUAL@0x4dc048 |
| uVar17 | (register, 0x4040, 4) | 0x4dc038 | MULTIEQUAL@0x4dbe98, MULTIEQUAL@0x4dc048 |
| uVar17 | (register, 0x4040, 4) | 0x4dbe64 | CAST@0x4dc234, INT_ZEXT@0x4dc23c, MULTIEQUAL@0x4dbe78, MULTIEQUAL@0x4dc084 |
| uVar18 | (register, 0x4040, 4) | 0x4dbff0 | COPY@0x4dc034 |
| sVar5 | (unique, 0x4bb00, 2) | 0x4dc184 | INT_SEXT@0x4dc180 |
| bVar9 | (unique, 0x10000185, 1) | 0x4dbe64 | BOOL_NEGATE@0x4dbe64 |
| bVar9 | (unique, 0x1000018a, 1) | 0x4dbe78 | INT_OR@0x4dc04c |
| bVar9 | (unique, 0x100005b1, 1) | 0x4dc084 | MULTIEQUAL@0x4dbe64 |
| bVar10 | (unique, 0x10000193, 1) | 0x4dbf28 | BOOL_NEGATE@0x4dbf40 |
| StartNode | (unique, 0x10000160, 4) | 0x4dbd54 | CAST@0x4dbd54, CAST@0x4dbd5c |

### SSA Def-Use Graph

Nodes: 126 | Edges: 424

## Decompiler AST

Nodes: 1322 | Edges: 1321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dbc30 | — |
| block_1 | BlockNode | B1 | 0x4dbca0 | — |
| block_2 | BlockNode | B2 | 0x4dbcac | — |
| block_3 | BlockNode | B3 | 0x4dbcbc | — |
| block_4 | BlockNode | B4 | 0x4dbcf0 | — |
| block_5 | BlockNode | B5 | 0x4dbcfc | — |
| block_6 | BlockNode | B6 | 0x4dbd08 | — |
| block_7 | BlockNode | B7 | 0x4dbd14 | — |
| block_8 | BlockNode | B8 | 0x4dbd54 | — |
| block_9 | BlockNode | B9 | 0x4dbd64 | — |
| block_10 | BlockNode | B10 | 0x4dbd70 | — |
| block_11 | BlockNode | B11 | 0x4dbd78 | — |
| block_12 | BlockNode | B12 | 0x4dc0fc | — |
| block_13 | BlockNode | B13 | 0x4dbd80 | — |
| block_14 | BlockNode | B14 | 0x4dbdb8 | — |
| block_15 | BlockNode | B15 | 0x4dbdfc | — |
| block_16 | BlockNode | B16 | 0x4dbe00 | — |
| block_17 | BlockNode | B17 | 0x4dbe64 | — |
| block_18 | BlockNode | B18 | 0x4dc128 | — |
| block_19 | BlockNode | B19 | 0x4dc134 | — |
| block_20 | BlockNode | B20 | 0x4dc14c | — |
| block_21 | BlockNode | B21 | 0x4dc158 | — |
| block_22 | BlockNode | B22 | 0x4dc174 | — |
| block_23 | BlockNode | B23 | 0x4dc17c | — |
| block_24 | BlockNode | B24 | 0x4dc184 | — |
| block_25 | BlockNode | B25 | 0x4dc18c | — |
| block_26 | BlockNode | B26 | 0x4dc198 | — |
| block_27 | BlockNode | B27 | 0x4dc19c | — |
| block_28 | BlockNode | B28 | 0x4dc1c0 | — |
| block_29 | BlockNode | B29 | 0x4dc1e8 | — |
| block_30 | BlockNode | B30 | 0x4dc208 | — |
| block_31 | BlockNode | B31 | 0x4dc21c | — |
| block_32 | BlockNode | B32 | 0x4dc230 | — |
| block_33 | BlockNode | B33 | 0x4dc238 | — |
| block_34 | BlockNode | B34 | 0x4dc24c | — |
| block_35 | BlockNode | B35 | 0x4dc0fc | — |
| block_36 | BlockNode | B36 | 0x4dc0fc | — |
| block_37 | BlockNode | B37 | 0x4dc224 | — |
| block_38 | BlockNode | B38 | 0x4dbe68 | — |
| block_39 | BlockNode | B39 | 0x4dc080 | — |
| block_40 | BlockNode | B40 | 0x4dbe74 | — |
| block_41 | BlockNode | B41 | 0x4dbe78 | — |
| block_42 | BlockNode | B42 | 0x4dbe94 | — |
| block_43 | BlockNode | B43 | 0x4dbe98 | — |
| block_44 | BlockNode | B44 | 0x4dbebc | — |
| block_45 | BlockNode | B45 | 0x4dbec0 | — |
| block_46 | BlockNode | B46 | 0x4dbf14 | — |
| block_47 | BlockNode | B47 | 0x4dbedc | — |
| block_48 | BlockNode | B48 | 0x4dbf1c | — |
| block_49 | BlockNode | B49 | 0x4dbefc | — |
| block_50 | BlockNode | B50 | 0x4dbf0c | — |
| block_51 | BlockNode | B51 | 0x4dbf20 | — |
| block_52 | BlockNode | B52 | 0x4dbf28 | — |
| block_53 | BlockNode | B53 | 0x4dbf40 | — |
| block_54 | BlockNode | B54 | 0x4dbf44 | — |
| block_55 | BlockNode | B55 | 0x4dbf60 | — |
| block_56 | BlockNode | B56 | 0x4dbf88 | — |
| block_57 | BlockNode | B57 | 0x4dbf9c | — |
| block_58 | BlockNode | B58 | 0x4dbfb4 | — |
| block_59 | BlockNode | B59 | 0x4dbfbc | — |
| block_60 | BlockNode | B60 | 0x4dbfcc | — |
| block_61 | BlockNode | B61 | 0x4dbfd4 | — |
| block_62 | BlockNode | B62 | 0x4dbfdc | — |
| block_63 | BlockNode | B63 | 0x4dbff0 | — |
| block_64 | BlockNode | B64 | 0x4dc014 | — |
| block_65 | BlockNode | B65 | 0x4dc018 | — |
| block_66 | BlockNode | B66 | 0x4dc038 | — |
| block_67 | BlockNode | B67 | 0x4dc048 | — |
| block_68 | BlockNode | B68 | 0x4dc05c | — |
| block_69 | BlockNode | B69 | 0x4dc064 | — |
| block_70 | BlockNode | B70 | 0x4dc084 | — |
| block_71 | BlockNode | B71 | 0x4dc088 | — |
| block_72 | BlockNode | B72 | 0x4dc098 | — |
| block_73 | BlockNode | B73 | 0x4dc0a4 | — |
| block_74 | BlockNode | B74 | 0x4dc0b0 | — |
| block_75 | BlockNode | B75 | 0x4dc0c4 | — |
| block_76 | BlockNode | B76 | 0x4dc0fc | — |
| block_77 | BlockNode | B77 | 0x4dc0fc | — |
| block_78 | BlockNode | B78 | 0x4dc0e8 | — |
| block_79 | BlockNode | B79 | 0x4dc0f0 | — |
| block_80 | BlockNode | B80 | 0x4dc0fc | — |
| stmt_0 | StmtNode | assignment | 0x4dbc90 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x4568, 8) | — | — |
| stmt_2 | StmtNode | store | 0x4dbc98 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dbc98 | 2 |
| expr_5 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (const, 0x5a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dbc9c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4dbc9c | 4 |
| expr_9 | ExprNode | None (ram, 0x4dbcbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4dbca0 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dbca0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dbca4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4dbca8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4dbcbc, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4dbcac | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4038, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dbcb0 | 10 |
| expr_21 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dbcb0 | 11 |
| expr_23 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4dbcb4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dbcb4 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dbcb4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d7, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | assignment | 0x4dbcb8 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4dbcb8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4dbcf0, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4dbce8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x4dbce8 | 18 |
| expr_37 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (const, 0x96, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dbcf0 | 19 |
| expr_39 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000093b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dbcf0 | 20 |
| expr_41 | ExprNode | (register, 0x40d0, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dbcf0 | 21 |
| expr_43 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dbcf0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000093b, 4) (register, 0x40d0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dbcf4 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dbcf8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4dbcf8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4dc0e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dbcfc | 26 |
| expr_53 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000093f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dbcfc | 27 |
| expr_55 | ExprNode | (unique, 0x1000093f, 4) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dbd00 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dbd04 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4dbd04 | 30 |
| expr_61 | ExprNode | None (ram, 0x4dbd14, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dbd08 | 31 |
| expr_63 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dbd08 | 32 |
| expr_65 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4dbd0c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dbd0c | 34 |
| expr_69 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dbd0c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | assignment | 0x4dbd10 | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4dbd10 | 37 |
| expr_75 | ExprNode | None (ram, 0x4dbd54, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | call | 0x4dbd40 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4dbd40 | 39 |
| expr_79 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (const, 0xcc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dbd48 | 40 |
| expr_81 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000943, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dbd48 | 41 |
| expr_83 | ExprNode | (unique, 0x10000943, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dbd4c | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dbd50 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4dbd50 | 44 |
| expr_89 | ExprNode | None (ram, 0x4dc0e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dbd54 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000947, 4), (const, 0xffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dbd54 | 46 |
| expr_93 | ExprNode | (unique, 0x10000160, 4) (register, 0x4010, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dbd54 | 47 |
| expr_95 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dbd54 | 48 |
| expr_97 | ExprNode | (unique, 0x10000947, 4) (unique, 0x10000160, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dbd58 | 49 |
| expr_99 | ExprNode | (unique, 0x9700, 4) (unique, 0x1000094b, 4), (const, 0xffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dbd58 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (unique, 0x9700, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dbd58 | 51 |
| expr_103 | ExprNode | (unique, 0x1000094b, 4) (register, 0x40d0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dbd5c | 52 |
| expr_105 | ExprNode | (unique, 0x10000164, 4) (unique, 0x1000094f, 4), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dbd5c | 53 |
| expr_107 | ExprNode | (unique, 0x100008dd, 8) (unique, 0x10000164, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dbd5c | 54 |
| expr_109 | ExprNode | (unique, 0x100008e5, 8) (unique, 0x10000164, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dbd5c | 55 |
| expr_111 | ExprNode | (unique, 0x100008ed, 8) (unique, 0x10000164, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dbd5c | 56 |
| expr_113 | ExprNode | (unique, 0x1000094f, 4) (unique, 0x10000160, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4dbd60 | 57 |
| expr_115 | ExprNode | None (ram, 0x4dbd80, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dbd64 | 58 |
| expr_117 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000953, 4), (const, 0x10, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dbd64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000953, 4) (register, 0x40d0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dbd68 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x10000164, 4), (unique, 0x50c00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x4dbd6c | 61 |
| expr_123 | ExprNode | None (ram, 0x4dbd80, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | store | 0x4dbd70 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dbd70 | 63 |
| expr_127 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (const, 0xfc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dbd74 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4dbd74 | 65 |
| expr_131 | ExprNode | None (ram, 0x4dc0fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | store | 0x4dbd78 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dbd78 | 67 |
| expr_135 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (const, 0x101, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dbd80 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x10000957, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dbd80 | 69 |
| expr_139 | ExprNode | (unique, 0x10000957, 4) (register, 0x40d0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dbd88 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (const, 0xffff, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4dbd90 | 71 |
| expr_143 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dbd90 | 72 |
| expr_145 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dbd90 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021f, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x4dbd94 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | load | 0x4dbd94 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dbd94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dbd94 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000237, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_156 | StmtNode | assignment | 0x4dbd9c | 78 |
| expr_157 | ExprNode | (unique, 0x10000093, 4) (unique, 0x1000095b, 4), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dbd9c | 79 |
| expr_159 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000093, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dbd9c | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000093, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dbd9c | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000093, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dbd9c | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000093, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dbd9c | 83 |
| expr_167 | ExprNode | (unique, 0x1000095b, 4) (register, 0x40d0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dbda0 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x4dbda4 | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 8) (register, 0x4058, 8), (unique, 0x100008dd, 8), (const,... | — | — |
| stmt_172 | StmtNode | load | 0x4dbda8 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dbda8 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1f, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4dbdac | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dbdac | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x1f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dbdb0 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x4dbdb4 | 91 |
| expr_183 | ExprNode | None (ram, 0x4dc0e8, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dbdc0 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dbdd4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (stack, 0x10, 1) | — | — |
| stmt_188 | StmtNode | call | 0x4dbddc | 94 |
| expr_189 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100... | — | — |
| stmt_190 | StmtNode | assignment | 0x4dbddc | 95 |
| expr_191 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (const, 0x190, 4) | — | — |
| stmt_192 | StmtNode | store | 0x4dbdec | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dbdec | 97 |
| expr_195 | ExprNode | (unique, 0x10000277, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x4dbdf0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095f, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dbdf0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000069c, 8) (register, 0x40e0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x4dbdf0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000069c, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dbdf0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000095f, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4dbdf4 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dbdf4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dbdf8 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4dbdf8 | 105 |
| expr_211 | ExprNode | None (ram, 0x4dbe00, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | store | 0x4dbdfc | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dbdfc | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x4dbe00 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4dbe10 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dbe10 | 110 |
| expr_221 | ExprNode | (unique, 0x100006b4, 8) (register, 0x40e0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_222 | StmtNode | assignment | 0x4dbe10 | 111 |
| expr_223 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006b4, 8), (const, 0x16, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4dbe14 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dbe20 | 113 |
| expr_227 | ExprNode | (unique, 0x1000018c, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dbe24 | 114 |
| expr_229 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_230 | StmtNode | store | 0x4dbe28 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | load | 0x4dbe2c | 116 |
| expr_233 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dbe2c | 117 |
| expr_235 | ExprNode | (unique, 0x100006cc, 8) (register, 0x40e0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_236 | StmtNode | assignment | 0x4dbe2c | 118 |
| expr_237 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006cc, 8), (const, 0x1a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dbe30 | 119 |
| expr_239 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dbe34 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dbe38 | 121 |
| expr_243 | ExprNode | (unique, 0x3f800, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dbe44 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dbe50 | 123 |
| expr_247 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000967, 4), (const, 0x10, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dbe50 | 124 |
| expr_249 | ExprNode | (unique, 0x10000967, 4) (stack, 0x8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dbe54 | 125 |
| expr_251 | ExprNode | (unique, 0x24300, 4) (unique, 0x1000096b, 4), (const, 0xffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dbe54 | 126 |
| expr_253 | ExprNode | (unique, 0x1000096b, 4) (stack, 0x8, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4dbe64 | 127 |
| expr_255 | ExprNode | None (ram, 0x4dc128, 1), (unique, 0x100008d5, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dbe64 | 128 |
| expr_257 | ExprNode | (register, 0x4018, 4) (unique, 0x22f00, 4), (unique, 0x100005a5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dbe64 | 129 |
| expr_259 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x24300, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dbe64 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dbe64 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x100005a9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dbe64 | 132 |
| expr_265 | ExprNode | (ram, 0xa8b698, 4) (unique, 0x49100, 4), (unique, 0x100005ad, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dbe64 | 133 |
| expr_267 | ExprNode | (unique, 0x10000185, 1) (unique, 0x1000018c, 1), (unique, 0x100005b1, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dbe64 | 134 |
| expr_269 | ExprNode | (unique, 0x100008d5, 1) (unique, 0x10000185, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dbe68 | 135 |
| expr_271 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_272 | StmtNode | load | 0x4dbe6c | 136 |
| expr_273 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dbe6c | 137 |
| expr_275 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dbe6c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_278 | StmtNode | assignment | 0x4dbe70 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x4dbe70 | 140 |
| expr_281 | ExprNode | None (ram, 0x4dc080, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dbe74 | 141 |
| expr_283 | ExprNode | (unique, 0x1000018b, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dbe78 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dbe78 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dbe78 | 144 |
| expr_289 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dbe78 | 145 |
| expr_291 | ExprNode | (unique, 0x1000018a, 1) (unique, 0x1000018b, 1), (unique, 0x10000188, 1) | — | — |
| stmt_292 | StmtNode | load | 0x4dbe7c | 146 |
| expr_293 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000098f, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dbe7c | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dbe7c | 148 |
| expr_297 | ExprNode | (unique, 0x1000098f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4dbe80 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (register, 0x40d0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4dbe84 | 150 |
| expr_301 | ExprNode | (register, 0x4028, 4) (unique, 0x4a500, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dbe88 | 151 |
| expr_303 | ExprNode | (unique, 0x1000017a, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dbe90 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000017a, 2), (const, 0x0, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x4dbe90 | 153 |
| expr_307 | ExprNode | None (ram, 0x4dc048, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dbe94 | 154 |
| expr_309 | ExprNode | (register, 0x4020, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x4dbe98 | 155 |
| expr_311 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000317, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dbe98 | 156 |
| expr_313 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dbe98 | 157 |
| expr_315 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dbe98 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dbe98 | 159 |
| expr_319 | ExprNode | (ram, 0xa8b698, 4) (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dbe98 | 160 |
| expr_321 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x1a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dbe98 | 161 |
| expr_323 | ExprNode | (unique, 0x10000317, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dbe98 | 162 |
| expr_325 | ExprNode | (register, 0x4038, 8) (unique, 0x4a500, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x4dbe98 | 163 |
| expr_327 | ExprNode | (register, 0x4038, 8) (unique, 0x4a500, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dbe98 | 164 |
| expr_329 | ExprNode | (register, 0x4038, 8) (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | load | 0x4dbe9c | 165 |
| expr_331 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dbe9c | 166 |
| expr_333 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dbe9c | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4dbea4 | 168 |
| expr_337 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dbea4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dbea4 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000337, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x4dbea8 | 171 |
| expr_343 | ExprNode | (unique, 0xb700, 8) (register, 0x4020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dbea8 | 172 |
| expr_345 | ExprNode | (unique, 0x22800, 8) (register, 0x40a8, 8), (unique, 0xb700, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4dbeac | 173 |
| expr_347 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4dbeac | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (register, 0x4030, 8), (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dbeb0 | 175 |
| expr_351 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x4dbeb0 | 176 |
| expr_353 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | load | 0x4dbeb4 | 177 |
| expr_355 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4dbeb4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4dbeb4 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000357, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_360 | StmtNode | assignment | 0x4dbeb8 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x4dbeb8 | 181 |
| expr_363 | ExprNode | None (ram, 0x4dc038, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4dbeb8 | 182 |
| expr_365 | ExprNode | (unique, 0x1000091d, 4) (register, 0x4040, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x4dbebc | 183 |
| expr_367 | ExprNode | None (ram, 0x4dbf14, 1), (stack, 0x0, 1) | — | — |
| stmt_368 | StmtNode | load | 0x4dbec4 | 184 |
| expr_369 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dbec4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000377, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4dbec4 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000377, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | load | 0x4dbec8 | 187 |
| expr_375 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100006ec, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dbec8 | 188 |
| expr_377 | ExprNode | (register, 0x40c8, 8) (unique, 0x4a900, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dbec8 | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4dbec8 | 190 |
| expr_381 | ExprNode | (unique, 0x100006ec, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4dbecc | 191 |
| expr_383 | ExprNode | (unique, 0x100000af, 2) (unique, 0x4a900, 2), (const, 0xa, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4dbecc | 192 |
| expr_385 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000af, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x4dbecc | 193 |
| expr_387 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000af, 2) | — | — |
| stmt_388 | StmtNode | load | 0x4dbed4 | 194 |
| expr_389 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4dbed4 | 195 |
| expr_391 | ExprNode | (unique, 0x100003af, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dbed4 | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003af, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_394 | StmtNode | assignment | 0x4dbed8 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x4dbed8 | 198 |
| expr_397 | ExprNode | None (ram, 0x4dbf14, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | load | 0x4dbedc | 199 |
| expr_399 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4dbedc | 200 |
| expr_401 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4dbedc | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c7, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x4dbee0 | 202 |
| expr_405 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0x3ff, 8) | — | — |
| stmt_406 | StmtNode | load | 0x4dbee8 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000070c, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dbee8 | 204 |
| expr_409 | ExprNode | (unique, 0x100006fc, 8) (register, 0x40a8, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x4dbee8 | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006fc, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4dbee8 | 206 |
| expr_413 | ExprNode | (unique, 0x1000070c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4dbef4 | 207 |
| expr_415 | ExprNode | (unique, 0x9700, 4) (unique, 0x10000997, 4), (const, 0xffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4dbef4 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x40e0, 4), (unique, 0x9700, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dbc90 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4568, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4568, 8) | inferred |
| 1 | 0x4dbc98 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 2 | 0x4dbc98 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x5a, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x5a, 4) | inferred |
| 3 | 0x4dbc9c | (unique, 0x31600, 1) = int_equal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4dbc9c | if ((unique, 0x31600, 1)) goto (ram, 0x4dbcbc, 1) |  | (ram, 0x4dbcbc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4dbca0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 6 | 0x4dbca0 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4dbca4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 8 | 0x4dbca8 | if ((register, 0x108, 1)) goto (ram, 0x4dbcbc, 1) |  | (ram, 0x4dbcbc, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4dbcac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 10 | 0x4dbcb0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 11 | 0x4dbcb0 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4dbcb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4dbcb4 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 14 | 0x4dbcb4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d7, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d7, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4dbcb8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4dbcb8 | if ((unique, 0x31400, 1)) goto (ram, 0x4dbcf0, 1) |  | (ram, 0x4dbcf0, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x4dbce8 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x10, 12), (register, 0x4008, 1), (register, 0x50c0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (stack, 0x18, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x10, 12), (r... | inferred |
| 18 | 0x4dbce8 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x96, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x96, 4) | inferred |
| 19 | 0x4dbcf0 | (unique, 0x56300, 4) = int_negate((unique, 0x1000093b, 4)) | (unique, 0x56300, 4) | (unique, 0x1000093b, 4) | inferred |
| 20 | 0x4dbcf0 | (register, 0x40d0, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 21 | 0x4dbcf0 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 22 | 0x4dbcf0 | (unique, 0x1000093b, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000093b, 4) | (register, 0x40d0, 4) | inferred |
| 23 | 0x4dbcf4 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x4dbcf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4dbcf8 | if ((unique, 0x31500, 1)) goto (ram, 0x4dc0e8, 1) |  | (ram, 0x4dc0e8, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x4dbcfc | (unique, 0x56300, 4) = int_negate((unique, 0x1000093f, 4)) | (unique, 0x56300, 4) | (unique, 0x1000093f, 4) | inferred |
| 27 | 0x4dbcfc | (unique, 0x1000093f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000093f, 4) | (register, 0x4010, 4) | inferred |
| 28 | 0x4dbd00 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 29 | 0x4dbd04 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 30 | 0x4dbd04 | if ((unique, 0x31500, 1)) goto (ram, 0x4dbd14, 1) |  | (ram, 0x4dbd14, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x4dbd08 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 32 | 0x4dbd08 | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4dbd0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4dbd0c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 35 | 0x4dbd0c | (unique, 0xc200, 8) = ptradd((unique, 0x100001f7, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4dbd10 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4dbd10 | if ((unique, 0x31400, 1)) goto (ram, 0x4dbd54, 1) |  | (ram, 0x4dbd54, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x4dbd40 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x50c0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (stack, 0x18, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 39 | 0x4dbd40 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0xcc, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0xcc, 4) | inferred |
| 40 | 0x4dbd48 | (unique, 0x56300, 4) = int_negate((unique, 0x10000943, 4)) | (unique, 0x56300, 4) | (unique, 0x10000943, 4) | inferred |
| 41 | 0x4dbd48 | (unique, 0x10000943, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000943, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x4dbd4c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 43 | 0x4dbd50 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4dbd50 | if ((unique, 0x31500, 1)) goto (ram, 0x4dc0e8, 1) |  | (ram, 0x4dc0e8, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4dbd54 | (unique, 0x24300, 4) = int_and((unique, 0x10000947, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000947, 4), (const, 0xffff, 4) | inferred |
| 46 | 0x4dbd54 | (unique, 0x10000160, 4) = phi((register, 0x4010, 4), (register, 0x4000, 4)) | (unique, 0x10000160, 4) | (register, 0x4010, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x4dbd54 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 48 | 0x4dbd54 | (unique, 0x10000947, 4) = cast((unique, 0x10000160, 4)) | (unique, 0x10000947, 4) | (unique, 0x10000160, 4) | inferred |
| 49 | 0x4dbd58 | (unique, 0x9700, 4) = int_and((unique, 0x1000094b, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000094b, 4), (const, 0xffff, 4) | inferred |
| 50 | 0x4dbd58 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9700, 4) | inferred |
| 51 | 0x4dbd58 | (unique, 0x1000094b, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000094b, 4) | (register, 0x40d0, 4) | inferred |
| 52 | 0x4dbd5c | (unique, 0x10000164, 4) = int_right((unique, 0x1000094f, 4), (const, 0x10, 8)) | (unique, 0x10000164, 4) | (unique, 0x1000094f, 4), (const, 0x10, 8) | inferred |
| 53 | 0x4dbd5c | (unique, 0x100008dd, 8) = int_zext((unique, 0x10000164, 4)) | (unique, 0x100008dd, 8) | (unique, 0x10000164, 4) | inferred |
| 54 | 0x4dbd5c | (unique, 0x100008e5, 8) = int_zext((unique, 0x10000164, 4)) | (unique, 0x100008e5, 8) | (unique, 0x10000164, 4) | inferred |
| 55 | 0x4dbd5c | (unique, 0x100008ed, 8) = int_zext((unique, 0x10000164, 4)) | (unique, 0x100008ed, 8) | (unique, 0x10000164, 4) | inferred |
| 56 | 0x4dbd5c | (unique, 0x1000094f, 4) = cast((unique, 0x10000160, 4)) | (unique, 0x1000094f, 4) | (unique, 0x10000160, 4) | inferred |
| 57 | 0x4dbd60 | if ((register, 0x108, 1)) goto (ram, 0x4dbd80, 1) |  | (ram, 0x4dbd80, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4dbd64 | (unique, 0x50c00, 4) = int_right((unique, 0x10000953, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000953, 4), (const, 0x10, 4) | inferred |
| 59 | 0x4dbd64 | (unique, 0x10000953, 4) = cast((register, 0x40d0, 4)) | (unique, 0x10000953, 4) | (register, 0x40d0, 4) | inferred |
| 60 | 0x4dbd68 | (register, 0x108, 1) = int_equal((unique, 0x10000164, 4), (unique, 0x50c00, 4)) | (register, 0x108, 1) | (unique, 0x10000164, 4), (unique, 0x50c00, 4) | inferred |
| 61 | 0x4dbd6c | if ((register, 0x108, 1)) goto (ram, 0x4dbd80, 1) |  | (ram, 0x4dbd80, 1), (register, 0x108, 1) | inferred |
| 62 | 0x4dbd70 | *((register, 0x4020, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2) | exact |
| 63 | 0x4dbd70 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0xfc, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0xfc, 4) | inferred |
| 64 | 0x4dbd74 | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4dbd74 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc0fc, 1) |  | (ram, 0x4dc0fc, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x4dbd78 | *((register, 0x4030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x0, 4) | exact |
| 67 | 0x4dbd78 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x101, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x101, 4) | inferred |
| 68 | 0x4dbd80 | (register, 0x4048, 8) = int_zext((unique, 0x10000957, 4)) | (register, 0x4048, 8) | (unique, 0x10000957, 4) | inferred |
| 69 | 0x4dbd80 | (unique, 0x10000957, 4) = cast((register, 0x40d0, 4)) | (unique, 0x10000957, 4) | (register, 0x40d0, 4) | inferred |
| 70 | 0x4dbd88 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 71 | 0x4dbd90 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x4dbd90 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 73 | 0x4dbd90 | (unique, 0xe300, 8) = ptradd((unique, 0x1000021f, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021f, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4dbd94 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 75 | 0x4dbd94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x4dbd94 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 77 | 0x4dbd94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000237, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000237, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 78 | 0x4dbd9c | (unique, 0x10000093, 4) = int_right((unique, 0x1000095b, 4), (const, 0x10, 8)) | (unique, 0x10000093, 4) | (unique, 0x1000095b, 4), (const, 0x10, 8) | inferred |
| 79 | 0x4dbd9c | (register, 0x40a8, 8) = int_zext((unique, 0x10000093, 4)) | (register, 0x40a8, 8) | (unique, 0x10000093, 4) | inferred |
| 80 | 0x4dbd9c | (register, 0x40a8, 8) = int_zext((unique, 0x10000093, 4)) | (register, 0x40a8, 8) | (unique, 0x10000093, 4) | inferred |
| 81 | 0x4dbd9c | (register, 0x40a8, 8) = int_zext((unique, 0x10000093, 4)) | (register, 0x40a8, 8) | (unique, 0x10000093, 4) | inferred |
| 82 | 0x4dbd9c | (register, 0x40a8, 8) = int_zext((unique, 0x10000093, 4)) | (register, 0x40a8, 8) | (unique, 0x10000093, 4) | inferred |
| 83 | 0x4dbd9c | (unique, 0x1000095b, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000095b, 4) | (register, 0x40d0, 4) | inferred |
| 84 | 0x4dbda0 | (register, 0x4050, 8) = ptradd((register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (register, 0x4050, 8) | (register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 85 | 0x4dbda4 | (register, 0x40d0, 8) = ptradd((register, 0x4058, 8), (unique, 0x100008dd, 8), (const, 0x28, 8)) | (register, 0x40d0, 8) | (register, 0x4058, 8), (unique, 0x100008dd, 8), (const, 0x28, 8) | inferred |
| 86 | 0x4dbda8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x4dbda8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1f, 8) | inferred |
| 88 | 0x4dbdac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x4dbdac | (unique, 0xbc00, 8) = ptrsub((register, 0x40d0, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x1f, 8) | inferred |
| 90 | 0x4dbdb0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 91 | 0x4dbdb4 | if ((register, 0x108, 1)) goto (ram, 0x4dc0e8, 1) |  | (ram, 0x4dc0e8, 1), (register, 0x108, 1) | inferred |
| 92 | 0x4dbdc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x4dbdd4 | (register, 0x4040, 4) = int_zext((stack, 0x10, 1)) | (register, 0x4040, 4) | (stack, 0x10, 1) | inferred |
| 94 | 0x4dbddc | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x1000, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 95 | 0x4dbddc | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x190, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x190, 4) | inferred |
| 96 | 0x4dbdec | *((unique, 0x10000277, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (const, 0x0, 8) | exact |
| 97 | 0x4dbdec | (unique, 0x10000277, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4dbdf0 | *((unique, 0xc200, 8)) = (unique, 0x1000095f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000095f, 8) | exact |
| 99 | 0x4dbdf0 | (unique, 0x1000069c, 8) = ptradd((register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x1000069c, 8) | (register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 100 | 0x4dbdf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000069c, 8), (const, 0x8, 8) | inferred |
| 101 | 0x4dbdf0 | (unique, 0x1000095f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000095f, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x4dbdf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x4dbdf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4dbdf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4dbdf8 | if ((unique, 0x31600, 1)) goto (ram, 0x4dbe00, 1) |  | (ram, 0x4dbe00, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x4dbdfc | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 107 | 0x4dbdfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 108 | 0x4dbe00 | *((unique, 0x23700, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4050, 8) | exact |
| 109 | 0x4dbe10 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 110 | 0x4dbe10 | (unique, 0x100006b4, 8) = ptradd((register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x100006b4, 8) | (register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 111 | 0x4dbe10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006b4, 8), (const, 0x16, 8) | inferred |
| 112 | 0x4dbe14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 113 | 0x4dbe20 | (unique, 0x1000018c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000018c, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x4dbe24 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 115 | 0x4dbe28 | *((unique, 0x24100, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | exact |
| 116 | 0x4dbe2c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x4dbe2c | (unique, 0x100006cc, 8) = ptradd((register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x100006cc, 8) | (register, 0x40e0, 8), (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 118 | 0x4dbe2c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x1a, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006cc, 8), (const, 0x1a, 8) | inferred |
| 119 | 0x4dbe30 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 120 | 0x4dbe34 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x4dbe38 | (unique, 0x3f800, 4) = int_xor((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 122 | 0x4dbe44 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 123 | 0x4dbe50 | (unique, 0x50c00, 4) = int_right((unique, 0x10000967, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000967, 4), (const, 0x10, 4) | inferred |
| 124 | 0x4dbe50 | (unique, 0x10000967, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000967, 4) | (stack, 0x8, 4) | inferred |
| 125 | 0x4dbe54 | (unique, 0x24300, 4) = int_and((unique, 0x1000096b, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x1000096b, 4), (const, 0xffff, 4) | inferred |
| 126 | 0x4dbe54 | (unique, 0x1000096b, 4) = cast((stack, 0x8, 4)) | (unique, 0x1000096b, 4) | (stack, 0x8, 4) | inferred |
| 127 | 0x4dbe64 | if ((unique, 0x100008d5, 1)) goto (ram, 0x4dc128, 1) |  | (ram, 0x4dc128, 1), (unique, 0x100008d5, 1) | inferred |
| 128 | 0x4dbe64 | (register, 0x4018, 4) = phi((unique, 0x22f00, 4), (unique, 0x100005a5, 4)) | (register, 0x4018, 4) | (unique, 0x22f00, 4), (unique, 0x100005a5, 4) | inferred |
| 129 | 0x4dbe64 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x24300, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x24300, 4) | inferred |
| 130 | 0x4dbe64 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 131 | 0x4dbe64 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x100005a9, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x100005a9, 4) | inferred |
| 132 | 0x4dbe64 | (ram, 0xa8b698, 4) = phi((unique, 0x49100, 4), (unique, 0x100005ad, 4)) | (ram, 0xa8b698, 4) | (unique, 0x49100, 4), (unique, 0x100005ad, 4) | inferred |
| 133 | 0x4dbe64 | (unique, 0x10000185, 1) = phi((unique, 0x1000018c, 1), (unique, 0x100005b1, 1)) | (unique, 0x10000185, 1) | (unique, 0x1000018c, 1), (unique, 0x100005b1, 1) | inferred |
| 134 | 0x4dbe64 | (unique, 0x100008d5, 1) = bool_negate((unique, 0x10000185, 1)) | (unique, 0x100008d5, 1) | (unique, 0x10000185, 1) | inferred |
| 135 | 0x4dbe68 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 136 | 0x4dbe6c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x4dbe6c | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 138 | 0x4dbe6c | (unique, 0xc200, 8) = ptradd((unique, 0x100002f7, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4dbe70 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4dbe70 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc080, 1) |  | (ram, 0x4dc080, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x4dbe74 | (unique, 0x1000018b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000018b, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x4dbe78 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 143 | 0x4dbe78 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 144 | 0x4dbe78 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 145 | 0x4dbe78 | (unique, 0x1000018a, 1) = phi((unique, 0x1000018b, 1), (unique, 0x10000188, 1)) | (unique, 0x1000018a, 1) | (unique, 0x1000018b, 1), (unique, 0x10000188, 1) | inferred |
| 146 | 0x4dbe7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000098f, 8) | exact |
| 147 | 0x4dbe7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 148 | 0x4dbe7c | (unique, 0x1000098f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000098f, 8) | (unique, 0xbe00, 8) | inferred |
| 149 | 0x4dbe80 | (register, 0x108, 1) = int_equal((register, 0x4010, 8), (register, 0x40d0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (register, 0x40d0, 8) | inferred |
| 150 | 0x4dbe84 | (register, 0x4028, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4028, 4) | (unique, 0x4a500, 2) | inferred |
| 151 | 0x4dbe88 | (unique, 0x1000017a, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000017a, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 152 | 0x4dbe90 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000017a, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000017a, 2), (const, 0x0, 2) | inferred |
| 153 | 0x4dbe90 | if ((unique, 0x31500, 1)) goto (ram, 0x4dc048, 1) |  | (ram, 0x4dc048, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x4dbe94 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x4dbe98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000317, 8) | exact |
| 156 | 0x4dbe98 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 157 | 0x4dbe98 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x22f00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x4dbe98 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 159 | 0x4dbe98 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 160 | 0x4dbe98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x1a, 8) | inferred |
| 161 | 0x4dbe98 | (unique, 0x10000317, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4dbe98 | (register, 0x4038, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4038, 8) | (unique, 0x4a500, 2) | inferred |
| 163 | 0x4dbe98 | (register, 0x4038, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4038, 8) | (unique, 0x4a500, 2) | inferred |
| 164 | 0x4dbe98 | (register, 0x4038, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4038, 8) | (unique, 0x4a500, 2) | inferred |
| 165 | 0x4dbe9c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 166 | 0x4dbe9c | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 167 | 0x4dbe9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 168 | 0x4dbea4 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x4dbea4 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 170 | 0x4dbea4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000337, 8), (register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000337, 8), (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 171 | 0x4dbea8 | (unique, 0xb700, 8) = int_sext((register, 0x4020, 4)) | (unique, 0xb700, 8) | (register, 0x4020, 4) | inferred |
| 172 | 0x4dbea8 | (unique, 0x22800, 8) = (register, 0x40a8, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x40a8, 8), (unique, 0xb700, 8) | exact |
| 173 | 0x4dbeac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 174 | 0x4dbeac | (unique, 0xe300, 8) = ptradd((register, 0x4030, 8), (unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4030, 8), (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4dbeb0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 176 | 0x4dbeb0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 177 | 0x4dbeb4 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x4dbeb4 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 179 | 0x4dbeb4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000357, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 180 | 0x4dbeb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4dbeb8 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc038, 1) |  | (ram, 0x4dc038, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x4dbeb8 | (unique, 0x1000091d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000091d, 4) | (register, 0x4040, 4) | inferred |
| 183 | 0x4dbebc | if ((stack, 0x0, 1)) goto (ram, 0x4dbf14, 1) |  | (ram, 0x4dbf14, 1), (stack, 0x0, 1) | inferred |
| 184 | 0x4dbec4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x4dbec4 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 186 | 0x4dbec4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000377, 8), (register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000377, 8), (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4dbec8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100006ec, 8) | exact |
| 188 | 0x4dbec8 | (register, 0x40c8, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x40c8, 8) | (unique, 0x4a900, 2) | inferred |
| 189 | 0x4dbec8 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (unique, 0x22800, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (unique, 0x22800, 8), (const, 0x2, 8) | inferred |
| 190 | 0x4dbec8 | (unique, 0x100006ec, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4dbecc | (unique, 0x100000af, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x100000af, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 192 | 0x4dbecc | (register, 0x40a8, 8) = int_zext((unique, 0x100000af, 2)) | (register, 0x40a8, 8) | (unique, 0x100000af, 2) | inferred |
| 193 | 0x4dbecc | (register, 0x40a8, 8) = int_zext((unique, 0x100000af, 2)) | (register, 0x40a8, 8) | (unique, 0x100000af, 2) | inferred |
| 194 | 0x4dbed4 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x4dbed4 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 196 | 0x4dbed4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003af, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 197 | 0x4dbed8 | (unique, 0x31600, 1) = int_equal((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4dbed8 | if ((unique, 0x31600, 1)) goto (ram, 0x4dbf14, 1) |  | (ram, 0x4dbf14, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x4dbedc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x4dbedc | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 201 | 0x4dbedc | (unique, 0xc200, 8) = ptradd((unique, 0x100003c7, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c7, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 202 | 0x4dbee0 | (register, 0x40c8, 8) = int_and((register, 0x40c8, 8), (const, 0x3ff, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x3ff, 8) | inferred |
| 203 | 0x4dbee8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000070c, 8) | exact |
| 204 | 0x4dbee8 | (unique, 0x100006fc, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)) | (unique, 0x100006fc, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8) | inferred |
| 205 | 0x4dbee8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006fc, 8), (const, 0x4, 8) | inferred |
| 206 | 0x4dbee8 | (unique, 0x1000070c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4dbef4 | (unique, 0x9700, 4) = int_and((unique, 0x10000997, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000997, 4), (const, 0xffff, 4) | inferred |
| 208 | 0x4dbef4 | (register, 0x108, 1) = int_equal((register, 0x40e0, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (unique, 0x9700, 4) | inferred |
| 209 | 0x4dbef4 | (register, 0x40e0, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40e0, 4) | (unique, 0x4a500, 2) | inferred |
| 210 | 0x4dbef4 | (unique, 0x10000997, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000997, 4) | (unique, 0x49a00, 4) | inferred |
| 211 | 0x4dbef8 | if ((register, 0x108, 1)) goto (ram, 0x4dbf1c, 1) |  | (ram, 0x4dbf1c, 1), (register, 0x108, 1) | inferred |
| 212 | 0x4dbefc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100009a3, 8) | exact |
| 213 | 0x4dbefc | (unique, 0x10000744, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)) | (unique, 0x10000744, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8) | inferred |
| 214 | 0x4dbefc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000744, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000744, 8), (const, 0xb, 8) | inferred |
| 215 | 0x4dbefc | (unique, 0x100009a3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100009a3, 8) | (unique, 0xcb00, 8) | inferred |
| 216 | 0x4dbf00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 217 | 0x4dbf00 | (unique, 0x10000754, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)) | (unique, 0x10000754, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8) | inferred |
| 218 | 0x4dbf00 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x4, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (const, 0x4, 8) | inferred |
| 219 | 0x4dbf00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000075c, 8), (const, 0x2, 8) | inferred |
| 220 | 0x4dbf04 | (unique, 0x10000158, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000158, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 221 | 0x4dbf08 | (unique, 0x7f00, 4) = int_right((unique, 0x100009ab, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x100009ab, 4), (const, 0x10, 4) | inferred |
| 222 | 0x4dbf08 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (unique, 0x7f00, 4) | inferred |
| 223 | 0x4dbf08 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 224 | 0x4dbf08 | (unique, 0x100009ab, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100009ab, 4) | (unique, 0x49a00, 4) | inferred |
| 225 | 0x4dbf0c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 226 | 0x4dbf0c | (unique, 0x10000937, 2) = copy((unique, 0x10000158, 2)) | (unique, 0x10000937, 2) | (unique, 0x10000158, 2) | inferred |
| 227 | 0x4dbf0c | (unique, 0x10000939, 2) = copy((unique, 0x4d600, 2)) | (unique, 0x10000939, 2) | (unique, 0x4d600, 2) | inferred |
| 228 | 0x4dbf14 | (unique, 0x10000194, 1) = copy((const, 0x0, 1)) | (unique, 0x10000194, 1) | (const, 0x0, 1) | inferred |
| 229 | 0x4dbf18 | branch((ram, 0x4dbf28, 1)) |  | (ram, 0x4dbf28, 1) | inferred |
| 230 | 0x4dbf1c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000099b, 8) | exact |
| 231 | 0x4dbf1c | (unique, 0x1000076c, 8) = ptradd((register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8)) | (unique, 0x1000076c, 8) | (register, 0x40a8, 8), (register, 0x40c8, 8), (const, 0xe, 8) | inferred |
| 232 | 0x4dbf1c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000076c, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000076c, 8), (const, 0xb, 8) | inferred |
| 233 | 0x4dbf1c | (unique, 0x10000935, 2) = copy((unique, 0x4d600, 2)) | (unique, 0x10000935, 2) | (unique, 0x4d600, 2) | inferred |
| 234 | 0x4dbf1c | (unique, 0x1000099b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000099b, 8) | (unique, 0xcb00, 8) | inferred |
| 235 | 0x4dbf20 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x7e200, 2), (const, 0x0, 2) | inferred |
| 236 | 0x4dbf20 | (register, 0x40a8, 2) = phi((unique, 0x10000935, 2), (unique, 0x10000937, 2), (unique, 0x10000939, 2)) | (register, 0x40a8, 2) | (unique, 0x10000935, 2), (unique, 0x10000937, 2), (unique, 0x100009... | inferred |
| 237 | 0x4dbf20 | (unique, 0x7e200, 2) = int_and((register, 0x40a8, 2), (const, 0x7, 2)) | (unique, 0x7e200, 2) | (register, 0x40a8, 2), (const, 0x7, 2) | inferred |
| 238 | 0x4dbf28 | (unique, 0x9700, 4) = int_and((unique, 0x100009af, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x100009af, 4), (const, 0xffff, 4) | inferred |
| 239 | 0x4dbf28 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9700, 4) | inferred |
| 240 | 0x4dbf28 | (unique, 0x10000193, 1) = phi((register, 0x108, 1), (unique, 0x10000194, 1)) | (unique, 0x10000193, 1) | (register, 0x108, 1), (unique, 0x10000194, 1) | inferred |
| 241 | 0x4dbf28 | (unique, 0x100009af, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100009af, 4) | (unique, 0x49a00, 4) | inferred |
| 242 | 0x4dbf30 | (unique, 0x7f00, 4) = int_right((unique, 0x100009b3, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x100009b3, 4), (const, 0x10, 4) | inferred |
| 243 | 0x4dbf30 | (register, 0x108, 1) = int_notequal((unique, 0x50c00, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (unique, 0x7f00, 4) | inferred |
| 244 | 0x4dbf30 | (unique, 0x100009b3, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100009b3, 4) | (unique, 0x49a00, 4) | inferred |
| 245 | 0x4dbf3c | if ((unique, 0x10000190, 1)) goto (ram, 0x4dc038, 1) |  | (ram, 0x4dc038, 1), (unique, 0x10000190, 1) | inferred |
| 246 | 0x4dbf3c | (unique, 0x10000190, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000190, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 247 | 0x4dbf3c | (unique, 0x10000921, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000921, 4) | (register, 0x4040, 4) | inferred |
| 248 | 0x4dbf40 | if ((unique, 0x10000196, 1)) goto (ram, 0x4dc038, 1) |  | (ram, 0x4dc038, 1), (unique, 0x10000196, 1) | inferred |
| 249 | 0x4dbf40 | (unique, 0x10000196, 1) = bool_negate((unique, 0x10000193, 1)) | (unique, 0x10000196, 1) | (unique, 0x10000193, 1) | inferred |
| 250 | 0x4dbf40 | (unique, 0x10000925, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000925, 4) | (register, 0x4040, 4) | inferred |
| 251 | 0x4dbf44 | (unique, 0x100000d1, 4) = int_right((unique, 0x100009b7, 4), (const, 0x10, 8)) | (unique, 0x100000d1, 4) | (unique, 0x100009b7, 4), (const, 0x10, 8) | inferred |
| 252 | 0x4dbf44 | (register, 0x40f0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40f0, 8) | (unique, 0x100000d1, 4) | inferred |
| 253 | 0x4dbf44 | (register, 0x40f0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40f0, 8) | (unique, 0x100000d1, 4) | inferred |
| 254 | 0x4dbf44 | (register, 0x40f0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40f0, 8) | (unique, 0x100000d1, 4) | inferred |
| 255 | 0x4dbf44 | (register, 0x40f0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40f0, 8) | (unique, 0x100000d1, 4) | inferred |
| 256 | 0x4dbf44 | (register, 0x40f0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40f0, 8) | (unique, 0x100000d1, 4) | inferred |
| 257 | 0x4dbf44 | (register, 0x40f0, 8) = int_zext((unique, 0x100000d1, 4)) | (register, 0x40f0, 8) | (unique, 0x100000d1, 4) | inferred |
| 258 | 0x4dbf44 | (unique, 0x100009b7, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100009b7, 4) | (unique, 0x49a00, 4) | inferred |
| 259 | 0x4dbf4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009bb, 8) | exact |
| 260 | 0x4dbf4c | (unique, 0x10000784, 8) = ptradd((register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)) | (unique, 0x10000784, 8) | (register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8) | inferred |
| 261 | 0x4dbf4c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000784, 8), (const, 0x20, 8) | inferred |
| 262 | 0x4dbf4c | (unique, 0x100009bb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100009bb, 8) | (unique, 0xbe00, 8) | inferred |
| 263 | 0x4dbf50 | (unique, 0x3fe00, 4) = int_xor((register, 0x4028, 4), (register, 0x40a8, 4)) | (unique, 0x3fe00, 4) | (register, 0x4028, 4), (register, 0x40a8, 4) | inferred |
| 264 | 0x4dbf50 | (register, 0x40a8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40a8, 4) | (unique, 0x4a500, 2) | inferred |
| 265 | 0x4dbf54 | (unique, 0x24300, 4) = int_and((unique, 0x3fe00, 4), (const, 0x80, 4)) | (unique, 0x24300, 4) | (unique, 0x3fe00, 4), (const, 0x80, 4) | inferred |
| 266 | 0x4dbf58 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x7, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | inferred |
| 267 | 0x4dbf58 | (unique, 0x24900, 4) = int_and((unique, 0x3f800, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (unique, 0x3f800, 4), (unique, 0x7f00, 4) | inferred |
| 268 | 0x4dbf5c | (unique, 0x30c00, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 269 | 0x4dbf5c | if ((unique, 0x30c00, 1)) goto (ram, 0x4dc038, 1) |  | (ram, 0x4dc038, 1), (unique, 0x30c00, 1) | inferred |
| 270 | 0x4dbf5c | (unique, 0x10000929, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000929, 4) | (register, 0x4040, 4) | inferred |
| 271 | 0x4dbf64 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x4dbf64 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 273 | 0x4dbf64 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e7, 8), (register, 0x4038, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e7, 8), (register, 0x4038, 8), (const, 0x8, 8) | inferred |
| 274 | 0x4dbf68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 275 | 0x4dbf68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x16, 8) | inferred |
| 276 | 0x4dbf6c | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0x22800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0x22800, 8), (const, 0x1, 8) | inferred |
| 277 | 0x4dbf6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 278 | 0x4dbf78 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 279 | 0x4dbf78 | (unique, 0x1000079c, 8) = ptradd((register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)) | (unique, 0x1000079c, 8) | (register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8) | inferred |
| 280 | 0x4dbf78 | (register, 0x4038, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x16, 8)) | (register, 0x4038, 8) | (unique, 0x1000079c, 8), (const, 0x16, 8) | inferred |
| 281 | 0x4dbf7c | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (register, 0x40c8, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (register, 0x40c8, 4) | exact |
| 282 | 0x4dbf7c | (register, 0x40c0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40c0, 4) | (unique, 0x4a300, 1) | inferred |
| 283 | 0x4dbf7c | (register, 0x40c8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40c8, 4) | (unique, 0x4bb00, 2) | inferred |
| 284 | 0x4dbf80 | (register, 0x40a8, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x40a8, 4) | (unique, 0x4bf00, 2) | inferred |
| 285 | 0x4dbf84 | (unique, 0x2200, 1) = int_sless((unique, 0x100009c3, 4), (register, 0x40a8, 4)) | (unique, 0x2200, 1) | (unique, 0x100009c3, 4), (register, 0x40a8, 4) | inferred |
| 286 | 0x4dbf84 | if ((unique, 0x2200, 1)) goto (ram, 0x4dc038, 1) |  | (ram, 0x4dc038, 1), (unique, 0x2200, 1) | inferred |
| 287 | 0x4dbf84 | (unique, 0x1000092d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000092d, 4) | (register, 0x4040, 4) | inferred |
| 288 | 0x4dbf84 | (unique, 0x100009c3, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100009c3, 4) | (unique, 0x23d00, 4) | inferred |
| 289 | 0x4dbf8c | (register, 0x40a8, 2) = copy((const, 0x7ffe, 2)) | (register, 0x40a8, 2) | (const, 0x7ffe, 2) | inferred |
| 290 | 0x4dbf90 | (register, 0x108, 1) = int_notequal((unique, 0x4bf00, 2), (const, 0x7ffe, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0x7ffe, 2) | inferred |
| 291 | 0x4dbf94 | (register, 0x4028, 8) = ptradd((register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)) | (register, 0x4028, 8) | (register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8) | inferred |
| 292 | 0x4dbf98 | if ((register, 0x108, 1)) goto (ram, 0x4dbfcc, 1) |  | (ram, 0x4dbfcc, 1), (register, 0x108, 1) | inferred |
| 293 | 0x4dbfa0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 294 | 0x4dbfa0 | (unique, 0x100007bc, 8) = ptradd((register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)) | (unique, 0x100007bc, 8) | (register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8) | inferred |
| 295 | 0x4dbfa0 | (register, 0x40a8, 8) = ptrsub((unique, 0x100007bc, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100007bc, 8), (const, 0x8, 8) | inferred |
| 296 | 0x4dbfa4 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x100007cc, 8) | exact |
| 297 | 0x4dbfa4 | (unique, 0x100007cc, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4dbfa8 | *((unique, 0x100007d4, 8)) = (register, 0x40e0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007d4, 8), (register, 0x40e0, 8) | exact |
| 299 | 0x4dbfa8 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x31d, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x31d, 4) | inferred |
| 300 | 0x4dbfa8 | (unique, 0x100007d4, 8) = ptrsub((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4dbfac | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100007dc, 8) | exact |
| 302 | 0x4dbfac | (unique, 0x100007dc, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 303 | 0x4dbfb0 | (unique, 0x31600, 1) = int_notequal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4dbfb0 | if ((unique, 0x31600, 1)) goto (ram, 0x4dbfbc, 1) |  | (ram, 0x4dbfbc, 1), (unique, 0x31600, 1) | inferred |
| 305 | 0x4dbfb4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 306 | 0x4dbfb8 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 307 | 0x4dbfb8 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x325, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x325, 4) | inferred |
| 308 | 0x4dbfb8 | (unique, 0xc200, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 309 | 0x4dbfbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 310 | 0x4dbfbc | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 311 | 0x4dbfc0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 312 | 0x4dbfc4 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 313 | 0x4dbfc4 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x32c, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x32c, 4) | inferred |
| 314 | 0x4dbfc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 315 | 0x4dbfcc | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 316 | 0x4dbfcc | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x4a500, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x4a500, 2) | inferred |
| 317 | 0x4dbfd0 | (unique, 0x2800, 1) = int_sless((unique, 0x100009c7, 4), (const, 0x1388, 4)) | (unique, 0x2800, 1) | (unique, 0x100009c7, 4), (const, 0x1388, 4) | inferred |
| 318 | 0x4dbfd0 | if ((unique, 0x2800, 1)) goto (ram, 0x4dbff0, 1) |  | (ram, 0x4dbff0, 1), (unique, 0x2800, 1) | inferred |
| 319 | 0x4dbfd0 | (unique, 0x10000915, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000915, 4) | (register, 0x4040, 4) | inferred |
| 320 | 0x4dbfd0 | (unique, 0x100009c7, 4) = cast((register, 0x4040, 4)) | (unique, 0x100009c7, 4) | (register, 0x4040, 4) | inferred |
| 321 | 0x4dbfd4 | (register, 0x108, 1) = int_equal((register, 0x40a8, 2), (const, 0x7ffe, 2)) | (register, 0x108, 1) | (register, 0x40a8, 2), (const, 0x7ffe, 2) | inferred |
| 322 | 0x4dbfd8 | if ((register, 0x108, 1)) goto (ram, 0x4dbff0, 1) |  | (ram, 0x4dbff0, 1), (register, 0x108, 1) | inferred |
| 323 | 0x4dbfe0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 324 | 0x4dbfe0 | (unique, 0x100007ec, 8) = ptradd((register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)) | (unique, 0x100007ec, 8) | (register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8) | inferred |
| 325 | 0x4dbfe0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x1a, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007ec, 8), (const, 0x1a, 8) | inferred |
| 326 | 0x4dbfe4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 327 | 0x4dbfe8 | (unique, 0xb700, 8) = int_sext((unique, 0x100009cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100009cb, 4) | inferred |
| 328 | 0x4dbfe8 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 329 | 0x4dbfe8 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x359, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x359, 4) | inferred |
| 330 | 0x4dbfe8 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xa8b698, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xa8b698, 8) | inferred |
| 331 | 0x4dbfe8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 332 | 0x4dbfe8 | (unique, 0x100009cb, 4) = cast((register, 0x4040, 4)) | (unique, 0x100009cb, 4) | (register, 0x4040, 4) | inferred |
| 333 | 0x4dbff0 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x1ff, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x1ff, 4) | inferred |
| 334 | 0x4dbff0 | (register, 0x4040, 4) = phi((unique, 0x10000915, 4), (unique, 0x10000915, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x10000915, 4), (unique, 0x10000915, 4), (unique, 0x22f00, 4) | inferred |
| 335 | 0x4dbff0 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 336 | 0x4dbff4 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 337 | 0x4dbff8 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100007fc, 8) | exact |
| 338 | 0x4dbff8 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 339 | 0x4dbff8 | (unique, 0x100009cf, 8) = ptradd((unique, 0x10000417, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x100009cf, 8) | (unique, 0x10000417, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 340 | 0x4dbff8 | (unique, 0x100007fc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100007fc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4dbff8 | (register, 0x40a8, 8) = cast((unique, 0x100009cf, 8)) | (register, 0x40a8, 8) | (unique, 0x100009cf, 8) | inferred |
| 342 | 0x4dc004 | *((unique, 0x1000080c, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000080c, 8), (register, 0x40c8, 8) | exact |
| 343 | 0x4dc004 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x36c, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x36c, 4) | inferred |
| 344 | 0x4dc004 | (unique, 0x1000080c, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x1000080c, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 345 | 0x4dc008 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 346 | 0x4dc008 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x36e, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x36e, 4) | inferred |
| 347 | 0x4dc008 | (unique, 0x10000814, 8) = ptradd((register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8)) | (unique, 0x10000814, 8) | (register, 0x4030, 8), (register, 0x40f0, 8), (const, 0x28, 8) | inferred |
| 348 | 0x4dc008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000814, 8), (const, 0x8, 8) | inferred |
| 349 | 0x4dc00c | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0x10000824, 8) | exact |
| 350 | 0x4dc00c | (unique, 0x10000824, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000824, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4dc010 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4dc010 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc018, 1) |  | (ram, 0x4dc018, 1), (unique, 0x31600, 1) | inferred |
| 353 | 0x4dc014 | *((unique, 0xc200, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8) | exact |
| 354 | 0x4dc014 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x374, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x374, 4) | inferred |
| 355 | 0x4dc014 | (unique, 0xc200, 8) = ptrsub((register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 356 | 0x4dc018 | *((unique, 0x1000082c, 8)) = (register, 0x4028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000082c, 8), (register, 0x4028, 8) | exact |
| 357 | 0x4dc018 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x376, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x376, 4) | inferred |
| 358 | 0x4dc018 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 359 | 0x4dc018 | (unique, 0x1000082c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000082c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 360 | 0x4dc01c | *((register, 0x4038, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x74a00, 2) | exact |
| 361 | 0x4dc01c | (unique, 0x74a00, 2) = subpiece((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 362 | 0x4dc01c | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x379, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x379, 4) | inferred |
| 363 | 0x4dc020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 364 | 0x4dc024 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 365 | 0x4dc028 | *((unique, 0x24100, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4) | exact |
| 366 | 0x4dc028 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x385, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x385, 4) | inferred |
| 367 | 0x4dc030 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100009d7, 8) | exact |
| 368 | 0x4dc030 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 369 | 0x4dc030 | (unique, 0x100009d7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100009d7, 8) | (unique, 0xbe00, 8) | inferred |
| 370 | 0x4dc034 | (register, 0x4028, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4028, 4) | (unique, 0x4a500, 2) | inferred |
| 371 | 0x4dc034 | (unique, 0x10000931, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000931, 4) | (register, 0x4040, 4) | inferred |
| 372 | 0x4dc038 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 373 | 0x4dc038 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)... | inferred |
| 374 | 0x4dc038 | (register, 0x4040, 4) = phi((unique, 0x1000091d, 4), (unique, 0x10000921, 4), (unique, 0x10000925, 4), (unique, 0x10000929, 4), (unique, 0x1000092d, 4), (unique, 0x10000931, 4)) | (register, 0x4040, 4) | (unique, 0x1000091d, 4), (unique, 0x10000921, 4), (unique, 0x100009... | inferred |
| 375 | 0x4dc038 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0... | inferred |
| 376 | 0x4dc03c | (unique, 0x24300, 4) = int_and((register, 0x4028, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4028, 4), (const, 0xf, 4) | inferred |
| 377 | 0x4dc044 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100009df, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x100009df, 4) | inferred |
| 378 | 0x4dc044 | if ((unique, 0x2400, 1)) goto (ram, 0x4dbe98, 1) |  | (ram, 0x4dbe98, 1), (unique, 0x2400, 1) | inferred |
| 379 | 0x4dc044 | (unique, 0x100009df, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100009df, 4) | (unique, 0x24300, 4) | inferred |
| 380 | 0x4dc048 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000042f, 8) | exact |
| 381 | 0x4dc048 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 382 | 0x4dc048 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 383 | 0x4dc048 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 384 | 0x4dc048 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 385 | 0x4dc048 | (unique, 0x48500, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 386 | 0x4dc04c | (unique, 0x100009e3, 1) = int_or((unique, 0x1000018a, 1), (register, 0x108, 1)) | (unique, 0x100009e3, 1) | (unique, 0x1000018a, 1), (register, 0x108, 1) | inferred |
| 387 | 0x4dc04c | (unique, 0x10000188, 1) = cast((unique, 0x100009e3, 1)) | (unique, 0x10000188, 1) | (unique, 0x100009e3, 1) | inferred |
| 388 | 0x4dc050 | *((unique, 0x1000043f, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043f, 8), (unique, 0x48400, 8) | exact |
| 389 | 0x4dc050 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x3ba, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x3ba, 4) | inferred |
| 390 | 0x4dc050 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 391 | 0x4dc054 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x10000447, 8) | exact |
| 392 | 0x4dc054 | (unique, 0x10000447, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 393 | 0x4dc058 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4dc058 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc064, 1) |  | (ram, 0x4dc064, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x4dc05c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x4dc05c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 397 | 0x4dc060 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 398 | 0x4dc060 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x3c2, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x3c2, 4) | inferred |
| 399 | 0x4dc060 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 400 | 0x4dc064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 401 | 0x4dc064 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 402 | 0x4dc068 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 403 | 0x4dc06c | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 404 | 0x4dc06c | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x3c9, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x3c9, 4) | inferred |
| 405 | 0x4dc070 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000457, 8) | exact |
| 406 | 0x4dc070 | (unique, 0x10000457, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 407 | 0x4dc074 | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4dc074 | if ((unique, 0x31400, 1)) goto (ram, 0x4dbe78, 1) |  | (ram, 0x4dbe78, 1), (unique, 0x31400, 1) | inferred |
| 409 | 0x4dc080 | (unique, 0x10000187, 1) = copy((const, 0x0, 1)) | (unique, 0x10000187, 1) | (const, 0x0, 1) | inferred |
| 410 | 0x4dc084 | (unique, 0x100005a4, 1) = int_equal((unique, 0x100005a5, 4), (const, 0x0, 4)) | (unique, 0x100005a4, 1) | (unique, 0x100005a5, 4), (const, 0x0, 4) | inferred |
| 411 | 0x4dc084 | if ((unique, 0x100005a4, 1)) goto (ram, 0x4dc0a4, 1) |  | (ram, 0x4dc0a4, 1), (unique, 0x100005a4, 1) | inferred |
| 412 | 0x4dc084 | (unique, 0x100005a5, 4) = phi((register, 0x4018, 4), (unique, 0x78c00, 4)) | (unique, 0x100005a5, 4) | (register, 0x4018, 4), (unique, 0x78c00, 4) | inferred |
| 413 | 0x4dc084 | (unique, 0x100005a9, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x100005a9, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 414 | 0x4dc084 | (unique, 0x100005ad, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (unique, 0x100005ad, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 415 | 0x4dc084 | (unique, 0x100005b1, 1) = phi((unique, 0x10000187, 1), (unique, 0x10000188, 1)) | (unique, 0x100005b1, 1) | (unique, 0x10000187, 1), (unique, 0x10000188, 1) | inferred |
| 416 | 0x4dc088 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 417 | 0x4dc08c | (register, 0x5000, 4) = int2float((unique, 0x100009e4, 4)) | (register, 0x5000, 4) | (unique, 0x100009e4, 4) | inferred |
| 418 | 0x4dc08c | (unique, 0x100009e4, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100009e4, 4) | (unique, 0x22f00, 4) | inferred |
| 419 | 0x4dc094 | (unique, 0x2800, 1) = float_less((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 420 | 0x4dc094 | if ((unique, 0x2800, 1)) goto (ram, 0x4dc0a4, 1) |  | (ram, 0x4dc0a4, 1), (unique, 0x2800, 1) | inferred |
| 421 | 0x4dc09c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x1ff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x1ff, 4) | inferred |
| 422 | 0x4dc0a0 | (unique, 0x2400, 1) = int_sless((const, 0x1355, 4), (unique, 0x100009e8, 4)) | (unique, 0x2400, 1) | (const, 0x1355, 4), (unique, 0x100009e8, 4) | inferred |
| 423 | 0x4dc0a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4dbe64, 1) |  | (ram, 0x4dbe64, 1), (unique, 0x2400, 1) | inferred |
| 424 | 0x4dc0a0 | (unique, 0x100009e8, 4) = cast((unique, 0x100005a9, 4)) | (unique, 0x100009e8, 4) | (unique, 0x100005a9, 4) | inferred |
| 425 | 0x4dc0a8 | *((register, 0x4020, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2) | exact |
| 426 | 0x4dc0a8 | (ram, 0xa8b698, 4) = indirect((unique, 0x100005ad, 4), (const, 0x3de, 4)) | (ram, 0xa8b698, 4) | (unique, 0x100005ad, 4), (const, 0x3de, 4) | inferred |
| 427 | 0x4dc0ac | (unique, 0x2400, 1) = int_sless((unique, 0x100009ec, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x100009ec, 4), (const, 0x1, 4) | inferred |
| 428 | 0x4dc0ac | if ((unique, 0x2400, 1)) goto (ram, 0x4dc0fc, 1) |  | (ram, 0x4dc0fc, 1), (unique, 0x2400, 1) | inferred |
| 429 | 0x4dc0ac | (unique, 0x100009ec, 4) = cast((unique, 0x100005a9, 4)) | (unique, 0x100009ec, 4) | (unique, 0x100005a9, 4) | inferred |
| 430 | 0x4dc0b4 | (register, 0x4040, 8) = int_zext((unique, 0x100005a9, 4)) | (register, 0x4040, 8) | (unique, 0x100005a9, 4) | inferred |
| 431 | 0x4dc0b8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xa8b698, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xa8b698, 8) | inferred |
| 432 | 0x4dc0c0 | (unique, 0x10000905, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000905, 8) | (unique, 0x23700, 8) | inferred |
| 433 | 0x4dc0c4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 434 | 0x4dc0c4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 435 | 0x4dc0c4 | (register, 0x4048, 8) = phi((unique, 0x10000905, 8), (unique, 0x1000090d, 8)) | (register, 0x4048, 8) | (unique, 0x10000905, 8), (unique, 0x1000090d, 8) | inferred |
| 436 | 0x4dc0c4 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 437 | 0x4dc0c4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 438 | 0x4dc0c8 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 439 | 0x4dc0cc | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 440 | 0x4dc0cc | (unique, 0xa700, 2) = subpiece((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 441 | 0x4dc0d0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x4dc0d0 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 443 | 0x4dc0d0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000477, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000477, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 444 | 0x4dc0d4 | (register, 0x4060, 8) = int_zext((unique, 0x1000010b, 4)) | (register, 0x4060, 8) | (unique, 0x1000010b, 4) | inferred |
| 445 | 0x4dc0d4 | (unique, 0x1000010b, 4) = int_right((unique, 0x100009f0, 4), (const, 0x10, 8)) | (unique, 0x1000010b, 4) | (unique, 0x100009f0, 4), (const, 0x10, 8) | inferred |
| 446 | 0x4dc0d4 | (unique, 0x100009f0, 4) = cast((unique, 0x49300, 4)) | (unique, 0x100009f0, 4) | (unique, 0x49300, 4) | inferred |
| 447 | 0x4dc0dc | *((unique, 0xbe00, 8)) = (const, 0x7ffe, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7ffe, 2) | exact |
| 448 | 0x4dc0dc | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x405, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x405, 4) | inferred |
| 449 | 0x4dc0dc | (unique, 0x1000083c, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x1000083c, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 450 | 0x4dc0dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000083c, 8), (const, 0x16, 8) | inferred |
| 451 | 0x4dc0e0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x4dc0e0 | if ((unique, 0x31400, 1)) goto (ram, 0x4dc0c4, 1) |  | (ram, 0x4dc0c4, 1), (unique, 0x31400, 1) | inferred |
| 453 | 0x4dc0e0 | (unique, 0x1000090d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000090d, 8) | (register, 0x4048, 8) | inferred |
| 454 | 0x4dc0e8 | *((register, 0x4020, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2) | exact |
| 455 | 0x4dc0e8 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x56d, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x56d, 4) | inferred |
| 456 | 0x4dc0e8 | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 457 | 0x4dc0ec | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4dc0ec | if ((unique, 0x31600, 1)) goto (ram, 0x4dc0fc, 1) |  | (ram, 0x4dc0fc, 1), (unique, 0x31600, 1) | inferred |
| 459 | 0x4dc0f8 | *((register, 0x4030, 8)) = (const, 0x47c35000, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (const, 0x47c35000, 4) | exact |
| 460 | 0x4dc0f8 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x575, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x575, 4) | inferred |
| 461 | 0x4dc0fc | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 462 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 463 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 464 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 465 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 466 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 467 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 468 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 469 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 470 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 471 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 472 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 473 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 474 | 0x4dc124 | (ram, 0xa8b698, 4) = copy((ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4) | inferred |
| 475 | 0x4dc124 | return  |  | (const, 0x0, 8) | inferred |
| 476 | 0x4dc128 | *((register, 0x4020, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 2) | exact |
| 477 | 0x4dc128 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x43f, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x43f, 4) | inferred |
| 478 | 0x4dc130 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 479 | 0x4dc130 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc14c, 1) |  | (ram, 0x4dc14c, 1), (unique, 0x31600, 1) | inferred |
| 480 | 0x4dc13c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 481 | 0x4dc13c | (unique, 0x10000854, 8) = ptradd((register, 0x4058, 8), (unique, 0x100008e5, 8), (const, 0x28, 8)) | (unique, 0x10000854, 8) | (register, 0x4058, 8), (unique, 0x100008e5, 8), (const, 0x28, 8) | inferred |
| 482 | 0x4dc13c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000854, 8), (const, 0x16, 8) | inferred |
| 483 | 0x4dc140 | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 484 | 0x4dc144 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 485 | 0x4dc148 | *((register, 0x4030, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 4) | exact |
| 486 | 0x4dc148 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x45e, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x45e, 4) | inferred |
| 487 | 0x4dc14c | (ram, 0xa8b698, 4) = phi((ram, 0xa8b698, 4), (ram, 0xa8b698, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (ram, 0xa8b698, 4) | inferred |
| 488 | 0x4dc154 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 489 | 0x4dc154 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc174, 1) |  | (ram, 0x4dc174, 1), (unique, 0x31600, 1) | inferred |
| 490 | 0x4dc158 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 491 | 0x4dc158 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 492 | 0x4dc164 | (unique, 0x74a00, 2) = (unique, 0x4c100, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4c100, 2), (const, 0x1, 2) | exact |
| 493 | 0x4dc168 | *((register, 0x4020, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x74a00, 2) | exact |
| 494 | 0x4dc168 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x475, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x475, 4) | inferred |
| 495 | 0x4dc16c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 496 | 0x4dc16c | (unique, 0x1000086c, 8) = ptradd((register, 0x4058, 8), (unique, 0x100008ed, 8), (const, 0x28, 8)) | (unique, 0x1000086c, 8) | (register, 0x4058, 8), (unique, 0x100008ed, 8), (const, 0x28, 8) | inferred |
| 497 | 0x4dc16c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000086c, 8), (const, 0x1a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000086c, 8), (const, 0x1a, 8) | inferred |
| 498 | 0x4dc170 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 499 | 0x4dc170 | (ram, 0xa8b698, 4) = indirect((ram, 0xa8b698, 4), (const, 0x47e, 4)) | (ram, 0xa8b698, 4) | (ram, 0xa8b698, 4), (const, 0x47e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bDontGoAgainstTraffic | bool | parameter | 0 | 0 | 0 |
| 8 | NodeToAvoid | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | parameter | 0 | 0 | 0 |
| 16 | bAmphibiousVehicle | bool | parameter | 0 | 0 | 0 |
| 24 | bBoat | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 81 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbc30\n0x4dbc9c"]
    BB1["Block 1\n0x4dbca0\n0x4dbca8"]
    BB2["Block 2\n0x4dbcac\n0x4dbcb8"]
    BB3["Block 3\n0x4dbcbc\n0x4dbcec"]
    BB4["Block 4\n0x4dbcf0\n0x4dbcf8"]
    BB5["Block 5\n0x4dbcfc\n0x4dbd04"]
    BB6["Block 6\n0x4dbd08\n0x4dbd10"]
    BB7["Block 7\n0x4dbd14\n0x4dbd50"]
    BB8["Block 8\n0x4dbd54\n0x4dbd60"]
    BB9["Block 9\n0x4dbd64\n0x4dbd6c"]
    BB10["Block 10\n0x4dbd70\n0x4dbd74"]
    BB11["Block 11\n0x4dbd78\n0x4dc124"]
    BB12["Block 12\n0x4dc0fc\n0x4dc124"]
    BB13["Block 13\n0x4dbd80\n0x4dbdb4"]
    BB14["Block 14\n0x4dbdb8\n0x4dbdf8"]
    BB15["Block 15\n0x4dbdfc\n0x4dbdfc"]
    BB16["Block 16\n0x4dbe00\n0x4dbe60"]
    BB17["Block 17\n0x4dbe64\n0x4dbe64"]
    BB18["Block 18\n0x4dc128\n0x4dc130"]
    BB19["Block 19\n0x4dc134\n0x4dc148"]
    BB20["Block 20\n0x4dc14c\n0x4dc154"]
    BB21["Block 21\n0x4dc158\n0x4dc170"]
    BB22["Block 22\n0x4dc174\n0x4dc178"]
    BB23["Block 23\n0x4dc17c\n0x4dc184"]
    BB24["Block 24\n0x4dc184\n0x4dc184"]
    BB25["Block 25\n0x4dc18c\n0x4dc194"]
    BB26["Block 26\n0x4dc198\n0x4dc198"]
    BB27["Block 27\n0x4dc19c\n0x4dc1bc"]
    BB28["Block 28\n0x4dc1c0\n0x4dc1e4"]
    BB29["Block 29\n0x4dc1e8\n0x4dc204"]
    BB30["Block 30\n0x4dc208\n0x4dc218"]
    BB31["Block 31\n0x4dc21c\n0x4dc220"]
    BB32["Block 32\n0x4dc230\n0x4dc234"]
    BB33["Block 33\n0x4dc238\n0x4dc248"]
    BB34["Block 34\n0x4dc24c\n0x4dc268"]
    BB35["Block 35\n0x4dc0fc\n0x4dc124"]
    BB36["Block 36\n0x4dc0fc\n0x4dc124"]
    BB37["Block 37\n0x4dc224\n0x4dc22c"]
    BB38["Block 38\n0x4dbe68\n0x4dbe70"]
    BB39["Block 39\n0x4dc080\n0x4dc084"]
    BB40["Block 40\n0x4dbe74\n0x4dbe74"]
    BB41["Block 41\n0x4dbe78\n0x4dbe90"]
    BB42["Block 42\n0x4dbe94\n0x4dbe94"]
    BB43["Block 43\n0x4dbe98\n0x4dbeb8"]
    BB44["Block 44\n0x4dbebc\n0x4dbebc"]
    BB45["Block 45\n0x4dbec0\n0x4dbed8"]
    BB46["Block 46\n0x4dbf14\n0x4dbf18"]
    BB47["Block 47\n0x4dbedc\n0x4dbef8"]
    BB48["Block 48\n0x4dbf1c\n0x4dbf1c"]
    BB49["Block 49\n0x4dbefc\n0x4dbf0c"]
    BB50["Block 50\n0x4dbf0c\n0x4dbf0c"]
    BB51["Block 51\n0x4dbf20\n0x4dbf24"]
    BB52["Block 52\n0x4dbf28\n0x4dbf3c"]
    BB53["Block 53\n0x4dbf40\n0x4dbf40"]
    BB54["Block 54\n0x4dbf44\n0x4dbf5c"]
    BB55["Block 55\n0x4dbf60\n0x4dbf84"]
    BB56["Block 56\n0x4dbf88\n0x4dbf98"]
    BB57["Block 57\n0x4dbf9c\n0x4dbfb0"]
    BB58["Block 58\n0x4dbfb4\n0x4dbfb8"]
    BB59["Block 59\n0x4dbfbc\n0x4dbfc8"]
    BB60["Block 60\n0x4dbfcc\n0x4dbfd0"]
    BB61["Block 61\n0x4dbfd4\n0x4dbfd8"]
    BB62["Block 62\n0x4dbfdc\n0x4dbfec"]
    BB63["Block 63\n0x4dbff0\n0x4dc010"]
    BB64["Block 64\n0x4dc014\n0x4dc014"]
    BB65["Block 65\n0x4dc018\n0x4dc034"]
    BB66["Block 66\n0x4dc038\n0x4dc044"]
    BB67["Block 67\n0x4dc048\n0x4dc058"]
    BB68["Block 68\n0x4dc05c\n0x4dc060"]
    BB69["Block 69\n0x4dc064\n0x4dc074"]
    BB70["Block 70\n0x4dc084\n0x4dc084"]
    BB71["Block 71\n0x4dc088\n0x4dc094"]
    BB72["Block 72\n0x4dc098\n0x4dc0a0"]
    BB73["Block 73\n0x4dc0a4\n0x4dc0ac"]
    BB74["Block 74\n0x4dc0b0\n0x4dc0c0"]
    BB75["Block 75\n0x4dc0c4\n0x4dc0e0"]
    BB76["Block 76\n0x4dc0fc\n0x4dc124"]
    BB77["Block 77\n0x4dc0fc\n0x4dc124"]
    BB78["Block 78\n0x4dc0e8\n0x4dc0ec"]
    BB79["Block 79\n0x4dc0f0\n0x4dc0f8"]
    BB80["Block 80\n0x4dc0fc\n0x4dc124"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB78
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB78
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB80
    BB13 -->|"branch false"| BB78
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB38
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB27
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB80
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB80
    BB34 -->|"branch true"| BB34
    BB37 -->|"fallthrough"| BB24
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB70
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB67
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB66
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB52
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB66
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB66
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB66
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB66
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB63
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB43
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB41
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB73
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB17
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB80
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB75
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbc30 | 0x4dbc9c | 0 | 2 |
| 1 | 0x4dbca0 | 0x4dbca8 | 1 | 2 |
| 2 | 0x4dbcac | 0x4dbcb8 | 1 | 2 |
| 3 | 0x4dbcbc | 0x4dbcec | 3 | 1 |
| 4 | 0x4dbcf0 | 0x4dbcf8 | 2 | 2 |
| 5 | 0x4dbcfc | 0x4dbd04 | 1 | 2 |
| 6 | 0x4dbd08 | 0x4dbd10 | 1 | 2 |
| 7 | 0x4dbd14 | 0x4dbd50 | 2 | 2 |
| 8 | 0x4dbd54 | 0x4dbd60 | 2 | 2 |
| 9 | 0x4dbd64 | 0x4dbd6c | 1 | 2 |
| 10 | 0x4dbd70 | 0x4dbd74 | 1 | 2 |
| 11 | 0x4dbd78 | 0x4dc124 | 1 | 0 |
| 12 | 0x4dc0fc | 0x4dc124 | 1 | 0 |
| 13 | 0x4dbd80 | 0x4dbdb4 | 2 | 2 |
| 14 | 0x4dbdb8 | 0x4dbdf8 | 1 | 2 |
| 15 | 0x4dbdfc | 0x4dbdfc | 1 | 1 |
| 16 | 0x4dbe00 | 0x4dbe60 | 2 | 1 |
| 17 | 0x4dbe64 | 0x4dbe64 | 2 | 2 |
| 18 | 0x4dc128 | 0x4dc130 | 1 | 2 |
| 19 | 0x4dc134 | 0x4dc148 | 1 | 1 |
| 20 | 0x4dc14c | 0x4dc154 | 2 | 2 |
| 21 | 0x4dc158 | 0x4dc170 | 1 | 1 |
| 22 | 0x4dc174 | 0x4dc178 | 2 | 2 |
| 23 | 0x4dc17c | 0x4dc184 | 1 | 1 |
| 24 | 0x4dc184 | 0x4dc184 | 2 | 2 |
| 25 | 0x4dc18c | 0x4dc194 | 1 | 2 |
| 26 | 0x4dc198 | 0x4dc198 | 1 | 1 |
| 27 | 0x4dc19c | 0x4dc1bc | 2 | 2 |
| 28 | 0x4dc1c0 | 0x4dc1e4 | 1 | 2 |
| 29 | 0x4dc1e8 | 0x4dc204 | 1 | 1 |
| 30 | 0x4dc208 | 0x4dc218 | 3 | 2 |
| 31 | 0x4dc21c | 0x4dc220 | 2 | 2 |
| 32 | 0x4dc230 | 0x4dc234 | 3 | 2 |
| 33 | 0x4dc238 | 0x4dc248 | 1 | 1 |
| 34 | 0x4dc24c | 0x4dc268 | 2 | 2 |
| 35 | 0x4dc0fc | 0x4dc124 | 1 | 0 |
| 36 | 0x4dc0fc | 0x4dc124 | 1 | 0 |
| 37 | 0x4dc224 | 0x4dc22c | 1 | 1 |
| 38 | 0x4dbe68 | 0x4dbe70 | 1 | 2 |
| 39 | 0x4dc080 | 0x4dc084 | 1 | 1 |
| 40 | 0x4dbe74 | 0x4dbe74 | 1 | 1 |
| 41 | 0x4dbe78 | 0x4dbe90 | 2 | 2 |
| 42 | 0x4dbe94 | 0x4dbe94 | 1 | 1 |
| 43 | 0x4dbe98 | 0x4dbeb8 | 2 | 2 |
| 44 | 0x4dbebc | 0x4dbebc | 1 | 2 |
| 45 | 0x4dbec0 | 0x4dbed8 | 1 | 2 |
| 46 | 0x4dbf14 | 0x4dbf18 | 2 | 1 |
| 47 | 0x4dbedc | 0x4dbef8 | 1 | 2 |
| 48 | 0x4dbf1c | 0x4dbf1c | 1 | 1 |
| 49 | 0x4dbefc | 0x4dbf0c | 1 | 2 |
| 50 | 0x4dbf0c | 0x4dbf0c | 1 | 1 |
| 51 | 0x4dbf20 | 0x4dbf24 | 3 | 1 |
| 52 | 0x4dbf28 | 0x4dbf3c | 2 | 2 |
| 53 | 0x4dbf40 | 0x4dbf40 | 1 | 2 |
| 54 | 0x4dbf44 | 0x4dbf5c | 1 | 2 |
| 55 | 0x4dbf60 | 0x4dbf84 | 1 | 2 |
| 56 | 0x4dbf88 | 0x4dbf98 | 1 | 2 |
| 57 | 0x4dbf9c | 0x4dbfb0 | 1 | 2 |
| 58 | 0x4dbfb4 | 0x4dbfb8 | 1 | 1 |
| 59 | 0x4dbfbc | 0x4dbfc8 | 2 | 1 |
| 60 | 0x4dbfcc | 0x4dbfd0 | 2 | 2 |
| 61 | 0x4dbfd4 | 0x4dbfd8 | 1 | 2 |
| 62 | 0x4dbfdc | 0x4dbfec | 1 | 1 |
| 63 | 0x4dbff0 | 0x4dc010 | 3 | 2 |
| 64 | 0x4dc014 | 0x4dc014 | 1 | 1 |
| 65 | 0x4dc018 | 0x4dc034 | 2 | 1 |
| 66 | 0x4dc038 | 0x4dc044 | 6 | 2 |
| 67 | 0x4dc048 | 0x4dc058 | 2 | 2 |
| 68 | 0x4dc05c | 0x4dc060 | 1 | 1 |
| 69 | 0x4dc064 | 0x4dc074 | 2 | 2 |
| 70 | 0x4dc084 | 0x4dc084 | 2 | 2 |
| 71 | 0x4dc088 | 0x4dc094 | 1 | 2 |
| 72 | 0x4dc098 | 0x4dc0a0 | 1 | 2 |
| 73 | 0x4dc0a4 | 0x4dc0ac | 3 | 2 |
| 74 | 0x4dc0b0 | 0x4dc0c0 | 1 | 1 |
| 75 | 0x4dc0c4 | 0x4dc0e0 | 2 | 2 |
| 76 | 0x4dc0fc | 0x4dc124 | 1 | 0 |
| 77 | 0x4dc0fc | 0x4dc124 | 1 | 0 |
| 78 | 0x4dc0e8 | 0x4dc0ec | 3 | 2 |
| 79 | 0x4dc0f0 | 0x4dc0f8 | 1 | 1 |
| 80 | 0x4dc0fc | 0x4dc124 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 78 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x4dbc30\n0x4dbc9f"]
    BB1["Block 1\n0x4dbca0\n0x4dbcab"]
    BB2["Block 2\n0x4dbcac\n0x4dbcbb"]
    BB3["Block 3\n0x4dbcbc\n0x4dbcef"]
    BB4["Block 4\n0x4dbcf0\n0x4dbcfb"]
    BB5["Block 5\n0x4dbcfc\n0x4dbd07"]
    BB6["Block 6\n0x4dbd08\n0x4dbd13"]
    BB7["Block 7\n0x4dbd14\n0x4dbd53"]
    BB8["Block 8\n0x4dbd54\n0x4dbd63"]
    BB9["Block 9\n0x4dbd64\n0x4dbd6f"]
    BB10["Block 10\n0x4dbd70\n0x4dbd77"]
    BB11["Block 11\n0x4dbd78\n0x4dbd7f"]
    BB12["Block 12\n0x4dbd80\n0x4dbdb7"]
    BB13["Block 13\n0x4dbdb8\n0x4dbdfb"]
    BB14["Block 14\n0x4dbdfc\n0x4dbdff"]
    BB15["Block 15\n0x4dbe00\n0x4dbe63"]
    BB16["Block 16\n0x4dbe64\n0x4dbe67"]
    BB17["Block 17\n0x4dbe68\n0x4dbe73"]
    BB18["Block 18\n0x4dbe74\n0x4dbe77"]
    BB19["Block 19\n0x4dbe78\n0x4dbe93"]
    BB20["Block 20\n0x4dbe94\n0x4dbe97"]
    BB21["Block 21\n0x4dbe98\n0x4dbebb"]
    BB22["Block 22\n0x4dbebc\n0x4dbebf"]
    BB23["Block 23\n0x4dbec0\n0x4dbedb"]
    BB24["Block 24\n0x4dbedc\n0x4dbefb"]
    BB25["Block 25\n0x4dbefc\n0x4dbf13"]
    BB26["Block 26\n0x4dbf14\n0x4dbf1b"]
    BB27["Block 27\n0x4dbf1c\n0x4dbf1f"]
    BB28["Block 28\n0x4dbf20\n0x4dbf27"]
    BB29["Block 29\n0x4dbf28\n0x4dbf3f"]
    BB30["Block 30\n0x4dbf40\n0x4dbf43"]
    BB31["Block 31\n0x4dbf44\n0x4dbf5f"]
    BB32["Block 32\n0x4dbf60\n0x4dbf87"]
    BB33["Block 33\n0x4dbf88\n0x4dbf9b"]
    BB34["Block 34\n0x4dbf9c\n0x4dbfb3"]
    BB35["Block 35\n0x4dbfb4\n0x4dbfbb"]
    BB36["Block 36\n0x4dbfbc\n0x4dbfcb"]
    BB37["Block 37\n0x4dbfcc\n0x4dbfd3"]
    BB38["Block 38\n0x4dbfd4\n0x4dbfdb"]
    BB39["Block 39\n0x4dbfdc\n0x4dbfef"]
    BB40["Block 40\n0x4dbff0\n0x4dc013"]
    BB41["Block 41\n0x4dc014\n0x4dc017"]
    BB42["Block 42\n0x4dc018\n0x4dc037"]
    BB43["Block 43\n0x4dc038\n0x4dc047"]
    BB44["Block 44\n0x4dc048\n0x4dc05b"]
    BB45["Block 45\n0x4dc05c\n0x4dc063"]
    BB46["Block 46\n0x4dc064\n0x4dc077"]
    BB47["Block 47\n0x4dc078\n0x4dc07b"]
    BB48["Block 48\n0x4dc07c\n0x4dc07f"]
    BB49["Block 49\n0x4dc080\n0x4dc087"]
    BB50["Block 50\n0x4dc088\n0x4dc097"]
    BB51["Block 51\n0x4dc098\n0x4dc0a3"]
    BB52["Block 52\n0x4dc0a4\n0x4dc0af"]
    BB53["Block 53\n0x4dc0b0\n0x4dc0c3"]
    BB54["Block 54\n0x4dc0c4\n0x4dc0e3"]
    BB55["Block 55\n0x4dc0e4\n0x4dc0e7"]
    BB56["Block 56\n0x4dc0e8\n0x4dc0ef"]
    BB57["Block 57\n0x4dc0f0\n0x4dc0fb"]
    BB58["Block 58\n0x4dc0fc\n0x4dc127"]
    BB59["Block 59\n0x4dc128\n0x4dc133"]
    BB60["Block 60\n0x4dc134\n0x4dc14b"]
    BB61["Block 61\n0x4dc14c\n0x4dc157"]
    BB62["Block 62\n0x4dc158\n0x4dc173"]
    BB63["Block 63\n0x4dc174\n0x4dc17b"]
    BB64["Block 64\n0x4dc17c\n0x4dc187"]
    BB65["Block 65\n0x4dc188\n0x4dc18b"]
    BB66["Block 66\n0x4dc18c\n0x4dc197"]
    BB67["Block 67\n0x4dc198\n0x4dc19b"]
    BB68["Block 68\n0x4dc19c\n0x4dc1bf"]
    BB69["Block 69\n0x4dc1c0\n0x4dc1e7"]
    BB70["Block 70\n0x4dc1e8\n0x4dc207"]
    BB71["Block 71\n0x4dc208\n0x4dc21b"]
    BB72["Block 72\n0x4dc21c\n0x4dc223"]
    BB73["Block 73\n0x4dc224\n0x4dc22f"]
    BB74["Block 74\n0x4dc230\n0x4dc237"]
    BB75["Block 75\n0x4dc238\n0x4dc24b"]
    BB76["Block 76\n0x4dc24c\n0x4dc26b"]
    BB77["Block 77\n0x4dc26c\n0x4dc26f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB56
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB56
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB58
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB58
    BB12 -->|"CONDITIONAL JUMP"| BB56
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB59
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB49
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB44
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB43
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB43
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB21
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB19
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB52
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB16
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB58
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB74
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB74
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB72
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB68
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB66
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB58
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dbc30 | 0x4dbc9f | 28 |
| 1 | 0x4dbca0 | 0x4dbcab | 3 |
| 2 | 0x4dbcac | 0x4dbcbb | 4 |
| 3 | 0x4dbcbc | 0x4dbcef | 13 |
| 4 | 0x4dbcf0 | 0x4dbcfb | 3 |
| 5 | 0x4dbcfc | 0x4dbd07 | 3 |
| 6 | 0x4dbd08 | 0x4dbd13 | 3 |
| 7 | 0x4dbd14 | 0x4dbd53 | 16 |
| 8 | 0x4dbd54 | 0x4dbd63 | 4 |
| 9 | 0x4dbd64 | 0x4dbd6f | 3 |
| 10 | 0x4dbd70 | 0x4dbd77 | 2 |
| 11 | 0x4dbd78 | 0x4dbd7f | 2 |
| 12 | 0x4dbd80 | 0x4dbdb7 | 14 |
| 13 | 0x4dbdb8 | 0x4dbdfb | 17 |
| 14 | 0x4dbdfc | 0x4dbdff | 1 |
| 15 | 0x4dbe00 | 0x4dbe63 | 25 |
| 16 | 0x4dbe64 | 0x4dbe67 | 1 |
| 17 | 0x4dbe68 | 0x4dbe73 | 3 |
| 18 | 0x4dbe74 | 0x4dbe77 | 1 |
| 19 | 0x4dbe78 | 0x4dbe93 | 7 |
| 20 | 0x4dbe94 | 0x4dbe97 | 1 |
| 21 | 0x4dbe98 | 0x4dbebb | 9 |
| 22 | 0x4dbebc | 0x4dbebf | 1 |
| 23 | 0x4dbec0 | 0x4dbedb | 7 |
| 24 | 0x4dbedc | 0x4dbefb | 8 |
| 25 | 0x4dbefc | 0x4dbf13 | 6 |
| 26 | 0x4dbf14 | 0x4dbf1b | 2 |
| 27 | 0x4dbf1c | 0x4dbf1f | 1 |
| 28 | 0x4dbf20 | 0x4dbf27 | 2 |
| 29 | 0x4dbf28 | 0x4dbf3f | 6 |
| 30 | 0x4dbf40 | 0x4dbf43 | 1 |
| 31 | 0x4dbf44 | 0x4dbf5f | 7 |
| 32 | 0x4dbf60 | 0x4dbf87 | 10 |
| 33 | 0x4dbf88 | 0x4dbf9b | 5 |
| 34 | 0x4dbf9c | 0x4dbfb3 | 6 |
| 35 | 0x4dbfb4 | 0x4dbfbb | 2 |
| 36 | 0x4dbfbc | 0x4dbfcb | 4 |
| 37 | 0x4dbfcc | 0x4dbfd3 | 2 |
| 38 | 0x4dbfd4 | 0x4dbfdb | 2 |
| 39 | 0x4dbfdc | 0x4dbfef | 5 |
| 40 | 0x4dbff0 | 0x4dc013 | 9 |
| 41 | 0x4dc014 | 0x4dc017 | 1 |
| 42 | 0x4dc018 | 0x4dc037 | 8 |
| 43 | 0x4dc038 | 0x4dc047 | 4 |
| 44 | 0x4dc048 | 0x4dc05b | 5 |
| 45 | 0x4dc05c | 0x4dc063 | 2 |
| 46 | 0x4dc064 | 0x4dc077 | 5 |
| 47 | 0x4dc078 | 0x4dc07b | 1 |
| 48 | 0x4dc07c | 0x4dc07f | 1 |
| 49 | 0x4dc080 | 0x4dc087 | 2 |
| 50 | 0x4dc088 | 0x4dc097 | 4 |
| 51 | 0x4dc098 | 0x4dc0a3 | 3 |
| 52 | 0x4dc0a4 | 0x4dc0af | 3 |
| 53 | 0x4dc0b0 | 0x4dc0c3 | 5 |
| 54 | 0x4dc0c4 | 0x4dc0e3 | 8 |
| 55 | 0x4dc0e4 | 0x4dc0e7 | 1 |
| 56 | 0x4dc0e8 | 0x4dc0ef | 2 |
| 57 | 0x4dc0f0 | 0x4dc0fb | 3 |
| 58 | 0x4dc0fc | 0x4dc127 | 11 |
| 59 | 0x4dc128 | 0x4dc133 | 3 |
| 60 | 0x4dc134 | 0x4dc14b | 6 |
| 61 | 0x4dc14c | 0x4dc157 | 3 |
| 62 | 0x4dc158 | 0x4dc173 | 7 |
| 63 | 0x4dc174 | 0x4dc17b | 2 |
| 64 | 0x4dc17c | 0x4dc187 | 3 |
| 65 | 0x4dc188 | 0x4dc18b | 1 |
| 66 | 0x4dc18c | 0x4dc197 | 3 |
| 67 | 0x4dc198 | 0x4dc19b | 1 |
| 68 | 0x4dc19c | 0x4dc1bf | 9 |
| 69 | 0x4dc1c0 | 0x4dc1e7 | 10 |
| 70 | 0x4dc1e8 | 0x4dc207 | 8 |
| 71 | 0x4dc208 | 0x4dc21b | 5 |
| 72 | 0x4dc21c | 0x4dc223 | 2 |
| 73 | 0x4dc224 | 0x4dc22f | 3 |
| 74 | 0x4dc230 | 0x4dc237 | 2 |
| 75 | 0x4dc238 | 0x4dc24b | 5 |
| 76 | 0x4dc24c | 0x4dc26b | 8 |
| 77 | 0x4dc26c | 0x4dc26f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 25 | 31 |
| 22 | 32 |
| 32 | 33 |
| 33 | 34 |
| 31 | 37 |
| 17 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 47 | 51 |
| 44 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 56 | 60 |
| 60 | 61 |
| 61 | 62 |
| 60 | 63 |
| 63 | 64 |
| 63 | 65 |
| 43 | 66 |
| 41 | 67 |
| 67 | 68 |
| 67 | 69 |
| 38 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 73 | 74 |
| 74 | 75 |
| 4 | 78 |
| 78 | 79 |
| 4 | 80 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | TargetCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | StartNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pNumNodesGiven | Int16 * |
| parameter | pNodeList | CNodeAddress * |
| parameter | pDistance | float * |
| parameter | NumNodesRequested | typedef Int32 sdword |
| parameter | pGivenTargetNode | CNodeAddress * |
| parameter | CutoffDistForNodeSearch | float |
| parameter | bDontGoAgainstTraffic | bool |
| parameter | MaxSearchDistance | float |
| parameter | bAmphibiousVehicle | bool |
| parameter | this | CPathFind * |
| parameter | NodeToAvoid | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | bBoat | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4030, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100007d4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000080c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000082c, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000043f, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPathSearch["DoPathSearch"]
    ComputeRoute_caller["ComputeRoute"]
    ComputeRoute_caller --> DoPathSearch
    DoPathSearch_caller["DoPathSearch"]
    DoPathSearch_caller --> DoPathSearch
    TestCoorsCloseness_caller["TestCoorsCloseness"]
    TestCoorsCloseness_caller --> DoPathSearch
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    DoPathSearch -->|"call"| FindNodeClosestToCoors_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    DoPathSearch -->|"call"| FindNodeClosestToCoors_callee
    memset_callee["memset"]
    DoPathSearch -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeRoute` | `CPathFind` | `0x4dbb48` |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` |
| `TestCoorsCloseness` | `CPathFind` | `0x4dd91c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4dbce8` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4dbd40` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4dbddc` | No | Yes | memset |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947110` | — | — | DATA | No | Yes |
| `0x32c0cc` | CPathFind::DoPathSearch | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721f0` | — | — | INDIRECTION | No | Yes |
| `0x8b67e0` | — | — | DATA | No | Yes |
| `0x4dbbd8` | CPathFind::ComputeRoute | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dd99c` | CPathFind::TestCoorsCloseness | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

