# Function: `AddDynamicLinkBetween2Nodes_For1Node`

> **Qualified Name:** `CPathFind::AddDynamicLinkBetween2Nodes_For1Node`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1954` |
| **Signature** | `void AddDynamicLinkBetween2Nodes_For1Node(CPathFind * this, CNodeAddress Node, CNodeAddress LinkedToNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x4e1954` .. `0x4e1cab` |

## Function Metadata

**Comment:**

pathfind.cpp:6711
DWARF DIE: 59cb9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddDynamicLinkBetween2Nodes_For1Node(CPathFind * this, CNodeAddress Node, CNodeAddress LinkedToNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e1954
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void AddDynamicLinkBetween2Nodes_For1Node(CPathFind * this, CNodeAddress Node, CNodeAddress LinkedToNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CNodeAddress * * | CNodeAddress
 * TYPE: CPathFind * | CPathFind
 * TYPE: Int32[16] * | Int32[16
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
 * TYPE: CPathNode * | CPathNode
 * TYPE: ushort * | ushort
 * TYPE: Int16 * | Int16
 * TYPE: ulong | ulong
 */

/* pathfind.cpp:6711
   DWARF DIE: 59cb9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddDynamicLinkBetween2Nodes_For1Node(CPathFind * this,
   CNodeAddress Node, CNodeAddress LinkedToNode) */

void __thiscall
CPathFind::AddDynamicLinkBetween2Nodes_For1Node
          (CPathFind *this,CNodeAddress Node,CNodeAddress LinkedToNode)

{
  uint uVar1;
  CNodeAddress **ppCVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  UInt16 *pUVar6;
  long lVar7;
  Int16 *pIVar8;
  ulong uVar9;
  CPathNode *pCVar10;
  ushort *puVar11;
  uint uVar12;
  Int32 (*paIVar13) [16];
  CNodeAddress *pCVar14;
  CNodeAddress *pCVar15;
  
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 FromIndex@[???]
                       Unresolved local var: Int32 ToIndex@[???]
                       Unresolved local var: CPathNode * pNode@[???] */
  uVar3 = (uint)Node & 0xffff;
  pCVar10 = this->pNodes[uVar3];
  uVar5 = (uint)Node >> 0x10;
  pIVar8 = &pCVar10[uVar5].IndexAdjacentNodes;
  iVar4 = this->NumAdjNodesOnList[uVar3];
  ppCVar2 = this->pAdjacentNodes + uVar3;
  uVar12 = (uint)*pIVar8;
  if (*pIVar8 < iVar4) {
    pCVar14 = *ppCVar2;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 FreeBlock@[???] */
    uVar9 = (ulong)(iVar4 - 0xc);
    lVar7 = ((long)iVar4 << 0x20) + -0xc00000000;
    pCVar15 = pCVar14 + iVar4;
    do {
      pUVar6 = &pCVar15->Region;
      uVar1 = (int)uVar9 + 0xc;
      uVar9 = (ulong)uVar1;
      lVar7 = lVar7 + 0xc00000000;
      pCVar15 = pCVar15 + 0xc;
    } while (*pUVar6 != 0xffff);
    puVar11 = (ushort *)&pCVar10[uVar5].field_0x20;
                    /* Begin: lexical_block_1_1
                       Unresolved local var: Int32 C@[???] */
    if ((*puVar11 & 0xf) != 0) {
      *(CNodeAddress *)((long)&pCVar14->Region + (lVar7 >> 0x1e)) = pCVar14[(int)uVar12];
      this->pAdjacentNodesDist[uVar3][lVar7 >> 0x20] = this->pAdjacentNodesDist[uVar3][(int)uVar12];
      this->pAdjacentNodesFlags[uVar3][lVar7 >> 0x20] =
           this->pAdjacentNodesFlags[uVar3][(int)uVar12];
      if ((*puVar11 & 0xe) != 0) {
        lVar7 = 1;
        do {
          *(CNodeAddress *)
           ((long)&(*ppCVar2)[lVar7].Region +
           (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2)) =
               (*ppCVar2)[(int)uVar12 + lVar7];
          this->pAdjacentNodesDist[uVar3][lVar7 + (int)uVar1] =
               this->pAdjacentNodesDist[uVar3][lVar7 + (int)uVar12];
          this->pAdjacentNodesFlags[uVar3][lVar7 + (int)uVar1] =
               this->pAdjacentNodesFlags[uVar3][lVar7 + (int)uVar12];
          lVar7 = lVar7 + 1;
        } while (lVar7 < (long)((ulong)*puVar11 & 0xf));
      }
    }
    uVar12 = uVar1;
    if (uVar3 < 0x40) {
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: Int32 k@[???] */
      if (this->OldAdjNodeIndex[uVar3][0] < 0) {
        lVar7 = 0;
        paIVar13 = this->OldAdjNodeIndex + uVar3;
      }
      else if (this->OldAdjNodeIndex[uVar3][1] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 1);
        lVar7 = 1;
      }
      else if (this->OldAdjNodeIndex[uVar3][2] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 2);
        lVar7 = 2;
      }
      else if (this->OldAdjNodeIndex[uVar3][3] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 3);
        lVar7 = 3;
      }
      else if (this->OldAdjNodeIndex[uVar3][4] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 4);
        lVar7 = 4;
      }
      else if (this->OldAdjNodeIndex[uVar3][5] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 5);
        lVar7 = 5;
      }
      else if (this->OldAdjNodeIndex[uVar3][6] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 6);
        lVar7 = 6;
      }
      else if (this->OldAdjNodeIndex[uVar3][7] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 7);
        lVar7 = 7;
      }
      else if (this->OldAdjNodeIndex[uVar3][8] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 8);
        lVar7 = 8;
      }
      else if (this->OldAdjNodeIndex[uVar3][9] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 9);
        lVar7 = 9;
      }
      else if (this->OldAdjNodeIndex[uVar3][10] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 10);
        lVar7 = 10;
      }
      else if (this->OldAdjNodeIndex[uVar3][0xb] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 0xb);
        lVar7 = 0xb;
      }
      else if (this->OldAdjNodeIndex[uVar3][0xc] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 0xc);
        lVar7 = 0xc;
      }
      else if (this->OldAdjNodeIndex[uVar3][0xd] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 0xd);
        lVar7 = 0xd;
      }
      else if (this->OldAdjNodeIndex[uVar3][0xe] < 0) {
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 0xe);
        lVar7 = 0xe;
      }
      else {
        if (-1 < this->OldAdjNodeIndex[uVar3][0xf]) goto LAB_004e1c44;
        paIVar13 = (Int32 (*) [16])(this->OldAdjNodeIndex[uVar3] + 0xf);
        lVar7 = 0xf;
      }
      (*paIVar13)[0] = (int)*pIVar8;
      this->NewAdjNodeIndex[uVar3][lVar7] = uVar1;
    }
  }
  else {
    puVar11 = (ushort *)&pCVar10[uVar5].field_0x20;
  }
LAB_004e1c44:
  (*ppCVar2)[(int)(uVar12 + (*puVar11 & 0xf))] = LinkedToNode;
  this->pAdjacentNodesDist[uVar3][(long)(int)uVar12 + ((ulong)*puVar11 & 0xf)] = '\x05';
  this->pAdjacentNodesFlags[uVar3][(long)(int)uVar12 + ((ulong)*puVar11 & 0xf)] = '\0';
  *puVar11 = *puVar11 & 0xfff0 | *puVar11 + 1 & 0xf;
  *pIVar8 = (Int16)uVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1954` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000cad, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4e1954` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4e1954` | **CAST** | `(unique, 0x10000cad, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 44 | `0x4e195c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x4e195c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e195c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4e1960` | **INT_RIGHT** | `(unique, 0x10000000, 4)` | `(unique, 0x10000cb1, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 48 | `0x4e1960` | **INT_ZEXT** | `(unique, 0x10000c79, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4e1960` | **INT_ZEXT** | `(unique, 0x10000c81, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4e1960` | **INT_ZEXT** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000000, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4e1960` | **CAST** | `(unique, 0x10000cb1, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 52 | `0x4e1970` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 53 | `0x4e1970` | **PTRADD** | `(unique, 0x10000aa1, 8)` | `(register, 0x4060, 8), (unique, 0x10000c79, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4e1970` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000aa1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4e1974` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4e1974` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4e1974` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x2448, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4e1974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4e197c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e197c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000121, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e1980` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4e1984` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4068, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 63 | `0x4e1984` | **CBRANCH** | `` | `(ram, 0x4e1b34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4e1984` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x4e1988` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 66 | `0x4e1994` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0xc, 4)` | Integer subtraction |
| 67 | `0x4e1994` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4e1998` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4088, 8), (const, 0x20, 4)` | Left bit shift |
| 69 | `0x4e1998` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfffffff400000000, 8)` | Integer addition |
| 70 | `0x4e199c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4e19a0` | **COPY** | `(unique, 0x10000c91, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 72 | `0x4e19a4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ab9, 8)` | Load value from memory address |
| 73 | `0x4e19a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4e19a4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4e19a4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000c91, 8), (unique, 0x10000c99, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4e19a4` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4e19a4` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4e19a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0xc, 4)` | Integer addition |
| 79 | `0x4e19a8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x4e19a8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x4e19ac` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (const, 0xc00000000, 8)` | Integer addition |
| 82 | `0x4e19b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bf00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 83 | `0x4e19b4` | **CBRANCH** | `` | `(ram, 0x4e19a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4e19b4` | **COPY** | `(unique, 0x10000c99, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 85 | `0x4e19c0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 86 | `0x4e19c0` | **PTRADD** | `(unique, 0x10000ad1, 8)` | `(register, 0x4060, 8), (unique, 0x10000c81, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4e19c0` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000ad1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e19c0` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000cbd, 8)` | Type cast without changing bit representation |
| 89 | `0x4e19c4` | **INT_AND** | `(unique, 0x10000098, 2)` | `(unique, 0x4a700, 2), (const, 0xf, 2)` | Bitwise AND |
| 90 | `0x4e19c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000098, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 91 | `0x4e19c8` | **CBRANCH** | `` | `(ram, 0x4e1a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4e19cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000cc5, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4e19cc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x4e19cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4e19cc` | **CAST** | `(unique, 0x10000cc5, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 96 | `0x4e19d0` | **INT_SRIGHT** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (const, 0x1e, 8)` | Signed (arithmetic) right bit shift |
| 97 | `0x4e19d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000cd9, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x4e19d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000cdd, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x4e19d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000ce1, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x4e19d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000cf5, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x4e19d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000cfd, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x4e19d8` | **CAST** | `(unique, 0x10000cd9, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 103 | `0x4e19d8` | **CAST** | `(unique, 0x10000cdd, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 104 | `0x4e19d8` | **CAST** | `(unique, 0x10000ce1, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 105 | `0x4e19d8` | **CAST** | `(unique, 0x10000cf5, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 106 | `0x4e19d8` | **CAST** | `(unique, 0x10000cfd, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 107 | `0x4e19dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 108 | `0x4e19dc` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4e19dc` | **INT_ADD** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc9, 8), (register, 0x4088, 8)` | Integer addition |
| 110 | `0x4e19dc` | **CAST** | `(unique, 0x10000cc9, 8)` | `(unique, 0x10000ae9, 8)` | Type cast without changing bit representation |
| 111 | `0x4e19dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000cd1, 8)` | Type cast without changing bit representation |
| 112 | `0x4e19e0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x4e19e0` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4e19e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4e19e4` | **INT_SRIGHT** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 116 | `0x4e19e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4e19e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x4e19ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4e19ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 120 | `0x4e19f0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x4e19f0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4e19f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4e19f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4e19f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x4e19f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4e19f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 127 | `0x4e19fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 128 | `0x4e1a00` | **INT_AND** | `(unique, 0x1000009a, 2)` | `(unique, 0x4a500, 2), (const, 0xe, 2)` | Bitwise AND |
| 129 | `0x4e1a04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000009a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 130 | `0x4e1a04` | **CBRANCH** | `` | `(ram, 0x4e1a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4e1a10` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000cf9, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x4e1a10` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x10000d01, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x4e1a10` | **CAST** | `(unique, 0x10000cf9, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 134 | `0x4e1a10` | **CAST** | `(unique, 0x10000d01, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 135 | `0x4e1a14` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Left bit shift |
| 136 | `0x4e1a14` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000030, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x4e1a14` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 138 | `0x4e1a14` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 139 | `0x4e1a14` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 140 | `0x4e1a14` | **INT_RIGHT** | `(unique, 0x10000030, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 141 | `0x4e1a1c` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4e1a1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001b1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4e1a20` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e1a20` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001c9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4e1a24` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 146 | `0x4e1a28` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 147 | `0x4e1a28` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4e1a34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x4e1a34` | **INT_ADD** | `(unique, 0x10000b01, 8)` | `(register, 0x4068, 8), (register, 0x4008, 8)` | Integer addition |
| 150 | `0x4e1a34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x10000b01, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4e1a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 152 | `0x4e1a3c` | **PTRADD** | `(unique, 0x10000b19, 8)` | `(register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4e1a3c` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000b19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4e1a3c` | **INT_ADD** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000ce5, 8), (register, 0x4078, 8)` | Integer addition |
| 155 | `0x4e1a3c` | **CAST** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000b21, 8)` | Type cast without changing bit representation |
| 156 | `0x4e1a3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ced, 8)` | Type cast without changing bit representation |
| 157 | `0x4e1a40` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 158 | `0x4e1a48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x10000b31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4e1a48` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 160 | `0x4e1a48` | **INT_ADD** | `(unique, 0x10000b31, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8)` | Integer addition |
| 161 | `0x4e1a50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x10000b39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4e1a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 163 | `0x4e1a50` | **INT_ADD** | `(unique, 0x10000b39, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8)` | Integer addition |
| 164 | `0x4e1a54` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 165 | `0x4e1a5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x10000b41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4e1a5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x4e1a5c` | **INT_ADD** | `(unique, 0x10000b41, 8)` | `(register, 0x4008, 8), (register, 0x4068, 8)` | Integer addition |
| 168 | `0x4e1a64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x10000b49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4e1a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 170 | `0x4e1a64` | **INT_ADD** | `(unique, 0x10000b49, 8)` | `(register, 0x4008, 8), (register, 0x4070, 8)` | Integer addition |
| 171 | `0x4e1a68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 172 | `0x4e1a68` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 173 | `0x4e1a6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 174 | `0x4e1a70` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xf, 8)` | Bitwise AND |
| 175 | `0x4e1a78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000d05, 8)` | Signed integer less-than (<) |
| 176 | `0x4e1a78` | **CBRANCH** | `` | `(ram, 0x4e1a28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4e1a78` | **CAST** | `(unique, 0x10000d05, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 178 | `0x4e1a80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 179 | `0x4e1a80` | **CBRANCH** | `` | `(ram, 0x4e1c44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4e1a80` | **COPY** | `(unique, 0x10000ca1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 181 | `0x4e1a88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b51, 8)` | Load value from memory address |
| 182 | `0x4e1a88` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4e1a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4e1a88` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4e1a8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 186 | `0x4e1a8c` | **CBRANCH** | `` | `(ram, 0x4e1b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4e1a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x4e1a90` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4e1a90` | **PTRADD** | `(unique, 0x10000799, 8)` | `(unique, 0x10000249, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4e1a90` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e1a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007a1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4e1a94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 193 | `0x4e1a94` | **CBRANCH** | `` | `(ram, 0x4e1b58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4e1a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x4e1a9c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4e1a9c` | **PTRADD** | `(unique, 0x100007b1, 8)` | `(unique, 0x100002a1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4e1a9c` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4e1a9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007b9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x4e1aa0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 200 | `0x4e1aa0` | **CBRANCH** | `` | `(ram, 0x4e1b68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4e1aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x4e1aa4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4e1aa4` | **PTRADD** | `(unique, 0x100007c9, 8)` | `(unique, 0x100002b9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4e1aa4` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4e1aa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007d1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4e1aa8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 207 | `0x4e1aa8` | **CBRANCH** | `` | `(ram, 0x4e1b78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4e1ab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x4e1ab0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4e1ab0` | **PTRADD** | `(unique, 0x100007e1, 8)` | `(unique, 0x10000311, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x4e1ab0` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4e1ab0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007e9, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4e1ab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 214 | `0x4e1ab4` | **CBRANCH** | `` | `(ram, 0x4e1b88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4e1ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x4e1ab8` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4e1ab8` | **PTRADD** | `(unique, 0x100007f9, 8)` | `(unique, 0x10000329, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x4e1ab8` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4e1ab8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4e1abc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 221 | `0x4e1abc` | **CBRANCH** | `` | `(ram, 0x4e1b98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4e1ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 223 | `0x4e1ac4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4e1ac4` | **PTRADD** | `(unique, 0x10000811, 8)` | `(unique, 0x10000381, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4e1ac4` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4e1ac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000819, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x4e1ac8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 228 | `0x4e1ac8` | **CBRANCH** | `` | `(ram, 0x4e1ba8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4e1acc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x4e1acc` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4e1acc` | **PTRADD** | `(unique, 0x10000829, 8)` | `(unique, 0x10000399, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4e1acc` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4e1acc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000831, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x4e1ad0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 235 | `0x4e1ad0` | **CBRANCH** | `` | `(ram, 0x4e1bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x4e1ad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x4e1ad8` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4e1ad8` | **PTRADD** | `(unique, 0x10000841, 8)` | `(unique, 0x100003f1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4e1ad8` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4e1ad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000849, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x4e1adc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 242 | `0x4e1adc` | **CBRANCH** | `` | `(ram, 0x4e1bc8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4e1ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x4e1ae0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x4e1ae0` | **PTRADD** | `(unique, 0x10000859, 8)` | `(unique, 0x10000409, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4e1ae0` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4e1ae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000861, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x4e1ae4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 249 | `0x4e1ae4` | **CBRANCH** | `` | `(ram, 0x4e1bd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x4e1aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x4e1aec` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4e1aec` | **PTRADD** | `(unique, 0x10000871, 8)` | `(unique, 0x10000461, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x4e1aec` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4e1aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000879, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4e1af0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 256 | `0x4e1af0` | **CBRANCH** | `` | `(ram, 0x4e1be8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4e1af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x4e1af4` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4e1af4` | **PTRADD** | `(unique, 0x10000889, 8)` | `(unique, 0x10000479, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x4e1af4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4e1af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000891, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4e1af8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 263 | `0x4e1af8` | **CBRANCH** | `` | `(ram, 0x4e1bf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4e1b00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x4e1b00` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4e1b00` | **PTRADD** | `(unique, 0x100008a1, 8)` | `(unique, 0x100004d1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4e1b00` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100008a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e1b00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008a9, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4e1b04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 270 | `0x4e1b04` | **CBRANCH** | `` | `(ram, 0x4e1c08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x4e1b08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x4e1b08` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4e1b08` | **PTRADD** | `(unique, 0x100008b9, 8)` | `(unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4e1b08` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100008b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e1b08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008c1, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4e1b0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 277 | `0x4e1b0c` | **CBRANCH** | `` | `(ram, 0x4e1c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4e1b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x4e1b14` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4e1b14` | **PTRADD** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000541, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4e1b14` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4e1b14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008d9, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4e1b18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 284 | `0x4e1b18` | **CBRANCH** | `` | `(ram, 0x4e1c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x4e1b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x4e1b1c` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4e1b1c` | **PTRADD** | `(unique, 0x100008e9, 8)` | `(unique, 0x10000559, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4e1b1c` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4e1b1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008f1, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4e1b20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 291 | `0x4e1b20` | **CBRANCH** | `` | `(ram, 0x4e1c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4e1b28` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4e1b28` | **PTRADD** | `(unique, 0x10000901, 8)` | `(unique, 0x10000571, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x4e1b28` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x10000901, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4e1b28` | **PTRADD** | `(unique, 0x10000d7d, 8)` | `(unique, 0x10000909, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x4e1b28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d7d, 8)` | Type cast without changing bit representation |
| 297 | `0x4e1b2c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 298 | `0x4e1b30` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 299 | `0x4e1b3c` | **PTRADD** | `(unique, 0x10000be1, 8)` | `(register, 0x4060, 8), (unique, 0x10000c89, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4e1b3c` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000be1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4e1b3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cb5, 8)` | Type cast without changing bit representation |
| 302 | `0x4e1b44` | **BRANCH** | `` | `(ram, 0x4e1c44, 1)` | Unconditional jump to target address |
| 303 | `0x4e1b4c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 304 | `0x4e1b50` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4e1b50` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000589, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x4e1b54` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 307 | `0x4e1b5c` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4e1b5c` | **PTRADD** | `(unique, 0x10000921, 8)` | `(unique, 0x100005a1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4e1b5c` | **PTRSUB** | `(unique, 0x10000929, 8)` | `(unique, 0x10000921, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4e1b5c` | **PTRADD** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000929, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4e1b5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d0d, 8)` | Type cast without changing bit representation |
| 312 | `0x4e1b60` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 313 | `0x4e1b64` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 314 | `0x4e1b6c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4e1b6c` | **PTRADD** | `(unique, 0x10000939, 8)` | `(unique, 0x100005b9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x4e1b6c` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(unique, 0x10000939, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4e1b6c` | **PTRADD** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000941, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x4e1b6c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d15, 8)` | Type cast without changing bit representation |
| 319 | `0x4e1b70` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 320 | `0x4e1b74` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 321 | `0x4e1b7c` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4e1b7c` | **PTRADD** | `(unique, 0x10000951, 8)` | `(unique, 0x100005d1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x4e1b7c` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(unique, 0x10000951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4e1b7c` | **PTRADD** | `(unique, 0x10000d1d, 8)` | `(unique, 0x10000959, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4e1b7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d1d, 8)` | Type cast without changing bit representation |
| 326 | `0x4e1b80` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 327 | `0x4e1b84` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 328 | `0x4e1b8c` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4e1b8c` | **PTRADD** | `(unique, 0x10000969, 8)` | `(unique, 0x100005e9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x4e1b8c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4e1b8c` | **PTRADD** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000971, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4e1b8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d25, 8)` | Type cast without changing bit representation |
| 333 | `0x4e1b90` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 334 | `0x4e1b94` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 335 | `0x4e1b9c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4e1b9c` | **PTRADD** | `(unique, 0x10000981, 8)` | `(unique, 0x10000601, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x4e1b9c` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4e1b9c` | **PTRADD** | `(unique, 0x10000d2d, 8)` | `(unique, 0x10000989, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x4e1b9c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d2d, 8)` | Type cast without changing bit representation |
| 340 | `0x4e1ba0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 341 | `0x4e1ba4` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 342 | `0x4e1bac` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4e1bac` | **PTRADD** | `(unique, 0x10000999, 8)` | `(unique, 0x10000619, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4e1bac` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4e1bac` | **PTRADD** | `(unique, 0x10000d35, 8)` | `(unique, 0x100009a1, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4e1bac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d35, 8)` | Type cast without changing bit representation |
| 347 | `0x4e1bb0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 348 | `0x4e1bb4` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 349 | `0x4e1bbc` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4e1bbc` | **PTRADD** | `(unique, 0x100009b1, 8)` | `(unique, 0x10000631, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4e1bbc` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4e1bbc` | **PTRADD** | `(unique, 0x10000d3d, 8)` | `(unique, 0x100009b9, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x4e1bbc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d3d, 8)` | Type cast without changing bit representation |
| 354 | `0x4e1bc0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 355 | `0x4e1bc4` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 356 | `0x4e1bcc` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4e1bcc` | **PTRADD** | `(unique, 0x100009c9, 8)` | `(unique, 0x10000649, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x4e1bcc` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4e1bcc` | **PTRADD** | `(unique, 0x10000d45, 8)` | `(unique, 0x100009d1, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4e1bcc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d45, 8)` | Type cast without changing bit representation |
| 361 | `0x4e1bd0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 362 | `0x4e1bd4` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 363 | `0x4e1bdc` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4e1bdc` | **PTRADD** | `(unique, 0x100009e1, 8)` | `(unique, 0x10000661, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x4e1bdc` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100009e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4e1bdc` | **PTRADD** | `(unique, 0x10000d4d, 8)` | `(unique, 0x100009e9, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x4e1bdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d4d, 8)` | Type cast without changing bit representation |
| 368 | `0x4e1be0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 369 | `0x4e1be4` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 370 | `0x4e1bec` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4e1bec` | **PTRADD** | `(unique, 0x100009f9, 8)` | `(unique, 0x10000679, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x4e1bec` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4e1bec` | **PTRADD** | `(unique, 0x10000d55, 8)` | `(unique, 0x10000a01, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x4e1bec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d55, 8)` | Type cast without changing bit representation |
| 375 | `0x4e1bf0` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 376 | `0x4e1bf4` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 377 | `0x4e1bfc` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4e1bfc` | **PTRADD** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000691, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4e1bfc` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0x10000a11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4e1bfc` | **PTRADD** | `(unique, 0x10000d5d, 8)` | `(unique, 0x10000a19, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x4e1bfc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d5d, 8)` | Type cast without changing bit representation |
| 382 | `0x4e1c00` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 383 | `0x4e1c04` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 384 | `0x4e1c0c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4e1c0c` | **PTRADD** | `(unique, 0x10000a29, 8)` | `(unique, 0x100006a9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x4e1c0c` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000a29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4e1c0c` | **PTRADD** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000a31, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4e1c0c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d65, 8)` | Type cast without changing bit representation |
| 389 | `0x4e1c10` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 390 | `0x4e1c14` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 391 | `0x4e1c1c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4e1c1c` | **PTRADD** | `(unique, 0x10000a41, 8)` | `(unique, 0x100006c1, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x4e1c1c` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(unique, 0x10000a41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4e1c1c` | **PTRADD** | `(unique, 0x10000d6d, 8)` | `(unique, 0x10000a49, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x4e1c1c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d6d, 8)` | Type cast without changing bit representation |
| 396 | `0x4e1c20` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 397 | `0x4e1c24` | **BRANCH** | `` | `(ram, 0x4e1c34, 1)` | Unconditional jump to target address |
| 398 | `0x4e1c2c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4e1c2c` | **PTRADD** | `(unique, 0x10000a59, 8)` | `(unique, 0x100006d9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x4e1c2c` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0x10000a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4e1c2c` | **PTRADD** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000a61, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x4e1c2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000d75, 8)` | Type cast without changing bit representation |
| 403 | `0x4e1c30` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 404 | `0x4e1c34` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 405 | `0x4e1c34` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4e1c34` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4e1c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c61, 8), (register, 0x4080, 4)` | Store value to memory address |
| 408 | `0x4e1c3c` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 409 | `0x4e1c3c` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4e1c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 411 | `0x4e1c40` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4e1c40` | **PTRADD** | `(unique, 0x10000a71, 8)` | `(unique, 0x100006f9, 8), (register, 0x4048, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4e1c40` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4e1c40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a79, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x4e1c44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 416 | `0x4e1c44` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4e1c44` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x10000ca1, 4), (unique, 0x10000ca1, 4), (unique, 0x10000ca1...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4e1c48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 419 | `0x4e1c54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xf, 4)` | Bitwise AND |
| 420 | `0x4e1c54` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 421 | `0x4e1c58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Integer addition |
| 422 | `0x4e1c5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d85, 4)` | Sign-extend integer to a larger bit-width |
| 423 | `0x4e1c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4)` | Store value to memory address |
| 424 | `0x4e1c5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x4e1c5c` | **CAST** | `(unique, 0x10000d85, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 426 | `0x4e1c60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 427 | `0x4e1c60` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 428 | `0x4e1c64` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 429 | `0x4e1c64` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4e1c64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000731, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x4e1c68` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000d89, 4)` | Sign-extend integer to a larger bit-width |
| 432 | `0x4e1c68` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000d8d, 4)` | Sign-extend integer to a larger bit-width |
| 433 | `0x4e1c68` | **CAST** | `(unique, 0x10000d89, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 434 | `0x4e1c68` | **CAST** | `(unique, 0x10000d8d, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 435 | `0x4e1c6c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xf, 8)` | Bitwise AND |
| 436 | `0x4e1c70` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8)` | Integer addition |
| 437 | `0x4e1c74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4e1c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1)` | Store value to memory address |
| 439 | `0x4e1c78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 440 | `0x4e1c78` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 441 | `0x4e1c7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x4e1c7c` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4e1c7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000749, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4e1c80` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xf, 8)` | Bitwise AND |
| 445 | `0x4e1c84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8)` | Integer addition |
| 446 | `0x4e1c88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x4e1c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 448 | `0x4e1c90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 449 | `0x4e1c98` | **INT_ADD** | `(unique, 0x100000b4, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 450 | `0x4e1c9c` | **INT_AND** | `(unique, 0x100000ae, 2)` | `(unique, 0x100000b4, 2), (const, 0xf, 2)` | Bitwise AND |
| 451 | `0x4e1c9c` | **INT_AND** | `(unique, 0x100000ac, 2)` | `(unique, 0x4a500, 2), (const, 0xfff0, 2)` | Bitwise AND |
| 452 | `0x4e1c9c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000ac, 2), (unique, 0x100000ae, 2)` | Bitwise OR |
| 453 | `0x4e1ca0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 454 | `0x4e1ca4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 455 | `0x4e1ca4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x4e1ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| STORE | Store value to memory address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar6 | (unique, 0x10000ab9, 8) | ? | — | 87 | 1537 | 1450 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 308 | 1027 | 719 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 71 | 1114 | 1043 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 99 | 1114 | 1015 |
| lVar7 | (register, 0x4008, 8) | ? | — | 308 | 1555 | 1247 |
| lVar7 | (register, 0x4008, 8) | ? | — | 216 | 1027 | 811 |
| lVar7 | (register, 0x4078, 8) | ? | — | 1108 | 1591 | 483 |
| lVar7 | (register, 0x4078, 8) | ? | — | 539 | 1108 | 569 |
| lVar7 | (register, 0x4078, 8) | ? | — | 681 | 1108 | 427 |
| lVar7 | (register, 0x4078, 8) | ? | — | 690 | 1108 | 418 |
| lVar7 | (register, 0x4078, 8) | ? | — | 702 | 1108 | 406 |
| lVar7 | (register, 0x4078, 8) | ? | — | 712 | 1108 | 396 |
| lVar7 | (register, 0x4078, 8) | ? | — | 722 | 1108 | 386 |
| lVar7 | (register, 0x4078, 8) | ? | — | 732 | 1108 | 376 |
| lVar7 | (register, 0x4078, 8) | ? | — | 742 | 1108 | 366 |
| lVar7 | (register, 0x4078, 8) | ? | — | 754 | 1108 | 354 |
| lVar7 | (register, 0x4078, 8) | ? | — | 766 | 1108 | 342 |
| lVar7 | (register, 0x4078, 8) | ? | — | 776 | 1108 | 332 |
| lVar7 | (register, 0x4078, 8) | ? | — | 786 | 1108 | 322 |
| lVar7 | (register, 0x4078, 8) | ? | — | 798 | 1108 | 310 |
| lVar7 | (register, 0x4078, 8) | ? | — | 808 | 1108 | 300 |
| lVar7 | (register, 0x4078, 8) | ? | — | 818 | 1108 | 290 |
| lVar7 | (register, 0x4078, 8) | ? | — | 821 | 1108 | 287 |
| lVar7 | (register, 0x4080, 8) | ? | — | 99 | 1114 | 1015 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 38 | 65 | 27 |
| uVar5 | (unique, 0x10000000, 4) | ? | — | 1125 | 1637 | 512 |
| ppCVar2 | (unique, 0x24100, 8) | ? | — | 61 | 1431 | 1370 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 0 | 1634 | 1634 |
| this | (register, 0x4000, 8) | ? | — | 1223 | 1427 | 204 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 92 | 1667 | 1575 |
| pCVar14 | (register, 0x4078, 8) | ? | — | 61 | 1543 | 1482 |
| pCVar15 | (unique, 0x10000c91, 8) | ? | — | 1121 | 1647 | 526 |
| pCVar15 | (unique, 0x10000c99, 8) | ? | — | 1121 | 1648 | 527 |
| pCVar15 | (register, 0x4088, 8) | ? | — | 1121 | 1538 | 417 |
| uVar12 | (unique, 0x10000ca1, 4) | ? | — | 1174 | 1649 | 475 |
| uVar12 | (register, 0x4050, 4) | ? | — | 575 | 1686 | 1111 |
| uVar12 | (register, 0x4068, 4) | ? | — | 1130 | 1666 | 536 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1683 | 595 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1682 | 594 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1681 | 593 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1680 | 592 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1679 | 591 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1678 | 590 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1677 | 589 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1676 | 588 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1675 | 587 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1674 | 586 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1673 | 585 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1672 | 584 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1671 | 583 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1670 | 582 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1669 | 581 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 1088 | 1485 | 397 |
| paIVar13 | (register, 0x4070, 8) | ? | — | 1088 | 1590 | 502 |
| LinkedToNode | (register, 0x4010, 4) | ? | — | 584 | 584 | 0 |
| pCVar10 | (register, 0x4060, 8) | ? | — | 13 | 1574 | 1561 |
| Node | (register, 0x4008, 4) | ? | — | 1652 | 1653 | 1 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 1069 | 1654 | 585 |
| puVar11 | (register, 0x4060, 8) | ? | — | 557 | 1069 | 512 |
| puVar11 | (register, 0x4060, 8) | ? | — | 119 | 1655 | 1536 |
| pIVar8 | (register, 0x4040, 8) | ? | — | 35 | 1535 | 1500 |
| uVar9 | (register, 0x4050, 8) | ? | — | 1053 | 1061 | 8 |
| uVar9 | (register, 0x4050, 8) | ? | — | 66 | 1061 | 995 |
| uVar9 | (register, 0x4050, 8) | ? | — | 95 | 1061 | 966 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| LinkedToNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| Node | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4008, 8) | 0x4e1a28 | INT_ADD@0x4e1a34, PTRADD@0x4e1a3c, INT_ADD@0x4e1a48, INT_ADD@0x4e1a50, INT_ADD@0x4e1a5c... |
| lVar7 | (register, 0x4078, 8) | 0x4e1c34 | PTRADD@0x4e1c40 |
| lVar7 | (register, 0x4080, 8) | 0x4e19a4 | INT_ADD@0x4e19ac |
| pCVar15 | (register, 0x4088, 8) | 0x4e19a4 | PTRADD@0x4e19a4, PTRSUB@0x4e19a4 |
| uVar12 | (register, 0x4050, 4) | 0x4e1c44 | INT_ADD@0x4e1c58, CAST@0x4e1c68, CAST@0x4e1c68, SUBPIECE@0x4e1ca4 |
| paIVar13 | (register, 0x4070, 8) | 0x4e1c34 | PTRSUB@0x4e1c3c |
| puVar11 | (register, 0x4060, 8) | 0x4e1c44 | LOAD@0x4e1c44, LOAD@0x4e1c60, LOAD@0x4e1c78, LOAD@0x4e1c90, STORE@0x4e1ca0 |
| uVar9 | (register, 0x4050, 8) | 0x4e19a4 | SUBPIECE@0x4e19a8 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 257

## Decompiler AST

Nodes: 958 | Edges: 957

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e1954 | — |
| block_1 | BlockNode | B1 | 0x4e1b34 | — |
| block_2 | BlockNode | B2 | 0x4e1988 | — |
| block_3 | BlockNode | B3 | 0x4e19a4 | — |
| block_4 | BlockNode | B4 | 0x4e19b8 | — |
| block_5 | BlockNode | B5 | 0x4e19cc | — |
| block_6 | BlockNode | B6 | 0x4e1a08 | — |
| block_7 | BlockNode | B7 | 0x4e1a28 | — |
| block_8 | BlockNode | B8 | 0x4e1a7c | — |
| block_9 | BlockNode | B9 | 0x4e1a84 | — |
| block_10 | BlockNode | B10 | 0x4e1b48 | — |
| block_11 | BlockNode | B11 | 0x4e1a90 | — |
| block_12 | BlockNode | B12 | 0x4e1b58 | — |
| block_13 | BlockNode | B13 | 0x4e1a98 | — |
| block_14 | BlockNode | B14 | 0x4e1b68 | — |
| block_15 | BlockNode | B15 | 0x4e1aa4 | — |
| block_16 | BlockNode | B16 | 0x4e1b78 | — |
| block_17 | BlockNode | B17 | 0x4e1aac | — |
| block_18 | BlockNode | B18 | 0x4e1b88 | — |
| block_19 | BlockNode | B19 | 0x4e1ab8 | — |
| block_20 | BlockNode | B20 | 0x4e1b98 | — |
| block_21 | BlockNode | B21 | 0x4e1ac0 | — |
| block_22 | BlockNode | B22 | 0x4e1ba8 | — |
| block_23 | BlockNode | B23 | 0x4e1acc | — |
| block_24 | BlockNode | B24 | 0x4e1bb8 | — |
| block_25 | BlockNode | B25 | 0x4e1ad4 | — |
| block_26 | BlockNode | B26 | 0x4e1bc8 | — |
| block_27 | BlockNode | B27 | 0x4e1ae0 | — |
| block_28 | BlockNode | B28 | 0x4e1bd8 | — |
| block_29 | BlockNode | B29 | 0x4e1ae8 | — |
| block_30 | BlockNode | B30 | 0x4e1be8 | — |
| block_31 | BlockNode | B31 | 0x4e1af4 | — |
| block_32 | BlockNode | B32 | 0x4e1bf8 | — |
| block_33 | BlockNode | B33 | 0x4e1afc | — |
| block_34 | BlockNode | B34 | 0x4e1c08 | — |
| block_35 | BlockNode | B35 | 0x4e1b08 | — |
| block_36 | BlockNode | B36 | 0x4e1c18 | — |
| block_37 | BlockNode | B37 | 0x4e1b10 | — |
| block_38 | BlockNode | B38 | 0x4e1c28 | — |
| block_39 | BlockNode | B39 | 0x4e1b1c | — |
| block_40 | BlockNode | B40 | 0x4e1b24 | — |
| block_41 | BlockNode | B41 | 0x4e1c34 | — |
| block_42 | BlockNode | B42 | 0x4e1c44 | — |
| stmt_0 | StmtNode | assignment | 0x4e1954 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000cad, 4), (const, 0xffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e1954 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e1954 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e1954 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e1954 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e1954 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e1954 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e1954 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e1954 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e1954 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e1954 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e1954 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e1954 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e1954 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e1954 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e1954 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e1954 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e1954 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e1954 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e1954 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e1954 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e1954 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e1954 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e1954 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e1954 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e1954 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e1954 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e1954 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e1954 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e1954 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e1954 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e1954 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e1954 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e1954 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e1954 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e1954 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e1954 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e1954 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e1954 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e1954 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e1954 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e1954 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e1954 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x24300, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e1954 | 43 |
| expr_87 | ExprNode | (unique, 0x10000cad, 4) (register, 0x4008, 4) | — | — |
| stmt_88 | StmtNode | load | 0x4e195c | 44 |
| expr_89 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e195c | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e195c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x4e1960 | 47 |
| expr_95 | ExprNode | (unique, 0x10000000, 4) (unique, 0x10000cb1, 4), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e1960 | 48 |
| expr_97 | ExprNode | (unique, 0x10000c79, 8) (unique, 0x10000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e1960 | 49 |
| expr_99 | ExprNode | (unique, 0x10000c81, 8) (unique, 0x10000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e1960 | 50 |
| expr_101 | ExprNode | (unique, 0x10000c89, 8) (unique, 0x10000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e1960 | 51 |
| expr_103 | ExprNode | (unique, 0x10000cb1, 4) (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4e1970 | 52 |
| expr_105 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e1970 | 53 |
| expr_107 | ExprNode | (unique, 0x10000aa1, 8) (register, 0x4060, 8), (unique, 0x10000c79, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x4e1970 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x10000aa1, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4e1974 | 55 |
| expr_111 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e1974 | 56 |
| expr_113 | ExprNode | (register, 0x4088, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e1974 | 57 |
| expr_115 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x2448, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e1974 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x4e197c | 59 |
| expr_119 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e197c | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000121, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x4e1980 | 61 |
| expr_123 | ExprNode | (register, 0x4068, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e1984 | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x4068, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4e1984 | 63 |
| expr_127 | ExprNode | None (ram, 0x4e1b34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e1984 | 64 |
| expr_129 | ExprNode | (register, 0x4068, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_130 | StmtNode | load | 0x4e1988 | 65 |
| expr_131 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e1994 | 66 |
| expr_133 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4cd00, 4), (const, 0xc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e1994 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (unique, 0x78c00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e1998 | 68 |
| expr_137 | ExprNode | (unique, 0x8800, 8) (register, 0x4088, 8), (const, 0x20, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e1998 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xfffffff400000000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e199c | 70 |
| expr_141 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4088, 8), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x4e19a0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000c91, 8) (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4e19a4 | 72 |
| expr_145 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (unique, 0x10000ab9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e19a4 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e19a4 | 74 |
| expr_149 | ExprNode | (register, 0x4080, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e19a4 | 75 |
| expr_151 | ExprNode | (register, 0x4088, 8) (unique, 0x10000c91, 8), (unique, 0x10000c99, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e19a4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000ab9, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e19a4 | 77 |
| expr_155 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e19a8 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0xc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e19a8 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 8) (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e19a8 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e19ac | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (const, 0xc00000000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e19b0 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4bf00, 2), (const, 0xffff, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x4e19b4 | 83 |
| expr_167 | ExprNode | None (ram, 0x4e19a4, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e19b4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c99, 8) (register, 0x4088, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4e19c0 | 85 |
| expr_171 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e19c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000ad1, 8) (register, 0x4060, 8), (unique, 0x10000c81, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x4e19c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000cbd, 8) (unique, 0x10000ad1, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e19c0 | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (unique, 0x10000cbd, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e19c4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000098, 2) (unique, 0x4a700, 2), (const, 0xf, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e19c8 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000098, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x4e19c8 | 91 |
| expr_183 | ExprNode | None (ram, 0x4e1a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e19cc | 92 |
| expr_185 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000cc5, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4e19cc | 93 |
| expr_187 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e19cc | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e19cc | 95 |
| expr_191 | ExprNode | (unique, 0x10000cc5, 4) (register, 0x4068, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e19d0 | 96 |
| expr_193 | ExprNode | (register, 0x4088, 8) (unique, 0x24100, 8), (const, 0x1e, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e19d8 | 97 |
| expr_195 | ExprNode | (register, 0x4068, 8) (unique, 0x10000cd9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e19d8 | 98 |
| expr_197 | ExprNode | (register, 0x4068, 8) (unique, 0x10000cdd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e19d8 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (unique, 0x10000ce1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e19d8 | 100 |
| expr_201 | ExprNode | (register, 0x4068, 8) (unique, 0x10000cf5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e19d8 | 101 |
| expr_203 | ExprNode | (register, 0x4068, 8) (unique, 0x10000cfd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e19d8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000cd9, 4) (register, 0x4068, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e19d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000cdd, 4) (register, 0x4068, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e19d8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000ce1, 4) (register, 0x4068, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e19d8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000cf5, 4) (register, 0x4068, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e19d8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000cfd, 4) (register, 0x4068, 4) | — | — |
| stmt_214 | StmtNode | store | 0x4e19dc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e19dc | 108 |
| expr_217 | ExprNode | (unique, 0x10000ae9, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e19dc | 109 |
| expr_219 | ExprNode | (unique, 0x10000cd1, 8) (unique, 0x10000cc9, 8), (register, 0x4088, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e19dc | 110 |
| expr_221 | ExprNode | (unique, 0x10000cc9, 8) (unique, 0x10000ae9, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e19dc | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000cd1, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4e19e0 | 112 |
| expr_225 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e19e0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e19e0 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x4e19e4 | 115 |
| expr_231 | ExprNode | (register, 0x4080, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e19e8 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | load | 0x4e19e8 | 117 |
| expr_235 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e19ec | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | store | 0x4e19ec | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_240 | StmtNode | load | 0x4e19f0 | 120 |
| expr_241 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e19f0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000199, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e19f0 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x4e19f4 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | load | 0x4e19f4 | 124 |
| expr_249 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e19f8 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | store | 0x4e19f8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_254 | StmtNode | load | 0x4e19fc | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e1a00 | 128 |
| expr_257 | ExprNode | (unique, 0x1000009a, 2) (unique, 0x4a500, 2), (const, 0xe, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e1a04 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000009a, 2), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x4e1a04 | 130 |
| expr_261 | ExprNode | None (ram, 0x4e1a7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e1a10 | 131 |
| expr_263 | ExprNode | (register, 0x4070, 8) (unique, 0x10000cf9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e1a10 | 132 |
| expr_265 | ExprNode | (register, 0x4070, 8) (unique, 0x10000d01, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e1a10 | 133 |
| expr_267 | ExprNode | (unique, 0x10000cf9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e1a10 | 134 |
| expr_269 | ExprNode | (unique, 0x10000d01, 4) (unique, 0x22f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e1a14 | 135 |
| expr_271 | ExprNode | (unique, 0x67500, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e1a14 | 136 |
| expr_273 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000030, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e1a14 | 137 |
| expr_275 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e1a14 | 138 |
| expr_277 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e1a14 | 139 |
| expr_279 | ExprNode | (register, 0x4078, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e1a14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000030, 4) (unique, 0x22f00, 4), (const, 0x1f, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e1a1c | 141 |
| expr_283 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x16c8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e1a1c | 142 |
| expr_285 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001b1, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_286 | StmtNode | assignment | 0x4e1a20 | 143 |
| expr_287 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x1908, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e1a20 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c9, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x4e1a24 | 145 |
| expr_291 | ExprNode | (register, 0x4008, 8) (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4e1a28 | 146 |
| expr_293 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e1a28 | 147 |
| expr_295 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4e1a34 | 148 |
| expr_297 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e1a34 | 149 |
| expr_299 | ExprNode | (unique, 0x10000b01, 8) (register, 0x4068, 8), (register, 0x4008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e1a34 | 150 |
| expr_301 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0x10000b01, 8), (const, 0... | — | — |
| stmt_302 | StmtNode | store | 0x4e1a3c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e1a3c | 152 |
| expr_305 | ExprNode | (unique, 0x10000b19, 8) (register, 0x4018, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x4e1a3c | 153 |
| expr_307 | ExprNode | (unique, 0x10000b21, 8) (unique, 0x10000b19, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e1a3c | 154 |
| expr_309 | ExprNode | (unique, 0x10000ced, 8) (unique, 0x10000ce5, 8), (register, 0x4078, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e1a3c | 155 |
| expr_311 | ExprNode | (unique, 0x10000ce5, 8) (unique, 0x10000b21, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e1a3c | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ced, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4e1a40 | 157 |
| expr_315 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e1a48 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0x10000b31, 8), (const, 0... | — | — |
| stmt_318 | StmtNode | load | 0x4e1a48 | 159 |
| expr_319 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e1a48 | 160 |
| expr_321 | ExprNode | (unique, 0x10000b31, 8) (register, 0x4008, 8), (register, 0x4068, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e1a50 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0x10000b39, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | store | 0x4e1a50 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e1a50 | 163 |
| expr_327 | ExprNode | (unique, 0x10000b39, 8) (register, 0x4008, 8), (register, 0x4070, 8) | — | — |
| stmt_328 | StmtNode | load | 0x4e1a54 | 164 |
| expr_329 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e1a5c | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0x10000b41, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | load | 0x4e1a5c | 166 |
| expr_333 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e1a5c | 167 |
| expr_335 | ExprNode | (unique, 0x10000b41, 8) (register, 0x4008, 8), (register, 0x4068, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e1a64 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0x10000b49, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | store | 0x4e1a64 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e1a64 | 170 |
| expr_341 | ExprNode | (unique, 0x10000b49, 8) (register, 0x4008, 8), (register, 0x4070, 8) | — | — |
| stmt_342 | StmtNode | load | 0x4e1a68 | 171 |
| expr_343 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e1a68 | 172 |
| expr_345 | ExprNode | (register, 0x4018, 8) (unique, 0x4a500, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e1a6c | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e1a70 | 174 |
| expr_349 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xf, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e1a78 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000d05, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x4e1a78 | 176 |
| expr_353 | ExprNode | None (ram, 0x4e1a28, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e1a78 | 177 |
| expr_355 | ExprNode | (unique, 0x10000d05, 8) (register, 0x4018, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e1a80 | 178 |
| expr_357 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x40, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x4e1a80 | 179 |
| expr_359 | ExprNode | None (ram, 0x4e1c44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e1a80 | 180 |
| expr_361 | ExprNode | (unique, 0x10000ca1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | load | 0x4e1a88 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000b51, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e1a88 | 182 |
| expr_365 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e1a88 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x4e1a88 | 184 |
| expr_369 | ExprNode | (unique, 0x10000b51, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e1a8c | 185 |
| expr_371 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4e1a8c | 186 |
| expr_373 | ExprNode | None (ram, 0x4e1b48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_374 | StmtNode | load | 0x4e1a90 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e1a90 | 188 |
| expr_377 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e1a90 | 189 |
| expr_379 | ExprNode | (unique, 0x10000799, 8) (unique, 0x10000249, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x4e1a90 | 190 |
| expr_381 | ExprNode | (unique, 0x100007a1, 8) (unique, 0x10000799, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e1a90 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007a1, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e1a94 | 192 |
| expr_385 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x4e1a94 | 193 |
| expr_387 | ExprNode | None (ram, 0x4e1b58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_388 | StmtNode | load | 0x4e1a9c | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e1a9c | 195 |
| expr_391 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e1a9c | 196 |
| expr_393 | ExprNode | (unique, 0x100007b1, 8) (unique, 0x100002a1, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_394 | StmtNode | assignment | 0x4e1a9c | 197 |
| expr_395 | ExprNode | (unique, 0x100007b9, 8) (unique, 0x100007b1, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e1a9c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b9, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e1aa0 | 199 |
| expr_399 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x4e1aa0 | 200 |
| expr_401 | ExprNode | None (ram, 0x4e1b68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_402 | StmtNode | load | 0x4e1aa4 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e1aa4 | 202 |
| expr_405 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e1aa4 | 203 |
| expr_407 | ExprNode | (unique, 0x100007c9, 8) (unique, 0x100002b9, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x4e1aa4 | 204 |
| expr_409 | ExprNode | (unique, 0x100007d1, 8) (unique, 0x100007c9, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e1aa4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007d1, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e1aa8 | 206 |
| expr_413 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4e1aa8 | 207 |
| expr_415 | ExprNode | None (ram, 0x4e1b78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_416 | StmtNode | load | 0x4e1ab0 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e1ab0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e1ab0 | 210 |
| expr_421 | ExprNode | (unique, 0x100007e1, 8) (unique, 0x10000311, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_422 | StmtNode | assignment | 0x4e1ab0 | 211 |
| expr_423 | ExprNode | (unique, 0x100007e9, 8) (unique, 0x100007e1, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e1ab0 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007e9, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e1ab4 | 213 |
| expr_427 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x4e1ab4 | 214 |
| expr_429 | ExprNode | None (ram, 0x4e1b88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_430 | StmtNode | load | 0x4e1ab8 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e1ab8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e1ab8 | 217 |
| expr_435 | ExprNode | (unique, 0x100007f9, 8) (unique, 0x10000329, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_436 | StmtNode | assignment | 0x4e1ab8 | 218 |
| expr_437 | ExprNode | (unique, 0x10000801, 8) (unique, 0x100007f9, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e1ab8 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000801, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e1abc | 220 |
| expr_441 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4e1abc | 221 |
| expr_443 | ExprNode | None (ram, 0x4e1b98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_444 | StmtNode | load | 0x4e1ac4 | 222 |
| expr_445 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e1ac4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x2568, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e1ac4 | 224 |
| expr_449 | ExprNode | (unique, 0x10000811, 8) (unique, 0x10000381, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_450 | StmtNode | assignment | 0x4e1ac4 | 225 |
| expr_451 | ExprNode | (unique, 0x10000819, 8) (unique, 0x10000811, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e1ac4 | 226 |
| expr_453 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000819, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e1ac8 | 227 |
| expr_455 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e1954 | (unique, 0x24300, 4) = int_and((unique, 0x10000cad, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000cad, 4), (const, 0xffff, 4) | inferred |
| 1 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 2 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 3 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 4 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 7 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 8 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 9 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 10 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 11 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 14 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 17 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 18 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 19 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 20 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 21 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 22 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 23 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 24 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 25 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 26 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 27 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 28 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 29 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 30 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 31 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 32 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 33 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 34 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 35 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 36 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 37 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 38 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 39 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 40 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 41 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x4e1954 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 43 | 0x4e1954 | (unique, 0x10000cad, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000cad, 4) | (register, 0x4008, 4) | inferred |
| 44 | 0x4e195c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x4e195c | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 46 | 0x4e195c | (unique, 0xc200, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4e1960 | (unique, 0x10000000, 4) = int_right((unique, 0x10000cb1, 4), (const, 0x10, 8)) | (unique, 0x10000000, 4) | (unique, 0x10000cb1, 4), (const, 0x10, 8) | inferred |
| 48 | 0x4e1960 | (unique, 0x10000c79, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000c79, 8) | (unique, 0x10000000, 4) | inferred |
| 49 | 0x4e1960 | (unique, 0x10000c81, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000c81, 8) | (unique, 0x10000000, 4) | inferred |
| 50 | 0x4e1960 | (unique, 0x10000c89, 8) = int_zext((unique, 0x10000000, 4)) | (unique, 0x10000c89, 8) | (unique, 0x10000000, 4) | inferred |
| 51 | 0x4e1960 | (unique, 0x10000cb1, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000cb1, 4) | (register, 0x4008, 4) | inferred |
| 52 | 0x4e1970 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 53 | 0x4e1970 | (unique, 0x10000aa1, 8) = ptradd((register, 0x4060, 8), (unique, 0x10000c79, 8), (const, 0x28, 8)) | (unique, 0x10000aa1, 8) | (register, 0x4060, 8), (unique, 0x10000c79, 8), (const, 0x28, 8) | inferred |
| 54 | 0x4e1970 | (register, 0x4040, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (unique, 0x10000aa1, 8), (const, 0x18, 8) | inferred |
| 55 | 0x4e1974 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4e1974 | (register, 0x4088, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4088, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x4e1974 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x2448, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x2448, 8) | inferred |
| 58 | 0x4e1974 | (unique, 0xc000, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4e197c | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 60 | 0x4e197c | (unique, 0x24100, 8) = ptradd((unique, 0x10000121, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000121, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4e1980 | (register, 0x4068, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4068, 4) | (unique, 0x4bf00, 2) | inferred |
| 62 | 0x4e1984 | (unique, 0x2b00, 1) = int_sless((register, 0x4068, 4), (unique, 0x4cd00, 4)) | (unique, 0x2b00, 1) | (register, 0x4068, 4), (unique, 0x4cd00, 4) | inferred |
| 63 | 0x4e1984 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e1b34, 1) |  | (ram, 0x4e1b34, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x4e1984 | (register, 0x4068, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4068, 4) | (unique, 0x4bf00, 2) | inferred |
| 65 | 0x4e1988 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 66 | 0x4e1994 | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) - (const, 0xc, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0xc, 4) | exact |
| 67 | 0x4e1994 | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 68 | 0x4e1998 | (unique, 0x8800, 8) = int_left((register, 0x4088, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4088, 8), (const, 0x20, 4) | inferred |
| 69 | 0x4e1998 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xfffffff400000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xfffffff400000000, 8) | exact |
| 70 | 0x4e199c | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4e19a0 | (unique, 0x10000c91, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000c91, 8) | (unique, 0x24100, 8) | inferred |
| 72 | 0x4e19a4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (unique, 0x10000ab9, 8) | exact |
| 73 | 0x4e19a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 74 | 0x4e19a4 | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 75 | 0x4e19a4 | (register, 0x4088, 8) = phi((unique, 0x10000c91, 8), (unique, 0x10000c99, 8)) | (register, 0x4088, 8) | (unique, 0x10000c91, 8), (unique, 0x10000c99, 8) | inferred |
| 76 | 0x4e19a4 | (unique, 0x10000ab9, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000ab9, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4e19a4 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4e19a8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0xc, 4) | exact |
| 79 | 0x4e19a8 | (register, 0x4050, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4050, 8) | (unique, 0x22f00, 4) | inferred |
| 80 | 0x4e19a8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 81 | 0x4e19ac | (unique, 0x24100, 8) = (register, 0x4080, 8) + (const, 0xc00000000, 8) | (unique, 0x24100, 8) | (register, 0x4080, 8), (const, 0xc00000000, 8) | exact |
| 82 | 0x4e19b0 | (register, 0x108, 1) = int_notequal((unique, 0x4bf00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bf00, 2), (const, 0xffff, 2) | inferred |
| 83 | 0x4e19b4 | if ((register, 0x108, 1)) goto (ram, 0x4e19a4, 1) |  | (ram, 0x4e19a4, 1), (register, 0x108, 1) | inferred |
| 84 | 0x4e19b4 | (unique, 0x10000c99, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000c99, 8) | (register, 0x4088, 8) | inferred |
| 85 | 0x4e19c0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 86 | 0x4e19c0 | (unique, 0x10000ad1, 8) = ptradd((register, 0x4060, 8), (unique, 0x10000c81, 8), (const, 0x28, 8)) | (unique, 0x10000ad1, 8) | (register, 0x4060, 8), (unique, 0x10000c81, 8), (const, 0x28, 8) | inferred |
| 87 | 0x4e19c0 | (unique, 0x10000cbd, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x20, 8)) | (unique, 0x10000cbd, 8) | (unique, 0x10000ad1, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4e19c0 | (register, 0x4060, 8) = cast((unique, 0x10000cbd, 8)) | (register, 0x4060, 8) | (unique, 0x10000cbd, 8) | inferred |
| 89 | 0x4e19c4 | (unique, 0x10000098, 2) = int_and((unique, 0x4a700, 2), (const, 0xf, 2)) | (unique, 0x10000098, 2) | (unique, 0x4a700, 2), (const, 0xf, 2) | inferred |
| 90 | 0x4e19c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000098, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000098, 2), (const, 0x0, 2) | inferred |
| 91 | 0x4e19c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4e1a7c, 1) |  | (ram, 0x4e1a7c, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x4e19cc | (unique, 0xb700, 8) = int_sext((unique, 0x10000cc5, 4)) | (unique, 0xb700, 8) | (unique, 0x10000cc5, 4) | inferred |
| 93 | 0x4e19cc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x4e19cc | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4e19cc | (unique, 0x10000cc5, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000cc5, 4) | (register, 0x4068, 4) | inferred |
| 96 | 0x4e19d0 | (register, 0x4088, 8) = int_sright((unique, 0x24100, 8), (const, 0x1e, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (const, 0x1e, 8) | inferred |
| 97 | 0x4e19d8 | (register, 0x4068, 8) = int_sext((unique, 0x10000cd9, 4)) | (register, 0x4068, 8) | (unique, 0x10000cd9, 4) | inferred |
| 98 | 0x4e19d8 | (register, 0x4068, 8) = int_sext((unique, 0x10000cdd, 4)) | (register, 0x4068, 8) | (unique, 0x10000cdd, 4) | inferred |
| 99 | 0x4e19d8 | (register, 0x4068, 8) = int_sext((unique, 0x10000ce1, 4)) | (register, 0x4068, 8) | (unique, 0x10000ce1, 4) | inferred |
| 100 | 0x4e19d8 | (register, 0x4068, 8) = int_sext((unique, 0x10000cf5, 4)) | (register, 0x4068, 8) | (unique, 0x10000cf5, 4) | inferred |
| 101 | 0x4e19d8 | (register, 0x4068, 8) = int_sext((unique, 0x10000cfd, 4)) | (register, 0x4068, 8) | (unique, 0x10000cfd, 4) | inferred |
| 102 | 0x4e19d8 | (unique, 0x10000cd9, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000cd9, 4) | (register, 0x4068, 4) | inferred |
| 103 | 0x4e19d8 | (unique, 0x10000cdd, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000cdd, 4) | (register, 0x4068, 4) | inferred |
| 104 | 0x4e19d8 | (unique, 0x10000ce1, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000ce1, 4) | (register, 0x4068, 4) | inferred |
| 105 | 0x4e19d8 | (unique, 0x10000cf5, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000cf5, 4) | (register, 0x4068, 4) | inferred |
| 106 | 0x4e19d8 | (unique, 0x10000cfd, 4) = cast((register, 0x4068, 4)) | (unique, 0x10000cfd, 4) | (register, 0x4068, 4) | inferred |
| 107 | 0x4e19dc | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 108 | 0x4e19dc | (unique, 0x10000ae9, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000ae9, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4e19dc | (unique, 0x10000cd1, 8) = (unique, 0x10000cc9, 8) + (register, 0x4088, 8) | (unique, 0x10000cd1, 8) | (unique, 0x10000cc9, 8), (register, 0x4088, 8) | exact |
| 110 | 0x4e19dc | (unique, 0x10000cc9, 8) = cast((unique, 0x10000ae9, 8)) | (unique, 0x10000cc9, 8) | (unique, 0x10000ae9, 8) | inferred |
| 111 | 0x4e19dc | (unique, 0xe300, 8) = cast((unique, 0x10000cd1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000cd1, 8) | inferred |
| 112 | 0x4e19e0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x4e19e0 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 114 | 0x4e19e0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000181, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4e19e4 | (register, 0x4080, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 116 | 0x4e19e8 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 117 | 0x4e19e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x4e19ec | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 119 | 0x4e19ec | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 120 | 0x4e19f0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x4e19f0 | (unique, 0x10000199, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x10000199, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 122 | 0x4e19f0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000199, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4e19f4 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 124 | 0x4e19f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x4e19f8 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 126 | 0x4e19f8 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 127 | 0x4e19fc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 128 | 0x4e1a00 | (unique, 0x1000009a, 2) = int_and((unique, 0x4a500, 2), (const, 0xe, 2)) | (unique, 0x1000009a, 2) | (unique, 0x4a500, 2), (const, 0xe, 2) | inferred |
| 129 | 0x4e1a04 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000009a, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000009a, 2), (const, 0x0, 2) | inferred |
| 130 | 0x4e1a04 | if ((unique, 0x31500, 1)) goto (ram, 0x4e1a7c, 1) |  | (ram, 0x4e1a7c, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x4e1a10 | (register, 0x4070, 8) = int_sext((unique, 0x10000cf9, 4)) | (register, 0x4070, 8) | (unique, 0x10000cf9, 4) | inferred |
| 132 | 0x4e1a10 | (register, 0x4070, 8) = int_sext((unique, 0x10000d01, 4)) | (register, 0x4070, 8) | (unique, 0x10000d01, 4) | inferred |
| 133 | 0x4e1a10 | (unique, 0x10000cf9, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000cf9, 4) | (unique, 0x22f00, 4) | inferred |
| 134 | 0x4e1a10 | (unique, 0x10000d01, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d01, 4) | (unique, 0x22f00, 4) | inferred |
| 135 | 0x4e1a14 | (unique, 0x67500, 8) = int_left((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 136 | 0x4e1a14 | (unique, 0x67600, 8) = int_zext((unique, 0x10000030, 4)) | (unique, 0x67600, 8) | (unique, 0x10000030, 4) | inferred |
| 137 | 0x4e1a14 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 138 | 0x4e1a14 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 139 | 0x4e1a14 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 140 | 0x4e1a14 | (unique, 0x10000030, 4) = int_right((unique, 0x22f00, 4), (const, 0x1f, 8)) | (unique, 0x10000030, 4) | (unique, 0x22f00, 4), (const, 0x1f, 8) | inferred |
| 141 | 0x4e1a1c | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 142 | 0x4e1a1c | (unique, 0x24100, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001b1, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 143 | 0x4e1a20 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 144 | 0x4e1a20 | (unique, 0x24100, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 145 | 0x4e1a24 | (register, 0x4008, 8) = copy((const, 0x1, 8)) | (register, 0x4008, 8) | (const, 0x1, 8) | inferred |
| 146 | 0x4e1a28 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 147 | 0x4e1a28 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x4e1a34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x4e1a34 | (unique, 0x10000b01, 8) = (register, 0x4068, 8) + (register, 0x4008, 8) | (unique, 0x10000b01, 8) | (register, 0x4068, 8), (register, 0x4008, 8) | exact |
| 150 | 0x4e1a34 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000b01, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x10000b01, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4e1a3c | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 152 | 0x4e1a3c | (unique, 0x10000b19, 8) = ptradd((register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b19, 8) | (register, 0x4018, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 153 | 0x4e1a3c | (unique, 0x10000b21, 8) = ptrsub((unique, 0x10000b19, 8), (const, 0x0, 8)) | (unique, 0x10000b21, 8) | (unique, 0x10000b19, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4e1a3c | (unique, 0x10000ced, 8) = (unique, 0x10000ce5, 8) + (register, 0x4078, 8) | (unique, 0x10000ced, 8) | (unique, 0x10000ce5, 8), (register, 0x4078, 8) | exact |
| 155 | 0x4e1a3c | (unique, 0x10000ce5, 8) = cast((unique, 0x10000b21, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x10000b21, 8) | inferred |
| 156 | 0x4e1a3c | (unique, 0xe300, 8) = cast((unique, 0x10000ced, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ced, 8) | inferred |
| 157 | 0x4e1a40 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 158 | 0x4e1a48 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000b31, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x10000b31, 8), (const, 0x1, 8) | inferred |
| 159 | 0x4e1a48 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 160 | 0x4e1a48 | (unique, 0x10000b31, 8) = (register, 0x4008, 8) + (register, 0x4068, 8) | (unique, 0x10000b31, 8) | (register, 0x4008, 8), (register, 0x4068, 8) | exact |
| 161 | 0x4e1a50 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000b39, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x10000b39, 8), (const, 0x1, 8) | inferred |
| 162 | 0x4e1a50 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 163 | 0x4e1a50 | (unique, 0x10000b39, 8) = (register, 0x4008, 8) + (register, 0x4070, 8) | (unique, 0x10000b39, 8) | (register, 0x4008, 8), (register, 0x4070, 8) | exact |
| 164 | 0x4e1a54 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 165 | 0x4e1a5c | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000b41, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x10000b41, 8), (const, 0x1, 8) | inferred |
| 166 | 0x4e1a5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x4e1a5c | (unique, 0x10000b41, 8) = (register, 0x4008, 8) + (register, 0x4068, 8) | (unique, 0x10000b41, 8) | (register, 0x4008, 8), (register, 0x4068, 8) | exact |
| 168 | 0x4e1a64 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000b49, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x10000b49, 8), (const, 0x1, 8) | inferred |
| 169 | 0x4e1a64 | *((unique, 0xe300, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1) | exact |
| 170 | 0x4e1a64 | (unique, 0x10000b49, 8) = (register, 0x4008, 8) + (register, 0x4070, 8) | (unique, 0x10000b49, 8) | (register, 0x4008, 8), (register, 0x4070, 8) | exact |
| 171 | 0x4e1a68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 172 | 0x4e1a68 | (register, 0x4018, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 8) | (unique, 0x4a500, 2) | inferred |
| 173 | 0x4e1a6c | (unique, 0x23700, 8) = (register, 0x4008, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 174 | 0x4e1a70 | (register, 0x4018, 8) = int_and((register, 0x4018, 8), (const, 0xf, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xf, 8) | inferred |
| 175 | 0x4e1a78 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000d05, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000d05, 8) | inferred |
| 176 | 0x4e1a78 | if ((unique, 0x2400, 1)) goto (ram, 0x4e1a28, 1) |  | (ram, 0x4e1a28, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x4e1a78 | (unique, 0x10000d05, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000d05, 8) | (register, 0x4018, 8) | inferred |
| 178 | 0x4e1a80 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x40, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x40, 4) | inferred |
| 179 | 0x4e1a80 | if ((unique, 0x1d00, 1)) goto (ram, 0x4e1c44, 1) |  | (ram, 0x4e1c44, 1), (unique, 0x1d00, 1) | inferred |
| 180 | 0x4e1a80 | (unique, 0x10000ca1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000ca1, 4) | (unique, 0x22f00, 4) | inferred |
| 181 | 0x4e1a88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000b51, 8) | exact |
| 182 | 0x4e1a88 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 183 | 0x4e1a88 | (unique, 0xc000, 8) = ptradd((unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 184 | 0x4e1a88 | (unique, 0x10000b51, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000b51, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4e1a8c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 186 | 0x4e1a8c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1b48, 1) |  | (ram, 0x4e1b48, 1), (unique, 0x30c00, 1) | inferred |
| 187 | 0x4e1a90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x4e1a90 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 189 | 0x4e1a90 | (unique, 0x10000799, 8) = ptradd((unique, 0x10000249, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000799, 8) | (unique, 0x10000249, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 190 | 0x4e1a90 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4e1a90 | (unique, 0xc000, 8) = ptradd((unique, 0x100007a1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 192 | 0x4e1a94 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 193 | 0x4e1a94 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1b58, 1) |  | (ram, 0x4e1b58, 1), (unique, 0x30c00, 1) | inferred |
| 194 | 0x4e1a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x4e1a9c | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 196 | 0x4e1a9c | (unique, 0x100007b1, 8) = ptradd((unique, 0x100002a1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100002a1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 197 | 0x4e1a9c | (unique, 0x100007b9, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4e1a9c | (unique, 0xc000, 8) = ptradd((unique, 0x100007b9, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b9, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 199 | 0x4e1aa0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x4e1aa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1b68, 1) |  | (ram, 0x4e1b68, 1), (unique, 0x30c00, 1) | inferred |
| 201 | 0x4e1aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x4e1aa4 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 203 | 0x4e1aa4 | (unique, 0x100007c9, 8) = ptradd((unique, 0x100002b9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100002b9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 204 | 0x4e1aa4 | (unique, 0x100007d1, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x0, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100007c9, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4e1aa4 | (unique, 0xc000, 8) = ptradd((unique, 0x100007d1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 206 | 0x4e1aa8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 207 | 0x4e1aa8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1b78, 1) |  | (ram, 0x4e1b78, 1), (unique, 0x30c00, 1) | inferred |
| 208 | 0x4e1ab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x4e1ab0 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 210 | 0x4e1ab0 | (unique, 0x100007e1, 8) = ptradd((unique, 0x10000311, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100007e1, 8) | (unique, 0x10000311, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 211 | 0x4e1ab0 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (const, 0x0, 8) | inferred |
| 212 | 0x4e1ab0 | (unique, 0xc000, 8) = ptradd((unique, 0x100007e9, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e9, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 213 | 0x4e1ab4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 214 | 0x4e1ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1b88, 1) |  | (ram, 0x4e1b88, 1), (unique, 0x30c00, 1) | inferred |
| 215 | 0x4e1ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x4e1ab8 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 217 | 0x4e1ab8 | (unique, 0x100007f9, 8) = ptradd((unique, 0x10000329, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100007f9, 8) | (unique, 0x10000329, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 218 | 0x4e1ab8 | (unique, 0x10000801, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x0, 8)) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x0, 8) | inferred |
| 219 | 0x4e1ab8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000801, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000801, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 220 | 0x4e1abc | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 221 | 0x4e1abc | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1b98, 1) |  | (ram, 0x4e1b98, 1), (unique, 0x30c00, 1) | inferred |
| 222 | 0x4e1ac4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 223 | 0x4e1ac4 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 224 | 0x4e1ac4 | (unique, 0x10000811, 8) = ptradd((unique, 0x10000381, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000381, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 225 | 0x4e1ac4 | (unique, 0x10000819, 8) = ptrsub((unique, 0x10000811, 8), (const, 0x0, 8)) | (unique, 0x10000819, 8) | (unique, 0x10000811, 8), (const, 0x0, 8) | inferred |
| 226 | 0x4e1ac4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000819, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000819, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 227 | 0x4e1ac8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 228 | 0x4e1ac8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1ba8, 1) |  | (ram, 0x4e1ba8, 1), (unique, 0x30c00, 1) | inferred |
| 229 | 0x4e1acc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x4e1acc | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 231 | 0x4e1acc | (unique, 0x10000829, 8) = ptradd((unique, 0x10000399, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000829, 8) | (unique, 0x10000399, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 232 | 0x4e1acc | (unique, 0x10000831, 8) = ptrsub((unique, 0x10000829, 8), (const, 0x0, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000829, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4e1acc | (unique, 0xc000, 8) = ptradd((unique, 0x10000831, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000831, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 234 | 0x4e1ad0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 235 | 0x4e1ad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1bb8, 1) |  | (ram, 0x4e1bb8, 1), (unique, 0x30c00, 1) | inferred |
| 236 | 0x4e1ad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x4e1ad8 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 238 | 0x4e1ad8 | (unique, 0x10000841, 8) = ptradd((unique, 0x100003f1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000841, 8) | (unique, 0x100003f1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 239 | 0x4e1ad8 | (unique, 0x10000849, 8) = ptrsub((unique, 0x10000841, 8), (const, 0x0, 8)) | (unique, 0x10000849, 8) | (unique, 0x10000841, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4e1ad8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000849, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000849, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 241 | 0x4e1adc | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 242 | 0x4e1adc | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1bc8, 1) |  | (ram, 0x4e1bc8, 1), (unique, 0x30c00, 1) | inferred |
| 243 | 0x4e1ae0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x4e1ae0 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 245 | 0x4e1ae0 | (unique, 0x10000859, 8) = ptradd((unique, 0x10000409, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000859, 8) | (unique, 0x10000409, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 246 | 0x4e1ae0 | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000859, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4e1ae0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000861, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000861, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 248 | 0x4e1ae4 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 249 | 0x4e1ae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1bd8, 1) |  | (ram, 0x4e1bd8, 1), (unique, 0x30c00, 1) | inferred |
| 250 | 0x4e1aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x4e1aec | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 252 | 0x4e1aec | (unique, 0x10000871, 8) = ptradd((unique, 0x10000461, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000871, 8) | (unique, 0x10000461, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 253 | 0x4e1aec | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000871, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4e1aec | (unique, 0xc000, 8) = ptradd((unique, 0x10000879, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000879, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 255 | 0x4e1af0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 256 | 0x4e1af0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1be8, 1) |  | (ram, 0x4e1be8, 1), (unique, 0x30c00, 1) | inferred |
| 257 | 0x4e1af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x4e1af4 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 259 | 0x4e1af4 | (unique, 0x10000889, 8) = ptradd((unique, 0x10000479, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000479, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 260 | 0x4e1af4 | (unique, 0x10000891, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x0, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000889, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4e1af4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000891, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000891, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 262 | 0x4e1af8 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 263 | 0x4e1af8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1bf8, 1) |  | (ram, 0x4e1bf8, 1), (unique, 0x30c00, 1) | inferred |
| 264 | 0x4e1b00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x4e1b00 | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 266 | 0x4e1b00 | (unique, 0x100008a1, 8) = ptradd((unique, 0x100004d1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100008a1, 8) | (unique, 0x100004d1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 267 | 0x4e1b00 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x100008a1, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100008a1, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4e1b00 | (unique, 0xc000, 8) = ptradd((unique, 0x100008a9, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a9, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 269 | 0x4e1b04 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 270 | 0x4e1b04 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1c08, 1) |  | (ram, 0x4e1c08, 1), (unique, 0x30c00, 1) | inferred |
| 271 | 0x4e1b08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x4e1b08 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 273 | 0x4e1b08 | (unique, 0x100008b9, 8) = ptradd((unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100008b9, 8) | (unique, 0x100004e9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 274 | 0x4e1b08 | (unique, 0x100008c1, 8) = ptrsub((unique, 0x100008b9, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x100008b9, 8), (const, 0x0, 8) | inferred |
| 275 | 0x4e1b08 | (unique, 0xc000, 8) = ptradd((unique, 0x100008c1, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c1, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 276 | 0x4e1b0c | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 277 | 0x4e1b0c | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1c18, 1) |  | (ram, 0x4e1c18, 1), (unique, 0x30c00, 1) | inferred |
| 278 | 0x4e1b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x4e1b14 | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 280 | 0x4e1b14 | (unique, 0x100008d1, 8) = ptradd((unique, 0x10000541, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100008d1, 8) | (unique, 0x10000541, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 281 | 0x4e1b14 | (unique, 0x100008d9, 8) = ptrsub((unique, 0x100008d1, 8), (const, 0x0, 8)) | (unique, 0x100008d9, 8) | (unique, 0x100008d1, 8), (const, 0x0, 8) | inferred |
| 282 | 0x4e1b14 | (unique, 0xc000, 8) = ptradd((unique, 0x100008d9, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d9, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 283 | 0x4e1b18 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 284 | 0x4e1b18 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1c28, 1) |  | (ram, 0x4e1c28, 1), (unique, 0x30c00, 1) | inferred |
| 285 | 0x4e1b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x4e1b1c | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 287 | 0x4e1b1c | (unique, 0x100008e9, 8) = ptradd((unique, 0x10000559, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100008e9, 8) | (unique, 0x10000559, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 288 | 0x4e1b1c | (unique, 0x100008f1, 8) = ptrsub((unique, 0x100008e9, 8), (const, 0x0, 8)) | (unique, 0x100008f1, 8) | (unique, 0x100008e9, 8), (const, 0x0, 8) | inferred |
| 289 | 0x4e1b1c | (unique, 0xc000, 8) = ptradd((unique, 0x100008f1, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f1, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 290 | 0x4e1b20 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 291 | 0x4e1b20 | if ((unique, 0x30c00, 1)) goto (ram, 0x4e1c44, 1) |  | (ram, 0x4e1c44, 1), (unique, 0x30c00, 1) | inferred |
| 292 | 0x4e1b28 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 293 | 0x4e1b28 | (unique, 0x10000901, 8) = ptradd((unique, 0x10000571, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000901, 8) | (unique, 0x10000571, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 294 | 0x4e1b28 | (unique, 0x10000909, 8) = ptrsub((unique, 0x10000901, 8), (const, 0x0, 8)) | (unique, 0x10000909, 8) | (unique, 0x10000901, 8), (const, 0x0, 8) | inferred |
| 295 | 0x4e1b28 | (unique, 0x10000d7d, 8) = ptradd((unique, 0x10000909, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x10000d7d, 8) | (unique, 0x10000909, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 296 | 0x4e1b28 | (unique, 0x24100, 8) = cast((unique, 0x10000d7d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d7d, 8) | inferred |
| 297 | 0x4e1b2c | (register, 0x4078, 8) = copy((const, 0xf, 8)) | (register, 0x4078, 8) | (const, 0xf, 8) | inferred |
| 298 | 0x4e1b30 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 299 | 0x4e1b3c | (unique, 0x10000be1, 8) = ptradd((register, 0x4060, 8), (unique, 0x10000c89, 8), (const, 0x28, 8)) | (unique, 0x10000be1, 8) | (register, 0x4060, 8), (unique, 0x10000c89, 8), (const, 0x28, 8) | inferred |
| 300 | 0x4e1b3c | (unique, 0x10000cb5, 8) = ptrsub((unique, 0x10000be1, 8), (const, 0x20, 8)) | (unique, 0x10000cb5, 8) | (unique, 0x10000be1, 8), (const, 0x20, 8) | inferred |
| 301 | 0x4e1b3c | (unique, 0x23700, 8) = cast((unique, 0x10000cb5, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cb5, 8) | inferred |
| 302 | 0x4e1b44 | branch((ram, 0x4e1c44, 1)) |  | (ram, 0x4e1c44, 1) | inferred |
| 303 | 0x4e1b4c | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 304 | 0x4e1b50 | (unique, 0x10000589, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 305 | 0x4e1b50 | (unique, 0x24100, 8) = ptradd((unique, 0x10000589, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000589, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 306 | 0x4e1b54 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 307 | 0x4e1b5c | (unique, 0x100005a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 308 | 0x4e1b5c | (unique, 0x10000921, 8) = ptradd((unique, 0x100005a1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000921, 8) | (unique, 0x100005a1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 309 | 0x4e1b5c | (unique, 0x10000929, 8) = ptrsub((unique, 0x10000921, 8), (const, 0x0, 8)) | (unique, 0x10000929, 8) | (unique, 0x10000921, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4e1b5c | (unique, 0x10000d0d, 8) = ptradd((unique, 0x10000929, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000d0d, 8) | (unique, 0x10000929, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 311 | 0x4e1b5c | (unique, 0x24100, 8) = cast((unique, 0x10000d0d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d0d, 8) | inferred |
| 312 | 0x4e1b60 | (register, 0x4078, 8) = copy((const, 0x1, 8)) | (register, 0x4078, 8) | (const, 0x1, 8) | inferred |
| 313 | 0x4e1b64 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 314 | 0x4e1b6c | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 315 | 0x4e1b6c | (unique, 0x10000939, 8) = ptradd((unique, 0x100005b9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000939, 8) | (unique, 0x100005b9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 316 | 0x4e1b6c | (unique, 0x10000941, 8) = ptrsub((unique, 0x10000939, 8), (const, 0x0, 8)) | (unique, 0x10000941, 8) | (unique, 0x10000939, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4e1b6c | (unique, 0x10000d15, 8) = ptradd((unique, 0x10000941, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000d15, 8) | (unique, 0x10000941, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 318 | 0x4e1b6c | (unique, 0x24100, 8) = cast((unique, 0x10000d15, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d15, 8) | inferred |
| 319 | 0x4e1b70 | (register, 0x4078, 8) = copy((const, 0x2, 8)) | (register, 0x4078, 8) | (const, 0x2, 8) | inferred |
| 320 | 0x4e1b74 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 321 | 0x4e1b7c | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 322 | 0x4e1b7c | (unique, 0x10000951, 8) = ptradd((unique, 0x100005d1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000951, 8) | (unique, 0x100005d1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 323 | 0x4e1b7c | (unique, 0x10000959, 8) = ptrsub((unique, 0x10000951, 8), (const, 0x0, 8)) | (unique, 0x10000959, 8) | (unique, 0x10000951, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4e1b7c | (unique, 0x10000d1d, 8) = ptradd((unique, 0x10000959, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000d1d, 8) | (unique, 0x10000959, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 325 | 0x4e1b7c | (unique, 0x24100, 8) = cast((unique, 0x10000d1d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d1d, 8) | inferred |
| 326 | 0x4e1b80 | (register, 0x4078, 8) = copy((const, 0x3, 8)) | (register, 0x4078, 8) | (const, 0x3, 8) | inferred |
| 327 | 0x4e1b84 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 328 | 0x4e1b8c | (unique, 0x100005e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100005e9, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 329 | 0x4e1b8c | (unique, 0x10000969, 8) = ptradd((unique, 0x100005e9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000969, 8) | (unique, 0x100005e9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 330 | 0x4e1b8c | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x0, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000969, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4e1b8c | (unique, 0x10000d25, 8) = ptradd((unique, 0x10000971, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000d25, 8) | (unique, 0x10000971, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 332 | 0x4e1b8c | (unique, 0x24100, 8) = cast((unique, 0x10000d25, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d25, 8) | inferred |
| 333 | 0x4e1b90 | (register, 0x4078, 8) = copy((const, 0x4, 8)) | (register, 0x4078, 8) | (const, 0x4, 8) | inferred |
| 334 | 0x4e1b94 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 335 | 0x4e1b9c | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 336 | 0x4e1b9c | (unique, 0x10000981, 8) = ptradd((unique, 0x10000601, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000601, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 337 | 0x4e1b9c | (unique, 0x10000989, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000981, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4e1b9c | (unique, 0x10000d2d, 8) = ptradd((unique, 0x10000989, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000d2d, 8) | (unique, 0x10000989, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 339 | 0x4e1b9c | (unique, 0x24100, 8) = cast((unique, 0x10000d2d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d2d, 8) | inferred |
| 340 | 0x4e1ba0 | (register, 0x4078, 8) = copy((const, 0x5, 8)) | (register, 0x4078, 8) | (const, 0x5, 8) | inferred |
| 341 | 0x4e1ba4 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 342 | 0x4e1bac | (unique, 0x10000619, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000619, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 343 | 0x4e1bac | (unique, 0x10000999, 8) = ptradd((unique, 0x10000619, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000999, 8) | (unique, 0x10000619, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 344 | 0x4e1bac | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x0, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000999, 8), (const, 0x0, 8) | inferred |
| 345 | 0x4e1bac | (unique, 0x10000d35, 8) = ptradd((unique, 0x100009a1, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000d35, 8) | (unique, 0x100009a1, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 346 | 0x4e1bac | (unique, 0x24100, 8) = cast((unique, 0x10000d35, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d35, 8) | inferred |
| 347 | 0x4e1bb0 | (register, 0x4078, 8) = copy((const, 0x6, 8)) | (register, 0x4078, 8) | (const, 0x6, 8) | inferred |
| 348 | 0x4e1bb4 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 349 | 0x4e1bbc | (unique, 0x10000631, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000631, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 350 | 0x4e1bbc | (unique, 0x100009b1, 8) = ptradd((unique, 0x10000631, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100009b1, 8) | (unique, 0x10000631, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 351 | 0x4e1bbc | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100009b1, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4e1bbc | (unique, 0x10000d3d, 8) = ptradd((unique, 0x100009b9, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000d3d, 8) | (unique, 0x100009b9, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 353 | 0x4e1bbc | (unique, 0x24100, 8) = cast((unique, 0x10000d3d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d3d, 8) | inferred |
| 354 | 0x4e1bc0 | (register, 0x4078, 8) = copy((const, 0x7, 8)) | (register, 0x4078, 8) | (const, 0x7, 8) | inferred |
| 355 | 0x4e1bc4 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 356 | 0x4e1bcc | (unique, 0x10000649, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 357 | 0x4e1bcc | (unique, 0x100009c9, 8) = ptradd((unique, 0x10000649, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100009c9, 8) | (unique, 0x10000649, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 358 | 0x4e1bcc | (unique, 0x100009d1, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100009c9, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4e1bcc | (unique, 0x10000d45, 8) = ptradd((unique, 0x100009d1, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000d45, 8) | (unique, 0x100009d1, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 360 | 0x4e1bcc | (unique, 0x24100, 8) = cast((unique, 0x10000d45, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d45, 8) | inferred |
| 361 | 0x4e1bd0 | (register, 0x4078, 8) = copy((const, 0x8, 8)) | (register, 0x4078, 8) | (const, 0x8, 8) | inferred |
| 362 | 0x4e1bd4 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 363 | 0x4e1bdc | (unique, 0x10000661, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000661, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 364 | 0x4e1bdc | (unique, 0x100009e1, 8) = ptradd((unique, 0x10000661, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100009e1, 8) | (unique, 0x10000661, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 365 | 0x4e1bdc | (unique, 0x100009e9, 8) = ptrsub((unique, 0x100009e1, 8), (const, 0x0, 8)) | (unique, 0x100009e9, 8) | (unique, 0x100009e1, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4e1bdc | (unique, 0x10000d4d, 8) = ptradd((unique, 0x100009e9, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000d4d, 8) | (unique, 0x100009e9, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 367 | 0x4e1bdc | (unique, 0x24100, 8) = cast((unique, 0x10000d4d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d4d, 8) | inferred |
| 368 | 0x4e1be0 | (register, 0x4078, 8) = copy((const, 0x9, 8)) | (register, 0x4078, 8) | (const, 0x9, 8) | inferred |
| 369 | 0x4e1be4 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 370 | 0x4e1bec | (unique, 0x10000679, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 371 | 0x4e1bec | (unique, 0x100009f9, 8) = ptradd((unique, 0x10000679, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x100009f9, 8) | (unique, 0x10000679, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 372 | 0x4e1bec | (unique, 0x10000a01, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x0, 8)) | (unique, 0x10000a01, 8) | (unique, 0x100009f9, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4e1bec | (unique, 0x10000d55, 8) = ptradd((unique, 0x10000a01, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000d55, 8) | (unique, 0x10000a01, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 374 | 0x4e1bec | (unique, 0x24100, 8) = cast((unique, 0x10000d55, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d55, 8) | inferred |
| 375 | 0x4e1bf0 | (register, 0x4078, 8) = copy((const, 0xa, 8)) | (register, 0x4078, 8) | (const, 0xa, 8) | inferred |
| 376 | 0x4e1bf4 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 377 | 0x4e1bfc | (unique, 0x10000691, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x10000691, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 378 | 0x4e1bfc | (unique, 0x10000a11, 8) = ptradd((unique, 0x10000691, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000a11, 8) | (unique, 0x10000691, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 379 | 0x4e1bfc | (unique, 0x10000a19, 8) = ptrsub((unique, 0x10000a11, 8), (const, 0x0, 8)) | (unique, 0x10000a19, 8) | (unique, 0x10000a11, 8), (const, 0x0, 8) | inferred |
| 380 | 0x4e1bfc | (unique, 0x10000d5d, 8) = ptradd((unique, 0x10000a19, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x10000d5d, 8) | (unique, 0x10000a19, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 381 | 0x4e1bfc | (unique, 0x24100, 8) = cast((unique, 0x10000d5d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d5d, 8) | inferred |
| 382 | 0x4e1c00 | (register, 0x4078, 8) = copy((const, 0xb, 8)) | (register, 0x4078, 8) | (const, 0xb, 8) | inferred |
| 383 | 0x4e1c04 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 384 | 0x4e1c0c | (unique, 0x100006a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100006a9, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 385 | 0x4e1c0c | (unique, 0x10000a29, 8) = ptradd((unique, 0x100006a9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000a29, 8) | (unique, 0x100006a9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 386 | 0x4e1c0c | (unique, 0x10000a31, 8) = ptrsub((unique, 0x10000a29, 8), (const, 0x0, 8)) | (unique, 0x10000a31, 8) | (unique, 0x10000a29, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4e1c0c | (unique, 0x10000d65, 8) = ptradd((unique, 0x10000a31, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000a31, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 388 | 0x4e1c0c | (unique, 0x24100, 8) = cast((unique, 0x10000d65, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d65, 8) | inferred |
| 389 | 0x4e1c10 | (register, 0x4078, 8) = copy((const, 0xc, 8)) | (register, 0x4078, 8) | (const, 0xc, 8) | inferred |
| 390 | 0x4e1c14 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 391 | 0x4e1c1c | (unique, 0x100006c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100006c1, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 392 | 0x4e1c1c | (unique, 0x10000a41, 8) = ptradd((unique, 0x100006c1, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000a41, 8) | (unique, 0x100006c1, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 393 | 0x4e1c1c | (unique, 0x10000a49, 8) = ptrsub((unique, 0x10000a41, 8), (const, 0x0, 8)) | (unique, 0x10000a49, 8) | (unique, 0x10000a41, 8), (const, 0x0, 8) | inferred |
| 394 | 0x4e1c1c | (unique, 0x10000d6d, 8) = ptradd((unique, 0x10000a49, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000d6d, 8) | (unique, 0x10000a49, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 395 | 0x4e1c1c | (unique, 0x24100, 8) = cast((unique, 0x10000d6d, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d6d, 8) | inferred |
| 396 | 0x4e1c20 | (register, 0x4078, 8) = copy((const, 0xd, 8)) | (register, 0x4078, 8) | (const, 0xd, 8) | inferred |
| 397 | 0x4e1c24 | branch((ram, 0x4e1c34, 1)) |  | (ram, 0x4e1c34, 1) | inferred |
| 398 | 0x4e1c2c | (unique, 0x100006d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100006d9, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 399 | 0x4e1c2c | (unique, 0x10000a59, 8) = ptradd((unique, 0x100006d9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000a59, 8) | (unique, 0x100006d9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 400 | 0x4e1c2c | (unique, 0x10000a61, 8) = ptrsub((unique, 0x10000a59, 8), (const, 0x0, 8)) | (unique, 0x10000a61, 8) | (unique, 0x10000a59, 8), (const, 0x0, 8) | inferred |
| 401 | 0x4e1c2c | (unique, 0x10000d75, 8) = ptradd((unique, 0x10000a61, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000d75, 8) | (unique, 0x10000a61, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 402 | 0x4e1c2c | (unique, 0x24100, 8) = cast((unique, 0x10000d75, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d75, 8) | inferred |
| 403 | 0x4e1c30 | (register, 0x4078, 8) = copy((const, 0xe, 8)) | (register, 0x4078, 8) | (const, 0xe, 8) | inferred |
| 404 | 0x4e1c34 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 405 | 0x4e1c34 | (register, 0x4070, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4070, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (... | inferred |
| 406 | 0x4e1c34 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)... | inferred |
| 407 | 0x4e1c3c | *((unique, 0x10000c61, 8)) = (register, 0x4080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c61, 8), (register, 0x4080, 4) | exact |
| 408 | 0x4e1c3c | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 409 | 0x4e1c3c | (unique, 0x10000c61, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000c61, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 410 | 0x4e1c40 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 411 | 0x4e1c40 | (unique, 0x100006f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100006f9, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 412 | 0x4e1c40 | (unique, 0x10000a71, 8) = ptradd((unique, 0x100006f9, 8), (register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x10000a71, 8) | (unique, 0x100006f9, 8), (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 413 | 0x4e1c40 | (unique, 0x10000a79, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x0, 8)) | (unique, 0x10000a79, 8) | (unique, 0x10000a71, 8), (const, 0x0, 8) | inferred |
| 414 | 0x4e1c40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a79, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a79, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 415 | 0x4e1c44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 416 | 0x4e1c44 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8), (register, 0x4060, 8)... | inferred |
| 417 | 0x4e1c44 | (register, 0x4050, 4) = phi((unique, 0x10000ca1, 4), (unique, 0x10000ca1, 4), (unique, 0x10000ca1, 4), (register, 0x4068, 4)) | (register, 0x4050, 4) | (unique, 0x10000ca1, 4), (unique, 0x10000ca1, 4), (unique, 0x10000c... | inferred |
| 418 | 0x4e1c48 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 419 | 0x4e1c54 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xf, 4) | inferred |
| 420 | 0x4e1c54 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 421 | 0x4e1c58 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x24300, 4) | exact |
| 422 | 0x4e1c5c | (unique, 0xb700, 8) = int_sext((unique, 0x10000d85, 4)) | (unique, 0xb700, 8) | (unique, 0x10000d85, 4) | inferred |
| 423 | 0x4e1c5c | *((unique, 0xe300, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | exact |
| 424 | 0x4e1c5c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 425 | 0x4e1c5c | (unique, 0x10000d85, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000d85, 4) | (unique, 0x23d00, 4) | inferred |
| 426 | 0x4e1c60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 427 | 0x4e1c60 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 428 | 0x4e1c64 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 429 | 0x4e1c64 | (unique, 0x10000731, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x10000731, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 430 | 0x4e1c64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000731, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000731, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 431 | 0x4e1c68 | (register, 0x4068, 8) = int_sext((unique, 0x10000d89, 4)) | (register, 0x4068, 8) | (unique, 0x10000d89, 4) | inferred |
| 432 | 0x4e1c68 | (register, 0x4068, 8) = int_sext((unique, 0x10000d8d, 4)) | (register, 0x4068, 8) | (unique, 0x10000d8d, 4) | inferred |
| 433 | 0x4e1c68 | (unique, 0x10000d89, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000d89, 4) | (register, 0x4050, 4) | inferred |
| 434 | 0x4e1c68 | (unique, 0x10000d8d, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000d8d, 4) | (register, 0x4050, 4) | inferred |
| 435 | 0x4e1c6c | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xf, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xf, 8) | inferred |
| 436 | 0x4e1c70 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4058, 8) | exact |
| 437 | 0x4e1c74 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 438 | 0x4e1c74 | *((unique, 0xe300, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x5, 1) | exact |
| 439 | 0x4e1c78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 440 | 0x4e1c78 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 441 | 0x4e1c7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x4e1c7c | (unique, 0x10000749, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x10000749, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 443 | 0x4e1c7c | (unique, 0xc200, 8) = ptradd((unique, 0x10000749, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000749, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 444 | 0x4e1c80 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0xf, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xf, 8) | inferred |
| 445 | 0x4e1c84 | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4058, 8) | exact |
| 446 | 0x4e1c88 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 447 | 0x4e1c88 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 448 | 0x4e1c90 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 449 | 0x4e1c98 | (unique, 0x100000b4, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x100000b4, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 450 | 0x4e1c9c | (unique, 0x100000ae, 2) = int_and((unique, 0x100000b4, 2), (const, 0xf, 2)) | (unique, 0x100000ae, 2) | (unique, 0x100000b4, 2), (const, 0xf, 2) | inferred |
| 451 | 0x4e1c9c | (unique, 0x100000ac, 2) = int_and((unique, 0x4a500, 2), (const, 0xfff0, 2)) | (unique, 0x100000ac, 2) | (unique, 0x4a500, 2), (const, 0xfff0, 2) | inferred |
| 452 | 0x4e1c9c | (unique, 0x74a00, 2) = int_or((unique, 0x100000ac, 2), (unique, 0x100000ae, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000ac, 2), (unique, 0x100000ae, 2) | inferred |
| 453 | 0x4e1ca0 | *((register, 0x4060, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74a00, 2) | exact |
| 454 | 0x4e1ca4 | *((register, 0x4040, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2) | exact |
| 455 | 0x4e1ca4 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 456 | 0x4e1ca8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1954\n0x4e1984"]
    BB1["Block 1\n0x4e1b34\n0x4e1b44"]
    BB2["Block 2\n0x4e1988\n0x4e19a0"]
    BB3["Block 3\n0x4e19a4\n0x4e19b4"]
    BB4["Block 4\n0x4e19b8\n0x4e19c8"]
    BB5["Block 5\n0x4e19cc\n0x4e1a04"]
    BB6["Block 6\n0x4e1a08\n0x4e1a24"]
    BB7["Block 7\n0x4e1a28\n0x4e1a78"]
    BB8["Block 8\n0x4e1a7c\n0x4e1a80"]
    BB9["Block 9\n0x4e1a84\n0x4e1a8c"]
    BB10["Block 10\n0x4e1b48\n0x4e1b54"]
    BB11["Block 11\n0x4e1a90\n0x4e1a94"]
    BB12["Block 12\n0x4e1b58\n0x4e1b64"]
    BB13["Block 13\n0x4e1a98\n0x4e1aa0"]
    BB14["Block 14\n0x4e1b68\n0x4e1b74"]
    BB15["Block 15\n0x4e1aa4\n0x4e1aa8"]
    BB16["Block 16\n0x4e1b78\n0x4e1b84"]
    BB17["Block 17\n0x4e1aac\n0x4e1ab4"]
    BB18["Block 18\n0x4e1b88\n0x4e1b94"]
    BB19["Block 19\n0x4e1ab8\n0x4e1abc"]
    BB20["Block 20\n0x4e1b98\n0x4e1ba4"]
    BB21["Block 21\n0x4e1ac0\n0x4e1ac8"]
    BB22["Block 22\n0x4e1ba8\n0x4e1bb4"]
    BB23["Block 23\n0x4e1acc\n0x4e1ad0"]
    BB24["Block 24\n0x4e1bb8\n0x4e1bc4"]
    BB25["Block 25\n0x4e1ad4\n0x4e1adc"]
    BB26["Block 26\n0x4e1bc8\n0x4e1bd4"]
    BB27["Block 27\n0x4e1ae0\n0x4e1ae4"]
    BB28["Block 28\n0x4e1bd8\n0x4e1be4"]
    BB29["Block 29\n0x4e1ae8\n0x4e1af0"]
    BB30["Block 30\n0x4e1be8\n0x4e1bf4"]
    BB31["Block 31\n0x4e1af4\n0x4e1af8"]
    BB32["Block 32\n0x4e1bf8\n0x4e1c04"]
    BB33["Block 33\n0x4e1afc\n0x4e1b04"]
    BB34["Block 34\n0x4e1c08\n0x4e1c14"]
    BB35["Block 35\n0x4e1b08\n0x4e1b0c"]
    BB36["Block 36\n0x4e1c18\n0x4e1c24"]
    BB37["Block 37\n0x4e1b10\n0x4e1b18"]
    BB38["Block 38\n0x4e1c28\n0x4e1c30"]
    BB39["Block 39\n0x4e1b1c\n0x4e1b20"]
    BB40["Block 40\n0x4e1b24\n0x4e1b30"]
    BB41["Block 41\n0x4e1c34\n0x4e1c40"]
    BB42["Block 42\n0x4e1c44\n0x4e1ca8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB42
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB42
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB41
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB41
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB41
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB41
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB41
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB41
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB41
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB41
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB41
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1954 | 0x4e1984 | 0 | 2 |
| 1 | 0x4e1b34 | 0x4e1b44 | 1 | 1 |
| 2 | 0x4e1988 | 0x4e19a0 | 1 | 1 |
| 3 | 0x4e19a4 | 0x4e19b4 | 2 | 2 |
| 4 | 0x4e19b8 | 0x4e19c8 | 1 | 2 |
| 5 | 0x4e19cc | 0x4e1a04 | 1 | 2 |
| 6 | 0x4e1a08 | 0x4e1a24 | 1 | 1 |
| 7 | 0x4e1a28 | 0x4e1a78 | 2 | 2 |
| 8 | 0x4e1a7c | 0x4e1a80 | 3 | 2 |
| 9 | 0x4e1a84 | 0x4e1a8c | 1 | 2 |
| 10 | 0x4e1b48 | 0x4e1b54 | 1 | 1 |
| 11 | 0x4e1a90 | 0x4e1a94 | 1 | 2 |
| 12 | 0x4e1b58 | 0x4e1b64 | 1 | 1 |
| 13 | 0x4e1a98 | 0x4e1aa0 | 1 | 2 |
| 14 | 0x4e1b68 | 0x4e1b74 | 1 | 1 |
| 15 | 0x4e1aa4 | 0x4e1aa8 | 1 | 2 |
| 16 | 0x4e1b78 | 0x4e1b84 | 1 | 1 |
| 17 | 0x4e1aac | 0x4e1ab4 | 1 | 2 |
| 18 | 0x4e1b88 | 0x4e1b94 | 1 | 1 |
| 19 | 0x4e1ab8 | 0x4e1abc | 1 | 2 |
| 20 | 0x4e1b98 | 0x4e1ba4 | 1 | 1 |
| 21 | 0x4e1ac0 | 0x4e1ac8 | 1 | 2 |
| 22 | 0x4e1ba8 | 0x4e1bb4 | 1 | 1 |
| 23 | 0x4e1acc | 0x4e1ad0 | 1 | 2 |
| 24 | 0x4e1bb8 | 0x4e1bc4 | 1 | 1 |
| 25 | 0x4e1ad4 | 0x4e1adc | 1 | 2 |
| 26 | 0x4e1bc8 | 0x4e1bd4 | 1 | 1 |
| 27 | 0x4e1ae0 | 0x4e1ae4 | 1 | 2 |
| 28 | 0x4e1bd8 | 0x4e1be4 | 1 | 1 |
| 29 | 0x4e1ae8 | 0x4e1af0 | 1 | 2 |
| 30 | 0x4e1be8 | 0x4e1bf4 | 1 | 1 |
| 31 | 0x4e1af4 | 0x4e1af8 | 1 | 2 |
| 32 | 0x4e1bf8 | 0x4e1c04 | 1 | 1 |
| 33 | 0x4e1afc | 0x4e1b04 | 1 | 2 |
| 34 | 0x4e1c08 | 0x4e1c14 | 1 | 1 |
| 35 | 0x4e1b08 | 0x4e1b0c | 1 | 2 |
| 36 | 0x4e1c18 | 0x4e1c24 | 1 | 1 |
| 37 | 0x4e1b10 | 0x4e1b18 | 1 | 2 |
| 38 | 0x4e1c28 | 0x4e1c30 | 1 | 1 |
| 39 | 0x4e1b1c | 0x4e1b20 | 1 | 2 |
| 40 | 0x4e1b24 | 0x4e1b30 | 1 | 1 |
| 41 | 0x4e1c34 | 0x4e1c40 | 16 | 1 |
| 42 | 0x4e1c44 | 0x4e1ca8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1954\n0x4e1987"]
    BB1["Block 1\n0x4e1988\n0x4e19a3"]
    BB2["Block 2\n0x4e19a4\n0x4e19b7"]
    BB3["Block 3\n0x4e19b8\n0x4e19cb"]
    BB4["Block 4\n0x4e19cc\n0x4e1a07"]
    BB5["Block 5\n0x4e1a08\n0x4e1a27"]
    BB6["Block 6\n0x4e1a28\n0x4e1a7b"]
    BB7["Block 7\n0x4e1a7c\n0x4e1a83"]
    BB8["Block 8\n0x4e1a84\n0x4e1a8f"]
    BB9["Block 9\n0x4e1a90\n0x4e1a97"]
    BB10["Block 10\n0x4e1a98\n0x4e1aa3"]
    BB11["Block 11\n0x4e1aa4\n0x4e1aab"]
    BB12["Block 12\n0x4e1aac\n0x4e1ab7"]
    BB13["Block 13\n0x4e1ab8\n0x4e1abf"]
    BB14["Block 14\n0x4e1ac0\n0x4e1acb"]
    BB15["Block 15\n0x4e1acc\n0x4e1ad3"]
    BB16["Block 16\n0x4e1ad4\n0x4e1adf"]
    BB17["Block 17\n0x4e1ae0\n0x4e1ae7"]
    BB18["Block 18\n0x4e1ae8\n0x4e1af3"]
    BB19["Block 19\n0x4e1af4\n0x4e1afb"]
    BB20["Block 20\n0x4e1afc\n0x4e1b07"]
    BB21["Block 21\n0x4e1b08\n0x4e1b0f"]
    BB22["Block 22\n0x4e1b10\n0x4e1b1b"]
    BB23["Block 23\n0x4e1b1c\n0x4e1b23"]
    BB24["Block 24\n0x4e1b24\n0x4e1b33"]
    BB25["Block 25\n0x4e1b34\n0x4e1b47"]
    BB26["Block 26\n0x4e1b48\n0x4e1b57"]
    BB27["Block 27\n0x4e1b58\n0x4e1b67"]
    BB28["Block 28\n0x4e1b68\n0x4e1b77"]
    BB29["Block 29\n0x4e1b78\n0x4e1b87"]
    BB30["Block 30\n0x4e1b88\n0x4e1b97"]
    BB31["Block 31\n0x4e1b98\n0x4e1ba7"]
    BB32["Block 32\n0x4e1ba8\n0x4e1bb7"]
    BB33["Block 33\n0x4e1bb8\n0x4e1bc7"]
    BB34["Block 34\n0x4e1bc8\n0x4e1bd7"]
    BB35["Block 35\n0x4e1bd8\n0x4e1be7"]
    BB36["Block 36\n0x4e1be8\n0x4e1bf7"]
    BB37["Block 37\n0x4e1bf8\n0x4e1c07"]
    BB38["Block 38\n0x4e1c08\n0x4e1c17"]
    BB39["Block 39\n0x4e1c18\n0x4e1c27"]
    BB40["Block 40\n0x4e1c28\n0x4e1c33"]
    BB41["Block 41\n0x4e1c34\n0x4e1c43"]
    BB42["Block 42\n0x4e1c44\n0x4e1cab"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB42
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB29
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB32
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB34
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB35
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB37
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB39
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB40
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB42
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB41
    BB25 -->|"UNCONDITIONAL JUMP"| BB42
    BB26 -->|"UNCONDITIONAL JUMP"| BB41
    BB27 -->|"UNCONDITIONAL JUMP"| BB41
    BB28 -->|"UNCONDITIONAL JUMP"| BB41
    BB29 -->|"UNCONDITIONAL JUMP"| BB41
    BB30 -->|"UNCONDITIONAL JUMP"| BB41
    BB31 -->|"UNCONDITIONAL JUMP"| BB41
    BB32 -->|"UNCONDITIONAL JUMP"| BB41
    BB33 -->|"UNCONDITIONAL JUMP"| BB41
    BB34 -->|"UNCONDITIONAL JUMP"| BB41
    BB35 -->|"UNCONDITIONAL JUMP"| BB41
    BB36 -->|"UNCONDITIONAL JUMP"| BB41
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e1954 | 0x4e1987 | 13 |
| 1 | 0x4e1988 | 0x4e19a3 | 7 |
| 2 | 0x4e19a4 | 0x4e19b7 | 5 |
| 3 | 0x4e19b8 | 0x4e19cb | 5 |
| 4 | 0x4e19cc | 0x4e1a07 | 15 |
| 5 | 0x4e1a08 | 0x4e1a27 | 8 |
| 6 | 0x4e1a28 | 0x4e1a7b | 21 |
| 7 | 0x4e1a7c | 0x4e1a83 | 2 |
| 8 | 0x4e1a84 | 0x4e1a8f | 3 |
| 9 | 0x4e1a90 | 0x4e1a97 | 2 |
| 10 | 0x4e1a98 | 0x4e1aa3 | 3 |
| 11 | 0x4e1aa4 | 0x4e1aab | 2 |
| 12 | 0x4e1aac | 0x4e1ab7 | 3 |
| 13 | 0x4e1ab8 | 0x4e1abf | 2 |
| 14 | 0x4e1ac0 | 0x4e1acb | 3 |
| 15 | 0x4e1acc | 0x4e1ad3 | 2 |
| 16 | 0x4e1ad4 | 0x4e1adf | 3 |
| 17 | 0x4e1ae0 | 0x4e1ae7 | 2 |
| 18 | 0x4e1ae8 | 0x4e1af3 | 3 |
| 19 | 0x4e1af4 | 0x4e1afb | 2 |
| 20 | 0x4e1afc | 0x4e1b07 | 3 |
| 21 | 0x4e1b08 | 0x4e1b0f | 2 |
| 22 | 0x4e1b10 | 0x4e1b1b | 3 |
| 23 | 0x4e1b1c | 0x4e1b23 | 2 |
| 24 | 0x4e1b24 | 0x4e1b33 | 4 |
| 25 | 0x4e1b34 | 0x4e1b47 | 5 |
| 26 | 0x4e1b48 | 0x4e1b57 | 4 |
| 27 | 0x4e1b58 | 0x4e1b67 | 4 |
| 28 | 0x4e1b68 | 0x4e1b77 | 4 |
| 29 | 0x4e1b78 | 0x4e1b87 | 4 |
| 30 | 0x4e1b88 | 0x4e1b97 | 4 |
| 31 | 0x4e1b98 | 0x4e1ba7 | 4 |
| 32 | 0x4e1ba8 | 0x4e1bb7 | 4 |
| 33 | 0x4e1bb8 | 0x4e1bc7 | 4 |
| 34 | 0x4e1bc8 | 0x4e1bd7 | 4 |
| 35 | 0x4e1bd8 | 0x4e1be7 | 4 |
| 36 | 0x4e1be8 | 0x4e1bf7 | 4 |
| 37 | 0x4e1bf8 | 0x4e1c07 | 4 |
| 38 | 0x4e1c08 | 0x4e1c17 | 4 |
| 39 | 0x4e1c18 | 0x4e1c27 | 4 |
| 40 | 0x4e1c28 | 0x4e1c33 | 3 |
| 41 | 0x4e1c34 | 0x4e1c43 | 4 |
| 42 | 0x4e1c44 | 0x4e1cab | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 9 | 41 |
| 0 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | LinkedToNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | Node | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000c61, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDynamicLinkBetween2Nodes_For1Node["AddDynamicLinkBetween2Nodes_For1Node"]
    AddDynamicLinkBetween2Nodes_caller["AddDynamicLinkBetween2Nodes"]
    AddDynamicLinkBetween2Nodes_caller --> AddDynamicLinkBetween2Nodes_For1Node
    CompleteNewInterior_caller["CompleteNewInterior"]
    CompleteNewInterior_caller --> AddDynamicLinkBetween2Nodes_For1Node
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddDynamicLinkBetween2Nodes` | `CPathFind` | `0x4e1910` |
| `CompleteNewInterior` | `CPathFind` | `0x4e124c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872450` | — | — | INDIRECTION | No | Yes |
| `0x8b7170` | — | — | DATA | No | Yes |
| `0x4e18c4` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e18d4` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1934` | CPathFind::AddDynamicLinkBetween2Nodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1950` | CPathFind::AddDynamicLinkBetween2Nodes | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

