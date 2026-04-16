# Function: `CompleteNewInterior`

> **Qualified Name:** `CPathFind::CompleteNewInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e124c` |
| **Signature** | `void CompleteNewInterior(CPathFind * this, CNodeAddress * pNearestExteriorNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 433 |
| **Body Range** | `0x4e124c` .. `0x4e190f` |

## Function Metadata

**Comment:**

pathfind.cpp:6565
DWARF DIE: 59c9db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CompleteNewInterior(CPathFind * this, CNodeAddress * pNearestExteriorNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e124c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void CompleteNewInterior(CPathFind * this, CNodeAddress * pNearestExteriorNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: SetOneAdjacentNodeForThisNode @ 0x4e1110 | (global)
 * CALLEE: AddDynamicLinkBetween2Nodes_For1Node @ 0x4e1954 | CPathFind
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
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
 * TYPE: long | long
 * TYPE: ushort * | ushort
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: short | short
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: Int8 * | Int8
 * TYPE: uint | uint
 * TYPE: Int8[6] * | Int8[6
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: undefined2 * | undefined2
 * TYPE: uint3 * | uint3
 * TYPE: bool * | bool
 */

/* pathfind.cpp:6565
   DWARF DIE: 59c9db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CompleteNewInterior(CPathFind * this, CNodeAddress *
   pNearestExteriorNode) */

void __thiscall CPathFind::CompleteNewInterior(CPathFind *this,CNodeAddress *pNearestExteriorNode)

{
  bool *pbVar1;
  int iVar2;
  CCarPathLink **ppCVar3;
  uint3 *puVar4;
  undefined2 *puVar5;
  CNodeAddress Node;
  CNodeAddress LinkedToNode;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined1 uVar12;
  Int8 Node_00;
  short sVar13;
  Int32 IVar14;
  CCarPathLink *pCVar15;
  UInt8 *pUVar16;
  Int32 IVar17;
  long lVar18;
  ushort *puVar19;
  long lVar20;
  Int8 (*paIVar21) [6];
  Int8 *pIVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  UInt8 UVar26;
  size_t size;
  int iVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  Int32 local_54;
  
                    /* Unresolved local var: Int32 Node@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 TotalAdjacentNodes@[???]
                       Unresolved local var: Int32 CurrentAdjacentNode@[???]
                       Unresolved local var: UInt8 InteriorGroup@[???] */
  if (pNearestExteriorNode != (CNodeAddress *)0x0) {
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
    pNearestExteriorNode->Region = 0xffff;
  }
  lVar18 = (long)NumNodesGiven;
  if (NumNodesGiven == 0) {
    bInteriorBeingBuilt = false;
    return;
  }
  if (NumLinksToExteriorNodes < 1) {
    UVar26 = (char)NewInteriorSlot + 'd';
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPathNode * pNode@[???] */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    UVar26 = this->pNodes[aExteriorNodeLinkedTo[0].Region][(uint)aExteriorNodeLinkedTo[0] >> 0x10].
             Group;
  }
  this->InteriorID[NewInteriorSlot] = InteriorIDBeingBuilt;
  pCVar15 = CMemoryMgr::Malloc(lVar18 * 0x28);
  lVar18 = (long)NewInteriorSlot;
  sVar13 = (short)NewInteriorSlot;
  this->pLinks[lVar18 + -8] = pCVar15;
  lVar20 = (long)NumNodesGiven;
  if (0 < NumNodesGiven) {
    lVar24 = 0;
    lVar25 = 0x20;
    ppCVar3 = this->pLinks + lVar18 + -8;
    while( true ) {
      fVar29 = YCoorGiven[lVar24];
      fVar30 = ZCoorGiven[lVar24];
                    /* Begin: inline void SetCoors(CPathNode * this, float X, float Y, float Z) */
      *(short *)((long)pCVar15 + lVar25 + -0x10) = (short)(int)(XCoorGiven[lVar24] * 8.0);
      *(short *)((long)&pCVar15[-1].CoorsX + lVar25) = (short)(int)(fVar29 * 8.0);
      *(short *)((long)pCVar15 + lVar25 + -0xc) = (short)(int)(fVar30 * 8.0);
      pCVar15 = *ppCVar3;
                    /* Begin: inline void Set(CNodeAddress * this, UInt32 ArgRegion, UInt32
                       ArgIndex) */
      *(short *)((long)pCVar15 + lVar25 + -6) = sVar13 + 0x40;
      *(short *)((long)pCVar15 + lVar25 + -4) = (short)lVar24;
      *(undefined1 *)((long)*ppCVar3 + lVar25 + -2) = 0;
      *(UInt8 *)((long)*ppCVar3 + lVar25 + -1) = UVar26;
      *(ushort *)((long)&(*ppCVar3)->CoorsX + lVar25) =
           *(ushort *)((long)&(*ppCVar3)->CoorsX + lVar25) & 0xffef;
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 | 0x20;
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 | 0x100;
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 & 0xffbf;
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 & 0xff7f;
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 & 0xfdff;
      pbVar1 = DontWanderGiven + lVar24;
      lVar24 = lVar24 + 1;
      puVar4 = (uint3 *)((long)&(*ppCVar3)->CoorsX + lVar25);
      uVar23 = *puVar4 & 0xfffbff | (uint)*pbVar1 << 10;
      *(short *)puVar4 = (short)uVar23;
      *(char *)((long)puVar4 + 2) = (char)(uVar23 >> 0x10);
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 | 0x800;
      puVar19 = (ushort *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *(char *)(puVar19 + 1) = (char)puVar19[1];
      *puVar19 = *puVar19 & 0xcfff;
      puVar5 = (undefined2 *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *puVar5 = *puVar5;
      *(byte *)(puVar5 + 1) = *(byte *)(puVar5 + 1) | 0xf;
      puVar5 = (undefined2 *)((long)&(*ppCVar3)->CoorsX + lVar25);
      *puVar5 = *puVar5;
      *(byte *)(puVar5 + 1) = *(byte *)(puVar5 + 1) & 0xf;
      *(undefined2 *)((long)*ppCVar3 + lVar25 + -10) = 0x7ffe;
      IVar17 = NumNodesGiven;
      if (lVar20 <= lVar24) break;
      pCVar15 = *ppCVar3;
      lVar25 = lVar25 + 0x28;
    }
    lVar18 = (long)NumNodesGiven;
    if (0 < NumNodesGiven) {
      paIVar21 = ConnectsToGiven;
      lVar20 = 0;
      do {
        lVar25 = 0;
        do {
          lVar24 = (long)(*paIVar21)[lVar25];
          if (-1 < lVar24) {
                    /* Begin: inline void MakeSureLinkExists(Int8 Node, Int8 LinkedTo) */
            bVar11 = *(byte *)(ConnectsToGiven + lVar24);
            uVar23 = (uint)lVar20;
            if ((uint)bVar11 != (uVar23 & 0xff)) {
              bVar6 = ConnectsToGiven[lVar24][1];
              if ((uint)bVar6 != (uVar23 & 0xff)) {
                bVar7 = ConnectsToGiven[lVar24][2];
                if ((uint)bVar7 != (uVar23 & 0xff)) {
                  bVar8 = ConnectsToGiven[lVar24][3];
                  if ((uint)bVar8 != (uVar23 & 0xff)) {
                    bVar9 = ConnectsToGiven[lVar24][4];
                    if ((uint)bVar9 != (uVar23 & 0xff)) {
                      bVar10 = ConnectsToGiven[lVar24][5];
                      if (((uint)bVar10 != (uVar23 & 0xff)) &&
                         ((((pIVar22 = ConnectsToGiven[lVar24], (char)bVar11 < '\0' ||
                            (pIVar22 = ConnectsToGiven[lVar24] + 1, (char)bVar6 < '\0')) ||
                           (pIVar22 = ConnectsToGiven[lVar24] + 2, (char)bVar7 < '\0')) ||
                          (((pIVar22 = ConnectsToGiven[lVar24] + 3, (char)bVar8 < '\0' ||
                            (pIVar22 = ConnectsToGiven[lVar24] + 4, (char)bVar9 < '\0')) ||
                           (pIVar22 = ConnectsToGiven[lVar24] + 5, (char)bVar10 < '\0')))))) {
                        *pIVar22 = (byte)lVar20;
                      }
                    }
                  }
                }
              }
            }
          }
          lVar25 = lVar25 + 1;
        } while (lVar25 != 6);
        lVar20 = lVar20 + 1;
        paIVar21 = paIVar21 + 1;
      } while (lVar20 < lVar18);
      if (0 < IVar17) {
        lVar20 = 0;
        uVar28 = 0;
        pIVar22 = ConnectsToGiven[0] + 2;
        do {
          lVar20 = lVar20 + 1;
          uVar28 = (ulong)((int)uVar28 + ((byte)(*(Int8 (*) [6])(pIVar22 + -2))[0] >> 7 ^ 1) +
                           ((byte)pIVar22[-1] >> 7 ^ 1) + ((byte)*pIVar22 >> 7 ^ 1) +
                           ((byte)pIVar22[1] >> 7 ^ 1) + ((byte)pIVar22[2] >> 7 ^ 1) +
                          ((byte)pIVar22[3] >> 7 ^ 1));
          pIVar22 = pIVar22 + 6;
        } while (lVar20 < lVar18);
        goto LAB_004e16ac;
      }
    }
  }
  uVar28 = 0;
LAB_004e16ac:
  iVar27 = (int)uVar28;
  uVar23 = iVar27 + 0xc0;
  size = (size_t)(int)uVar23;
  pUVar16 = CMemoryMgr::Malloc(-(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2);
  this->pAdjacentNodesDist[(long)NewInteriorSlot + -8] = pUVar16;
  pUVar16 = CMemoryMgr::Malloc(size);
  this->pAdjacentNodesFlags[(long)NewInteriorSlot + -8] = pUVar16;
  pUVar16 = CMemoryMgr::Malloc(size);
  IVar17 = NewInteriorSlot;
  this->pAdjacentNodesFlags[NewInteriorSlot + 0x40] = pUVar16;
  local_54 = 0;
  if (0 < NumNodesGiven) {
    lVar18 = 0;
    lVar20 = 0;
    pIVar22 = ConnectsToGiven[0] + 2;
    while( true ) {
      *(short *)(&this->pLinks[(long)IVar17 + -8][1].Width + lVar18) = (short)local_54;
      pCVar15 = this->pLinks[(long)IVar17 + -8];
      puVar19 = (ushort *)((long)&pCVar15[2].Node1.Region + lVar18);
      uVar12 = *(undefined1 *)((long)&pCVar15[2].Node1.Index + lVar18);
      *puVar19 = *puVar19 & 0xfff0;
      *(undefined1 *)((long)&pCVar15[2].Node1.Index + lVar18) = uVar12;
      Node_00 = (Int8)lVar20;
      SetOneAdjacentNodeForThisNode(IVar17 + 0x40,Node_00,IVar17 + 0x40,0,IVar17,&local_54);
      SetOneAdjacentNodeForThisNode
                (NewInteriorSlot + 0x40,Node_00,NewInteriorSlot + 0x40,0,NewInteriorSlot,&local_54);
      if (-1 < *pIVar22) {
        SetOneAdjacentNodeForThisNode
                  (NewInteriorSlot + 0x40,Node_00,NewInteriorSlot + 0x40,(int)*pIVar22,
                   NewInteriorSlot,&local_54);
      }
      if (-1 < pIVar22[1]) {
        SetOneAdjacentNodeForThisNode
                  (NewInteriorSlot + 0x40,Node_00,NewInteriorSlot + 0x40,(int)pIVar22[1],
                   NewInteriorSlot,&local_54);
      }
      if (-1 < pIVar22[2]) {
        SetOneAdjacentNodeForThisNode
                  (NewInteriorSlot + 0x40,Node_00,NewInteriorSlot + 0x40,(int)pIVar22[2],
                   NewInteriorSlot,&local_54);
      }
      if (-1 < pIVar22[3]) {
        SetOneAdjacentNodeForThisNode
                  (NewInteriorSlot + 0x40,Node_00,NewInteriorSlot + 0x40,(int)pIVar22[3],
                   NewInteriorSlot,&local_54);
      }
      lVar20 = lVar20 + 1;
      if (NumNodesGiven <= lVar20) break;
      lVar18 = lVar18 + 0x28;
      pIVar22 = pIVar22 + 6;
      IVar17 = NewInteriorSlot;
    }
  }
  lVar18 = (long)iVar27;
  uVar28 = -(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2;
  do {
    lVar18 = lVar18 + 1;
    pUVar16 = this->pAdjacentNodesDist[(long)NewInteriorSlot + -8];
    (pUVar16 + uVar28)[0] = 0xff;
    IVar14 = NumNodesGiven;
    IVar17 = NewInteriorSlot;
    (pUVar16 + uVar28)[1] = 0xff;
    uVar28 = uVar28 + 4;
  } while (lVar18 < (long)size);
  iVar2 = NewInteriorSlot + 0x40;
  this->NumNodes[iVar2] = NumNodesGiven;
  this->NumNodesCarNodes[iVar2] = 0;
  this->NumNodesPedNodes[iVar2] = IVar14;
  this->NumCarPathLinks[iVar2] = 0;
  this->NumAdjNodesOnList[iVar2] = iVar27;
                    /* Begin: lexical_block_6
                       Unresolved local var: Int32 C@[???] */
  if (0 < NumLinksToExteriorNodes) {
    lVar18 = 0;
    do {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CNodeAddress Temp@[???] */
      LinkedToNode = aExteriorNodeLinkedTo[lVar18];
                    /* Begin: inline void AddDynamicLinkBetween2Nodes(CPathFind * this, CNodeAddress
                       NodeAddress1, CNodeAddress NodeAddress2) */
      Node = (CNodeAddress)(IVar17 + 0x40U & 0xffff | aInteriorNodeLinkedToExterior[lVar18] << 0x10)
      ;
      AddDynamicLinkBetween2Nodes_For1Node(this,Node,LinkedToNode);
      AddDynamicLinkBetween2Nodes_For1Node(this,LinkedToNode,Node);
      lVar18 = lVar18 + 1;
      IVar17 = NewInteriorSlot;
    } while (lVar18 < NumLinksToExteriorNodes);
  }
  bInteriorBeingBuilt = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e126c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4e126c` | **CBRANCH** | `` | `(ram, 0x4e1278, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4e1274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0xffff, 2)` | Store value to memory address |
| 3 | `0x4e1274` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4e1274` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4e1274` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4e1274` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4e1274` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e1274` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4e1274` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4e1278` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e1278` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4e1278` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e1278` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4e1278` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4e1278` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4e1280` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d4, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4e1284` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa905d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x4e1284` | **CBRANCH** | `` | `(ram, 0x4e18e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e12a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa905d0, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x4e12a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa90a98, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 21 | `0x4e12a4` | **CBRANCH** | `` | `(ram, 0x4e12d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4e12b8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4e12b8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(ram, 0xa90abc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x4e12bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4e12bc` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e12bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4e12c0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000070, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4e12c0` | **INT_RIGHT** | `(unique, 0x10000070, 4)` | `(unique, 0x10000a52, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 29 | `0x4e12c0` | **CAST** | `(unique, 0x10000a52, 4)` | `(ram, 0xa90abc, 4)` | Type cast without changing bit representation |
| 30 | `0x4e12c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4e12c8` | **PTRADD** | `(unique, 0x100007ed, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e12c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ed, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e12cc` | **BRANCH** | `` | `(ram, 0x4e12d4, 1)` | Unconditional jump to target address |
| 34 | `0x4e12d0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x1000020a, 1), (const, 0x64, 1)` | Integer addition |
| 35 | `0x4e12d0` | **SUBPIECE** | `(unique, 0x1000020a, 1)` | `(ram, 0xa905d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x4e12d4` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x4a100, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4e12ec` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer multiplication |
| 38 | `0x4e12f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xa905cc, 4)` | Store value to memory address |
| 39 | `0x4e12f0` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4e12f0` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4e12f0` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4e12f0` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4e12f0` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e12f0` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4e12f0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e12f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4e12f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x4e12f4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4e12f4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e12f4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4e12f4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e12f4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4e12f4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4e12f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d0, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4e12fc` | **INT_ADD** | `(unique, 0x74f00, 2)` | `(unique, 0x10000706, 2), (const, 0x40, 2)` | Integer addition |
| 56 | `0x4e1304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x4e1304` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4e1304` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4e1304` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4e1304` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4e1304` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4e1304` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4e1304` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e1304` | **INT_ADD** | `(unique, 0x10000725, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 65 | `0x4e1304` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (unique, 0x10000725, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4e1308` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa905d4, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4e1310` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa905d4, 4)` | Signed integer less-than (<) |
| 68 | `0x4e1310` | **CBRANCH** | `` | `(ram, 0x4e16a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4e133c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x4e1340` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 71 | `0x4e135c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4e135c` | **INT_ADD** | `(unique, 0x10000735, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 73 | `0x4e135c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000035e, 8), (unique, 0x10000735, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4e1364` | **BRANCH** | `` | `(ram, 0x4e1370, 1)` | Unconditional jump to target address |
| 75 | `0x4e1368` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 76 | `0x4e136c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Integer addition |
| 77 | `0x4e1370` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4e1370` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4e1370` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4e1370` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4e1370` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4e1370` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4e1370` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4e1370` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4e1370` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4e1374` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 87 | `0x4e1374` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xa905d8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e1374` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000022e, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4e1378` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 90 | `0x4e1378` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xa906d8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e1378` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000236, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4e137c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 93 | `0x4e137c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xa907d8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4e137c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000023e, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4e1384` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 96 | `0x4e1384` | **TRUNC** | `(register, 0x4030, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 97 | `0x4e1388` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 98 | `0x4e1388` | **TRUNC** | `(register, 0x4038, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 99 | `0x4e138c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 100 | `0x4e138c` | **TRUNC** | `(register, 0x40a8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 101 | `0x4e1390` | **INT_ADD** | `(unique, 0x10000a5e, 8)` | `(unique, 0x10000a56, 8), (unique, 0x10000386, 8)` | Integer addition |
| 102 | `0x4e1390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 103 | `0x4e1390` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4e1390` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4e1390` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e1390` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e1390` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4e1390` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4e1390` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4e1390` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 111 | `0x4e1390` | **CAST** | `(unique, 0x10000a56, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x4e1390` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a5e, 8)` | Type cast without changing bit representation |
| 113 | `0x4e1394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 114 | `0x4e1394` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x4e1394` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4e1394` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4e1394` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4e1394` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4e1394` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e1394` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e1394` | **PTRADD** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x4e1394` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x100007fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4e1394` | **INT_ADD** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000a66, 8), (register, 0x4058, 8)` | Integer addition |
| 124 | `0x4e1394` | **CAST** | `(unique, 0x10000a66, 8)` | `(unique, 0x10000805, 8)` | Type cast without changing bit representation |
| 125 | `0x4e1394` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a6e, 8)` | Type cast without changing bit representation |
| 126 | `0x4e1398` | **INT_ADD** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a76, 8), (unique, 0x10000396, 8)` | Integer addition |
| 127 | `0x4e1398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 128 | `0x4e1398` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x4e1398` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4e1398` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4e1398` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4e1398` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4e1398` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4e1398` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e1398` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 136 | `0x4e1398` | **CAST** | `(unique, 0x10000a76, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 137 | `0x4e1398` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a7e, 8)` | Type cast without changing bit representation |
| 138 | `0x4e139c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 139 | `0x4e13a4` | **INT_ADD** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000a86, 8), (unique, 0x10000815, 8)` | Integer addition |
| 140 | `0x4e13a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 141 | `0x4e13a4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4e13a4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4e13a4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4e13a4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4e13a4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4e13a4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4e13a4` | **SUBPIECE** | `(unique, 0x10000706, 2)` | `(ram, 0xa905d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x4e13a4` | **INT_ADD** | `(unique, 0x10000815, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 149 | `0x4e13a4` | **CAST** | `(unique, 0x10000a86, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x4e13a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a8e, 8)` | Type cast without changing bit representation |
| 151 | `0x4e13a8` | **INT_ADD** | `(unique, 0x10000a9e, 8)` | `(unique, 0x10000a96, 8), (unique, 0x1000081d, 8)` | Integer addition |
| 152 | `0x4e13a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 153 | `0x4e13a8` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x4e13a8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4e13a8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4e13a8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4e13a8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4e13a8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4e13a8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4e13a8` | **INT_ADD** | `(unique, 0x1000081d, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 161 | `0x4e13a8` | **CAST** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x4e13a8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a9e, 8)` | Type cast without changing bit representation |
| 163 | `0x4e13ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 164 | `0x4e13b4` | **INT_ADD** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000aa6, 8), (unique, 0x10000825, 8)` | Integer addition |
| 165 | `0x4e13b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x4e13b4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4e13b4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4e13b4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4e13b4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e13b4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e13b4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4e13b4` | **INT_ADD** | `(unique, 0x10000825, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 173 | `0x4e13b4` | **CAST** | `(unique, 0x10000aa6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 174 | `0x4e13b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000aae, 8)` | Type cast without changing bit representation |
| 175 | `0x4e13b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 176 | `0x4e13c0` | **INT_ADD** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000ab6, 8), (unique, 0x1000082d, 8)` | Integer addition |
| 177 | `0x4e13c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a0, 1)` | Store value to memory address |
| 178 | `0x4e13c0` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4e13c0` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4e13c0` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4e13c0` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4e13c0` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4e13c0` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e13c0` | **INT_ADD** | `(unique, 0x1000082d, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 185 | `0x4e13c0` | **CAST** | `(unique, 0x10000ab6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x4e13c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000abe, 8)` | Type cast without changing bit representation |
| 187 | `0x4e13c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 188 | `0x4e13c8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 189 | `0x4e13c8` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e13c8` | **INT_ADD** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000ac6, 8), (register, 0x4058, 8)` | Integer addition |
| 191 | `0x4e13c8` | **CAST** | `(unique, 0x10000ac6, 8)` | `(unique, 0x10000835, 8)` | Type cast without changing bit representation |
| 192 | `0x4e13c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ace, 8)` | Type cast without changing bit representation |
| 193 | `0x4e13cc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a900, 2), (const, 0xffef, 2)` | Bitwise AND |
| 194 | `0x4e13d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 195 | `0x4e13d0` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4e13d0` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e13d0` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4e13d0` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4e13d0` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4e13d0` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e13d0` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4e13d0` | **INT_ADD** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000ad6, 8), (register, 0x4058, 8)` | Integer addition |
| 203 | `0x4e13d0` | **CAST** | `(unique, 0x10000ad6, 8)` | `(unique, 0x10000845, 8)` | Type cast without changing bit representation |
| 204 | `0x4e13d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ade, 8)` | Type cast without changing bit representation |
| 205 | `0x4e13d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 206 | `0x4e13d8` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4e13d8` | **INT_ADD** | `(unique, 0x10000aee, 8)` | `(unique, 0x10000ae6, 8), (register, 0x4058, 8)` | Integer addition |
| 208 | `0x4e13d8` | **CAST** | `(unique, 0x10000ae6, 8)` | `(unique, 0x10000855, 8)` | Type cast without changing bit representation |
| 209 | `0x4e13d8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000aee, 8)` | Type cast without changing bit representation |
| 210 | `0x4e13dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 211 | `0x4e13e0` | **LOAD** | `(unique, 0x100009e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x4e13e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4e13e0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009e0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x4e13e4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise OR |
| 215 | `0x4e13e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af6, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 216 | `0x4e13e8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4e13e8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4e13e8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4e13e8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4e13e8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4e13e8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4e13e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4e13e8` | **CAST** | `(unique, 0x10000af6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 224 | `0x4e13ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 225 | `0x4e13ec` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4e13ec` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4e13ec` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4e13ec` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4e13ec` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4e13ec` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4e13f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 232 | `0x4e13f4` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4e13f4` | **INT_ADD** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000afe, 8), (register, 0x4058, 8)` | Integer addition |
| 234 | `0x4e13f4` | **CAST** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000865, 8)` | Type cast without changing bit representation |
| 235 | `0x4e13f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b06, 8)` | Type cast without changing bit representation |
| 236 | `0x4e13f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 237 | `0x4e13fc` | **LOAD** | `(unique, 0x100009e2, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 238 | `0x4e13fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4e13fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009e2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x4e1400` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 241 | `0x4e1404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b0e, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 242 | `0x4e1404` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4e1404` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4e1404` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4e1404` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4e1404` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4e1404` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4e1404` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x4e1404` | **CAST** | `(unique, 0x10000b0e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 250 | `0x4e1408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 251 | `0x4e1408` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4e1408` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4e1408` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4e1408` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4e1408` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4e1408` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4e140c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 258 | `0x4e1410` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4e1410` | **INT_ADD** | `(unique, 0x10000b1e, 8)` | `(unique, 0x10000b16, 8), (register, 0x4058, 8)` | Integer addition |
| 260 | `0x4e1410` | **CAST** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000875, 8)` | Type cast without changing bit representation |
| 261 | `0x4e1410` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b1e, 8)` | Type cast without changing bit representation |
| 262 | `0x4e1414` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 263 | `0x4e1418` | **LOAD** | `(unique, 0x100009e4, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 264 | `0x4e1418` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4e1418` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009e4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x4e141c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 267 | `0x4e1420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b26, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 268 | `0x4e1420` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4e1420` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4e1420` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4e1420` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4e1420` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e1420` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e1420` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x4e1420` | **CAST** | `(unique, 0x10000b26, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 276 | `0x4e1424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 277 | `0x4e1424` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e1424` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e1424` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e1424` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4e1424` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4e1424` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4e1428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 284 | `0x4e142c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4e142c` | **INT_ADD** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000b2e, 8), (register, 0x4058, 8)` | Integer addition |
| 286 | `0x4e142c` | **CAST** | `(unique, 0x10000b2e, 8)` | `(unique, 0x10000885, 8)` | Type cast without changing bit representation |
| 287 | `0x4e142c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b36, 8)` | Type cast without changing bit representation |
| 288 | `0x4e1430` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 289 | `0x4e1434` | **LOAD** | `(unique, 0x100009e6, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x4e1434` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x4e1434` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009e6, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x4e1438` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 293 | `0x4e143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b3e, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 294 | `0x4e143c` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e143c` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4e143c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e143c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e143c` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e143c` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e143c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x4e143c` | **CAST** | `(unique, 0x10000b3e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 302 | `0x4e1440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 303 | `0x4e1440` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4e1440` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4e1440` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4e1440` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4e1440` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4e1440` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4e1444` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 310 | `0x4e1448` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x4e1448` | **INT_ADD** | `(unique, 0x10000b4e, 8)` | `(unique, 0x10000b46, 8), (register, 0x4058, 8)` | Integer addition |
| 312 | `0x4e1448` | **CAST** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000895, 8)` | Type cast without changing bit representation |
| 313 | `0x4e1448` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b4e, 8)` | Type cast without changing bit representation |
| 314 | `0x4e144c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 315 | `0x4e1450` | **LOAD** | `(unique, 0x100009e8, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 316 | `0x4e1450` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4e1450` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009e8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x4e1454` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 319 | `0x4e1458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b56, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 320 | `0x4e1458` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e1458` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e1458` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e1458` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e1458` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e1458` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4e1458` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4e1458` | **CAST** | `(unique, 0x10000b56, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 328 | `0x4e145c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 329 | `0x4e145c` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4e145c` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4e145c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4e145c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4e145c` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4e145c` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4e1460` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 336 | `0x4e1464` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x4e1464` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 338 | `0x4e1464` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0xa908d8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4e1468` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 340 | `0x4e1470` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4e1470` | **INT_ADD** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b5e, 8), (register, 0x4058, 8)` | Integer addition |
| 342 | `0x4e1470` | **CAST** | `(unique, 0x10000b5e, 8)` | `(unique, 0x100008a5, 8)` | Type cast without changing bit representation |
| 343 | `0x4e1470` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b66, 8)` | Type cast without changing bit representation |
| 344 | `0x4e1478` | **LOAD** | `(unique, 0x10000213, 3)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 345 | `0x4e147c` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000213, 3)` | Zero-extend integer to a larger bit-width |
| 346 | `0x4e1480` | **INT_AND** | `(unique, 0x100001ca, 4)` | `(unique, 0x28400, 4), (const, 0xfffbff, 4)` | Bitwise AND |
| 347 | `0x4e1484` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x40a8, 4), (const, 0xa, 4)` | Left bit shift |
| 348 | `0x4e1484` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x100001ca, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 349 | `0x4e1484` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x4e1488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 351 | `0x4e1488` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x4e1488` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4e1488` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4e1488` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4e1488` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4e1488` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4e1488` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4e1488` | **CAST** | `(unique, 0x10000b6e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 359 | `0x4e1490` | **INT_ADD** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000b76, 8), (const, 0x2, 8)` | Integer addition |
| 360 | `0x4e1490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 361 | `0x4e1490` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100009ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x4e1490` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4e1490` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4e1490` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4e1490` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4e1490` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4e1490` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4e1490` | **INT_RIGHT** | `(unique, 0x100009ea, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 369 | `0x4e1490` | **CAST** | `(unique, 0x10000b76, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 370 | `0x4e1490` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b7e, 8)` | Type cast without changing bit representation |
| 371 | `0x4e1494` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 372 | `0x4e1498` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4e1498` | **INT_ADD** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000b86, 8), (register, 0x4058, 8)` | Integer addition |
| 374 | `0x4e1498` | **CAST** | `(unique, 0x10000b86, 8)` | `(unique, 0x100008b5, 8)` | Type cast without changing bit representation |
| 375 | `0x4e1498` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b8e, 8)` | Type cast without changing bit representation |
| 376 | `0x4e149c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 377 | `0x4e14a0` | **LOAD** | `(unique, 0x100009ee, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x4e14a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4e14a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009ee, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x4e14a4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x800, 2)` | Bitwise OR |
| 381 | `0x4e14a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 382 | `0x4e14a8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4e14a8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4e14a8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4e14a8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4e14a8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e14a8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e14a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4e14a8` | **CAST** | `(unique, 0x10000b96, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 390 | `0x4e14ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 391 | `0x4e14ac` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4e14ac` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4e14ac` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4e14ac` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4e14ac` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4e14ac` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4e14b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 398 | `0x4e14b4` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4e14b4` | **INT_ADD** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000b9e, 8), (register, 0x4058, 8)` | Integer addition |
| 400 | `0x4e14b4` | **CAST** | `(unique, 0x10000b9e, 8)` | `(unique, 0x100008c5, 8)` | Type cast without changing bit representation |
| 401 | `0x4e14b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ba6, 8)` | Type cast without changing bit representation |
| 402 | `0x4e14b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 403 | `0x4e14bc` | **LOAD** | `(unique, 0x100009f0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 404 | `0x4e14bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x4e14bc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100009f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 406 | `0x4e14c0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xcfff, 2)` | Bitwise AND |
| 407 | `0x4e14c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 408 | `0x4e14c4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4e14c4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4e14c4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4e14c4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4e14c4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4e14c4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4e14c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x4e14c4` | **CAST** | `(unique, 0x10000bae, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 416 | `0x4e14c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 417 | `0x4e14c8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4e14c8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4e14c8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4e14c8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4e14c8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4e14c8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4e14cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 424 | `0x4e14d0` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4e14d0` | **INT_ADD** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000bb6, 8), (register, 0x4058, 8)` | Integer addition |
| 426 | `0x4e14d0` | **CAST** | `(unique, 0x10000bb6, 8)` | `(unique, 0x100008d5, 8)` | Type cast without changing bit representation |
| 427 | `0x4e14d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000bbe, 8)` | Type cast without changing bit representation |
| 428 | `0x4e14d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 429 | `0x4e14d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bc6, 8)` | Load value from memory address |
| 430 | `0x4e14d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x4e14d8` | **CAST** | `(unique, 0x10000bc6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 432 | `0x4e14dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 433 | `0x4e14dc` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4e14dc` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4e14dc` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4e14dc` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4e14dc` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4e14dc` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4e14e4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise OR |
| 440 | `0x4e14ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bce, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 441 | `0x4e14ec` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4e14ec` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4e14ec` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4e14ec` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4e14ec` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4e14ec` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4e14ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x4e14ec` | **CAST** | `(unique, 0x10000bce, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 449 | `0x4e14f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 450 | `0x4e14f4` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x4e14f4` | **INT_ADD** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000bd6, 8), (register, 0x4058, 8)` | Integer addition |
| 452 | `0x4e14f4` | **CAST** | `(unique, 0x10000bd6, 8)` | `(unique, 0x100008e5, 8)` | Type cast without changing bit representation |
| 453 | `0x4e14f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000bde, 8)` | Type cast without changing bit representation |
| 454 | `0x4e14f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 455 | `0x4e14fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000be6, 8)` | Load value from memory address |
| 456 | `0x4e14fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x4e14fc` | **CAST** | `(unique, 0x10000be6, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 458 | `0x4e1500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 459 | `0x4e1500` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4e1500` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4e1500` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4e1500` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4e1500` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4e1500` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4e1508` | **INT_AND** | `(unique, 0x1000020e, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 466 | `0x4e150c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bee, 8), (unique, 0x1000020e, 1)` | Store value to memory address |
| 467 | `0x4e150c` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4e150c` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4e150c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4e150c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4e150c` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4e150c` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4e150c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x4e150c` | **CAST** | `(unique, 0x10000bee, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 475 | `0x4e1510` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 476 | `0x4e1518` | **INT_ADD** | `(unique, 0x10000bfe, 8)` | `(unique, 0x10000bf6, 8), (unique, 0x100008f5, 8)` | Integer addition |
| 477 | `0x4e1518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x7ffe, 2)` | Store value to memory address |
| 478 | `0x4e1518` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4e1518` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4e1518` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4e1518` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4e1518` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4e1518` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4e1518` | **INT_ADD** | `(unique, 0x100008f5, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff6, 8)` | Integer addition |
| 485 | `0x4e1518` | **COPY** | `(unique, 0x10000a0a, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 486 | `0x4e1518` | **CAST** | `(unique, 0x10000bf6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 487 | `0x4e1518` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bfe, 8)` | Type cast without changing bit representation |
| 488 | `0x4e151c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 489 | `0x4e151c` | **CBRANCH** | `` | `(ram, 0x4e1368, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 490 | `0x4e1520` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d4, 4)` | Sign-extend integer to a larger bit-width |
| 491 | `0x4e1528` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa905d4, 4)` | Signed integer less-than (<) |
| 492 | `0x4e1528` | **CBRANCH** | `` | `(ram, 0x4e16a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 493 | `0x4e1530` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x4e1534` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 495 | `0x4e1540` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 496 | `0x4e1540` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4e1540` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4e1540` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4e1540` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4e1540` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4e1540` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4e1540` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4e1540` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4e1544` | **LOAD** | `(unique, 0x4b900, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 505 | `0x4e1544` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4b900, 1)` | Sign-extend integer to a larger bit-width |
| 506 | `0x4e1544` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4e1544` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4e1544` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x4e1544` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x4e1544` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x4e1544` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x4e1544` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x4e1544` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4e1544` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000745, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4e1548` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4088, 8)` | Signed integer less-than (<) |
| 516 | `0x4e1548` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 517 | `0x4e154c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x4e154c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x1000024e, 8), (register, 0x4088, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x4e1550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000c06, 8)` | Load value from memory address |
| 520 | `0x4e1550` | **CAST** | `(unique, 0x10000c06, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 521 | `0x4e1554` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 522 | `0x4e1554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 523 | `0x4e1554` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x4e1554` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x4e1558` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x4e1560` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 527 | `0x4e1560` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x4e1560` | **PTRADD** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000256, 8), (register, 0x4088, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x4e1560` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x4e1560` | **PTRADD** | `(register, 0x4070, 8)` | `(unique, 0x10000696, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x4e1564` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 532 | `0x4e1564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 533 | `0x4e1564` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 534 | `0x4e1568` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x4e1570` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 536 | `0x4e1570` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4e1570` | **PTRADD** | `(unique, 0x100006a6, 8)` | `(unique, 0x10000266, 8), (register, 0x4088, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x4e1570` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(unique, 0x100006a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4e1570` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x100006ae, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x4e1574` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 541 | `0x4e1574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 542 | `0x4e1574` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 543 | `0x4e1578` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4e1580` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 545 | `0x4e1580` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x4e1580` | **PTRADD** | `(unique, 0x100006be, 8)` | `(unique, 0x10000286, 8), (register, 0x4088, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4e1580` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4e1580` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100006c6, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x4e1584` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 550 | `0x4e1584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 551 | `0x4e1584` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 552 | `0x4e1588` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x4e1590` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 554 | `0x4e1590` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4e1590` | **PTRADD** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000296, 8), (register, 0x4088, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x4e1590` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4e1590` | **PTRADD** | `(register, 0x4018, 8)` | `(unique, 0x100006de, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x4e1594` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 559 | `0x4e1594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 560 | `0x4e1594` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 561 | `0x4e1598` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 562 | `0x4e15a0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 563 | `0x4e15a0` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4e15a0` | **PTRADD** | `(unique, 0x100006ee, 8)` | `(unique, 0x100002a6, 8), (register, 0x4088, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x4e15a0` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x4e15a0` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x100006f6, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x4e15a4` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 568 | `0x4e15a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 569 | `0x4e15a4` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 570 | `0x4e15a8` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x4e15b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c0e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 572 | `0x4e15b0` | **CBRANCH** | `` | `(ram, 0x4e15e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 573 | `0x4e15b0` | **COPY** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000c0f, 8)` | Direct copy/assignment of a value |
| 574 | `0x4e15b0` | **CAST** | `(unique, 0x10000c0e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 575 | `0x4e15b0` | **PTRSUB** | `(unique, 0x10000c0f, 8)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x4e15b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c17, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 577 | `0x4e15b8` | **CBRANCH** | `` | `(ram, 0x4e1600, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 578 | `0x4e15b8` | **COPY** | `(unique, 0x10000a12, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 579 | `0x4e15b8` | **CAST** | `(unique, 0x10000c17, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 580 | `0x4e15c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c18, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 581 | `0x4e15c0` | **CBRANCH** | `` | `(ram, 0x4e15ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 582 | `0x4e15c0` | **COPY** | `(unique, 0x10000a22, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 583 | `0x4e15c0` | **CAST** | `(unique, 0x10000c18, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 584 | `0x4e15c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c19, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 585 | `0x4e15c8` | **CBRANCH** | `` | `(ram, 0x4e15f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 586 | `0x4e15c8` | **COPY** | `(unique, 0x10000a2a, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 587 | `0x4e15c8` | **CAST** | `(unique, 0x10000c19, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 588 | `0x4e15d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c1a, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 589 | `0x4e15d0` | **CBRANCH** | `` | `(ram, 0x4e15fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 590 | `0x4e15d0` | **COPY** | `(unique, 0x10000a32, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 591 | `0x4e15d0` | **CAST** | `(unique, 0x10000c1a, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 592 | `0x4e15d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000c1b, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 593 | `0x4e15d8` | **CBRANCH** | `` | `(ram, 0x4e1604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 594 | `0x4e15d8` | **COPY** | `(unique, 0x10000a3a, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 595 | `0x4e15d8` | **CAST** | `(unique, 0x10000c1b, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 596 | `0x4e1600` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 597 | `0x4e1600` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x4e1600` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10000a12, 8), (unique, 0x10000a1a, 8), (unique, 0x10000a22...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x4e1600` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4e1600` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4e1600` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4e1600` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4e1600` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4e1600` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4e1604` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 606 | `0x4e1604` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1), (ram, 0xa905c9, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x4e1604` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4), (ram, 0xa905cc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x4e1604` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4), (ram, 0xa905d0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x4e1604` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4), (ram, 0xa905d4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x4e1604` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4), (ram, 0xa90a98, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x4e1604` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4), (ram, 0xa90abc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x4e1608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 613 | `0x4e160c` | **CBRANCH** | `` | `(ram, 0x4e1544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 614 | `0x4e1610` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 615 | `0x4e1618` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x4e161c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 617 | `0x4e161c` | **CBRANCH** | `` | `(ram, 0x4e1540, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 618 | `0x4e1624` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000a0a, 4)` | Signed integer less-than (<) |
| 619 | `0x4e1624` | **CBRANCH** | `` | `(ram, 0x4e16a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 620 | `0x4e1628` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 621 | `0x4e162c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 622 | `0x4e1630` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4e1630` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4e1630` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000045e, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x4e1634` | **PTRADD** | `(unique, 0x10000c1c, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x4e1634` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x1000075d, 8)` | Load value from memory address |
| 627 | `0x4e1634` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x4e1634` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x4e1634` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x4e1634` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4e1634` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c1c, 8)` | Type cast without changing bit representation |
| 632 | `0x4e1638` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x4e1638` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 634 | `0x4e163c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 635 | `0x4e1640` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 636 | `0x4e1644` | **INT_RIGHT** | `(unique, 0x100001a8, 1)` | `(unique, 0x10000c24, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 637 | `0x4e1644` | **CAST** | `(unique, 0x10000c24, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 638 | `0x4e1648` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000c8, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 639 | `0x4e1648` | **INT_ZEXT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100001a8, 1)` | Zero-extend integer to a larger bit-width |
| 640 | `0x4e164c` | **INT_RIGHT** | `(unique, 0x100001a9, 1)` | `(unique, 0x10000c25, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 641 | `0x4e164c` | **CAST** | `(unique, 0x10000c25, 1)` | `(unique, 0x4d400, 1)` | Type cast without changing bit representation |
| 642 | `0x4e1650` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (unique, 0x3f800, 4)` | Integer addition |
| 643 | `0x4e1650` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 644 | `0x4e1654` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000d8, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 645 | `0x4e1654` | **INT_ZEXT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100001a9, 1)` | Zero-extend integer to a larger bit-width |
| 646 | `0x4e1658` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 647 | `0x4e165c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x4e165c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 649 | `0x4e1660` | **INT_RIGHT** | `(unique, 0x100001aa, 1)` | `(unique, 0x10000c26, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x4e1660` | **CAST** | `(unique, 0x10000c26, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 651 | `0x4e1664` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000e8, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 652 | `0x4e1664` | **INT_ZEXT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100001aa, 1)` | Zero-extend integer to a larger bit-width |
| 653 | `0x4e1668` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 654 | `0x4e166c` | **INT_RIGHT** | `(unique, 0x100001ab, 1)` | `(unique, 0x10000c27, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 655 | `0x4e166c` | **CAST** | `(unique, 0x10000c27, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 656 | `0x4e1670` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x4e1670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 658 | `0x4e1674` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000f8, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 659 | `0x4e1674` | **INT_ZEXT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100001ab, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x4e1678` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 661 | `0x4e167c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x4e167c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 663 | `0x4e1680` | **INT_RIGHT** | `(unique, 0x100001ac, 1)` | `(unique, 0x10000c28, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x4e1680` | **CAST** | `(unique, 0x10000c28, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 665 | `0x4e1684` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000108, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 666 | `0x4e1684` | **INT_ZEXT** | `(unique, 0x10000108, 4)` | `(unique, 0x100001ac, 1)` | Zero-extend integer to a larger bit-width |
| 667 | `0x4e1688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 668 | `0x4e168c` | **INT_RIGHT** | `(unique, 0x100001ad, 1)` | `(unique, 0x10000c29, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 669 | `0x4e168c` | **CAST** | `(unique, 0x10000c29, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 670 | `0x4e1690` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000118, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 671 | `0x4e1690` | **INT_ZEXT** | `(unique, 0x10000118, 4)` | `(unique, 0x100001ad, 1)` | Zero-extend integer to a larger bit-width |
| 672 | `0x4e1698` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 673 | `0x4e1698` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 674 | `0x4e169c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x4e16a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 676 | `0x4e16a0` | **CBRANCH** | `` | `(ram, 0x4e1634, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 677 | `0x4e16a8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 678 | `0x4e16a8` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x4e16a8` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x4e16a8` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4e16a8` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4e16a8` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4e16a8` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4e16ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0xc0, 4)` | Integer addition |
| 685 | `0x4e16ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 686 | `0x4e16ac` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x4e16ac` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x4e16ac` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x4e16ac` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x4e16ac` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x4e16ac` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4e16ac` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x4e16ac` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x4e16b0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 695 | `0x4e16b0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000134, 4)` | Zero-extend integer to a larger bit-width |
| 696 | `0x4e16b0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 697 | `0x4e16b0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 698 | `0x4e16b0` | **INT_OR** | `(register, 0x4000, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 699 | `0x4e16b0` | **INT_RIGHT** | `(unique, 0x10000134, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 700 | `0x4e16b4` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000c2a, 4)` | Sign-extend integer to a larger bit-width |
| 701 | `0x4e16b4` | **CAST** | `(unique, 0x10000c2a, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 702 | `0x4e16b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 703 | `0x4e16b8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4e16b8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4e16b8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4e16b8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4e16b8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4e16b8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4e16bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d0, 4)` | Sign-extend integer to a larger bit-width |
| 710 | `0x4e16c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 711 | `0x4e16c4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4e16c4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4e16c4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4e16c4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4e16c4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4e16c4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4e16c4` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x4e16c4` | **INT_ADD** | `(unique, 0x10000765, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 719 | `0x4e16c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000047e, 8), (unique, 0x10000765, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x4e16cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x40a0, 8)` | Direct function call |
| 721 | `0x4e16cc` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4e16cc` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4e16cc` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4e16cc` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4e16cc` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4e16cc` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4e16d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d0, 4)` | Sign-extend integer to a larger bit-width |
| 728 | `0x4e16d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 729 | `0x4e16d8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4e16d8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4e16d8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4e16d8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4e16d8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4e16d8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4e16d8` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x4e16d8` | **INT_ADD** | `(unique, 0x10000775, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 737 | `0x4e16d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000049e, 8), (unique, 0x10000775, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x4e16e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x40a0, 8)` | Direct function call |
| 739 | `0x4e16e0` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4e16e0` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4e16e0` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4e16e0` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4e16e0` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4e16e0` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4e16e0` | **COPY** | `(unique, 0x10000a02, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 746 | `0x4e16e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 747 | `0x4e16ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 748 | `0x4e16f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 749 | `0x4e16f0` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4e16f0` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4e16f0` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4e16f0` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4e16f0` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4e16f0` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4e16f0` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x4e16f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004be, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x4e16f8` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 758 | `0x4e1700` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa905d4, 4)` | Signed integer less-than (<) |
| 759 | `0x4e1700` | **CBRANCH** | `` | `(ram, 0x4e182c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 760 | `0x4e170c` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 761 | `0x4e1714` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 762 | `0x4e1718` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xa90918, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4e1718` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x4e1718` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004ce, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x4e171c` | **BRANCH** | `` | `(ram, 0x4e1730, 1)` | Unconditional jump to target address |
| 766 | `0x4e171c` | **COPY** | `(unique, 0x10000a42, 4)` | `(unique, 0x10000a02, 4)` | Direct copy/assignment of a value |
| 767 | `0x4e1728` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x28, 8)` | Integer addition |
| 768 | `0x4e172c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x4e172c` | **COPY** | `(unique, 0x10000a46, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 770 | `0x4e1730` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x4e1730` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4e1730` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4e1730` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000a42, 4), (unique, 0x10000a46, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4e1730` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4e1730` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4e1730` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4e1730` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4e1730` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x4e1730` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4e1730` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x4e1730` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 782 | `0x4e1730` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 783 | `0x4e1734` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4020, 4), (const, 0x40, 4)` | Integer addition |
| 784 | `0x4e173c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x4e173c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4e173c` | **INT_ADD** | `(unique, 0x1000078d, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 787 | `0x4e173c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000050e, 8), (unique, 0x1000078d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x4e1744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 789 | `0x4e1744` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffffac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 790 | `0x4e1744` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4e1744` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4e1744` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4e1744` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4e1744` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4e1744` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4e1744` | **PTRADD** | `(unique, 0x1000090d, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 797 | `0x4e1744` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x1000090d, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4e1744` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000915, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x4e1744` | **CAST** | `(unique, 0x10000c2e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 800 | `0x4e1748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x4e1748` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x4e1748` | **INT_ADD** | `(unique, 0x1000079d, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 803 | `0x4e1748` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000052e, 8), (unique, 0x1000079d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x4e1750` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 805 | `0x4e1750` | **PTRADD** | `(unique, 0x10000945, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x4e1750` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(unique, 0x10000945, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x4e1750` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x1000094d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x4e1750` | **INT_ADD** | `(unique, 0x10000c3e, 8)` | `(unique, 0x10000c36, 8), (register, 0x40d0, 8)` | Integer addition |
| 809 | `0x4e1750` | **CAST** | `(unique, 0x10000c36, 8)` | `(unique, 0x1000099d, 8)` | Type cast without changing bit representation |
| 810 | `0x4e1750` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000c3e, 8)` | Type cast without changing bit representation |
| 811 | `0x4e1754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 812 | `0x4e1754` | **PTRADD** | `(unique, 0x10000965, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x4e1754` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000965, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x4e1754` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0x1000096d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x4e1754` | **INT_ADD** | `(unique, 0x10000c4e, 8)` | `(unique, 0x10000c46, 8), (register, 0x40d0, 8)` | Integer addition |
| 816 | `0x4e1754` | **CAST** | `(unique, 0x10000c46, 8)` | `(unique, 0x100009b5, 8)` | Type cast without changing bit representation |
| 817 | `0x4e1754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4e, 8)` | Type cast without changing bit representation |
| 818 | `0x4e1758` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a700, 2), (const, 0xfff0, 2)` | Bitwise AND |
| 819 | `0x4e175c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 820 | `0x4e175c` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4e175c` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4e175c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4e175c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4e175c` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4e175c` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4e1760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 827 | `0x4e1760` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4e1760` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4e1760` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4e1760` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4e1760` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4e1760` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4e1760` | **PTRADD** | `(unique, 0x10000985, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x4e1760` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000985, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x4e1760` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0x1000098d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x4e1760` | **INT_ADD** | `(unique, 0x10000c5e, 8)` | `(unique, 0x10000c56, 8), (register, 0x40d0, 8)` | Integer addition |
| 837 | `0x4e1760` | **CAST** | `(unique, 0x10000c56, 8)` | `(unique, 0x100009cd, 8)` | Type cast without changing bit representation |
| 838 | `0x4e1760` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c5e, 8)` | Type cast without changing bit representation |
| 839 | `0x4e176c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x4e1778` | **CALL** | `` | `(ram, 0x4e1110, 8), (unique, 0x1000013e, 4), (unique, 0x1000013c, 1),...` | Direct function call |
| 841 | `0x4e1778` | **SUBPIECE** | `(unique, 0x1000013c, 1)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x4e1778` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4e1778` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4e1778` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4e1778` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4e1778` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4e1778` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x4e1778` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4e1788` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x4e1790` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 851 | `0x4e1798` | **CALL** | `` | `(ram, 0x4e1110, 8), (unique, 0x22f00, 4), (unique, 0x1000013c, 1), (u...` | Direct function call |
| 852 | `0x4e1798` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4e1798` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4e1798` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4e1798` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4e1798` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4e1798` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4e1798` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4e179c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 860 | `0x4e17a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 861 | `0x4e17a0` | **CBRANCH** | `` | `(ram, 0x4e17bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 862 | `0x4e17a0` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 863 | `0x4e17a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x4e17b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 865 | `0x4e17b8` | **CALL** | `` | `(ram, 0x4e1110, 8), (unique, 0x22f00, 4), (unique, 0x1000013c, 1), (u...` | Direct function call |
| 866 | `0x4e17b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4e17b8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4e17b8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4e17b8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4e17b8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4e17b8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4e17b8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4e17bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x4e17bc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 875 | `0x4e17bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x4e17bc` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x4e17bc` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x4e17bc` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x4e17bc` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x4e17bc` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x4e17bc` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x4e17c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 883 | `0x4e17c0` | **CBRANCH** | `` | `(ram, 0x4e17dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 884 | `0x4e17c0` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 885 | `0x4e17c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x4e17d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 887 | `0x4e17d8` | **CALL** | `` | `(ram, 0x4e1110, 8), (unique, 0x22f00, 4), (unique, 0x1000013c, 1), (u...` | Direct function call |
| 888 | `0x4e17d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4e17d8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4e17d8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4e17d8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4e17d8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4e17d8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4e17d8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4e17dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 896 | `0x4e17dc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 897 | `0x4e17dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x4e17dc` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4e17dc` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4e17dc` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4e17dc` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4e17dc` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4e17dc` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4e17e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 905 | `0x4e17e0` | **CBRANCH** | `` | `(ram, 0x4e17fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 906 | `0x4e17e0` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 907 | `0x4e17e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x4e17f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 909 | `0x4e17f8` | **CALL** | `` | `(ram, 0x4e1110, 8), (unique, 0x22f00, 4), (unique, 0x1000013c, 1), (u...` | Direct function call |
| 910 | `0x4e17f8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4e17f8` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4e17f8` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4e17f8` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4e17f8` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4e17f8` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4e17f8` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4e17fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x4e17fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 919 | `0x4e17fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x4e17fc` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x4e17fc` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x4e17fc` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x4e17fc` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x4e17fc` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x4e17fc` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x4e1800` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 927 | `0x4e1800` | **CBRANCH** | `` | `(ram, 0x4e181c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 928 | `0x4e1800` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 929 | `0x4e1808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x4e1810` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 931 | `0x4e1818` | **CALL** | `` | `(ram, 0x4e1110, 8), (unique, 0x22f00, 4), (unique, 0x1000013c, 1), (u...` | Direct function call |
| 932 | `0x4e1818` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4e1818` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4e1818` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4e1818` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4e1818` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x4e1818` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x4e1818` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4e181c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa905d4, 4)` | Sign-extend integer to a larger bit-width |
| 940 | `0x4e181c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x4e181c` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4e181c` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x4e181c` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x4e181c` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x4e181c` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x4e181c` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x4e1820` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 948 | `0x4e1828` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 949 | `0x4e1828` | **CBRANCH** | `` | `(ram, 0x4e1720, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 950 | `0x4e182c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 951 | `0x4e182c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x4e182c` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x4e182c` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x4e182c` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x4e182c` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x4e182c` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x4e182c` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x4e1830` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8)` | Left bit shift |
| 959 | `0x4e1830` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40c8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 960 | `0x4e1830` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 961 | `0x4e1830` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 962 | `0x4e1830` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 963 | `0x4e1838` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xa905d0, 4)` | Sign-extend integer to a larger bit-width |
| 964 | `0x4e1838` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x4e1838` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x4e1838` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x4e1838` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x4e1838` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x4e1838` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x4e1838` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x4e1838` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x4e183c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 973 | `0x4e1848` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 974 | `0x4e1848` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x4e1848` | **INT_ADD** | `(unique, 0x100007ad, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 976 | `0x4e1848` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000057e, 8), (unique, 0x100007ad, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x4e184c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x4e184c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8), (const, 0xff, 1)` | Store value to memory address |
| 979 | `0x4e184c` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4e184c` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4e184c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4e184c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4e184c` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4e184c` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4e184c` | **PTRADD** | `(unique, 0x100009f2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 986 | `0x4e184c` | **PTRADD** | `(unique, 0x100009fa, 8)` | `(unique, 0xe300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x4e184c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fa, 8), (const, 0xff, 1)` | Store value to memory address |
| 988 | `0x4e184c` | **COPY** | `(unique, 0x10000a06, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 989 | `0x4e184c` | **COPY** | `(unique, 0x10000a0e, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 990 | `0x4e1850` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 991 | `0x4e1854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000c66, 8)` | Signed integer less-than (<) |
| 992 | `0x4e1854` | **CBRANCH** | `` | `(ram, 0x4e1838, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 993 | `0x4e1854` | **CAST** | `(unique, 0x10000c66, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 994 | `0x4e1860` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa905d0, 4), (const, 0x40, 4)` | Integer addition |
| 995 | `0x4e1864` | **INT_SEXT** | `(unique, 0x100005de, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 996 | `0x4e1864` | **INT_SEXT** | `(unique, 0x100005e6, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 997 | `0x4e1864` | **INT_SEXT** | `(unique, 0x100005ee, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 998 | `0x4e1864` | **INT_SEXT** | `(unique, 0x100005f6, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 999 | `0x4e1864` | **INT_SEXT** | `(unique, 0x100005fe, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 1000 | `0x4e1868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa905d4, 4)` | Store value to memory address |
| 1001 | `0x4e1868` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4e1868` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4e1868` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4e1868` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4e1868` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4e1868` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x5b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4e1868` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x4e1868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000060e, 8), (unique, 0x100005de, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x4e186c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1010 | `0x4e186c` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4e186c` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4e186c` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4e186c` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4e186c` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4e186c` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4e186c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x4e186c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000626, 8), (unique, 0x100005e6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x4e1870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000a0e, 4)` | Store value to memory address |
| 1019 | `0x4e1870` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4e1870` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4e1870` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4e1870` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4e1870` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4e1870` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4e1870` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(register, 0x4000, 8), (const, 0x2208, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x4e1870` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000063e, 8), (unique, 0x100005ee, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x4e1874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1028 | `0x4e1874` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4e1874` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4e1874` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4e1874` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4e1874` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4e1874` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4e1874` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x2328, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x4e1874` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (unique, 0x100005f6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x4e1878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 1037 | `0x4e1878` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x4e1878` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x4e1878` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x4e1878` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x4e1878` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4e1878` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4e1878` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x2448, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x4e1878` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000066e, 8), (unique, 0x100005fe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x4e1884` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa90a98, 4)` | Signed integer less-than (<) |
| 1046 | `0x4e1884` | **CBRANCH** | `` | `(ram, 0x4e18e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x4e1898` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1048 | `0x4e189c` | **BRANCH** | `` | `(ram, 0x4e18a4, 1)` | Unconditional jump to target address |
| 1049 | `0x4e189c` | **COPY** | `(unique, 0x10000a4a, 4)` | `(unique, 0x10000a06, 4)` | Direct copy/assignment of a value |
| 1050 | `0x4e18a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4e18a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a4a, 4), (unique, 0x10000a4e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4e18a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4e18a4` | **MULTIEQUAL** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (ram, 0xa905c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4e18a4` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4e18a4` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4e18a4` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4e18a4` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4e18a4` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4e18a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1060 | `0x4e18a8` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0xa90a9c, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x4e18a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002b6, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x4e18ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1063 | `0x4e18ac` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0xa90abc, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x4e18ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002be, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x4e18b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer addition |
| 1066 | `0x4e18b8` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1067 | `0x4e18b8` | **INT_OR** | `(unique, 0x10000c6e, 4)` | `(unique, 0x27d00, 4), (unique, 0x10000174, 4)` | Bitwise OR |
| 1068 | `0x4e18b8` | **INT_LEFT** | `(unique, 0x10000174, 4)` | `(unique, 0x49a00, 4), (const, 0x10, 4)` | Left bit shift |
| 1069 | `0x4e18b8` | **CAST** | `(unique, 0x28400, 4)` | `(unique, 0x10000c6e, 4)` | Type cast without changing bit representation |
| 1070 | `0x4e18c4` | **CALL** | `` | `(ram, 0x4e1954, 8), (register, 0x4000, 8), (unique, 0x28400, 4), (uni...` | Direct function call |
| 1071 | `0x4e18c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4e18c4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4e18c4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4e18c4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4e18c4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4e18c4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4e18c4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4e18d4` | **CALL** | `` | `(ram, 0x4e1954, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (uni...` | Direct function call |
| 1079 | `0x4e18d4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4e18d4` | **INDIRECT** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4e18d4` | **INDIRECT** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4e18d4` | **INDIRECT** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4e18d4` | **INDIRECT** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4e18d4` | **INDIRECT** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4e18d4` | **INDIRECT** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4e18d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa90a98, 4)` | Sign-extend integer to a larger bit-width |
| 1087 | `0x4e18dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 1088 | `0x4e18e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1089 | `0x4e18e4` | **CBRANCH** | `` | `(ram, 0x4e18a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x4e18e4` | **COPY** | `(unique, 0x10000a4e, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 1091 | `0x4e18e8` | **MULTIEQUAL** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4), (ram, 0xa905cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x4e18e8` | **MULTIEQUAL** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4), (ram, 0xa905d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x4e18e8` | **MULTIEQUAL** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4), (ram, 0xa905d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x4e18e8` | **MULTIEQUAL** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4), (ram, 0xa90a98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x4e18e8` | **MULTIEQUAL** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4), (ram, 0xa90abc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x4e1904` | **COPY** | `(ram, 0xa905c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1097 | `0x4e190c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1098 | `0x4e190c` | **COPY** | `(ram, 0xa905c9, 1)` | `(ram, 0xa905c9, 1)` | Direct copy/assignment of a value |
| 1099 | `0x4e190c` | **COPY** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4)` | Direct copy/assignment of a value |
| 1100 | `0x4e190c` | **COPY** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 1101 | `0x4e190c` | **COPY** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 1102 | `0x4e190c` | **COPY** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4)` | Direct copy/assignment of a value |
| 1103 | `0x4e190c` | **COPY** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4)` | Direct copy/assignment of a value |
| 1104 | `0x4e190c` | **COPY** | `(ram, 0xa905c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1105 | `0x4e190c` | **COPY** | `(ram, 0xa905cc, 4)` | `(ram, 0xa905cc, 4)` | Direct copy/assignment of a value |
| 1106 | `0x4e190c` | **COPY** | `(ram, 0xa905d0, 4)` | `(ram, 0xa905d0, 4)` | Direct copy/assignment of a value |
| 1107 | `0x4e190c` | **COPY** | `(ram, 0xa905d4, 4)` | `(ram, 0xa905d4, 4)` | Direct copy/assignment of a value |
| 1108 | `0x4e190c` | **COPY** | `(ram, 0xa90a98, 4)` | `(ram, 0xa90a98, 4)` | Direct copy/assignment of a value |
| 1109 | `0x4e190c` | **COPY** | `(ram, 0xa90abc, 4)` | `(ram, 0xa90abc, 4)` | Direct copy/assignment of a value |
| 1110 | `0x4e190c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 684 | 5105 | 4421 |
| uVar12 | (unique, 0x4a100, 1) | ? | — | 1177 | 1186 | 9 |
| bVar9 | (unique, 0x49f00, 1) | ? | — | 760 | 5110 | 4350 |
| bVar10 | (unique, 0x49f00, 1) | ? | — | 779 | 5111 | 4332 |
| bVar7 | (unique, 0x49f00, 1) | ? | — | 722 | 5108 | 4386 |
| bVar8 | (unique, 0x49f00, 1) | ? | — | 741 | 5109 | 4368 |
| LinkedToNode | (unique, 0x49a00, 4) | ? | — | 1504 | 1539 | 35 |
| bVar6 | (unique, 0x49f00, 1) | ? | — | 703 | 5107 | 4404 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1615 | 3369 | 1754 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1397 | 2976 | 1579 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1546 | 3357 | 1811 |
| lVar18 | (register, 0x4040, 8) | ? | — | 54 | 131 | 77 |
| lVar18 | (register, 0x4040, 8) | ? | — | 142 | 4921 | 4779 |
| lVar18 | (register, 0x4040, 8) | ? | — | 648 | 1021 | 373 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1397 | 2976 | 1579 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1372 | 2976 | 1604 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 1546 | 4894 | 3348 |
| lVar18 | (register, 0x40c0, 8) | ? | — | 1491 | 3357 | 1866 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 1615 | 5005 | 3390 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 1124 | 3369 | 2245 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 326 | 5069 | 4743 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 349 | 5072 | 4723 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 372 | 5075 | 4703 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 395 | 5078 | 4683 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 418 | 5081 | 4663 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 508 | 5089 | 4581 |
| puVar19 | (unique, 0x24100, 8) | ? | — | 531 | 5092 | 4561 |
| puVar19 | (register, 0x4040, 8) | ? | — | 1174 | 5122 | 3948 |
| pUVar16 | (register, 0x4000, 8) | ? | — | 1048 | 1061 | 13 |
| pUVar16 | (register, 0x4000, 8) | ? | — | 1064 | 1077 | 13 |
| pUVar16 | (register, 0x4000, 8) | ? | — | 1080 | 1102 | 22 |
| pUVar16 | (register, 0x4058, 8) | ? | — | 1419 | 1424 | 5 |
| IVar17 | (unique, 0x10000a02, 4) | ? | — | 5035 | 5045 | 10 |
| IVar17 | (unique, 0x10000a06, 4) | ? | — | 5036 | 5047 | 11 |
| IVar17 | (unique, 0x10000a0a, 4) | ? | — | 902 | 5037 | 4135 |
| IVar17 | (unique, 0x10000a42, 4) | ? | — | 3922 | 5045 | 1123 |
| IVar17 | (unique, 0x10000a46, 4) | ? | — | 3922 | 5046 | 1124 |
| IVar17 | (unique, 0x10000a4a, 4) | ? | — | 3971 | 5047 | 1076 |
| IVar17 | (unique, 0x10000a4e, 4) | ? | — | 3971 | 5048 | 1077 |
| IVar17 | (register, 0x4020, 4) | ? | — | 1140 | 5031 | 3891 |
| IVar17 | (register, 0x4040, 4) | ? | — | 1509 | 3971 | 2462 |
| IVar14 | (unique, 0x10000a0e, 4) | ? | — | 1464 | 5038 | 3574 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 2620 | 5054 | 2434 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 139 | 2620 | 2481 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1636 | 2620 | 984 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 261 | 5058 | 4797 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1165 | 4995 | 3830 |
| Node_00 | (unique, 0x1000013c, 1) | ? | — | 1205 | 3940 | 2735 |
| sVar13 | (unique, 0x10000706, 2) | ? | — | 146 | 4910 | 4764 |
| UVar26 | (unique, 0x22f00, 1) | ? | — | 1647 | 3992 | 2345 |
| UVar26 | (unique, 0x4a100, 1) | ? | — | 105 | 3992 | 3887 |
| UVar26 | (register, 0x40a0, 1) | ? | — | 299 | 3992 | 3693 |
| size | (register, 0x40a0, 8) | ? | — | 1046 | 5127 | 4081 |
| lVar24 | (unique, 0x23700, 8) | ? | — | 442 | 3062 | 2620 |
| lVar24 | (register, 0x4050, 8) | ? | — | 436 | 4797 | 4361 |
| lVar24 | (register, 0x4050, 8) | ? | — | 189 | 3062 | 2873 |
| lVar24 | (register, 0x4088, 8) | ? | — | 675 | 4907 | 4232 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 1640 | 3108 | 1468 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 851 | 3171 | 2320 |
| lVar25 | (register, 0x4058, 8) | ? | — | 1640 | 4977 | 3337 |
| lVar25 | (register, 0x4058, 8) | ? | — | 190 | 3108 | 2918 |
| lVar25 | (register, 0x4068, 8) | ? | — | 851 | 4924 | 4073 |
| lVar25 | (register, 0x4068, 8) | ? | — | 669 | 3171 | 2502 |
| pIVar22 | (unique, 0x23700, 8) | ? | — | 3005 | 4826 | 1821 |
| pIVar22 | (unique, 0x23700, 8) | ? | — | 1017 | 3005 | 1988 |
| pIVar22 | (unique, 0x23700, 8) | ? | — | 3372 | 4840 | 1468 |
| pIVar22 | (unique, 0x23700, 8) | ? | — | 1622 | 3372 | 1750 |
| pIVar22 | (unique, 0x10000a12, 8) | ? | — | 3195 | 5039 | 1844 |
| pIVar22 | (unique, 0x10000a1a, 8) | ? | — | 3195 | 5040 | 1845 |
| pIVar22 | (unique, 0x10000a22, 8) | ? | — | 3195 | 5041 | 1846 |
| pIVar22 | (unique, 0x10000a2a, 8) | ? | — | 3195 | 5042 | 1847 |
| pIVar22 | (unique, 0x10000a32, 8) | ? | — | 3195 | 5043 | 1848 |
| pIVar22 | (unique, 0x10000a3a, 8) | ? | — | 3195 | 5044 | 1849 |
| pIVar22 | (register, 0x4048, 8) | ? | — | 914 | 3005 | 2091 |
| pIVar22 | (register, 0x4070, 8) | ? | — | 847 | 3195 | 2348 |
| pIVar22 | (register, 0x40d8, 8) | ? | — | 1236 | 3372 | 2136 |
| uVar23 | (unique, 0x22f00, 4) | ? | — | 1027 | 5119 | 4092 |
| uVar23 | (unique, 0x5a100, 4) | ? | — | 488 | 5027 | 4539 |
| uVar23 | (register, 0x4050, 4) | ? | — | 687 | 3025 | 2338 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 870 | 3054 | 2184 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 926 | 3048 | 2122 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1357 | 3348 | 1991 |
| lVar20 | (register, 0x4048, 8) | ? | — | 162 | 644 | 482 |
| lVar20 | (register, 0x4050, 8) | ? | — | 870 | 3054 | 2184 |
| lVar20 | (register, 0x4050, 8) | ? | — | 664 | 3054 | 2390 |
| lVar20 | (register, 0x4050, 8) | ? | — | 926 | 3048 | 2122 |
| lVar20 | (register, 0x4050, 8) | ? | — | 904 | 3048 | 2144 |
| lVar20 | (register, 0x40a8, 8) | ? | — | 1357 | 3940 | 2583 |
| lVar20 | (register, 0x40a8, 8) | ? | — | 1127 | 3348 | 2221 |
| paIVar21 | (unique, 0x23700, 8) | ? | — | 3137 | 4925 | 1788 |
| paIVar21 | (register, 0x4048, 8) | ? | — | 663 | 3137 | 2474 |
| paIVar21 | (register, 0x4060, 8) | ? | — | 3137 | 4925 | 1788 |
| fVar29 | (register, 0x5020, 4) | ? | — | 220 | 244 | 24 |
| fVar30 | (register, 0x5040, 4) | ? | — | 227 | 248 | 21 |
| iVar27 | (register, 0x40c8, 4) | ? | — | 1027 | 3363 | 2336 |
| uVar28 | (unique, 0x23700, 8) | ? | — | 1429 | 3018 | 1589 |
| uVar28 | (register, 0x4048, 8) | ? | — | 1424 | 3018 | 1594 |
| uVar28 | (register, 0x4048, 8) | ? | — | 1387 | 3018 | 1631 |
| uVar28 | (register, 0x40c8, 8) | ? | — | 1379 | 3367 | 1988 |
| uVar28 | (register, 0x40c8, 8) | ? | — | 1627 | 3367 | 1740 |
| uVar28 | (register, 0x40c8, 8) | ? | — | 3360 | 3366 | 6 |
| uVar28 | (register, 0x40c8, 8) | ? | — | 906 | 3366 | 2460 |
| uVar28 | (register, 0x40c8, 8) | ? | — | 1013 | 3367 | 2354 |
| this | (register, 0x4000, 8) | ? | — | 1534 | 4891 | 3357 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 1108 | 4085 | 2977 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 2209 | 4085 | 1876 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4075 | 4076 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4076 | 4088 | 12 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4077 | 4088 | 11 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4078 | 4088 | 10 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4078 | 4087 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4079 | 4087 | 8 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4079 | 4086 | 7 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4080 | 4086 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4080 | 4083 | 3 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4083 | 4085 | 2 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4084 | 4090 | 6 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4081 | 4090 | 9 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4081 | 4082 | 1 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 4082 | 4090 | 8 |
| pNearestExteriorNode | (register, 0x4008, 8) | ? | — | 41 | 4774 | 4733 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 554 | 5095 | 4541 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 596 | 5099 | 4503 |
| Node | (unique, 0x28400, 4) | ? | — | 1534 | 5128 | 3594 |
| ppCVar3 | (unique, 0x24100, 8) | ? | — | 261 | 4922 | 4661 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 4048 | 5086 | 1038 |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 436 | 437 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 1444 | 4877 | 3433 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| pNearestExteriorNode | CNodeAddress * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar18 | (register, 0x4040, 8) | 0x4e1838 | INT_ADD@0x4e183c |
| lVar18 | (register, 0x40c0, 8) | 0x4e18a4 | PTRADD@0x4e18a8, PTRADD@0x4e18ac, INT_ADD@0x4e18dc |
| lVar18 | (register, 0x40d0, 8) | 0x4e1730 | PTRADD@0x4e1744, INT_ADD@0x4e1750, INT_ADD@0x4e1754, INT_ADD@0x4e1760, INT_ADD@0x4e1728 |
| IVar17 | (register, 0x4020, 4) | 0x4e1730 | INT_ADD@0x4e1734, INT_SEXT@0x4e1730, INT_SEXT@0x4e1730, CALL@0x4e1778 |
| IVar17 | (register, 0x4040, 4) | 0x4e18a4 | INT_ADD@0x4e18b0 |
| pCVar15 | (register, 0x4000, 8) | 0x4e1370 | CAST@0x4e1390, PTRADD@0x4e1394, CAST@0x4e1398 |
| UVar26 | (register, 0x40a0, 1) | 0x4e12d4 | STORE@0x4e13c0 |
| lVar24 | (register, 0x4050, 8) | 0x4e1370 | PTRADD@0x4e1374, PTRADD@0x4e1378, PTRADD@0x4e137c, SUBPIECE@0x4e13a8, PTRADD@0x4e1464, ... |
| lVar25 | (register, 0x4058, 8) | 0x4e1370 | INT_ADD@0x4e1390, INT_ADD@0x4e1394, INT_ADD@0x4e1398, INT_ADD@0x4e13a4, INT_ADD@0x4e13a... |
| lVar25 | (register, 0x4068, 8) | 0x4e1544 | PTRADD@0x4e1544, INT_ADD@0x4e1604 |
| pIVar22 | (register, 0x4048, 8) | 0x4e1634 | PTRADD@0x4e1634, PTRADD@0x4e1638, LOAD@0x4e163c, PTRADD@0x4e165c, PTRADD@0x4e1670, PTRA... |
| pIVar22 | (register, 0x4070, 8) | 0x4e1600 | STORE@0x4e1600 |
| pIVar22 | (register, 0x40d8, 8) | 0x4e1730 | LOAD@0x4e179c, PTRADD@0x4e17bc, PTRADD@0x4e17dc, PTRADD@0x4e17fc, PTRADD@0x4e172c |
| lVar20 | (register, 0x4050, 8) | 0x4e1540 | SUBPIECE@0x4e1554, SUBPIECE@0x4e1600, INT_ADD@0x4e1610 |
| lVar20 | (register, 0x4050, 8) | 0x4e1634 | INT_ADD@0x4e1640 |
| lVar20 | (register, 0x40a8, 8) | 0x4e1730 | SUBPIECE@0x4e1778, INT_ADD@0x4e1820 |
| paIVar21 | (register, 0x4060, 8) | 0x4e1540 | PTRSUB@0x4e1544, PTRADD@0x4e1618 |
| uVar28 | (register, 0x4048, 8) | 0x4e1838 | PTRADD@0x4e184c, INT_ADD@0x4e1850 |
| uVar28 | (register, 0x40c8, 8) | 0x4e16ac | SUBPIECE@0x4e16ac, INT_LEFT@0x4e1830, INT_RIGHT@0x4e1830 |
| uVar28 | (register, 0x40c8, 8) | 0x4e1634 | SUBPIECE@0x4e1650 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e1730 | SUBPIECE@0x4e1744, INDIRECT@0x4e1778 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e17bc | INDIRECT@0x4e17d8, MULTIEQUAL@0x4e17dc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e17dc | INDIRECT@0x4e17f8, MULTIEQUAL@0x4e17fc |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e17fc | INDIRECT@0x4e1818, MULTIEQUAL@0x4e181c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e181c | MULTIEQUAL@0x4e1730, MULTIEQUAL@0x4e182c |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e182c | MULTIEQUAL@0x4e18a4 |
| local_54 | (stack, 0xffffffffffffffac, 4) | 0x4e18a4 | INDIRECT@0x4e18c4 |

### SSA Def-Use Graph

Nodes: 128 | Edges: 426

## Decompiler AST

Nodes: 2275 | Edges: 2274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e124c | — |
| block_1 | BlockNode | B1 | 0x4e1270 | — |
| block_2 | BlockNode | B2 | 0x4e1278 | — |
| block_3 | BlockNode | B3 | 0x4e18e8 | — |
| block_4 | BlockNode | B4 | 0x4e1288 | — |
| block_5 | BlockNode | B5 | 0x4e12d0 | — |
| block_6 | BlockNode | B6 | 0x4e12a8 | — |
| block_7 | BlockNode | B7 | 0x4e12d4 | — |
| block_8 | BlockNode | B8 | 0x4e1314 | — |
| block_9 | BlockNode | B9 | 0x4e1370 | — |
| block_10 | BlockNode | B10 | 0x4e1520 | — |
| block_11 | BlockNode | B11 | 0x4e152c | — |
| block_12 | BlockNode | B12 | 0x4e1540 | — |
| block_13 | BlockNode | B13 | 0x4e1544 | — |
| block_14 | BlockNode | B14 | 0x4e154c | — |
| block_15 | BlockNode | B15 | 0x4e155c | — |
| block_16 | BlockNode | B16 | 0x4e156c | — |
| block_17 | BlockNode | B17 | 0x4e157c | — |
| block_18 | BlockNode | B18 | 0x4e158c | — |
| block_19 | BlockNode | B19 | 0x4e159c | — |
| block_20 | BlockNode | B20 | 0x4e15ac | — |
| block_21 | BlockNode | B21 | 0x4e15b4 | — |
| block_22 | BlockNode | B22 | 0x4e15bc | — |
| block_23 | BlockNode | B23 | 0x4e15c4 | — |
| block_24 | BlockNode | B24 | 0x4e15cc | — |
| block_25 | BlockNode | B25 | 0x4e15d4 | — |
| block_26 | BlockNode | B26 | 0x4e1600 | — |
| block_27 | BlockNode | B27 | 0x4e1604 | — |
| block_28 | BlockNode | B28 | 0x4e1610 | — |
| block_29 | BlockNode | B29 | 0x4e1620 | — |
| block_30 | BlockNode | B30 | 0x4e16a8 | — |
| block_31 | BlockNode | B31 | 0x4e1628 | — |
| block_32 | BlockNode | B32 | 0x4e1634 | — |
| block_33 | BlockNode | B33 | 0x4e16ac | — |
| block_34 | BlockNode | B34 | 0x4e1704 | — |
| block_35 | BlockNode | B35 | 0x4e1730 | — |
| block_36 | BlockNode | B36 | 0x4e17a4 | — |
| block_37 | BlockNode | B37 | 0x4e17bc | — |
| block_38 | BlockNode | B38 | 0x4e17c4 | — |
| block_39 | BlockNode | B39 | 0x4e17dc | — |
| block_40 | BlockNode | B40 | 0x4e17e4 | — |
| block_41 | BlockNode | B41 | 0x4e17fc | — |
| block_42 | BlockNode | B42 | 0x4e1804 | — |
| block_43 | BlockNode | B43 | 0x4e181c | — |
| block_44 | BlockNode | B44 | 0x4e1720 | — |
| block_45 | BlockNode | B45 | 0x4e182c | — |
| block_46 | BlockNode | B46 | 0x4e1838 | — |
| block_47 | BlockNode | B47 | 0x4e1858 | — |
| block_48 | BlockNode | B48 | 0x4e1888 | — |
| block_49 | BlockNode | B49 | 0x4e18a4 | — |
| block_50 | BlockNode | B50 | 0x4e18e8 | — |
| block_51 | BlockNode | B51 | 0x4e1368 | — |
| stmt_0 | StmtNode | assignment | 0x4e126c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4e126c | 1 |
| expr_3 | ExprNode | None (ram, 0x4e1278, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x4e1274 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e1274 | 3 |
| expr_7 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e1274 | 4 |
| expr_9 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e1274 | 5 |
| expr_11 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e1274 | 6 |
| expr_13 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e1274 | 7 |
| expr_15 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e1274 | 8 |
| expr_17 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e1274 | 9 |
| expr_19 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e1278 | 10 |
| expr_21 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (ram, 0xa905c9, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e1278 | 11 |
| expr_23 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (ram, 0xa905cc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e1278 | 12 |
| expr_25 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (ram, 0xa905d0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e1278 | 13 |
| expr_27 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e1278 | 14 |
| expr_29 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (ram, 0xa90a98, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e1278 | 15 |
| expr_31 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (ram, 0xa90abc, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e1280 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (ram, 0xa905d4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e1284 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xa905d4, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4e1284 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e18e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e12a0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (ram, 0xa905d0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e12a4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (ram, 0xa90a98, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4e12a4 | 21 |
| expr_43 | ExprNode | None (ram, 0x4e12d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e12b8 | 22 |
| expr_45 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e12b8 | 23 |
| expr_47 | ExprNode | (unique, 0xa700, 2) (ram, 0xa90abc, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4e12bc | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e12bc | 25 |
| expr_51 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e12bc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002de, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | assignment | 0x4e12c0 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (unique, 0x10000070, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e12c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000070, 4) (unique, 0x10000a52, 4), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e12c0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000a52, 4) (ram, 0xa90abc, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4e12c8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e12c8 | 31 |
| expr_63 | ExprNode | (unique, 0x100007ed, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_64 | StmtNode | assignment | 0x4e12c8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007ed, 8), (const, 0x1f, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4e12cc | 33 |
| expr_67 | ExprNode | None (ram, 0x4e12d4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e12d0 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 1) (unique, 0x1000020a, 1), (const, 0x64, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e12d0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020a, 1) (ram, 0xa905d0, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e12d4 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 1) (unique, 0x4a100, 1), (unique, 0x22f00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e12ec | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4e12f0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xa905cc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e12f0 | 39 |
| expr_79 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x89, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e12f0 | 40 |
| expr_81 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x89, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e12f0 | 41 |
| expr_83 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x89, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e12f0 | 42 |
| expr_85 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e12f0 | 43 |
| expr_87 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e12f0 | 44 |
| expr_89 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x89, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e12f0 | 45 |
| expr_91 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e12f0 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | call | 0x4e12f4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e12f4 | 48 |
| expr_97 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e12f4 | 49 |
| expr_99 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e12f4 | 50 |
| expr_101 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e12f4 | 51 |
| expr_103 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e12f4 | 52 |
| expr_105 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e12f4 | 53 |
| expr_107 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x8b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e12f8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (ram, 0xa905d0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e12fc | 55 |
| expr_111 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000706, 2), (const, 0x40, 2) | — | — |
| stmt_112 | StmtNode | store | 0x4e1304 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e1304 | 57 |
| expr_115 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x9f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e1304 | 58 |
| expr_117 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e1304 | 59 |
| expr_119 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x9f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e1304 | 60 |
| expr_121 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x9f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e1304 | 61 |
| expr_123 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x9f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e1304 | 62 |
| expr_125 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x9f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e1304 | 63 |
| expr_127 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e1304 | 64 |
| expr_129 | ExprNode | (unique, 0x10000725, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e1304 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033e, 8), (unique, 0x10000725, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4e1308 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (ram, 0xa905d4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e1310 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4e1310 | 68 |
| expr_137 | ExprNode | None (ram, 0x4e16a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e133c | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e1340 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e135c | 71 |
| expr_143 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e135c | 72 |
| expr_145 | ExprNode | (unique, 0x10000735, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e135c | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000035e, 8), (unique, 0x10000735, 8), (const... | — | — |
| stmt_148 | StmtNode | branch | 0x4e1364 | 74 |
| expr_149 | ExprNode | None (ram, 0x4e1370, 1) | — | — |
| stmt_150 | StmtNode | load | 0x4e1368 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e136c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e1370 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e1370 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e1370 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e1370 | 80 |
| expr_161 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (ram, 0xa905c9, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e1370 | 81 |
| expr_163 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (ram, 0xa905cc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e1370 | 82 |
| expr_165 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (ram, 0xa905d0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e1370 | 83 |
| expr_167 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e1370 | 84 |
| expr_169 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (ram, 0xa90a98, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e1370 | 85 |
| expr_171 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (ram, 0xa90abc, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4e1374 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e1374 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0xa905d8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e1374 | 88 |
| expr_177 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000022e, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_178 | StmtNode | load | 0x4e1378 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e1378 | 90 |
| expr_181 | ExprNode | (unique, 0x10000236, 8) (const, 0x0, 8), (const, 0xa906d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e1378 | 91 |
| expr_183 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000236, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_184 | StmtNode | load | 0x4e137c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e137c | 93 |
| expr_187 | ExprNode | (unique, 0x1000023e, 8) (const, 0x0, 8), (const, 0xa907d8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e137c | 94 |
| expr_189 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000023e, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x4e1384 | 95 |
| expr_191 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e1384 | 96 |
| expr_193 | ExprNode | (register, 0x4030, 4) (unique, 0x170900, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e1388 | 97 |
| expr_195 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e1388 | 98 |
| expr_197 | ExprNode | (register, 0x4038, 4) (unique, 0x170900, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e138c | 99 |
| expr_199 | ExprNode | (unique, 0x170900, 4) (register, 0x5040, 4), (const, 0x41000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e138c | 100 |
| expr_201 | ExprNode | (register, 0x40a8, 4) (unique, 0x170900, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e1390 | 101 |
| expr_203 | ExprNode | (unique, 0x10000a5e, 8) (unique, 0x10000a56, 8), (unique, 0x10000386, 8) | — | — |
| stmt_204 | StmtNode | store | 0x4e1390 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e1390 | 103 |
| expr_207 | ExprNode | (unique, 0x74f00, 2) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e1390 | 104 |
| expr_209 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0xfd, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e1390 | 105 |
| expr_211 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0xfd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e1390 | 106 |
| expr_213 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0xfd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e1390 | 107 |
| expr_215 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0xfd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e1390 | 108 |
| expr_217 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0xfd, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e1390 | 109 |
| expr_219 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0xfd, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e1390 | 110 |
| expr_221 | ExprNode | (unique, 0x10000386, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e1390 | 111 |
| expr_223 | ExprNode | (unique, 0x10000a56, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e1390 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a5e, 8) | — | — |
| stmt_226 | StmtNode | store | 0x4e1394 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e1394 | 114 |
| expr_229 | ExprNode | (unique, 0x74f00, 2) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e1394 | 115 |
| expr_231 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x100, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e1394 | 116 |
| expr_233 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x100, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e1394 | 117 |
| expr_235 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e1394 | 118 |
| expr_237 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e1394 | 119 |
| expr_239 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x100, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e1394 | 120 |
| expr_241 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e1394 | 121 |
| expr_243 | ExprNode | (unique, 0x100007fd, 8) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_244 | StmtNode | assignment | 0x4e1394 | 122 |
| expr_245 | ExprNode | (unique, 0x10000805, 8) (unique, 0x100007fd, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e1394 | 123 |
| expr_247 | ExprNode | (unique, 0x10000a6e, 8) (unique, 0x10000a66, 8), (register, 0x4058, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e1394 | 124 |
| expr_249 | ExprNode | (unique, 0x10000a66, 8) (unique, 0x10000805, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e1394 | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a6e, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e1398 | 126 |
| expr_253 | ExprNode | (unique, 0x10000a7e, 8) (unique, 0x10000a76, 8), (unique, 0x10000396, 8) | — | — |
| stmt_254 | StmtNode | store | 0x4e1398 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e1398 | 128 |
| expr_257 | ExprNode | (unique, 0x74f00, 2) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e1398 | 129 |
| expr_259 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x103, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e1398 | 130 |
| expr_261 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x103, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e1398 | 131 |
| expr_263 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x103, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e1398 | 132 |
| expr_265 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x103, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e1398 | 133 |
| expr_267 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x103, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e1398 | 134 |
| expr_269 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x103, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e1398 | 135 |
| expr_271 | ExprNode | (unique, 0x10000396, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e1398 | 136 |
| expr_273 | ExprNode | (unique, 0x10000a76, 8) (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e1398 | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a7e, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4e139c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e13a4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000a8e, 8) (unique, 0x10000a86, 8), (unique, 0x10000815, 8) | — | — |
| stmt_280 | StmtNode | store | 0x4e13a4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e13a4 | 141 |
| expr_283 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x10f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e13a4 | 142 |
| expr_285 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x10f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e13a4 | 143 |
| expr_287 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x10f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e13a4 | 144 |
| expr_289 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x10f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e13a4 | 145 |
| expr_291 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x10f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e13a4 | 146 |
| expr_293 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x10f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e13a4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000706, 2) (ram, 0xa905d0, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e13a4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000815, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e13a4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000a86, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e13a4 | 150 |
| expr_301 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a8e, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e13a8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a9e, 8) (unique, 0x10000a96, 8), (unique, 0x1000081d, 8) | — | — |
| stmt_304 | StmtNode | store | 0x4e13a8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e13a8 | 153 |
| expr_307 | ExprNode | (unique, 0x74f00, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e13a8 | 154 |
| expr_309 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x112, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e13a8 | 155 |
| expr_311 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x112, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e13a8 | 156 |
| expr_313 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e13a8 | 157 |
| expr_315 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e13a8 | 158 |
| expr_317 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x112, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e13a8 | 159 |
| expr_319 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x112, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e13a8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000081d, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e13a8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a96, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e13a8 | 162 |
| expr_325 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000a9e, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4e13ac | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e13b4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000aae, 8) (unique, 0x10000aa6, 8), (unique, 0x10000825, 8) | — | — |
| stmt_330 | StmtNode | store | 0x4e13b4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e13b4 | 166 |
| expr_333 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x11f, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e13b4 | 167 |
| expr_335 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x11f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e13b4 | 168 |
| expr_337 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x11f, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e13b4 | 169 |
| expr_339 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x11f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e13b4 | 170 |
| expr_341 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x11f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e13b4 | 171 |
| expr_343 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x11f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e13b4 | 172 |
| expr_345 | ExprNode | (unique, 0x10000825, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e13b4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000aa6, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e13b4 | 174 |
| expr_349 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000aae, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4e13b8 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4e13c0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000abe, 8) (unique, 0x10000ab6, 8), (unique, 0x1000082d, 8) | — | — |
| stmt_354 | StmtNode | store | 0x4e13c0 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e13c0 | 178 |
| expr_357 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x12b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e13c0 | 179 |
| expr_359 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x12b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e13c0 | 180 |
| expr_361 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x12b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e13c0 | 181 |
| expr_363 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x12b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e13c0 | 182 |
| expr_365 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x12b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e13c0 | 183 |
| expr_367 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x12b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e13c0 | 184 |
| expr_369 | ExprNode | (unique, 0x1000082d, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e13c0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000ab6, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e13c0 | 186 |
| expr_373 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000abe, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4e13c4 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4e13c8 | 188 |
| expr_377 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e13c8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000835, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e13c8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000ace, 8) (unique, 0x10000ac6, 8), (register, 0x4058, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e13c8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000ac6, 8) (unique, 0x10000835, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e13c8 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ace, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e13cc | 193 |
| expr_387 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a900, 2), (const, 0xffef, 2) | — | — |
| stmt_388 | StmtNode | store | 0x4e13d0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e13d0 | 195 |
| expr_391 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x13b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e13d0 | 196 |
| expr_393 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x13b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e13d0 | 197 |
| expr_395 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x13b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e13d0 | 198 |
| expr_397 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x13b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e13d0 | 199 |
| expr_399 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x13b, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e13d0 | 200 |
| expr_401 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x13b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e13d0 | 201 |
| expr_403 | ExprNode | (unique, 0x10000845, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e13d0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000ade, 8) (unique, 0x10000ad6, 8), (register, 0x4058, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e13d0 | 203 |
| expr_407 | ExprNode | (unique, 0x10000ad6, 8) (unique, 0x10000845, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e13d0 | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ade, 8) | — | — |
| stmt_410 | StmtNode | load | 0x4e13d4 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e13d8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000855, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e13d8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000aee, 8) (unique, 0x10000ae6, 8), (register, 0x4058, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e13d8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000ae6, 8) (unique, 0x10000855, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e13d8 | 209 |
| expr_419 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000aee, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4e13dc | 210 |
| expr_421 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_422 | StmtNode | load | 0x4e13e0 | 211 |
| expr_423 | ExprNode | (unique, 0x100009e0, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e13e0 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e13e0 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100009e0, 2), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e13e4 | 214 |
| expr_429 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_430 | StmtNode | store | 0x4e13e8 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000af6, 8), (unique, 0x4a100, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e13e8 | 216 |
| expr_433 | ExprNode | (ram, 0xa905c9, 1) (ram, 0xa905c9, 1), (const, 0x14f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e13e8 | 217 |
| expr_435 | ExprNode | (ram, 0xa905cc, 4) (ram, 0xa905cc, 4), (const, 0x14f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e13e8 | 218 |
| expr_437 | ExprNode | (ram, 0xa905d0, 4) (ram, 0xa905d0, 4), (const, 0x14f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e13e8 | 219 |
| expr_439 | ExprNode | (ram, 0xa905d4, 4) (ram, 0xa905d4, 4), (const, 0x14f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e13e8 | 220 |
| expr_441 | ExprNode | (ram, 0xa90a98, 4) (ram, 0xa90a98, 4), (const, 0x14f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e13e8 | 221 |
| expr_443 | ExprNode | (ram, 0xa90abc, 4) (ram, 0xa90abc, 4), (const, 0x14f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e13e8 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e13e8 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e126c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4e126c | if ((unique, 0x31600, 1)) goto (ram, 0x4e1278, 1) |  | (ram, 0x4e1278, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4e1274 | *((unique, 0x100002c6, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0xffff, 2) | exact |
| 3 | 0x4e1274 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x30, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x30, 4) | inferred |
| 4 | 0x4e1274 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x30, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x30, 4) | inferred |
| 5 | 0x4e1274 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x30, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x30, 4) | inferred |
| 6 | 0x4e1274 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x30, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x30, 4) | inferred |
| 7 | 0x4e1274 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x30, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x30, 4) | inferred |
| 8 | 0x4e1274 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x30, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x30, 4) | inferred |
| 9 | 0x4e1274 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4e1278 | (ram, 0xa905c9, 1) = phi((ram, 0xa905c9, 1), (ram, 0xa905c9, 1)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (ram, 0xa905c9, 1) | inferred |
| 11 | 0x4e1278 | (ram, 0xa905cc, 4) = phi((ram, 0xa905cc, 4), (ram, 0xa905cc, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (ram, 0xa905cc, 4) | inferred |
| 12 | 0x4e1278 | (ram, 0xa905d0, 4) = phi((ram, 0xa905d0, 4), (ram, 0xa905d0, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (ram, 0xa905d0, 4) | inferred |
| 13 | 0x4e1278 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 14 | 0x4e1278 | (ram, 0xa90a98, 4) = phi((ram, 0xa90a98, 4), (ram, 0xa90a98, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (ram, 0xa90a98, 4) | inferred |
| 15 | 0x4e1278 | (ram, 0xa90abc, 4) = phi((ram, 0xa90abc, 4), (ram, 0xa90abc, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (ram, 0xa90abc, 4) | inferred |
| 16 | 0x4e1280 | (register, 0x4040, 8) = int_sext((ram, 0xa905d4, 4)) | (register, 0x4040, 8) | (ram, 0xa905d4, 4) | inferred |
| 17 | 0x4e1284 | (unique, 0x31500, 1) = int_equal((ram, 0xa905d4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa905d4, 4), (const, 0x0, 4) | inferred |
| 18 | 0x4e1284 | if ((unique, 0x31500, 1)) goto (ram, 0x4e18e8, 1) |  | (ram, 0x4e18e8, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x4e12a0 | (register, 0x4048, 8) = int_sext((ram, 0xa905d0, 4)) | (register, 0x4048, 8) | (ram, 0xa905d0, 4) | inferred |
| 20 | 0x4e12a4 | (unique, 0x2400, 1) = int_sless((ram, 0xa90a98, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0xa90a98, 4), (const, 0x1, 4) | inferred |
| 21 | 0x4e12a4 | if ((unique, 0x2400, 1)) goto (ram, 0x4e12d0, 1) |  | (ram, 0x4e12d0, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x4e12b8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 23 | 0x4e12b8 | (unique, 0xa700, 2) = subpiece((ram, 0xa90abc, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (ram, 0xa90abc, 4), (const, 0x0, 4) | inferred |
| 24 | 0x4e12bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4e12bc | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 26 | 0x4e12bc | (unique, 0xc200, 8) = ptradd((unique, 0x100002de, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002de, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4e12c0 | (register, 0x4050, 8) = int_zext((unique, 0x10000070, 4)) | (register, 0x4050, 8) | (unique, 0x10000070, 4) | inferred |
| 28 | 0x4e12c0 | (unique, 0x10000070, 4) = int_right((unique, 0x10000a52, 4), (const, 0x10, 8)) | (unique, 0x10000070, 4) | (unique, 0x10000a52, 4), (const, 0x10, 8) | inferred |
| 29 | 0x4e12c0 | (unique, 0x10000a52, 4) = cast((ram, 0xa90abc, 4)) | (unique, 0x10000a52, 4) | (ram, 0xa90abc, 4) | inferred |
| 30 | 0x4e12c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4e12c8 | (unique, 0x100007ed, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100007ed, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 32 | 0x4e12c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007ed, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007ed, 8), (const, 0x1f, 8) | inferred |
| 33 | 0x4e12cc | branch((ram, 0x4e12d4, 1)) |  | (ram, 0x4e12d4, 1) | inferred |
| 34 | 0x4e12d0 | (unique, 0x22f00, 1) = (unique, 0x1000020a, 1) + (const, 0x64, 1) | (unique, 0x22f00, 1) | (unique, 0x1000020a, 1), (const, 0x64, 1) | exact |
| 35 | 0x4e12d0 | (unique, 0x1000020a, 1) = subpiece((ram, 0xa905d0, 4), (const, 0x0, 4)) | (unique, 0x1000020a, 1) | (ram, 0xa905d0, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4e12d4 | (register, 0x40a0, 1) = phi((unique, 0x4a100, 1), (unique, 0x22f00, 1)) | (register, 0x40a0, 1) | (unique, 0x4a100, 1), (unique, 0x22f00, 1) | inferred |
| 37 | 0x4e12ec | (register, 0x4000, 8) = int_mult((register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 38 | 0x4e12f0 | *((unique, 0xe300, 8)) = (ram, 0xa905cc, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (ram, 0xa905cc, 4) | exact |
| 39 | 0x4e12f0 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x89, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x89, 4) | inferred |
| 40 | 0x4e12f0 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x89, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x89, 4) | inferred |
| 41 | 0x4e12f0 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x89, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x89, 4) | inferred |
| 42 | 0x4e12f0 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x89, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x89, 4) | inferred |
| 43 | 0x4e12f0 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x89, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x89, 4) | inferred |
| 44 | 0x4e12f0 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x89, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x89, 4) | inferred |
| 45 | 0x4e12f0 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 46 | 0x4e12f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002fe, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4e12f4 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x4e12f4 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x8b, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x8b, 4) | inferred |
| 49 | 0x4e12f4 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x8b, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x4e12f4 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x8b, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x8b, 4) | inferred |
| 51 | 0x4e12f4 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x8b, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x8b, 4) | inferred |
| 52 | 0x4e12f4 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x8b, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x8b, 4) | inferred |
| 53 | 0x4e12f4 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x8b, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x8b, 4) | inferred |
| 54 | 0x4e12f8 | (register, 0x4040, 8) = int_sext((ram, 0xa905d0, 4)) | (register, 0x4040, 8) | (ram, 0xa905d0, 4) | inferred |
| 55 | 0x4e12fc | (unique, 0x74f00, 2) = (unique, 0x10000706, 2) + (const, 0x40, 2) | (unique, 0x74f00, 2) | (unique, 0x10000706, 2), (const, 0x40, 2) | exact |
| 56 | 0x4e1304 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 57 | 0x4e1304 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x9f, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x9f, 4) | inferred |
| 58 | 0x4e1304 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x9f, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x9f, 4) | inferred |
| 59 | 0x4e1304 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x9f, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x9f, 4) | inferred |
| 60 | 0x4e1304 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x9f, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x9f, 4) | inferred |
| 61 | 0x4e1304 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x9f, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x9f, 4) | inferred |
| 62 | 0x4e1304 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x9f, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x9f, 4) | inferred |
| 63 | 0x4e1304 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 64 | 0x4e1304 | (unique, 0x10000725, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000725, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 65 | 0x4e1304 | (unique, 0xc200, 8) = ptradd((unique, 0x1000033e, 8), (unique, 0x10000725, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (unique, 0x10000725, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4e1308 | (register, 0x4048, 8) = int_sext((ram, 0xa905d4, 4)) | (register, 0x4048, 8) | (ram, 0xa905d4, 4) | inferred |
| 67 | 0x4e1310 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa905d4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa905d4, 4) | inferred |
| 68 | 0x4e1310 | if ((unique, 0x2400, 1)) goto (ram, 0x4e16a8, 1) |  | (ram, 0x4e16a8, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x4e133c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x4e1340 | (register, 0x4058, 8) = copy((const, 0x20, 8)) | (register, 0x4058, 8) | (const, 0x20, 8) | inferred |
| 71 | 0x4e135c | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 72 | 0x4e135c | (unique, 0x10000735, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000735, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 73 | 0x4e135c | (unique, 0x24100, 8) = ptradd((unique, 0x1000035e, 8), (unique, 0x10000735, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000035e, 8), (unique, 0x10000735, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4e1364 | branch((ram, 0x4e1370, 1)) |  | (ram, 0x4e1370, 1) | inferred |
| 75 | 0x4e1368 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 76 | 0x4e136c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x28, 8) | exact |
| 77 | 0x4e1370 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x4e1370 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x4e1370 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x4e1370 | (ram, 0xa905c9, 1) = phi((ram, 0xa905c9, 1), (ram, 0xa905c9, 1)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (ram, 0xa905c9, 1) | inferred |
| 81 | 0x4e1370 | (ram, 0xa905cc, 4) = phi((ram, 0xa905cc, 4), (ram, 0xa905cc, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (ram, 0xa905cc, 4) | inferred |
| 82 | 0x4e1370 | (ram, 0xa905d0, 4) = phi((ram, 0xa905d0, 4), (ram, 0xa905d0, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (ram, 0xa905d0, 4) | inferred |
| 83 | 0x4e1370 | (ram, 0xa905d4, 4) = phi((ram, 0xa905d4, 4), (ram, 0xa905d4, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (ram, 0xa905d4, 4) | inferred |
| 84 | 0x4e1370 | (ram, 0xa90a98, 4) = phi((ram, 0xa90a98, 4), (ram, 0xa90a98, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (ram, 0xa90a98, 4) | inferred |
| 85 | 0x4e1370 | (ram, 0xa90abc, 4) = phi((ram, 0xa90abc, 4), (ram, 0xa90abc, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (ram, 0xa90abc, 4) | inferred |
| 86 | 0x4e1374 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 87 | 0x4e1374 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xa905d8, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xa905d8, 8) | inferred |
| 88 | 0x4e1374 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000022e, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4e1378 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 90 | 0x4e1378 | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xa906d8, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xa906d8, 8) | inferred |
| 91 | 0x4e1378 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000236, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000236, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4e137c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 93 | 0x4e137c | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xa907d8, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xa907d8, 8) | inferred |
| 94 | 0x4e137c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000023e, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000023e, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4e1384 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 96 | 0x4e1384 | (register, 0x4030, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4030, 4) | (unique, 0x170900, 4) | inferred |
| 97 | 0x4e1388 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 98 | 0x4e1388 | (register, 0x4038, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4038, 4) | (unique, 0x170900, 4) | inferred |
| 99 | 0x4e138c | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 100 | 0x4e138c | (register, 0x40a8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40a8, 4) | (unique, 0x170900, 4) | inferred |
| 101 | 0x4e1390 | (unique, 0x10000a5e, 8) = (unique, 0x10000a56, 8) + (unique, 0x10000386, 8) | (unique, 0x10000a5e, 8) | (unique, 0x10000a56, 8), (unique, 0x10000386, 8) | exact |
| 102 | 0x4e1390 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 103 | 0x4e1390 | (unique, 0x74f00, 2) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 104 | 0x4e1390 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0xfd, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0xfd, 4) | inferred |
| 105 | 0x4e1390 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0xfd, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0xfd, 4) | inferred |
| 106 | 0x4e1390 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0xfd, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0xfd, 4) | inferred |
| 107 | 0x4e1390 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0xfd, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0xfd, 4) | inferred |
| 108 | 0x4e1390 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0xfd, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0xfd, 4) | inferred |
| 109 | 0x4e1390 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0xfd, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0xfd, 4) | inferred |
| 110 | 0x4e1390 | (unique, 0x10000386, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x10000386, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 111 | 0x4e1390 | (unique, 0x10000a56, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a56, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x4e1390 | (unique, 0xcb00, 8) = cast((unique, 0x10000a5e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a5e, 8) | inferred |
| 113 | 0x4e1394 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 114 | 0x4e1394 | (unique, 0x74f00, 2) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 115 | 0x4e1394 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x100, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x100, 4) | inferred |
| 116 | 0x4e1394 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x100, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x100, 4) | inferred |
| 117 | 0x4e1394 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x100, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x100, 4) | inferred |
| 118 | 0x4e1394 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x100, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x100, 4) | inferred |
| 119 | 0x4e1394 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x100, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x100, 4) | inferred |
| 120 | 0x4e1394 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x100, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x100, 4) | inferred |
| 121 | 0x4e1394 | (unique, 0x100007fd, 8) = ptradd((register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0xe, 8)) | (unique, 0x100007fd, 8) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0xe, 8) | inferred |
| 122 | 0x4e1394 | (unique, 0x10000805, 8) = ptrsub((unique, 0x100007fd, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x100007fd, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4e1394 | (unique, 0x10000a6e, 8) = (unique, 0x10000a66, 8) + (register, 0x4058, 8) | (unique, 0x10000a6e, 8) | (unique, 0x10000a66, 8), (register, 0x4058, 8) | exact |
| 124 | 0x4e1394 | (unique, 0x10000a66, 8) = cast((unique, 0x10000805, 8)) | (unique, 0x10000a66, 8) | (unique, 0x10000805, 8) | inferred |
| 125 | 0x4e1394 | (unique, 0xcb00, 8) = cast((unique, 0x10000a6e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a6e, 8) | inferred |
| 126 | 0x4e1398 | (unique, 0x10000a7e, 8) = (unique, 0x10000a76, 8) + (unique, 0x10000396, 8) | (unique, 0x10000a7e, 8) | (unique, 0x10000a76, 8), (unique, 0x10000396, 8) | exact |
| 127 | 0x4e1398 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 128 | 0x4e1398 | (unique, 0x74f00, 2) = subpiece((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 129 | 0x4e1398 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x103, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x103, 4) | inferred |
| 130 | 0x4e1398 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x103, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x103, 4) | inferred |
| 131 | 0x4e1398 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x103, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x103, 4) | inferred |
| 132 | 0x4e1398 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x103, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x103, 4) | inferred |
| 133 | 0x4e1398 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x103, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x103, 4) | inferred |
| 134 | 0x4e1398 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x103, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x103, 4) | inferred |
| 135 | 0x4e1398 | (unique, 0x10000396, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000396, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 136 | 0x4e1398 | (unique, 0x10000a76, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a76, 8) | (register, 0x4000, 8) | inferred |
| 137 | 0x4e1398 | (unique, 0xcb00, 8) = cast((unique, 0x10000a7e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a7e, 8) | inferred |
| 138 | 0x4e139c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 139 | 0x4e13a4 | (unique, 0x10000a8e, 8) = (unique, 0x10000a86, 8) + (unique, 0x10000815, 8) | (unique, 0x10000a8e, 8) | (unique, 0x10000a86, 8), (unique, 0x10000815, 8) | exact |
| 140 | 0x4e13a4 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 141 | 0x4e13a4 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x10f, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x10f, 4) | inferred |
| 142 | 0x4e13a4 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x10f, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x10f, 4) | inferred |
| 143 | 0x4e13a4 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x10f, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x10f, 4) | inferred |
| 144 | 0x4e13a4 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x10f, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x10f, 4) | inferred |
| 145 | 0x4e13a4 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x10f, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x10f, 4) | inferred |
| 146 | 0x4e13a4 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x10f, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x10f, 4) | inferred |
| 147 | 0x4e13a4 | (unique, 0x10000706, 2) = subpiece((ram, 0xa905d0, 4), (const, 0x0, 4)) | (unique, 0x10000706, 2) | (ram, 0xa905d0, 4), (const, 0x0, 4) | inferred |
| 148 | 0x4e13a4 | (unique, 0x10000815, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x10000815, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 149 | 0x4e13a4 | (unique, 0x10000a86, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a86, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x4e13a4 | (unique, 0xcb00, 8) = cast((unique, 0x10000a8e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a8e, 8) | inferred |
| 151 | 0x4e13a8 | (unique, 0x10000a9e, 8) = (unique, 0x10000a96, 8) + (unique, 0x1000081d, 8) | (unique, 0x10000a9e, 8) | (unique, 0x10000a96, 8), (unique, 0x1000081d, 8) | exact |
| 152 | 0x4e13a8 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 153 | 0x4e13a8 | (unique, 0x74f00, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x74f00, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 154 | 0x4e13a8 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x112, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x112, 4) | inferred |
| 155 | 0x4e13a8 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x112, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x112, 4) | inferred |
| 156 | 0x4e13a8 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x112, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x112, 4) | inferred |
| 157 | 0x4e13a8 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x112, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x112, 4) | inferred |
| 158 | 0x4e13a8 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x112, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x112, 4) | inferred |
| 159 | 0x4e13a8 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x112, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x112, 4) | inferred |
| 160 | 0x4e13a8 | (unique, 0x1000081d, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000081d, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 161 | 0x4e13a8 | (unique, 0x10000a96, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a96, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x4e13a8 | (unique, 0xcb00, 8) = cast((unique, 0x10000a9e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a9e, 8) | inferred |
| 163 | 0x4e13ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 164 | 0x4e13b4 | (unique, 0x10000aae, 8) = (unique, 0x10000aa6, 8) + (unique, 0x10000825, 8) | (unique, 0x10000aae, 8) | (unique, 0x10000aa6, 8), (unique, 0x10000825, 8) | exact |
| 165 | 0x4e13b4 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 166 | 0x4e13b4 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x11f, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x11f, 4) | inferred |
| 167 | 0x4e13b4 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x11f, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x11f, 4) | inferred |
| 168 | 0x4e13b4 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x11f, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x11f, 4) | inferred |
| 169 | 0x4e13b4 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x11f, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x11f, 4) | inferred |
| 170 | 0x4e13b4 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x11f, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x11f, 4) | inferred |
| 171 | 0x4e13b4 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x11f, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x11f, 4) | inferred |
| 172 | 0x4e13b4 | (unique, 0x10000825, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffe, 8) | (unique, 0x10000825, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 173 | 0x4e13b4 | (unique, 0x10000aa6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x4e13b4 | (unique, 0xcb00, 8) = cast((unique, 0x10000aae, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000aae, 8) | inferred |
| 175 | 0x4e13b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 176 | 0x4e13c0 | (unique, 0x10000abe, 8) = (unique, 0x10000ab6, 8) + (unique, 0x1000082d, 8) | (unique, 0x10000abe, 8) | (unique, 0x10000ab6, 8), (unique, 0x1000082d, 8) | exact |
| 177 | 0x4e13c0 | *((unique, 0xcb00, 8)) = (register, 0x40a0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40a0, 1) | exact |
| 178 | 0x4e13c0 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x12b, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x12b, 4) | inferred |
| 179 | 0x4e13c0 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x12b, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x12b, 4) | inferred |
| 180 | 0x4e13c0 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x12b, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x12b, 4) | inferred |
| 181 | 0x4e13c0 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x12b, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x12b, 4) | inferred |
| 182 | 0x4e13c0 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x12b, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x12b, 4) | inferred |
| 183 | 0x4e13c0 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x12b, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x12b, 4) | inferred |
| 184 | 0x4e13c0 | (unique, 0x1000082d, 8) = (register, 0x4058, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000082d, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8) | exact |
| 185 | 0x4e13c0 | (unique, 0x10000ab6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ab6, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x4e13c0 | (unique, 0xcb00, 8) = cast((unique, 0x10000abe, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000abe, 8) | inferred |
| 187 | 0x4e13c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 188 | 0x4e13c8 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 189 | 0x4e13c8 | (unique, 0x10000835, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4e13c8 | (unique, 0x10000ace, 8) = (unique, 0x10000ac6, 8) + (register, 0x4058, 8) | (unique, 0x10000ace, 8) | (unique, 0x10000ac6, 8), (register, 0x4058, 8) | exact |
| 191 | 0x4e13c8 | (unique, 0x10000ac6, 8) = cast((unique, 0x10000835, 8)) | (unique, 0x10000ac6, 8) | (unique, 0x10000835, 8) | inferred |
| 192 | 0x4e13c8 | (unique, 0xe300, 8) = cast((unique, 0x10000ace, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ace, 8) | inferred |
| 193 | 0x4e13cc | (unique, 0x24900, 2) = int_and((unique, 0x4a900, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x4a900, 2), (const, 0xffef, 2) | inferred |
| 194 | 0x4e13d0 | *((unique, 0xe300, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24900, 2) | exact |
| 195 | 0x4e13d0 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x13b, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x13b, 4) | inferred |
| 196 | 0x4e13d0 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x13b, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x13b, 4) | inferred |
| 197 | 0x4e13d0 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x13b, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x13b, 4) | inferred |
| 198 | 0x4e13d0 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x13b, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x13b, 4) | inferred |
| 199 | 0x4e13d0 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x13b, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x13b, 4) | inferred |
| 200 | 0x4e13d0 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x13b, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x13b, 4) | inferred |
| 201 | 0x4e13d0 | (unique, 0x10000845, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x4e13d0 | (unique, 0x10000ade, 8) = (unique, 0x10000ad6, 8) + (register, 0x4058, 8) | (unique, 0x10000ade, 8) | (unique, 0x10000ad6, 8), (register, 0x4058, 8) | exact |
| 203 | 0x4e13d0 | (unique, 0x10000ad6, 8) = cast((unique, 0x10000845, 8)) | (unique, 0x10000ad6, 8) | (unique, 0x10000845, 8) | inferred |
| 204 | 0x4e13d0 | (unique, 0xe300, 8) = cast((unique, 0x10000ade, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ade, 8) | inferred |
| 205 | 0x4e13d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 206 | 0x4e13d8 | (unique, 0x10000855, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4e13d8 | (unique, 0x10000aee, 8) = (unique, 0x10000ae6, 8) + (register, 0x4058, 8) | (unique, 0x10000aee, 8) | (unique, 0x10000ae6, 8), (register, 0x4058, 8) | exact |
| 208 | 0x4e13d8 | (unique, 0x10000ae6, 8) = cast((unique, 0x10000855, 8)) | (unique, 0x10000ae6, 8) | (unique, 0x10000855, 8) | inferred |
| 209 | 0x4e13d8 | (unique, 0x24100, 8) = cast((unique, 0x10000aee, 8)) | (unique, 0x24100, 8) | (unique, 0x10000aee, 8) | inferred |
| 210 | 0x4e13dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 211 | 0x4e13e0 | (unique, 0x100009e0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009e0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x4e13e0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 213 | 0x4e13e0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009e0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009e0, 2), (const, 0x0, 4) | inferred |
| 214 | 0x4e13e4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 215 | 0x4e13e8 | *((unique, 0x10000af6, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000af6, 8), (unique, 0x4a100, 1) | exact |
| 216 | 0x4e13e8 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x14f, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x14f, 4) | inferred |
| 217 | 0x4e13e8 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x14f, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x14f, 4) | inferred |
| 218 | 0x4e13e8 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x14f, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x14f, 4) | inferred |
| 219 | 0x4e13e8 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x14f, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x14f, 4) | inferred |
| 220 | 0x4e13e8 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x14f, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x14f, 4) | inferred |
| 221 | 0x4e13e8 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x14f, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x14f, 4) | inferred |
| 222 | 0x4e13e8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 223 | 0x4e13e8 | (unique, 0x10000af6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000af6, 8) | (unique, 0xbc00, 8) | inferred |
| 224 | 0x4e13ec | *((unique, 0x24100, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 2) | exact |
| 225 | 0x4e13ec | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x152, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x152, 4) | inferred |
| 226 | 0x4e13ec | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x152, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x152, 4) | inferred |
| 227 | 0x4e13ec | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x152, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x152, 4) | inferred |
| 228 | 0x4e13ec | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x152, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x152, 4) | inferred |
| 229 | 0x4e13ec | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x152, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x152, 4) | inferred |
| 230 | 0x4e13ec | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x152, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x152, 4) | inferred |
| 231 | 0x4e13f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 232 | 0x4e13f4 | (unique, 0x10000865, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4e13f4 | (unique, 0x10000b06, 8) = (unique, 0x10000afe, 8) + (register, 0x4058, 8) | (unique, 0x10000b06, 8) | (unique, 0x10000afe, 8), (register, 0x4058, 8) | exact |
| 234 | 0x4e13f4 | (unique, 0x10000afe, 8) = cast((unique, 0x10000865, 8)) | (unique, 0x10000afe, 8) | (unique, 0x10000865, 8) | inferred |
| 235 | 0x4e13f4 | (unique, 0x24100, 8) = cast((unique, 0x10000b06, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b06, 8) | inferred |
| 236 | 0x4e13f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 237 | 0x4e13fc | (unique, 0x100009e2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009e2, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 238 | 0x4e13fc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 239 | 0x4e13fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100009e2, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009e2, 2), (const, 0x0, 4) | inferred |
| 240 | 0x4e1400 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x100, 2) | inferred |
| 241 | 0x4e1404 | *((unique, 0x10000b0e, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b0e, 8), (unique, 0x4a100, 1) | exact |
| 242 | 0x4e1404 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x166, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x166, 4) | inferred |
| 243 | 0x4e1404 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x166, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x166, 4) | inferred |
| 244 | 0x4e1404 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x166, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x166, 4) | inferred |
| 245 | 0x4e1404 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x166, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x166, 4) | inferred |
| 246 | 0x4e1404 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x166, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x166, 4) | inferred |
| 247 | 0x4e1404 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x166, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x166, 4) | inferred |
| 248 | 0x4e1404 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 249 | 0x4e1404 | (unique, 0x10000b0e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b0e, 8) | (unique, 0xbc00, 8) | inferred |
| 250 | 0x4e1408 | *((unique, 0x24100, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 2) | exact |
| 251 | 0x4e1408 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x169, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x169, 4) | inferred |
| 252 | 0x4e1408 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x169, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x169, 4) | inferred |
| 253 | 0x4e1408 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x169, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x169, 4) | inferred |
| 254 | 0x4e1408 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x169, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x169, 4) | inferred |
| 255 | 0x4e1408 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x169, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x169, 4) | inferred |
| 256 | 0x4e1408 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x169, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x169, 4) | inferred |
| 257 | 0x4e140c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 258 | 0x4e1410 | (unique, 0x10000875, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4e1410 | (unique, 0x10000b1e, 8) = (unique, 0x10000b16, 8) + (register, 0x4058, 8) | (unique, 0x10000b1e, 8) | (unique, 0x10000b16, 8), (register, 0x4058, 8) | exact |
| 260 | 0x4e1410 | (unique, 0x10000b16, 8) = cast((unique, 0x10000875, 8)) | (unique, 0x10000b16, 8) | (unique, 0x10000875, 8) | inferred |
| 261 | 0x4e1410 | (unique, 0x24100, 8) = cast((unique, 0x10000b1e, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b1e, 8) | inferred |
| 262 | 0x4e1414 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 263 | 0x4e1418 | (unique, 0x100009e4, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009e4, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 264 | 0x4e1418 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 265 | 0x4e1418 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009e4, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009e4, 2), (const, 0x0, 4) | inferred |
| 266 | 0x4e141c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffbf, 2) | inferred |
| 267 | 0x4e1420 | *((unique, 0x10000b26, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b26, 8), (unique, 0x4a100, 1) | exact |
| 268 | 0x4e1420 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x17d, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x17d, 4) | inferred |
| 269 | 0x4e1420 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x17d, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x17d, 4) | inferred |
| 270 | 0x4e1420 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x17d, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x17d, 4) | inferred |
| 271 | 0x4e1420 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x17d, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x17d, 4) | inferred |
| 272 | 0x4e1420 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x17d, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x17d, 4) | inferred |
| 273 | 0x4e1420 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x17d, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x17d, 4) | inferred |
| 274 | 0x4e1420 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 275 | 0x4e1420 | (unique, 0x10000b26, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b26, 8) | (unique, 0xbc00, 8) | inferred |
| 276 | 0x4e1424 | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 277 | 0x4e1424 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x180, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x180, 4) | inferred |
| 278 | 0x4e1424 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x180, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x180, 4) | inferred |
| 279 | 0x4e1424 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x180, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x180, 4) | inferred |
| 280 | 0x4e1424 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x180, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x180, 4) | inferred |
| 281 | 0x4e1424 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x180, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x180, 4) | inferred |
| 282 | 0x4e1424 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x180, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x180, 4) | inferred |
| 283 | 0x4e1428 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 284 | 0x4e142c | (unique, 0x10000885, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x4e142c | (unique, 0x10000b36, 8) = (unique, 0x10000b2e, 8) + (register, 0x4058, 8) | (unique, 0x10000b36, 8) | (unique, 0x10000b2e, 8), (register, 0x4058, 8) | exact |
| 286 | 0x4e142c | (unique, 0x10000b2e, 8) = cast((unique, 0x10000885, 8)) | (unique, 0x10000b2e, 8) | (unique, 0x10000885, 8) | inferred |
| 287 | 0x4e142c | (unique, 0x24100, 8) = cast((unique, 0x10000b36, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b36, 8) | inferred |
| 288 | 0x4e1430 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 289 | 0x4e1434 | (unique, 0x100009e6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009e6, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x4e1434 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 291 | 0x4e1434 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009e6, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009e6, 2), (const, 0x0, 4) | inferred |
| 292 | 0x4e1438 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 293 | 0x4e143c | *((unique, 0x10000b3e, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b3e, 8), (unique, 0x4a100, 1) | exact |
| 294 | 0x4e143c | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x194, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x194, 4) | inferred |
| 295 | 0x4e143c | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x194, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x194, 4) | inferred |
| 296 | 0x4e143c | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x194, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x194, 4) | inferred |
| 297 | 0x4e143c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x194, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x194, 4) | inferred |
| 298 | 0x4e143c | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x194, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x194, 4) | inferred |
| 299 | 0x4e143c | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x194, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x194, 4) | inferred |
| 300 | 0x4e143c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 301 | 0x4e143c | (unique, 0x10000b3e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b3e, 8) | (unique, 0xbc00, 8) | inferred |
| 302 | 0x4e1440 | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 303 | 0x4e1440 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x197, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x197, 4) | inferred |
| 304 | 0x4e1440 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x197, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x197, 4) | inferred |
| 305 | 0x4e1440 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x197, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x197, 4) | inferred |
| 306 | 0x4e1440 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x197, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x197, 4) | inferred |
| 307 | 0x4e1440 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x197, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x197, 4) | inferred |
| 308 | 0x4e1440 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x197, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x197, 4) | inferred |
| 309 | 0x4e1444 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 310 | 0x4e1448 | (unique, 0x10000895, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4e1448 | (unique, 0x10000b4e, 8) = (unique, 0x10000b46, 8) + (register, 0x4058, 8) | (unique, 0x10000b4e, 8) | (unique, 0x10000b46, 8), (register, 0x4058, 8) | exact |
| 312 | 0x4e1448 | (unique, 0x10000b46, 8) = cast((unique, 0x10000895, 8)) | (unique, 0x10000b46, 8) | (unique, 0x10000895, 8) | inferred |
| 313 | 0x4e1448 | (unique, 0x24100, 8) = cast((unique, 0x10000b4e, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b4e, 8) | inferred |
| 314 | 0x4e144c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 315 | 0x4e1450 | (unique, 0x100009e8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009e8, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 316 | 0x4e1450 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 317 | 0x4e1450 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009e8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009e8, 2), (const, 0x0, 4) | inferred |
| 318 | 0x4e1454 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 319 | 0x4e1458 | *((unique, 0x10000b56, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b56, 8), (unique, 0x4a100, 1) | exact |
| 320 | 0x4e1458 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x1ab, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x1ab, 4) | inferred |
| 321 | 0x4e1458 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x1ab, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x1ab, 4) | inferred |
| 322 | 0x4e1458 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x1ab, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x1ab, 4) | inferred |
| 323 | 0x4e1458 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x1ab, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x1ab, 4) | inferred |
| 324 | 0x4e1458 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x1ab, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x1ab, 4) | inferred |
| 325 | 0x4e1458 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x1ab, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x1ab, 4) | inferred |
| 326 | 0x4e1458 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 327 | 0x4e1458 | (unique, 0x10000b56, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b56, 8) | (unique, 0xbc00, 8) | inferred |
| 328 | 0x4e145c | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 329 | 0x4e145c | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x1ae, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x1ae, 4) | inferred |
| 330 | 0x4e145c | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x1ae, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x1ae, 4) | inferred |
| 331 | 0x4e145c | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x1ae, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x1ae, 4) | inferred |
| 332 | 0x4e145c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x1ae, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x1ae, 4) | inferred |
| 333 | 0x4e145c | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x1ae, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x1ae, 4) | inferred |
| 334 | 0x4e145c | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x1ae, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x1ae, 4) | inferred |
| 335 | 0x4e1460 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 336 | 0x4e1464 | (unique, 0xe300, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 337 | 0x4e1464 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 338 | 0x4e1464 | (unique, 0x10000246, 8) = ptrsub((const, 0x0, 8), (const, 0xa908d8, 8)) | (unique, 0x10000246, 8) | (const, 0x0, 8), (const, 0xa908d8, 8) | inferred |
| 339 | 0x4e1468 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 340 | 0x4e1470 | (unique, 0x100008a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4e1470 | (unique, 0x10000b66, 8) = (unique, 0x10000b5e, 8) + (register, 0x4058, 8) | (unique, 0x10000b66, 8) | (unique, 0x10000b5e, 8), (register, 0x4058, 8) | exact |
| 342 | 0x4e1470 | (unique, 0x10000b5e, 8) = cast((unique, 0x100008a5, 8)) | (unique, 0x10000b5e, 8) | (unique, 0x100008a5, 8) | inferred |
| 343 | 0x4e1470 | (unique, 0x24100, 8) = cast((unique, 0x10000b66, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b66, 8) | inferred |
| 344 | 0x4e1478 | (unique, 0x10000213, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000213, 3) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 345 | 0x4e147c | (unique, 0x28400, 4) = int_zext((unique, 0x10000213, 3)) | (unique, 0x28400, 4) | (unique, 0x10000213, 3) | inferred |
| 346 | 0x4e1480 | (unique, 0x100001ca, 4) = int_and((unique, 0x28400, 4), (const, 0xfffbff, 4)) | (unique, 0x100001ca, 4) | (unique, 0x28400, 4), (const, 0xfffbff, 4) | inferred |
| 347 | 0x4e1484 | (unique, 0x7d00, 4) = int_left((register, 0x40a8, 4), (const, 0xa, 4)) | (unique, 0x7d00, 4) | (register, 0x40a8, 4), (const, 0xa, 4) | inferred |
| 348 | 0x4e1484 | (unique, 0x5a100, 4) = int_or((unique, 0x100001ca, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x100001ca, 4), (unique, 0x7d00, 4) | inferred |
| 349 | 0x4e1484 | (register, 0x40a8, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40a8, 4) | (unique, 0x4a300, 1) | inferred |
| 350 | 0x4e1488 | *((unique, 0x10000b6e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000b6e, 8), (unique, 0x74a00, 2) | exact |
| 351 | 0x4e1488 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 352 | 0x4e1488 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x1ec, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x1ec, 4) | inferred |
| 353 | 0x4e1488 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x1ec, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x1ec, 4) | inferred |
| 354 | 0x4e1488 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x1ec, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x1ec, 4) | inferred |
| 355 | 0x4e1488 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x1ec, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x1ec, 4) | inferred |
| 356 | 0x4e1488 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x1ec, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x1ec, 4) | inferred |
| 357 | 0x4e1488 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x1ec, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x1ec, 4) | inferred |
| 358 | 0x4e1488 | (unique, 0x10000b6e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b6e, 8) | (unique, 0x24100, 8) | inferred |
| 359 | 0x4e1490 | (unique, 0x10000b7e, 8) = (unique, 0x10000b76, 8) + (const, 0x2, 8) | (unique, 0x10000b7e, 8) | (unique, 0x10000b76, 8), (const, 0x2, 8) | exact |
| 360 | 0x4e1490 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 361 | 0x4e1490 | (unique, 0x74700, 1) = subpiece((unique, 0x100009ea, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100009ea, 4), (const, 0x0, 4) | inferred |
| 362 | 0x4e1490 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x1f1, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x1f1, 4) | inferred |
| 363 | 0x4e1490 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x1f1, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x1f1, 4) | inferred |
| 364 | 0x4e1490 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x1f1, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x1f1, 4) | inferred |
| 365 | 0x4e1490 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x1f1, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x1f1, 4) | inferred |
| 366 | 0x4e1490 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x1f1, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x1f1, 4) | inferred |
| 367 | 0x4e1490 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x1f1, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x1f1, 4) | inferred |
| 368 | 0x4e1490 | (unique, 0x100009ea, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x100009ea, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 369 | 0x4e1490 | (unique, 0x10000b76, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000b76, 8) | (unique, 0x24100, 8) | inferred |
| 370 | 0x4e1490 | (unique, 0xbc00, 8) = cast((unique, 0x10000b7e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b7e, 8) | inferred |
| 371 | 0x4e1494 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 372 | 0x4e1498 | (unique, 0x100008b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4e1498 | (unique, 0x10000b8e, 8) = (unique, 0x10000b86, 8) + (register, 0x4058, 8) | (unique, 0x10000b8e, 8) | (unique, 0x10000b86, 8), (register, 0x4058, 8) | exact |
| 374 | 0x4e1498 | (unique, 0x10000b86, 8) = cast((unique, 0x100008b5, 8)) | (unique, 0x10000b86, 8) | (unique, 0x100008b5, 8) | inferred |
| 375 | 0x4e1498 | (unique, 0x24100, 8) = cast((unique, 0x10000b8e, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b8e, 8) | inferred |
| 376 | 0x4e149c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 377 | 0x4e14a0 | (unique, 0x100009ee, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009ee, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x4e14a0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 379 | 0x4e14a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100009ee, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009ee, 2), (const, 0x0, 4) | inferred |
| 380 | 0x4e14a4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x800, 2) | inferred |
| 381 | 0x4e14a8 | *((unique, 0x10000b96, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000b96, 8), (unique, 0x4a100, 1) | exact |
| 382 | 0x4e14a8 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x205, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x205, 4) | inferred |
| 383 | 0x4e14a8 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x205, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x205, 4) | inferred |
| 384 | 0x4e14a8 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x205, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x205, 4) | inferred |
| 385 | 0x4e14a8 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x205, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x205, 4) | inferred |
| 386 | 0x4e14a8 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x205, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x205, 4) | inferred |
| 387 | 0x4e14a8 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x205, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x205, 4) | inferred |
| 388 | 0x4e14a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 389 | 0x4e14a8 | (unique, 0x10000b96, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000b96, 8) | (unique, 0xbc00, 8) | inferred |
| 390 | 0x4e14ac | *((unique, 0x24100, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 2) | exact |
| 391 | 0x4e14ac | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x208, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x208, 4) | inferred |
| 392 | 0x4e14ac | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x208, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x208, 4) | inferred |
| 393 | 0x4e14ac | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x208, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x208, 4) | inferred |
| 394 | 0x4e14ac | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x208, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x208, 4) | inferred |
| 395 | 0x4e14ac | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x208, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x208, 4) | inferred |
| 396 | 0x4e14ac | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x208, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x208, 4) | inferred |
| 397 | 0x4e14b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 398 | 0x4e14b4 | (unique, 0x100008c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x4e14b4 | (unique, 0x10000ba6, 8) = (unique, 0x10000b9e, 8) + (register, 0x4058, 8) | (unique, 0x10000ba6, 8) | (unique, 0x10000b9e, 8), (register, 0x4058, 8) | exact |
| 400 | 0x4e14b4 | (unique, 0x10000b9e, 8) = cast((unique, 0x100008c5, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x100008c5, 8) | inferred |
| 401 | 0x4e14b4 | (unique, 0x24100, 8) = cast((unique, 0x10000ba6, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ba6, 8) | inferred |
| 402 | 0x4e14b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 403 | 0x4e14bc | (unique, 0x100009f0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100009f0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 404 | 0x4e14bc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 405 | 0x4e14bc | (unique, 0x4a100, 1) = subpiece((unique, 0x100009f0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100009f0, 2), (const, 0x0, 4) | inferred |
| 406 | 0x4e14c0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xcfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xcfff, 2) | inferred |
| 407 | 0x4e14c4 | *((unique, 0x10000bae, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bae, 8), (unique, 0x4a100, 1) | exact |
| 408 | 0x4e14c4 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x21c, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x21c, 4) | inferred |
| 409 | 0x4e14c4 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x21c, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x21c, 4) | inferred |
| 410 | 0x4e14c4 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x21c, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x21c, 4) | inferred |
| 411 | 0x4e14c4 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x21c, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x21c, 4) | inferred |
| 412 | 0x4e14c4 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x21c, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x21c, 4) | inferred |
| 413 | 0x4e14c4 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x21c, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x21c, 4) | inferred |
| 414 | 0x4e14c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 415 | 0x4e14c4 | (unique, 0x10000bae, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bae, 8) | (unique, 0xbc00, 8) | inferred |
| 416 | 0x4e14c8 | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 417 | 0x4e14c8 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x21f, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x21f, 4) | inferred |
| 418 | 0x4e14c8 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x21f, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x21f, 4) | inferred |
| 419 | 0x4e14c8 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x21f, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x21f, 4) | inferred |
| 420 | 0x4e14c8 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x21f, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x21f, 4) | inferred |
| 421 | 0x4e14c8 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x21f, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x21f, 4) | inferred |
| 422 | 0x4e14c8 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x21f, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x21f, 4) | inferred |
| 423 | 0x4e14cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 424 | 0x4e14d0 | (unique, 0x100008d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x4e14d0 | (unique, 0x10000bbe, 8) = (unique, 0x10000bb6, 8) + (register, 0x4058, 8) | (unique, 0x10000bbe, 8) | (unique, 0x10000bb6, 8), (register, 0x4058, 8) | exact |
| 426 | 0x4e14d0 | (unique, 0x10000bb6, 8) = cast((unique, 0x100008d5, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x100008d5, 8) | inferred |
| 427 | 0x4e14d0 | (unique, 0x24100, 8) = cast((unique, 0x10000bbe, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bbe, 8) | inferred |
| 428 | 0x4e14d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 429 | 0x4e14d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000bc6, 8) | exact |
| 430 | 0x4e14d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 431 | 0x4e14d8 | (unique, 0x10000bc6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bc6, 8) | (unique, 0xbc00, 8) | inferred |
| 432 | 0x4e14dc | *((unique, 0x24100, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | exact |
| 433 | 0x4e14dc | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x231, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x231, 4) | inferred |
| 434 | 0x4e14dc | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x231, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x231, 4) | inferred |
| 435 | 0x4e14dc | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x231, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x231, 4) | inferred |
| 436 | 0x4e14dc | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x231, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x231, 4) | inferred |
| 437 | 0x4e14dc | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x231, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x231, 4) | inferred |
| 438 | 0x4e14dc | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x231, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x231, 4) | inferred |
| 439 | 0x4e14e4 | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 440 | 0x4e14ec | *((unique, 0x10000bce, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bce, 8), (unique, 0x74700, 1) | exact |
| 441 | 0x4e14ec | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x249, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x249, 4) | inferred |
| 442 | 0x4e14ec | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x249, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x249, 4) | inferred |
| 443 | 0x4e14ec | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x249, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x249, 4) | inferred |
| 444 | 0x4e14ec | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x249, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x249, 4) | inferred |
| 445 | 0x4e14ec | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x249, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x249, 4) | inferred |
| 446 | 0x4e14ec | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x249, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x249, 4) | inferred |
| 447 | 0x4e14ec | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 448 | 0x4e14ec | (unique, 0x10000bce, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bce, 8) | (unique, 0xbc00, 8) | inferred |
| 449 | 0x4e14f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 450 | 0x4e14f4 | (unique, 0x100008e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 451 | 0x4e14f4 | (unique, 0x10000bde, 8) = (unique, 0x10000bd6, 8) + (register, 0x4058, 8) | (unique, 0x10000bde, 8) | (unique, 0x10000bd6, 8), (register, 0x4058, 8) | exact |
| 452 | 0x4e14f4 | (unique, 0x10000bd6, 8) = cast((unique, 0x100008e5, 8)) | (unique, 0x10000bd6, 8) | (unique, 0x100008e5, 8) | inferred |
| 453 | 0x4e14f4 | (unique, 0x24100, 8) = cast((unique, 0x10000bde, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bde, 8) | inferred |
| 454 | 0x4e14f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 455 | 0x4e14fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000be6, 8) | exact |
| 456 | 0x4e14fc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 457 | 0x4e14fc | (unique, 0x10000be6, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000be6, 8) | (unique, 0xbc00, 8) | inferred |
| 458 | 0x4e1500 | *((unique, 0x24100, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a500, 2) | exact |
| 459 | 0x4e1500 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x25b, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x25b, 4) | inferred |
| 460 | 0x4e1500 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x25b, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x25b, 4) | inferred |
| 461 | 0x4e1500 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x25b, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x25b, 4) | inferred |
| 462 | 0x4e1500 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x25b, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x25b, 4) | inferred |
| 463 | 0x4e1500 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x25b, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x25b, 4) | inferred |
| 464 | 0x4e1500 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x25b, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x25b, 4) | inferred |
| 465 | 0x4e1508 | (unique, 0x1000020e, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x1000020e, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 466 | 0x4e150c | *((unique, 0x10000bee, 8)) = (unique, 0x1000020e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bee, 8), (unique, 0x1000020e, 1) | exact |
| 467 | 0x4e150c | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x277, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x277, 4) | inferred |
| 468 | 0x4e150c | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x277, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x277, 4) | inferred |
| 469 | 0x4e150c | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x277, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x277, 4) | inferred |
| 470 | 0x4e150c | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x277, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x277, 4) | inferred |
| 471 | 0x4e150c | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x277, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x277, 4) | inferred |
| 472 | 0x4e150c | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x277, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x277, 4) | inferred |
| 473 | 0x4e150c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 474 | 0x4e150c | (unique, 0x10000bee, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bee, 8) | (unique, 0xbc00, 8) | inferred |
| 475 | 0x4e1510 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 476 | 0x4e1518 | (unique, 0x10000bfe, 8) = (unique, 0x10000bf6, 8) + (unique, 0x100008f5, 8) | (unique, 0x10000bfe, 8) | (unique, 0x10000bf6, 8), (unique, 0x100008f5, 8) | exact |
| 477 | 0x4e1518 | *((unique, 0xcb00, 8)) = (const, 0x7ffe, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x7ffe, 2) | exact |
| 478 | 0x4e1518 | (ram, 0xa905c9, 1) = indirect((ram, 0xa905c9, 1), (const, 0x283, 4)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (const, 0x283, 4) | inferred |
| 479 | 0x4e1518 | (ram, 0xa905cc, 4) = indirect((ram, 0xa905cc, 4), (const, 0x283, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (const, 0x283, 4) | inferred |
| 480 | 0x4e1518 | (ram, 0xa905d0, 4) = indirect((ram, 0xa905d0, 4), (const, 0x283, 4)) | (ram, 0xa905d0, 4) | (ram, 0xa905d0, 4), (const, 0x283, 4) | inferred |
| 481 | 0x4e1518 | (ram, 0xa905d4, 4) = indirect((ram, 0xa905d4, 4), (const, 0x283, 4)) | (ram, 0xa905d4, 4) | (ram, 0xa905d4, 4), (const, 0x283, 4) | inferred |
| 482 | 0x4e1518 | (ram, 0xa90a98, 4) = indirect((ram, 0xa90a98, 4), (const, 0x283, 4)) | (ram, 0xa90a98, 4) | (ram, 0xa90a98, 4), (const, 0x283, 4) | inferred |
| 483 | 0x4e1518 | (ram, 0xa90abc, 4) = indirect((ram, 0xa90abc, 4), (const, 0x283, 4)) | (ram, 0xa90abc, 4) | (ram, 0xa90abc, 4), (const, 0x283, 4) | inferred |
| 484 | 0x4e1518 | (unique, 0x100008f5, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff6, 8) | (unique, 0x100008f5, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff6, 8) | exact |
| 485 | 0x4e1518 | (unique, 0x10000a0a, 4) = copy((ram, 0xa905d4, 4)) | (unique, 0x10000a0a, 4) | (ram, 0xa905d4, 4) | inferred |
| 486 | 0x4e1518 | (unique, 0x10000bf6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bf6, 8) | (register, 0x4000, 8) | inferred |
| 487 | 0x4e1518 | (unique, 0xcb00, 8) = cast((unique, 0x10000bfe, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bfe, 8) | inferred |
| 488 | 0x4e151c | (unique, 0x2400, 1) = int_slessequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 489 | 0x4e151c | if ((unique, 0x2400, 1)) goto (ram, 0x4e1368, 1) |  | (ram, 0x4e1368, 1), (unique, 0x2400, 1) | inferred |
| 490 | 0x4e1520 | (register, 0x4040, 8) = int_sext((ram, 0xa905d4, 4)) | (register, 0x4040, 8) | (ram, 0xa905d4, 4) | inferred |
| 491 | 0x4e1528 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa905d4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa905d4, 4) | inferred |
| 492 | 0x4e1528 | if ((unique, 0x2400, 1)) goto (ram, 0x4e16a8, 1) |  | (ram, 0x4e16a8, 1), (unique, 0x2400, 1) | inferred |
| 493 | 0x4e1530 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xa90918, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xa90918, 8) | inferred |
| 494 | 0x4e1534 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 495 | 0x4e1540 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 496 | 0x4e1540 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 497 | 0x4e1540 | (register, 0x4060, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 498 | 0x4e1540 | (ram, 0xa905c9, 1) = phi((ram, 0xa905c9, 1), (ram, 0xa905c9, 1)) | (ram, 0xa905c9, 1) | (ram, 0xa905c9, 1), (ram, 0xa905c9, 1) | inferred |
| 499 | 0x4e1540 | (ram, 0xa905cc, 4) = phi((ram, 0xa905cc, 4), (ram, 0xa905cc, 4)) | (ram, 0xa905cc, 4) | (ram, 0xa905cc, 4), (ram, 0xa905cc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x4e124c\n0x4e126c"]
    BB1["Block 1\n0x4e1270\n0x4e1274"]
    BB2["Block 2\n0x4e1278\n0x4e1284"]
    BB3["Block 3\n0x4e18e8\n0x4e190c"]
    BB4["Block 4\n0x4e1288\n0x4e12a4"]
    BB5["Block 5\n0x4e12d0\n0x4e12d0"]
    BB6["Block 6\n0x4e12a8\n0x4e12cc"]
    BB7["Block 7\n0x4e12d4\n0x4e1310"]
    BB8["Block 8\n0x4e1314\n0x4e1364"]
    BB9["Block 9\n0x4e1370\n0x4e151c"]
    BB10["Block 10\n0x4e1520\n0x4e1528"]
    BB11["Block 11\n0x4e152c\n0x4e153c"]
    BB12["Block 12\n0x4e1540\n0x4e1540"]
    BB13["Block 13\n0x4e1544\n0x4e1548"]
    BB14["Block 14\n0x4e154c\n0x4e1558"]
    BB15["Block 15\n0x4e155c\n0x4e1568"]
    BB16["Block 16\n0x4e156c\n0x4e1578"]
    BB17["Block 17\n0x4e157c\n0x4e1588"]
    BB18["Block 18\n0x4e158c\n0x4e1598"]
    BB19["Block 19\n0x4e159c\n0x4e15a8"]
    BB20["Block 20\n0x4e15ac\n0x4e15b0"]
    BB21["Block 21\n0x4e15b4\n0x4e15b8"]
    BB22["Block 22\n0x4e15bc\n0x4e15c0"]
    BB23["Block 23\n0x4e15c4\n0x4e15c8"]
    BB24["Block 24\n0x4e15cc\n0x4e15d0"]
    BB25["Block 25\n0x4e15d4\n0x4e15d8"]
    BB26["Block 26\n0x4e1600\n0x4e1600"]
    BB27["Block 27\n0x4e1604\n0x4e160c"]
    BB28["Block 28\n0x4e1610\n0x4e161c"]
    BB29["Block 29\n0x4e1620\n0x4e1624"]
    BB30["Block 30\n0x4e16a8\n0x4e16a8"]
    BB31["Block 31\n0x4e1628\n0x4e1630"]
    BB32["Block 32\n0x4e1634\n0x4e16a0"]
    BB33["Block 33\n0x4e16ac\n0x4e1700"]
    BB34["Block 34\n0x4e1704\n0x4e171c"]
    BB35["Block 35\n0x4e1730\n0x4e17a0"]
    BB36["Block 36\n0x4e17a4\n0x4e17b8"]
    BB37["Block 37\n0x4e17bc\n0x4e17c0"]
    BB38["Block 38\n0x4e17c4\n0x4e17d8"]
    BB39["Block 39\n0x4e17dc\n0x4e17e0"]
    BB40["Block 40\n0x4e17e4\n0x4e17f8"]
    BB41["Block 41\n0x4e17fc\n0x4e1800"]
    BB42["Block 42\n0x4e1804\n0x4e1818"]
    BB43["Block 43\n0x4e181c\n0x4e1828"]
    BB44["Block 44\n0x4e1720\n0x4e172c"]
    BB45["Block 45\n0x4e182c\n0x4e1834"]
    BB46["Block 46\n0x4e1838\n0x4e1854"]
    BB47["Block 47\n0x4e1858\n0x4e1884"]
    BB48["Block 48\n0x4e1888\n0x4e189c"]
    BB49["Block 49\n0x4e18a4\n0x4e18e4"]
    BB50["Block 50\n0x4e18e8\n0x4e190c"]
    BB51["Block 51\n0x4e1368\n0x4e136c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB50
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB51
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB13
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB12
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB45
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB35
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB51 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e124c | 0x4e126c | 0 | 2 |
| 1 | 0x4e1270 | 0x4e1274 | 1 | 1 |
| 2 | 0x4e1278 | 0x4e1284 | 2 | 2 |
| 3 | 0x4e18e8 | 0x4e190c | 1 | 0 |
| 4 | 0x4e1288 | 0x4e12a4 | 1 | 2 |
| 5 | 0x4e12d0 | 0x4e12d0 | 1 | 1 |
| 6 | 0x4e12a8 | 0x4e12cc | 1 | 1 |
| 7 | 0x4e12d4 | 0x4e1310 | 2 | 2 |
| 8 | 0x4e1314 | 0x4e1364 | 1 | 1 |
| 9 | 0x4e1370 | 0x4e151c | 2 | 2 |
| 10 | 0x4e1520 | 0x4e1528 | 1 | 2 |
| 11 | 0x4e152c | 0x4e153c | 1 | 1 |
| 12 | 0x4e1540 | 0x4e1540 | 2 | 1 |
| 13 | 0x4e1544 | 0x4e1548 | 2 | 2 |
| 14 | 0x4e154c | 0x4e1558 | 1 | 2 |
| 15 | 0x4e155c | 0x4e1568 | 1 | 2 |
| 16 | 0x4e156c | 0x4e1578 | 1 | 2 |
| 17 | 0x4e157c | 0x4e1588 | 1 | 2 |
| 18 | 0x4e158c | 0x4e1598 | 1 | 2 |
| 19 | 0x4e159c | 0x4e15a8 | 1 | 2 |
| 20 | 0x4e15ac | 0x4e15b0 | 1 | 2 |
| 21 | 0x4e15b4 | 0x4e15b8 | 1 | 2 |
| 22 | 0x4e15bc | 0x4e15c0 | 1 | 2 |
| 23 | 0x4e15c4 | 0x4e15c8 | 1 | 2 |
| 24 | 0x4e15cc | 0x4e15d0 | 1 | 2 |
| 25 | 0x4e15d4 | 0x4e15d8 | 1 | 2 |
| 26 | 0x4e1600 | 0x4e1600 | 6 | 1 |
| 27 | 0x4e1604 | 0x4e160c | 9 | 2 |
| 28 | 0x4e1610 | 0x4e161c | 1 | 2 |
| 29 | 0x4e1620 | 0x4e1624 | 1 | 2 |
| 30 | 0x4e16a8 | 0x4e16a8 | 3 | 1 |
| 31 | 0x4e1628 | 0x4e1630 | 1 | 1 |
| 32 | 0x4e1634 | 0x4e16a0 | 2 | 2 |
| 33 | 0x4e16ac | 0x4e1700 | 2 | 2 |
| 34 | 0x4e1704 | 0x4e171c | 1 | 1 |
| 35 | 0x4e1730 | 0x4e17a0 | 2 | 2 |
| 36 | 0x4e17a4 | 0x4e17b8 | 1 | 1 |
| 37 | 0x4e17bc | 0x4e17c0 | 2 | 2 |
| 38 | 0x4e17c4 | 0x4e17d8 | 1 | 1 |
| 39 | 0x4e17dc | 0x4e17e0 | 2 | 2 |
| 40 | 0x4e17e4 | 0x4e17f8 | 1 | 1 |
| 41 | 0x4e17fc | 0x4e1800 | 2 | 2 |
| 42 | 0x4e1804 | 0x4e1818 | 1 | 1 |
| 43 | 0x4e181c | 0x4e1828 | 2 | 2 |
| 44 | 0x4e1720 | 0x4e172c | 1 | 1 |
| 45 | 0x4e182c | 0x4e1834 | 2 | 1 |
| 46 | 0x4e1838 | 0x4e1854 | 2 | 2 |
| 47 | 0x4e1858 | 0x4e1884 | 1 | 2 |
| 48 | 0x4e1888 | 0x4e189c | 1 | 1 |
| 49 | 0x4e18a4 | 0x4e18e4 | 2 | 2 |
| 50 | 0x4e18e8 | 0x4e190c | 2 | 0 |
| 51 | 0x4e1368 | 0x4e136c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x4e124c\n0x4e126f"]
    BB1["Block 1\n0x4e1270\n0x4e1277"]
    BB2["Block 2\n0x4e1278\n0x4e1287"]
    BB3["Block 3\n0x4e1288\n0x4e12a7"]
    BB4["Block 4\n0x4e12a8\n0x4e12cf"]
    BB5["Block 5\n0x4e12d0\n0x4e12d3"]
    BB6["Block 6\n0x4e12d4\n0x4e1313"]
    BB7["Block 7\n0x4e1314\n0x4e1367"]
    BB8["Block 8\n0x4e1368\n0x4e136f"]
    BB9["Block 9\n0x4e1370\n0x4e151f"]
    BB10["Block 10\n0x4e1520\n0x4e152b"]
    BB11["Block 11\n0x4e152c\n0x4e153f"]
    BB12["Block 12\n0x4e1540\n0x4e1543"]
    BB13["Block 13\n0x4e1544\n0x4e154b"]
    BB14["Block 14\n0x4e154c\n0x4e155b"]
    BB15["Block 15\n0x4e155c\n0x4e156b"]
    BB16["Block 16\n0x4e156c\n0x4e157b"]
    BB17["Block 17\n0x4e157c\n0x4e158b"]
    BB18["Block 18\n0x4e158c\n0x4e159b"]
    BB19["Block 19\n0x4e159c\n0x4e15ab"]
    BB20["Block 20\n0x4e15ac\n0x4e15b3"]
    BB21["Block 21\n0x4e15b4\n0x4e15bb"]
    BB22["Block 22\n0x4e15bc\n0x4e15c3"]
    BB23["Block 23\n0x4e15c4\n0x4e15cb"]
    BB24["Block 24\n0x4e15cc\n0x4e15d3"]
    BB25["Block 25\n0x4e15d4\n0x4e15db"]
    BB26["Block 26\n0x4e15dc\n0x4e15e3"]
    BB27["Block 27\n0x4e15e4\n0x4e15eb"]
    BB28["Block 28\n0x4e15ec\n0x4e15f3"]
    BB29["Block 29\n0x4e15f4\n0x4e15fb"]
    BB30["Block 30\n0x4e15fc\n0x4e15ff"]
    BB31["Block 31\n0x4e1600\n0x4e1603"]
    BB32["Block 32\n0x4e1604\n0x4e160f"]
    BB33["Block 33\n0x4e1610\n0x4e161f"]
    BB34["Block 34\n0x4e1620\n0x4e1627"]
    BB35["Block 35\n0x4e1628\n0x4e1633"]
    BB36["Block 36\n0x4e1634\n0x4e16a3"]
    BB37["Block 37\n0x4e16a4\n0x4e16a7"]
    BB38["Block 38\n0x4e16a8\n0x4e16ab"]
    BB39["Block 39\n0x4e16ac\n0x4e1703"]
    BB40["Block 40\n0x4e1704\n0x4e171f"]
    BB41["Block 41\n0x4e1720\n0x4e172f"]
    BB42["Block 42\n0x4e1730\n0x4e176b"]
    BB43["Block 43\n0x4e176c\n0x4e177b"]
    BB44["Block 44\n0x4e177c\n0x4e1783"]
    BB45["Block 45\n0x4e1784\n0x4e179b"]
    BB46["Block 46\n0x4e179c\n0x4e17a3"]
    BB47["Block 47\n0x4e17a4\n0x4e17bb"]
    BB48["Block 48\n0x4e17bc\n0x4e17c3"]
    BB49["Block 49\n0x4e17c4\n0x4e17db"]
    BB50["Block 50\n0x4e17dc\n0x4e17e3"]
    BB51["Block 51\n0x4e17e4\n0x4e17fb"]
    BB52["Block 52\n0x4e17fc\n0x4e1803"]
    BB53["Block 53\n0x4e1804\n0x4e181b"]
    BB54["Block 54\n0x4e181c\n0x4e182b"]
    BB55["Block 55\n0x4e182c\n0x4e1837"]
    BB56["Block 56\n0x4e1838\n0x4e1857"]
    BB57["Block 57\n0x4e1858\n0x4e1887"]
    BB58["Block 58\n0x4e1888\n0x4e189f"]
    BB59["Block 59\n0x4e18a0\n0x4e18a3"]
    BB60["Block 60\n0x4e18a4\n0x4e18e7"]
    BB61["Block 61\n0x4e18e8\n0x4e190f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB61
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB38
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB38
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB32
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB32
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB13
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB12
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB55
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB41
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e124c | 0x4e126f | 9 |
| 1 | 0x4e1270 | 0x4e1277 | 2 |
| 2 | 0x4e1278 | 0x4e1287 | 4 |
| 3 | 0x4e1288 | 0x4e12a7 | 8 |
| 4 | 0x4e12a8 | 0x4e12cf | 10 |
| 5 | 0x4e12d0 | 0x4e12d3 | 1 |
| 6 | 0x4e12d4 | 0x4e1313 | 16 |
| 7 | 0x4e1314 | 0x4e1367 | 21 |
| 8 | 0x4e1368 | 0x4e136f | 2 |
| 9 | 0x4e1370 | 0x4e151f | 108 |
| 10 | 0x4e1520 | 0x4e152b | 3 |
| 11 | 0x4e152c | 0x4e153f | 5 |
| 12 | 0x4e1540 | 0x4e1543 | 1 |
| 13 | 0x4e1544 | 0x4e154b | 2 |
| 14 | 0x4e154c | 0x4e155b | 4 |
| 15 | 0x4e155c | 0x4e156b | 4 |
| 16 | 0x4e156c | 0x4e157b | 4 |
| 17 | 0x4e157c | 0x4e158b | 4 |
| 18 | 0x4e158c | 0x4e159b | 4 |
| 19 | 0x4e159c | 0x4e15ab | 4 |
| 20 | 0x4e15ac | 0x4e15b3 | 2 |
| 21 | 0x4e15b4 | 0x4e15bb | 2 |
| 22 | 0x4e15bc | 0x4e15c3 | 2 |
| 23 | 0x4e15c4 | 0x4e15cb | 2 |
| 24 | 0x4e15cc | 0x4e15d3 | 2 |
| 25 | 0x4e15d4 | 0x4e15db | 2 |
| 26 | 0x4e15dc | 0x4e15e3 | 2 |
| 27 | 0x4e15e4 | 0x4e15eb | 2 |
| 28 | 0x4e15ec | 0x4e15f3 | 2 |
| 29 | 0x4e15f4 | 0x4e15fb | 2 |
| 30 | 0x4e15fc | 0x4e15ff | 1 |
| 31 | 0x4e1600 | 0x4e1603 | 1 |
| 32 | 0x4e1604 | 0x4e160f | 3 |
| 33 | 0x4e1610 | 0x4e161f | 4 |
| 34 | 0x4e1620 | 0x4e1627 | 2 |
| 35 | 0x4e1628 | 0x4e1633 | 3 |
| 36 | 0x4e1634 | 0x4e16a3 | 28 |
| 37 | 0x4e16a4 | 0x4e16a7 | 1 |
| 38 | 0x4e16a8 | 0x4e16ab | 1 |
| 39 | 0x4e16ac | 0x4e1703 | 22 |
| 40 | 0x4e1704 | 0x4e171f | 7 |
| 41 | 0x4e1720 | 0x4e172f | 4 |
| 42 | 0x4e1730 | 0x4e176b | 15 |
| 43 | 0x4e176c | 0x4e177b | 4 |
| 44 | 0x4e177c | 0x4e1783 | 2 |
| 45 | 0x4e1784 | 0x4e179b | 6 |
| 46 | 0x4e179c | 0x4e17a3 | 2 |
| 47 | 0x4e17a4 | 0x4e17bb | 6 |
| 48 | 0x4e17bc | 0x4e17c3 | 2 |
| 49 | 0x4e17c4 | 0x4e17db | 6 |
| 50 | 0x4e17dc | 0x4e17e3 | 2 |
| 51 | 0x4e17e4 | 0x4e17fb | 6 |
| 52 | 0x4e17fc | 0x4e1803 | 2 |
| 53 | 0x4e1804 | 0x4e181b | 6 |
| 54 | 0x4e181c | 0x4e182b | 4 |
| 55 | 0x4e182c | 0x4e1837 | 3 |
| 56 | 0x4e1838 | 0x4e1857 | 8 |
| 57 | 0x4e1858 | 0x4e1887 | 12 |
| 58 | 0x4e1888 | 0x4e189f | 6 |
| 59 | 0x4e18a0 | 0x4e18a3 | 1 |
| 60 | 0x4e18a4 | 0x4e18e7 | 17 |
| 61 | 0x4e18e8 | 0x4e190f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 20 | 26 |
| 13 | 27 |
| 27 | 28 |
| 28 | 29 |
| 7 | 30 |
| 29 | 31 |
| 31 | 32 |
| 7 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 33 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 2 | 50 |
| 9 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | pNearestExteriorNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000af6, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000b0e, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000b26, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000b3e, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000b56, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000b6e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000b96, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000bae, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000bce, 8) |

## Call Graph

```mermaid
flowchart LR
    CompleteNewInterior["CompleteNewInterior"]
    CompleteNewInterior_caller["CompleteNewInterior"]
    CompleteNewInterior_caller --> CompleteNewInterior
    Malloc_callee["Malloc"]
    CompleteNewInterior -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    CompleteNewInterior -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    CompleteNewInterior -->|"call"| Malloc_callee
    Malloc_callee["Malloc"]
    CompleteNewInterior -->|"call"| Malloc_callee
    SetOneAdjacentNodeForThisNode_callee["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior -->|"call"| SetOneAdjacentNodeForThisNode_callee
    SetOneAdjacentNodeForThisNode_callee["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior -->|"call"| SetOneAdjacentNodeForThisNode_callee
    SetOneAdjacentNodeForThisNode_callee["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior -->|"call"| SetOneAdjacentNodeForThisNode_callee
    SetOneAdjacentNodeForThisNode_callee["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior -->|"call"| SetOneAdjacentNodeForThisNode_callee
    SetOneAdjacentNodeForThisNode_callee["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior -->|"call"| SetOneAdjacentNodeForThisNode_callee
    SetOneAdjacentNodeForThisNode_callee["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior -->|"call"| SetOneAdjacentNodeForThisNode_callee
    AddDynamicLinkBetween2Nodes_For1Node_callee["AddDynamicLinkBetween2Nodes_For1Node"]
    CompleteNewInterior -->|"call"| AddDynamicLinkBetween2Nodes_For1Node_callee
    AddDynamicLinkBetween2Nodes_For1Node_callee["AddDynamicLinkBetween2Nodes_For1Node"]
    CompleteNewInterior -->|"call"| AddDynamicLinkBetween2Nodes_For1Node_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CompleteNewInterior` | `CPathFind` | `0x329060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4e12f4` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4e16b8` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4e16cc` | No | Yes | Malloc |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4e16e0` | No | Yes | Malloc |
| `SetOneAdjacentNodeForThisNode` | `—` | `0x4e1110` | `0x4e1778` | No | No |  |
| `SetOneAdjacentNodeForThisNode` | `—` | `0x4e1110` | `0x4e1798` | No | No |  |
| `SetOneAdjacentNodeForThisNode` | `—` | `0x4e1110` | `0x4e17b8` | No | No |  |
| `SetOneAdjacentNodeForThisNode` | `—` | `0x4e1110` | `0x4e17d8` | No | No |  |
| `SetOneAdjacentNodeForThisNode` | `—` | `0x4e1110` | `0x4e17f8` | No | No |  |
| `SetOneAdjacentNodeForThisNode` | `—` | `0x4e1110` | `0x4e1818` | No | No |  |
| `AddDynamicLinkBetween2Nodes_For1Node` | `CPathFind` | `0x4e1954` | `0x4e18c4` | No | No |  |
| `AddDynamicLinkBetween2Nodes_For1Node` | `CPathFind` | `0x4e1954` | `0x4e18d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458e0` | — | — | DATA | No | Yes |
| `0x32906c` | CPathFind::CompleteNewInterior | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872440` | — | — | INDIRECTION | No | Yes |
| `0x8b7120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPathFind::CompleteNewInterior | CPathFind | WRITE | Yes | Yes |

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

