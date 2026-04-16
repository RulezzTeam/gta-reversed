# Function: `Find2NodesForCarCreation`

> **Qualified Name:** `CPathFind::Find2NodesForCarCreation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4de0fc` |
| **Signature** | `void Find2NodesForCarCreation(CPathFind * this, CVector SearchCoors, CNodeAddress * ClosestNode, CNodeAddress * OtherNode, bool bIgnoreSwitchedOff)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 295 |
| **Body Range** | `0x4de0fc` .. `0x4de597` |

## Function Metadata

**Comment:**

pathfind.cpp:3932
DWARF DIE: 597946
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Find2NodesForCarCreation(CPathFind * this, CVector SearchCoors, CNodeAddress * ClosestNode, CNodeAddress * OtherNode, bool bIgnoreSwitchedOff)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4de0fc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void Find2NodesForCarCreation(CPathFind * this, CVector SearchCoors, CNodeAddress * ClosestNode, CNodeAddress * OtherNode, bool bIgnoreSwitchedOff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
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
 * TYPE: ushort | ushort
 * TYPE: long | long
 * TYPE: undefined1 * | undefined1
 * TYPE: ulong | ulong
 * TYPE: UInt16 * | UInt16
 * TYPE: CPathNode * | CPathNode
 * TYPE: int | int
 * TYPE: uint | uint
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
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:3932
   DWARF DIE: 597946
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Find2NodesForCarCreation(CPathFind * this, CVector SearchCoors,
   CNodeAddress * ClosestNode, CNodeAddress * OtherNode, bool bIgnoreSwitchedOff) */

void __thiscall
CPathFind::Find2NodesForCarCreation
          (CPathFind *this,CVector SearchCoors,CNodeAddress *ClosestNode,CNodeAddress *OtherNode,
          bool bIgnoreSwitchedOff)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  CNodeAddress CVar7;
  CNodeAddress CVar8;
  CNodeAddress CVar9;
  CNodeAddress CVar10;
  long lVar11;
  CPathNode *pCVar12;
  ulong uVar13;
  UInt16 *pUVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  CNodeAddress local_7c;
  CNodeAddress local_78;
  CNodeAddress local_74;
  
                    /* Unresolved local var: CNodeAddress[4] aNodes@[DW_OP_breg31(sp): 0] */
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  lVar11 = 0;
  local_7c.Region = 0xffff;
  local_78.Region = 0xffff;
  local_74.Region = 0xffff;
  do {
                    /* Begin: inline void RecordNodesClosestToCoors(CPathFind * this, CVector
                       SearchCoors, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * ClosestNodes,
                       float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool
                       bWaterNode, bool bIgnoreInteriors)
                       Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: Int32 EndNode@[???] */
    if (this->pNodes[lVar11] != (CPathNode *)0x0) {
      iVar5 = this->NumNodesCarNodes[lVar11];
      if ((0 < iVar5) &&
         (puVar16 = &this->pNodes[lVar11]->field_0x20,
         *(ushort *)puVar16 = *(ushort *)puVar16 & 0xfdff, iVar5 != 1)) {
        lVar15 = (long)iVar5 + -1;
        lVar17 = 0x48;
        do {
          lVar15 = lVar15 + -1;
          puVar2 = (ushort *)((long)&this->pNodes[lVar11]->pNext + lVar17);
          lVar17 = lVar17 + 0x28;
          *(char *)(puVar2 + 1) = (char)puVar2[1];
          *puVar2 = *puVar2 & 0xfdff;
        } while (lVar15 != 0);
      }
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x48);
  CVar7 = FindNodeClosestToCoors
                    (this,SearchCoors,'\0',999999.9,bIgnoreSwitchedOff,false,true,false,true);
  if ((~(uint)CVar7 & 0xffff) != 0) {
    uVar1 = CVar7.Region;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar12 = this->pNodes[uVar1];
    uVar6 = (uint)CVar7 >> 0x10;
    uVar3 = pCVar12[uVar6].field_0x22;
    *(ushort *)&pCVar12[uVar6].field_0x20 = *(ushort *)&pCVar12[uVar6].field_0x20 | 0x200;
    pCVar12[uVar6].field_0x22 = uVar3;
    CVar8 = FindNodeClosestToCoors
                      (this,SearchCoors,'\0',999999.9,bIgnoreSwitchedOff,false,true,false,true);
    if ((~(uint)CVar8 & 0xffff) == 0) {
      CVar10.Region = 0xffff;
      CVar10.Index = 0;
      CVar9.Region = 0xffff;
      CVar9.Index = 0;
      CVar8.Region = 0xffff;
      CVar8.Index = 0;
    }
    else {
      pCVar12 = this->pNodes[CVar8.Region];
      uVar6 = (uint)CVar8 >> 0x10;
      uVar3 = pCVar12[uVar6].field_0x22;
      *(ushort *)&pCVar12[uVar6].field_0x20 = *(ushort *)&pCVar12[uVar6].field_0x20 | 0x200;
      pCVar12[uVar6].field_0x22 = uVar3;
      CVar9 = FindNodeClosestToCoors
                        (this,SearchCoors,'\0',999999.9,bIgnoreSwitchedOff,false,true,false,true);
      local_7c = CVar8;
      if ((~(uint)CVar9 & 0xffff) == 0) {
        CVar10.Region = 0xffff;
        CVar10.Index = 0;
        CVar9.Region = 0xffff;
        CVar9.Index = 0;
      }
      else {
        pCVar12 = this->pNodes[CVar9.Region];
        uVar6 = (uint)CVar9 >> 0x10;
        uVar3 = pCVar12[uVar6].field_0x22;
        *(ushort *)&pCVar12[uVar6].field_0x20 = *(ushort *)&pCVar12[uVar6].field_0x20 | 0x200;
        pCVar12[uVar6].field_0x22 = uVar3;
        CVar10 = FindNodeClosestToCoors
                           (this,SearchCoors,'\0',999999.9,bIgnoreSwitchedOff,false,true,false,true)
        ;
        local_78 = CVar9;
        if ((~(uint)CVar10 & 0xffff) == 0) {
          CVar10.Region = 0xffff;
          CVar10.Index = 0;
        }
        else {
          pCVar12 = this->pNodes[CVar10.Region];
          uVar6 = (uint)CVar10 >> 0x10;
          uVar3 = pCVar12[uVar6].field_0x22;
          *(ushort *)&pCVar12[uVar6].field_0x20 = *(ushort *)&pCVar12[uVar6].field_0x20 | 0x200;
          pCVar12[uVar6].field_0x22 = uVar3;
          local_74 = CVar10;
        }
      }
    }
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
    if ((~(uint)CVar7 & 0xffff) != 0) {
      uVar13 = (ulong)(uint)CVar7;
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: Int32 C@[???]
                       Begin: inline bool IsEmpty(CNodeAddress * this) */
      *ClosestNode = CVar7;
      if ((~(uint)CVar8 & 0xffff) == 0) {
LAB_004de45c:
        if ((~(uint)CVar9 & 0xffff) == 0) {
LAB_004de4e8:
          if ((~(uint)CVar10 & 0xffff) == 0) {
            return;
          }
          uVar4 = *(ushort *)&ThePaths.pNodes[uVar1][(uint)CVar7 >> 0x10].field_0x20;
          local_7c = local_74;
          if ((uVar4 & 0xf) != 0) {
            lVar11 = 0;
            pUVar14 = &ThePaths.pAdjacentNodes[uVar13 & 0xffff]
                       [ThePaths.pNodes[uVar1][(uint)CVar7 >> 0x10].IndexAdjacentNodes].Index;
            do {
              if (((uint)((CNodeAddress *)(pUVar14 + -1))->Region == ((uint)local_74 & 0xffff)) &&
                 ((uint)*pUVar14 == (uint)local_74 >> 0x10)) {
                return;
              }
              lVar11 = lVar11 + 1;
              pUVar14 = pUVar14 + 2;
            } while (lVar11 < (long)(ulong)(uVar4 & 0xf));
          }
        }
        else {
          uVar4 = *(ushort *)&ThePaths.pNodes[uVar1][(uint)CVar7 >> 0x10].field_0x20;
          local_7c = local_78;
          if ((uVar4 & 0xf) != 0) {
            lVar11 = 0;
            pUVar14 = &ThePaths.pAdjacentNodes[uVar13 & 0xffff]
                       [ThePaths.pNodes[uVar1][(uint)CVar7 >> 0x10].IndexAdjacentNodes].Index;
            do {
              if (((uint)((CNodeAddress *)(pUVar14 + -1))->Region == ((uint)local_78 & 0xffff)) &&
                 ((uint)*pUVar14 == (uint)local_78 >> 0x10)) goto LAB_004de4e8;
              lVar11 = lVar11 + 1;
              pUVar14 = pUVar14 + 2;
            } while (lVar11 < (long)(ulong)(uVar4 & 0xf));
          }
        }
      }
      else {
                    /* Begin: inline bool These2NodesAreAdjacent(CPathFind * this, CNodeAddress
                       Node1, CNodeAddress Node2)
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: lexical_block_5_1_1 - Disjoint
                       Unresolved local var: Int32 Neighbour@[???] */
        uVar4 = *(ushort *)&ThePaths.pNodes[uVar1][(uint)CVar7 >> 0x10].field_0x20;
        if ((uVar4 & 0xf) != 0) {
                    /* Begin: inline UInt32 GetRegion(CNodeAddress * this) */
          lVar11 = 0;
          pUVar14 = &ThePaths.pAdjacentNodes[uVar13 & 0xffff]
                     [ThePaths.pNodes[uVar1][(uint)CVar7 >> 0x10].IndexAdjacentNodes].Index;
          do {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
            if (((uint)((CNodeAddress *)(pUVar14 + -1))->Region == ((uint)local_7c & 0xffff)) &&
               ((uint)*pUVar14 == (uint)local_7c >> 0x10)) goto LAB_004de45c;
            lVar11 = lVar11 + 1;
            pUVar14 = pUVar14 + 2;
          } while (lVar11 < (long)(ulong)(uVar4 & 0xf));
        }
      }
      *OtherNode = local_7c;
      return;
    }
  }
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
  ClosestNode->Region = 0xffff;
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
  OtherNode->Region = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4de140` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4de14c` | **SUBPIECE** | `(stack, 0xffffffffffffff86, 2)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4de14c` | **PIECE** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff84, 2)` | Concatenate two values into a larger one |
| 3 | `0x4de14c` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 4 | `0x4de150` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4de150` | **PIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff8a, 2), (stack, 0xffffffffffffff88, 2)` | Concatenate two values into a larger one |
| 6 | `0x4de150` | **COPY** | `(stack, 0xffffffffffffff88, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 7 | `0x4de154` | **SUBPIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4de154` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8c, 2)` | Concatenate two values into a larger one |
| 9 | `0x4de154` | **COPY** | `(stack, 0xffffffffffffff8c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 10 | `0x4de15c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4de160` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4de160` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4de160` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4de164` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4de164` | **CBRANCH** | `` | `(ram, 0x4de1c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4de16c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4de16c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4de16c` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4de16c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000239, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4de174` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 21 | `0x4de174` | **CBRANCH** | `` | `(ram, 0x4de1c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4de178` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000773, 8)` | Load value from memory address |
| 23 | `0x4de178` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4de178` | **CAST** | `(unique, 0x10000773, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 25 | `0x4de17c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4de180` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a700, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 27 | `0x4de184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 28 | `0x4de184` | **CAST** | `(unique, 0x1000077b, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 29 | `0x4de188` | **CBRANCH** | `` | `(ram, 0x4de1c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4de18c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4de18c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000251, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4de190` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 33 | `0x4de194` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x48, 8)` | Direct copy/assignment of a value |
| 34 | `0x4de198` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x4de198` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4de198` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4de19c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 38 | `0x4de1a0` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4de1a0` | **INT_ADD** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000783, 8), (register, 0x4068, 8)` | Integer addition |
| 40 | `0x4de1a0` | **CAST** | `(unique, 0x10000783, 8)` | `(unique, 0x10000461, 8)` | Type cast without changing bit representation |
| 41 | `0x4de1a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000078b, 8)` | Type cast without changing bit representation |
| 42 | `0x4de1a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x4de1a8` | **LOAD** | `(unique, 0x10000741, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4de1a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4de1a8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000741, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4de1ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x28, 8)` | Integer addition |
| 47 | `0x4de1b0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 48 | `0x4de1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 49 | `0x4de1b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4de1b4` | **CAST** | `(unique, 0x10000793, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 51 | `0x4de1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 52 | `0x4de1bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x4de1bc` | **CBRANCH** | `` | `(ram, 0x4de198, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4de1c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x4de1c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x48, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4de1c8` | **CBRANCH** | `` | `(ram, 0x4de15c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4de204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 58 | `0x4de20c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000079b, 4)` | Bitwise NOT (one's complement) |
| 59 | `0x4de20c` | **CAST** | `(unique, 0x1000079b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 60 | `0x4de210` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 61 | `0x4de214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x4de214` | **CBRANCH** | `` | `(ram, 0x4de44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4de218` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4de218` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4de21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4de21c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4de21c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4de220` | **INT_RIGHT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000079f, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 69 | `0x4de220` | **INT_ZEXT** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000094, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4de220` | **INT_ZEXT** | `(unique, 0x100004a9, 8)` | `(unique, 0x10000094, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x4de220` | **INT_ZEXT** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000094, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4de220` | **CAST** | `(unique, 0x1000079f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 73 | `0x4de230` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100007a3, 8)` | Load value from memory address |
| 74 | `0x4de230` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x4040, 8), (unique, 0x100004a1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4de230` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100004b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4de230` | **CAST** | `(unique, 0x100007a3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 77 | `0x4de240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x4de240` | **PTRADD** | `(unique, 0x100004c9, 8)` | `(register, 0x4040, 8), (unique, 0x100004a9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4de240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c9, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4de244` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x200, 2)` | Bitwise OR |
| 81 | `0x4de264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 82 | `0x4de264` | **CAST** | `(unique, 0x100007ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 83 | `0x4de268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 84 | `0x4de268` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(register, 0x4040, 8), (unique, 0x100004b1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4de268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d9, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4de270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 87 | `0x4de278` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100007b3, 4)` | Bitwise NOT (one's complement) |
| 88 | `0x4de278` | **CAST** | `(unique, 0x100007b3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 89 | `0x4de27c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x4de280` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x4de280` | **CBRANCH** | `` | `(ram, 0x4de38c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4de284` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4de284` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4de288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4de288` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4de288` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4de28c` | **INT_RIGHT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100007b7, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 98 | `0x4de28c` | **INT_ZEXT** | `(unique, 0x10000519, 8)` | `(unique, 0x100000b0, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x4de28c` | **INT_ZEXT** | `(unique, 0x10000521, 8)` | `(unique, 0x100000b0, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x4de28c` | **INT_ZEXT** | `(unique, 0x10000529, 8)` | `(unique, 0x100000b0, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4de28c` | **CAST** | `(unique, 0x100007b7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 102 | `0x4de29c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8)` | Load value from memory address |
| 103 | `0x4de29c` | **PTRADD** | `(unique, 0x10000531, 8)` | `(register, 0x4040, 8), (unique, 0x10000519, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4de29c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000531, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4de29c` | **CAST** | `(unique, 0x100007bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x4de2ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x4de2ac` | **PTRADD** | `(unique, 0x10000541, 8)` | `(register, 0x4040, 8), (unique, 0x10000521, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4de2ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000541, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4de2b0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x200, 2)` | Bitwise OR |
| 110 | `0x4de2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 111 | `0x4de2d4` | **CAST** | `(unique, 0x100007c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 112 | `0x4de2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 113 | `0x4de2d8` | **PTRADD** | `(unique, 0x10000551, 8)` | `(register, 0x4040, 8), (unique, 0x10000529, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4de2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000551, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4de2e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 116 | `0x4de2e8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100007cb, 4)` | Bitwise NOT (one's complement) |
| 117 | `0x4de2e8` | **CAST** | `(unique, 0x100007cb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 118 | `0x4de2ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 119 | `0x4de2f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 120 | `0x4de2f0` | **CBRANCH** | `` | `(ram, 0x4de39c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4de2f0` | **COPY** | `(unique, 0x1000076b, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 122 | `0x4de2f4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4de2f4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x4de2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x4de2f8` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4de2f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4de2fc` | **INT_RIGHT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100007cf, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 128 | `0x4de2fc` | **INT_ZEXT** | `(unique, 0x10000591, 8)` | `(unique, 0x100000cc, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4de2fc` | **INT_ZEXT** | `(unique, 0x10000599, 8)` | `(unique, 0x100000cc, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x4de2fc` | **INT_ZEXT** | `(unique, 0x100005a1, 8)` | `(unique, 0x100000cc, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4de2fc` | **CAST** | `(unique, 0x100007cf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 132 | `0x4de30c` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100007d3, 8)` | Load value from memory address |
| 133 | `0x4de30c` | **PTRADD** | `(unique, 0x100005a9, 8)` | `(register, 0x4040, 8), (unique, 0x10000591, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x4de30c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100005a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4de30c` | **CAST** | `(unique, 0x100007d3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x4de31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x4de31c` | **PTRADD** | `(unique, 0x100005b9, 8)` | `(register, 0x4040, 8), (unique, 0x10000599, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4de31c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b9, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4de320` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x200, 2)` | Bitwise OR |
| 140 | `0x4de340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007db, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 141 | `0x4de340` | **CAST** | `(unique, 0x100007db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 142 | `0x4de344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 143 | `0x4de344` | **PTRADD** | `(unique, 0x100005c9, 8)` | `(register, 0x4040, 8), (unique, 0x100005a1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4de344` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005c9, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4de34c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 146 | `0x4de350` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100007e3, 4)` | Bitwise NOT (one's complement) |
| 147 | `0x4de350` | **CAST** | `(unique, 0x100007e3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 148 | `0x4de354` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 149 | `0x4de358` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x4de358` | **CBRANCH** | `` | `(ram, 0x4de3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4de358` | **COPY** | `(unique, 0x1000076f, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 152 | `0x4de35c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 153 | `0x4de35c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x4de360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x4de360` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4de360` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4de364` | **INT_RIGHT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100007e7, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 158 | `0x4de364` | **INT_ZEXT** | `(unique, 0x10000609, 8)` | `(unique, 0x100000e8, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x4de364` | **INT_ZEXT** | `(unique, 0x10000611, 8)` | `(unique, 0x100000e8, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4de364` | **INT_ZEXT** | `(unique, 0x10000619, 8)` | `(unique, 0x100000e8, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x4de364` | **CAST** | `(unique, 0x100007e7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 162 | `0x4de370` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100007eb, 8)` | Load value from memory address |
| 163 | `0x4de370` | **PTRADD** | `(unique, 0x10000621, 8)` | `(register, 0x4040, 8), (unique, 0x10000609, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4de370` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000621, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4de370` | **CAST** | `(unique, 0x100007eb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 166 | `0x4de374` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x4de374` | **PTRADD** | `(unique, 0x10000631, 8)` | `(register, 0x4040, 8), (unique, 0x10000611, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x4de374` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000631, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4de378` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x200, 2)` | Bitwise OR |
| 170 | `0x4de37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 171 | `0x4de37c` | **CAST** | `(unique, 0x100007f3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 172 | `0x4de380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 173 | `0x4de380` | **PTRADD** | `(unique, 0x10000641, 8)` | `(register, 0x4040, 8), (unique, 0x10000619, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x4de380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000641, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4de388` | **BRANCH** | `` | `(ram, 0x4de3ac, 1)` | Unconditional jump to target address |
| 176 | `0x4de388` | **COPY** | `(unique, 0x10000767, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 177 | `0x4de38c` | **PIECE** | `(register, 0x4000, 4)` | `(register, 0x4002, 2), (register, 0x4000, 2)` | Concatenate two values into a larger one |
| 178 | `0x4de38c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 179 | `0x4de38c` | **COPY** | `(register, 0x4002, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 180 | `0x4de390` | **PIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b2, 2), (register, 0x40b0, 2)` | Concatenate two values into a larger one |
| 181 | `0x4de390` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 182 | `0x4de390` | **COPY** | `(register, 0x40b2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 183 | `0x4de394` | **PIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c2, 2), (register, 0x40c0, 2)` | Concatenate two values into a larger one |
| 184 | `0x4de394` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 185 | `0x4de394` | **COPY** | `(register, 0x40c2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 186 | `0x4de398` | **BRANCH** | `` | `(ram, 0x4de3ac, 1)` | Unconditional jump to target address |
| 187 | `0x4de39c` | **PIECE** | `(register, 0x4000, 4)` | `(register, 0x4002, 2), (register, 0x4000, 2)` | Concatenate two values into a larger one |
| 188 | `0x4de39c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 189 | `0x4de39c` | **COPY** | `(register, 0x4002, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 190 | `0x4de3a0` | **PIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b2, 2), (register, 0x40b0, 2)` | Concatenate two values into a larger one |
| 191 | `0x4de3a0` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 192 | `0x4de3a0` | **COPY** | `(register, 0x40b2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 193 | `0x4de3a4` | **BRANCH** | `` | `(ram, 0x4de3ac, 1)` | Unconditional jump to target address |
| 194 | `0x4de3a8` | **PIECE** | `(register, 0x4000, 4)` | `(register, 0x4002, 2), (register, 0x4000, 2)` | Concatenate two values into a larger one |
| 195 | `0x4de3a8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 196 | `0x4de3a8` | **COPY** | `(register, 0x4002, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 197 | `0x4de3ac` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100007fb, 4)` | Bitwise NOT (one's complement) |
| 198 | `0x4de3ac` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4de3ac` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x4de3ac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4de3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000076b, 4), (unique, 0x1000076b, 4), (unique, 0x1000076b...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4de3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000076f, 4), (unique, 0x1000076f, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4de3ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000767, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4de3ac` | **CAST** | `(unique, 0x100007fb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 205 | `0x4de3b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 206 | `0x4de3b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x4de3b4` | **CBRANCH** | `` | `(ram, 0x4de44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4de3b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100007ff, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x4de3b8` | **CAST** | `(unique, 0x100007ff, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 210 | `0x4de3bc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000803, 4)` | Bitwise NOT (one's complement) |
| 211 | `0x4de3bc` | **CAST** | `(unique, 0x10000803, 4)` | `(register, 0x40c0, 4)` | Type cast without changing bit representation |
| 212 | `0x4de3c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 213 | `0x4de3c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 214 | `0x4de3c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x4de3c8` | **CBRANCH** | `` | `(ram, 0x4de45c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x4de3d4` | **INT_RIGHT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000807, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 217 | `0x4de3d4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000104, 4)` | Zero-extend integer to a larger bit-width |
| 218 | `0x4de3d4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000104, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x4de3d4` | **CAST** | `(unique, 0x10000807, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 220 | `0x4de3d8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 221 | `0x4de3dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x4de3dc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4de3dc` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000191, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4de3dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000369, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x4de3e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8)` | Load value from memory address |
| 226 | `0x4de3e8` | **PTRADD** | `(unique, 0x10000659, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x4de3e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000659, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4de3e8` | **CAST** | `(unique, 0x1000080b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 229 | `0x4de3f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 230 | `0x4de3f0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 231 | `0x4de3f0` | **INT_AND** | `(unique, 0x10000180, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 232 | `0x4de3f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000180, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 233 | `0x4de3f4` | **CBRANCH** | `` | `(ram, 0x4de570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x4de3f8` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 235 | `0x4de408` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x4de408` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4de408` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(unique, 0x100001c1, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4de408` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000381, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4de40c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 240 | `0x4de40c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 241 | `0x4de40c` | **PTRADD** | `(unique, 0x10000671, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x4de40c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000671, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x4de410` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x4de414` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 245 | `0x4de41c` | **PTRADD** | `(unique, 0x10000689, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x4de41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000689, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4de420` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 248 | `0x4de420` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4de420` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4de420` | **PTRADD** | `(unique, 0x10000813, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x4de420` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4de420` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000813, 8)` | Type cast without changing bit representation |
| 253 | `0x4de424` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000081b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 254 | `0x4de424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 255 | `0x4de424` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 256 | `0x4de424` | **CAST** | `(unique, 0x1000081b, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 257 | `0x4de428` | **CBRANCH** | `` | `(ram, 0x4de438, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4de42c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 259 | `0x4de430` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000081f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x4de430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 261 | `0x4de430` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 262 | `0x4de430` | **CAST** | `(unique, 0x1000081f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 263 | `0x4de434` | **CBRANCH** | `` | `(ram, 0x4de45c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4de438` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x4de440` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4de444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000873, 8)` | Signed integer less-than (<) |
| 267 | `0x4de444` | **CBRANCH** | `` | `(ram, 0x4de420, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 268 | `0x4de444` | **CAST** | `(unique, 0x10000873, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 269 | `0x4de450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0xffff, 2)` | Store value to memory address |
| 270 | `0x4de450` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4de454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0xffff, 2)` | Store value to memory address |
| 272 | `0x4de454` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4de45c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000823, 4)` | Bitwise NOT (one's complement) |
| 274 | `0x4de45c` | **CAST** | `(unique, 0x10000823, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 275 | `0x4de460` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 276 | `0x4de464` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 277 | `0x4de464` | **CBRANCH** | `` | `(ram, 0x4de4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4de470` | **INT_RIGHT** | `(unique, 0x10000118, 4)` | `(unique, 0x10000827, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 279 | `0x4de470` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000118, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x4de470` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000118, 4)` | Zero-extend integer to a larger bit-width |
| 281 | `0x4de470` | **CAST** | `(unique, 0x10000827, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 282 | `0x4de474` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 283 | `0x4de478` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x4de478` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4de478` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x100001a1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x4de478` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000399, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4de484` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000082b, 8)` | Load value from memory address |
| 288 | `0x4de484` | **PTRADD** | `(unique, 0x100006a9, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x4de484` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4de484` | **CAST** | `(unique, 0x1000082b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 291 | `0x4de48c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 292 | `0x4de48c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 293 | `0x4de48c` | **INT_AND** | `(unique, 0x10000182, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 294 | `0x4de490` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000182, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 295 | `0x4de490` | **CBRANCH** | `` | `(ram, 0x4de570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4de490` | **COPY** | `(unique, 0x10000743, 4)` | `(stack, 0xffffffffffffff88, 4)` | Direct copy/assignment of a value |
| 297 | `0x4de494` | **INT_AND** | `(register, 0x4078, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 298 | `0x4de4a4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x4de4a4` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4de4a4` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100001d1, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4de4a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003b1, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4de4a8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x4de4a8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 304 | `0x4de4a8` | **PTRADD** | `(unique, 0x100006c1, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x4de4a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4de4ac` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 307 | `0x4de4b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x4de4b8` | **PTRADD** | `(unique, 0x100006d9, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4de4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006d9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4de4bc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 311 | `0x4de4bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4de4bc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x4de4bc` | **PTRADD** | `(unique, 0x10000833, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x4de4bc` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4de4bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000833, 8)` | Type cast without changing bit representation |
| 316 | `0x4de4c0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000083b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 317 | `0x4de4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 318 | `0x4de4c0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 319 | `0x4de4c0` | **CAST** | `(unique, 0x1000083b, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 320 | `0x4de4c4` | **CBRANCH** | `` | `(ram, 0x4de4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x4de4c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 322 | `0x4de4cc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000083f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x4de4cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 324 | `0x4de4cc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 325 | `0x4de4cc` | **CAST** | `(unique, 0x1000083f, 4)` | `(stack, 0xffffffffffffff88, 4)` | Type cast without changing bit representation |
| 326 | `0x4de4d0` | **CBRANCH** | `` | `(ram, 0x4de4e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x4de4d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 328 | `0x4de4dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4de4e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000086b, 8)` | Signed integer less-than (<) |
| 330 | `0x4de4e0` | **CBRANCH** | `` | `(ram, 0x4de4bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 331 | `0x4de4e0` | **CAST** | `(unique, 0x1000086b, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 332 | `0x4de4e8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000843, 4)` | Bitwise NOT (one's complement) |
| 333 | `0x4de4e8` | **CAST** | `(unique, 0x10000843, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 334 | `0x4de4ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 335 | `0x4de4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x4de4f0` | **CBRANCH** | `` | `(ram, 0x4de574, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4de4fc` | **INT_RIGHT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000847, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 338 | `0x4de4fc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x1000012c, 4)` | Zero-extend integer to a larger bit-width |
| 339 | `0x4de4fc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x1000012c, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x4de4fc` | **CAST** | `(unique, 0x10000847, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 341 | `0x4de500` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 342 | `0x4de504` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x4de504` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4de504` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0x100001b1, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4de504` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003c9, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4de510` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 347 | `0x4de510` | **PTRADD** | `(unique, 0x100006f9, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4de510` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4de510` | **CAST** | `(unique, 0x1000084b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 350 | `0x4de518` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 351 | `0x4de518` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 352 | `0x4de518` | **INT_AND** | `(unique, 0x10000184, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 353 | `0x4de51c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000184, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 354 | `0x4de51c` | **CBRANCH** | `` | `(ram, 0x4de570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 355 | `0x4de51c` | **COPY** | `(unique, 0x10000747, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 356 | `0x4de520` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 357 | `0x4de530` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x4de530` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4de530` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100001e1, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x4de530` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e1, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x4de534` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 362 | `0x4de534` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 363 | `0x4de534` | **PTRADD** | `(unique, 0x10000711, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x4de534` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000711, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4de538` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 366 | `0x4de53c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 367 | `0x4de544` | **PTRADD** | `(unique, 0x10000729, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4de544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000729, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4de548` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 370 | `0x4de548` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4de548` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4de548` | **PTRADD** | `(unique, 0x10000853, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x4de548` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4de548` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000853, 8)` | Type cast without changing bit representation |
| 375 | `0x4de54c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x1000085b, 4), (const, 0xffff, 4)` | Bitwise AND |
| 376 | `0x4de54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 377 | `0x4de54c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 378 | `0x4de54c` | **CAST** | `(unique, 0x1000085b, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 379 | `0x4de550` | **CBRANCH** | `` | `(ram, 0x4de560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x4de554` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 381 | `0x4de558` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x1000085f, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 382 | `0x4de558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 383 | `0x4de558` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 384 | `0x4de558` | **CAST** | `(unique, 0x1000085f, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Type cast without changing bit representation |
| 385 | `0x4de55c` | **CBRANCH** | `` | `(ram, 0x4de574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x4de560` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 387 | `0x4de568` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x4de56c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000863, 8)` | Signed integer less-than (<) |
| 389 | `0x4de56c` | **CBRANCH** | `` | `(ram, 0x4de548, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 390 | `0x4de56c` | **CAST** | `(unique, 0x10000863, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 391 | `0x4de570` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 392 | `0x4de570` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000743, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4de594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 394 | `0x4de594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 395 | `0x4de594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x4de594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_74 | (unique, 0x10000767, 4) | ? | — | 2335 | 2662 | 327 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2329 | 2329 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2330 | 2335 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 2335 | 2705 | 370 |
| uVar1 | (unique, 0xa700, 2) | ? | — | 229 | 1105 | 876 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 147 | 2668 | 2521 |
| local_7c | (unique, 0x10000743, 4) | ? | — | 2256 | 2653 | 397 |
| local_7c | (unique, 0x10000747, 4) | ? | — | 2256 | 2654 | 398 |
| local_7c | (unique, 0x1000076b, 4) | ? | — | 2317 | 2663 | 346 |
| local_7c | (register, 0x4040, 4) | ? | — | 620 | 2256 | 1636 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2311 | 2311 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2312 | 2317 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 2256 | 2693 | 437 |
| local_78 | (unique, 0x1000076f, 4) | ? | — | 2326 | 2664 | 338 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2320 | 2320 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2321 | 2326 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 2326 | 2699 | 373 |
| lVar17 | (unique, 0x23700, 8) | ? | — | 155 | 1775 | 1620 |
| lVar17 | (register, 0x4068, 8) | ? | — | 155 | 2531 | 2376 |
| lVar17 | (register, 0x4068, 8) | ? | — | 135 | 1775 | 1640 |
| lVar15 | (register, 0x4060, 8) | ? | — | 138 | 1746 | 1608 |
| lVar15 | (register, 0x4060, 8) | ? | — | 134 | 1746 | 1612 |
| lVar15 | (register, 0x4060, 8) | ? | — | 138 | 1746 | 1608 |
| puVar16 | (register, 0x4068, 8) | ? | — | 2529 | 2666 | 137 |
| uVar13 | (register, 0x4048, 8) | ? | — | 487 | 841 | 354 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1741 | 2600 | 859 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1741 | 2487 | 746 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1739 | 2610 | 871 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1739 | 2493 | 754 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1711 | 2620 | 909 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1711 | 2497 | 786 |
| pUVar14 | (register, 0x4058, 8) | ? | — | 895 | 2497 | 1602 |
| pUVar14 | (register, 0x4060, 8) | ? | — | 580 | 2487 | 1907 |
| pUVar14 | (register, 0x4060, 8) | ? | — | 766 | 2493 | 1727 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 172 | 1659 | 1487 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 596 | 1702 | 1106 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 782 | 1700 | 918 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 911 | 1698 | 787 |
| lVar11 | (register, 0x4040, 8) | ? | — | 172 | 2518 | 2346 |
| lVar11 | (register, 0x4040, 8) | ? | — | 58 | 1659 | 1601 |
| lVar11 | (register, 0x4050, 8) | ? | — | 596 | 1702 | 1106 |
| lVar11 | (register, 0x4050, 8) | ? | — | 543 | 1702 | 1159 |
| lVar11 | (register, 0x4050, 8) | ? | — | 782 | 1700 | 918 |
| lVar11 | (register, 0x4050, 8) | ? | — | 729 | 1700 | 971 |
| lVar11 | (register, 0x4050, 8) | ? | — | 911 | 1698 | 787 |
| lVar11 | (register, 0x4050, 8) | ? | — | 858 | 1698 | 840 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 240 | 2545 | 2305 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 310 | 2560 | 2250 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 382 | 2575 | 2193 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 451 | 2590 | 2139 |
| CVar8 | (register, 0x4000, 4) | ? | — | 290 | 2675 | 2385 |
| CVar8 | (register, 0x40c0, 4) | ? | — | 2298 | 2688 | 390 |
| CVar8 | (register, 0x40c0, 4) | ? | — | 2298 | 2635 | 337 |
| CVar9 | (register, 0x4000, 4) | ? | — | 362 | 2679 | 2317 |
| CVar9 | (register, 0x40b0, 4) | ? | — | 2295 | 2694 | 399 |
| CVar9 | (register, 0x40b0, 4) | ? | — | 2295 | 2641 | 346 |
| CVar9 | (register, 0x40b0, 4) | ? | — | 2295 | 2632 | 337 |
| CVar10 | (register, 0x4000, 4) | ? | — | 2276 | 2700 | 424 |
| CVar10 | (register, 0x4000, 4) | ? | — | 432 | 2683 | 2251 |
| CVar10 | (register, 0x4000, 4) | ? | — | 2276 | 2644 | 368 |
| CVar10 | (register, 0x4000, 4) | ? | — | 2276 | 2638 | 362 |
| CVar10 | (register, 0x4000, 4) | ? | — | 2276 | 2629 | 353 |
| CVar7 | (register, 0x4000, 4) | ? | — | 220 | 2701 | 2481 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 94 | 116 | 22 |
| uVar6 | (unique, 0x10000094, 4) | ? | — | 2177 | 2540 | 363 |
| uVar6 | (unique, 0x100000b0, 4) | ? | — | 2196 | 2555 | 359 |
| uVar6 | (unique, 0x100000cc, 4) | ? | — | 2216 | 2570 | 354 |
| uVar6 | (unique, 0x100000e8, 4) | ? | — | 2235 | 2585 | 350 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 261 | 286 | 25 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 330 | 358 | 28 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 403 | 428 | 25 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 466 | 475 | 9 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 517 | 2299 | 1782 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 703 | 2300 | 1597 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 832 | 2301 | 1469 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 220 | 432 | 212 |
| OtherNode | (register, 0x4010, 8) | ? | — | 620 | 2489 | 1869 |
| ClosestNode | (register, 0x4008, 8) | ? | — | 493 | 2488 | 1995 |
| bIgnoreSwitchedOff | (register, 0x4018, 1) | ? | — | 220 | 432 | 212 |
| this | (register, 0x4000, 8) | ? | — | 220 | 2482 | 2262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| OtherNode | CNodeAddress * | 1 |
| ClosestNode | CNodeAddress * | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x4de3ac | COPY@0x4de51c, CAST@0x4de54c, CAST@0x4de558 |
| local_7c | (register, 0x4040, 4) | 0x4de570 | STORE@0x4de570 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x4de3ac | CAST@0x4de424, CAST@0x4de430, MULTIEQUAL@0x4de570, MULTIEQUAL@0x4de570 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x4de3ac | COPY@0x4de490, CAST@0x4de4c0, CAST@0x4de4cc |
| lVar17 | (register, 0x4068, 8) | 0x4de198 | INT_ADD@0x4de1a0, INT_ADD@0x4de1ac |
| lVar15 | (register, 0x4060, 8) | 0x4de198 | INT_ADD@0x4de19c |
| pUVar14 | (register, 0x4058, 8) | 0x4de548 | PTRADD@0x4de548, LOAD@0x4de554, PTRADD@0x4de568 |
| pUVar14 | (register, 0x4060, 8) | 0x4de420 | PTRADD@0x4de420, LOAD@0x4de42c, PTRADD@0x4de440 |
| pUVar14 | (register, 0x4060, 8) | 0x4de4bc | PTRADD@0x4de4bc, LOAD@0x4de4c8, PTRADD@0x4de4dc |
| lVar11 | (register, 0x4040, 8) | 0x4de15c | PTRADD@0x4de160, PTRADD@0x4de16c, PTRADD@0x4de18c, INT_ADD@0x4de1c0 |
| lVar11 | (register, 0x4050, 8) | 0x4de420 | INT_ADD@0x4de438 |
| lVar11 | (register, 0x4050, 8) | 0x4de4bc | INT_ADD@0x4de4d4 |
| lVar11 | (register, 0x4050, 8) | 0x4de548 | INT_ADD@0x4de560 |
| CVar8 | (register, 0x40c0, 4) | 0x4de3ac | CAST@0x4de3bc |
| CVar9 | (register, 0x40b0, 4) | 0x4de3ac | CAST@0x4de45c |
| CVar10 | (register, 0x4000, 4) | 0x4de3ac | CAST@0x4de4e8 |

### SSA Def-Use Graph

Nodes: 80 | Edges: 253

## Decompiler AST

Nodes: 833 | Edges: 832

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4de0fc | — |
| block_1 | BlockNode | B1 | 0x4de15c | — |
| block_2 | BlockNode | B2 | 0x4de168 | — |
| block_3 | BlockNode | B3 | 0x4de178 | — |
| block_4 | BlockNode | B4 | 0x4de18c | — |
| block_5 | BlockNode | B5 | 0x4de198 | — |
| block_6 | BlockNode | B6 | 0x4de1c0 | — |
| block_7 | BlockNode | B7 | 0x4de1cc | — |
| block_8 | BlockNode | B8 | 0x4de218 | — |
| block_9 | BlockNode | B9 | 0x4de38c | — |
| block_10 | BlockNode | B10 | 0x4de284 | — |
| block_11 | BlockNode | B11 | 0x4de39c | — |
| block_12 | BlockNode | B12 | 0x4de2f4 | — |
| block_13 | BlockNode | B13 | 0x4de3a8 | — |
| block_14 | BlockNode | B14 | 0x4de35c | — |
| block_15 | BlockNode | B15 | 0x4de3ac | — |
| block_16 | BlockNode | B16 | 0x4de3b8 | — |
| block_17 | BlockNode | B17 | 0x4de3cc | — |
| block_18 | BlockNode | B18 | 0x4de3f8 | — |
| block_19 | BlockNode | B19 | 0x4de420 | — |
| block_20 | BlockNode | B20 | 0x4de42c | — |
| block_21 | BlockNode | B21 | 0x4de45c | — |
| block_22 | BlockNode | B22 | 0x4de468 | — |
| block_23 | BlockNode | B23 | 0x4de494 | — |
| block_24 | BlockNode | B24 | 0x4de4bc | — |
| block_25 | BlockNode | B25 | 0x4de4c8 | — |
| block_26 | BlockNode | B26 | 0x4de4e8 | — |
| block_27 | BlockNode | B27 | 0x4de574 | — |
| block_28 | BlockNode | B28 | 0x4de4f4 | — |
| block_29 | BlockNode | B29 | 0x4de520 | — |
| block_30 | BlockNode | B30 | 0x4de548 | — |
| block_31 | BlockNode | B31 | 0x4de554 | — |
| block_32 | BlockNode | B32 | 0x4de574 | — |
| block_33 | BlockNode | B33 | 0x4de560 | — |
| block_34 | BlockNode | B34 | 0x4de4d4 | — |
| block_35 | BlockNode | B35 | 0x4de438 | — |
| block_36 | BlockNode | B36 | 0x4de570 | — |
| block_37 | BlockNode | B37 | 0x4de44c | — |
| stmt_0 | StmtNode | assignment | 0x4de140 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4de14c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff86, 2) (stack, 0xffffffffffffff84, 4), (const, 0x2, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4de14c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff86, 2), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x4de14c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff84, 2) (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4de150 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff8a, 2) (stack, 0xffffffffffffff88, 4), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4de150 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff8a, 2), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x4de150 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 2) (const, 0xffff, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4de154 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8c, 4), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4de154 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4de154 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff8c, 2) (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4de15c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4de160 | 11 |
| expr_23 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4de160 | 12 |
| expr_25 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4de160 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4de164 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4de164 | 15 |
| expr_31 | ExprNode | None (ram, 0x4de1c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4de16c | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4de16c | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4de16c | 18 |
| expr_37 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4de16c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000239, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4de174 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4de174 | 21 |
| expr_43 | ExprNode | None (ram, 0x4de1c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4de178 | 22 |
| expr_45 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000773, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4de178 | 23 |
| expr_47 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4de178 | 24 |
| expr_49 | ExprNode | (unique, 0x10000773, 8) (register, 0x4068, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4de17c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4de180 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a700, 2), (const, 0xfdff, 2) | — | — |
| stmt_54 | StmtNode | store | 0x4de184 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077b, 8), (unique, 0x24900, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4de184 | 28 |
| expr_57 | ExprNode | (unique, 0x1000077b, 8) (register, 0x4068, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4de188 | 29 |
| expr_59 | ExprNode | None (ram, 0x4de1c0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4de18c | 30 |
| expr_61 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4de18c | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000251, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x4de190 | 32 |
| expr_65 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4de194 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4de198 | 34 |
| expr_69 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4de198 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4de198 | 36 |
| expr_73 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4de19c | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4de1a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000461, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4de1a0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000078b, 8) (unique, 0x10000783, 8), (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4de1a0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000783, 8) (unique, 0x10000461, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4de1a0 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000078b, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4de1a4 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4de1a8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000741, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4de1a8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4de1a8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000741, 2), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4de1ac | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4de1b0 | 47 |
| expr_95 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_96 | StmtNode | store | 0x4de1b4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4de1b4 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4de1b4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000793, 8) (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | store | 0x4de1b8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4de1bc | 52 |
| expr_105 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4de1bc | 53 |
| expr_107 | ExprNode | None (ram, 0x4de198, 1), (unique, 0x31400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4de1c0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4de1c4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x4de1c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x4de15c, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | call | 0x4de204 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4de20c | 58 |
| expr_117 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000079b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4de20c | 59 |
| expr_119 | ExprNode | (unique, 0x1000079b, 4) (register, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4de210 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4de214 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4de214 | 62 |
| expr_125 | ExprNode | None (ram, 0x4de44c, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4de218 | 63 |
| expr_127 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4de218 | 64 |
| expr_129 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4de21c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4de21c | 66 |
| expr_133 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4de21c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_136 | StmtNode | assignment | 0x4de220 | 68 |
| expr_137 | ExprNode | (unique, 0x10000094, 4) (unique, 0x1000079f, 4), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4de220 | 69 |
| expr_139 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000094, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4de220 | 70 |
| expr_141 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x10000094, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4de220 | 71 |
| expr_143 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000094, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4de220 | 72 |
| expr_145 | ExprNode | (unique, 0x1000079f, 4) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4de230 | 73 |
| expr_147 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100007a3, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4de230 | 74 |
| expr_149 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4040, 8), (unique, 0x100004a1, 8), (cons... | — | — |
| stmt_150 | StmtNode | assignment | 0x4de230 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x100004b9, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4de230 | 76 |
| expr_153 | ExprNode | (unique, 0x100007a3, 8) (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4de240 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4de240 | 78 |
| expr_157 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4040, 8), (unique, 0x100004a9, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x4de240 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c9, 8), (const, 0x22, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4de244 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x200, 2) | — | — |
| stmt_162 | StmtNode | store | 0x4de264 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ab, 8), (unique, 0x59b00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4de264 | 82 |
| expr_165 | ExprNode | (unique, 0x100007ab, 8) (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4de268 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4de268 | 84 |
| expr_169 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4040, 8), (unique, 0x100004b1, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x4de268 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004d9, 8), (const, 0x22, 8) | — | — |
| stmt_172 | StmtNode | call | 0x4de270 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x4de278 | 87 |
| expr_175 | ExprNode | (unique, 0x56300, 4) (unique, 0x100007b3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4de278 | 88 |
| expr_177 | ExprNode | (unique, 0x100007b3, 4) (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4de27c | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4de280 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4de280 | 91 |
| expr_183 | ExprNode | None (ram, 0x4de38c, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4de284 | 92 |
| expr_185 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4de284 | 93 |
| expr_187 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x4de288 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4de288 | 95 |
| expr_191 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4de288 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a1, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_194 | StmtNode | assignment | 0x4de28c | 97 |
| expr_195 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x100007b7, 4), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4de28c | 98 |
| expr_197 | ExprNode | (unique, 0x10000519, 8) (unique, 0x100000b0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4de28c | 99 |
| expr_199 | ExprNode | (unique, 0x10000521, 8) (unique, 0x100000b0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4de28c | 100 |
| expr_201 | ExprNode | (unique, 0x10000529, 8) (unique, 0x100000b0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4de28c | 101 |
| expr_203 | ExprNode | (unique, 0x100007b7, 4) (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | load | 0x4de29c | 102 |
| expr_205 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100007bb, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4de29c | 103 |
| expr_207 | ExprNode | (unique, 0x10000531, 8) (register, 0x4040, 8), (unique, 0x10000519, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x4de29c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x10000531, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4de29c | 105 |
| expr_211 | ExprNode | (unique, 0x100007bb, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4de2ac | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4de2ac | 107 |
| expr_215 | ExprNode | (unique, 0x10000541, 8) (register, 0x4040, 8), (unique, 0x10000521, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x4de2ac | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000541, 8), (const, 0x22, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4de2b0 | 109 |
| expr_219 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x200, 2) | — | — |
| stmt_220 | StmtNode | store | 0x4de2d4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x59b00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4de2d4 | 111 |
| expr_223 | ExprNode | (unique, 0x100007c3, 8) (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | store | 0x4de2d8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4de2d8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000551, 8) (register, 0x4040, 8), (unique, 0x10000529, 8), (cons... | — | — |
| stmt_228 | StmtNode | assignment | 0x4de2d8 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000551, 8), (const, 0x22, 8) | — | — |
| stmt_230 | StmtNode | call | 0x4de2e0 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x4de2e8 | 116 |
| expr_233 | ExprNode | (unique, 0x56300, 4) (unique, 0x100007cb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4de2e8 | 117 |
| expr_235 | ExprNode | (unique, 0x100007cb, 4) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4de2ec | 118 |
| expr_237 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4de2f0 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4de2f0 | 120 |
| expr_241 | ExprNode | None (ram, 0x4de39c, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4de2f0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000076b, 4) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4de2f4 | 122 |
| expr_245 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4de2f4 | 123 |
| expr_247 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | load | 0x4de2f8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4de2f8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4de2f8 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_254 | StmtNode | assignment | 0x4de2fc | 127 |
| expr_255 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x100007cf, 4), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4de2fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000591, 8) (unique, 0x100000cc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4de2fc | 129 |
| expr_259 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100000cc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4de2fc | 130 |
| expr_261 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x100000cc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4de2fc | 131 |
| expr_263 | ExprNode | (unique, 0x100007cf, 4) (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | load | 0x4de30c | 132 |
| expr_265 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100007d3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4de30c | 133 |
| expr_267 | ExprNode | (unique, 0x100005a9, 8) (register, 0x4040, 8), (unique, 0x10000591, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x4de30c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (unique, 0x100005a9, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4de30c | 135 |
| expr_271 | ExprNode | (unique, 0x100007d3, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4de31c | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4de31c | 137 |
| expr_275 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4040, 8), (unique, 0x10000599, 8), (cons... | — | — |
| stmt_276 | StmtNode | assignment | 0x4de31c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005b9, 8), (const, 0x22, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4de320 | 139 |
| expr_279 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x200, 2) | — | — |
| stmt_280 | StmtNode | store | 0x4de340 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007db, 8), (unique, 0x59b00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4de340 | 141 |
| expr_283 | ExprNode | (unique, 0x100007db, 8) (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | store | 0x4de344 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4de344 | 143 |
| expr_287 | ExprNode | (unique, 0x100005c9, 8) (register, 0x4040, 8), (unique, 0x100005a1, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x4de344 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005c9, 8), (const, 0x22, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4de34c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x4de350 | 146 |
| expr_293 | ExprNode | (unique, 0x56300, 4) (unique, 0x100007e3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4de350 | 147 |
| expr_295 | ExprNode | (unique, 0x100007e3, 4) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4de354 | 148 |
| expr_297 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4de358 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4de358 | 150 |
| expr_301 | ExprNode | None (ram, 0x4de3a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4de358 | 151 |
| expr_303 | ExprNode | (unique, 0x1000076f, 4) (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4de35c | 152 |
| expr_305 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4de35c | 153 |
| expr_307 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4de360 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4de360 | 155 |
| expr_311 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4de360 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_314 | StmtNode | assignment | 0x4de364 | 157 |
| expr_315 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x100007e7, 4), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4de364 | 158 |
| expr_317 | ExprNode | (unique, 0x10000609, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4de364 | 159 |
| expr_319 | ExprNode | (unique, 0x10000611, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4de364 | 160 |
| expr_321 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100000e8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4de364 | 161 |
| expr_323 | ExprNode | (unique, 0x100007e7, 4) (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | load | 0x4de370 | 162 |
| expr_325 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100007eb, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4de370 | 163 |
| expr_327 | ExprNode | (unique, 0x10000621, 8) (register, 0x4040, 8), (unique, 0x10000609, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x4de370 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x10000621, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4de370 | 165 |
| expr_331 | ExprNode | (unique, 0x100007eb, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4de374 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4de374 | 167 |
| expr_335 | ExprNode | (unique, 0x10000631, 8) (register, 0x4040, 8), (unique, 0x10000611, 8), (cons... | — | — |
| stmt_336 | StmtNode | assignment | 0x4de374 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000631, 8), (const, 0x22, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4de378 | 169 |
| expr_339 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x200, 2) | — | — |
| stmt_340 | StmtNode | store | 0x4de37c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007f3, 8), (unique, 0x59b00, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x4de37c | 171 |
| expr_343 | ExprNode | (unique, 0x100007f3, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | store | 0x4de380 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4de380 | 173 |
| expr_347 | ExprNode | (unique, 0x10000641, 8) (register, 0x4040, 8), (unique, 0x10000619, 8), (cons... | — | — |
| stmt_348 | StmtNode | assignment | 0x4de380 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000641, 8), (const, 0x22, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x4de388 | 175 |
| expr_351 | ExprNode | None (ram, 0x4de3ac, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4de388 | 176 |
| expr_353 | ExprNode | (unique, 0x10000767, 4) (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4de38c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (register, 0x4002, 2), (register, 0x4000, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x4de38c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x4de38c | 179 |
| expr_359 | ExprNode | (register, 0x4002, 2) (const, 0x0, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x4de390 | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 4) (register, 0x40b2, 2), (register, 0x40b0, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4de390 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 2) (const, 0xffff, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x4de390 | 182 |
| expr_365 | ExprNode | (register, 0x40b2, 2) (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x4de394 | 183 |
| expr_367 | ExprNode | (register, 0x40c0, 4) (register, 0x40c2, 2), (register, 0x40c0, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x4de394 | 184 |
| expr_369 | ExprNode | (register, 0x40c0, 2) (const, 0xffff, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4de394 | 185 |
| expr_371 | ExprNode | (register, 0x40c2, 2) (const, 0x0, 2) | — | — |
| stmt_372 | StmtNode | branch | 0x4de398 | 186 |
| expr_373 | ExprNode | None (ram, 0x4de3ac, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4de39c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (register, 0x4002, 2), (register, 0x4000, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x4de39c | 188 |
| expr_377 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x4de39c | 189 |
| expr_379 | ExprNode | (register, 0x4002, 2) (const, 0x0, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x4de3a0 | 190 |
| expr_381 | ExprNode | (register, 0x40b0, 4) (register, 0x40b2, 2), (register, 0x40b0, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x4de3a0 | 191 |
| expr_383 | ExprNode | (register, 0x40b0, 2) (const, 0xffff, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x4de3a0 | 192 |
| expr_385 | ExprNode | (register, 0x40b2, 2) (const, 0x0, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x4de3a4 | 193 |
| expr_387 | ExprNode | None (ram, 0x4de3ac, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4de3a8 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 4) (register, 0x4002, 2), (register, 0x4000, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x4de3a8 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x4de3a8 | 196 |
| expr_393 | ExprNode | (register, 0x4002, 2) (const, 0x0, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x4de3ac | 197 |
| expr_395 | ExprNode | (unique, 0x56300, 4) (unique, 0x100007fb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4de3ac | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x4de3ac | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_400 | StmtNode | assignment | 0x4de3ac | 200 |
| expr_401 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x4de3ac | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000076b, 4), (unique, 0x1000076b, ... | — | — |
| stmt_404 | StmtNode | assignment | 0x4de3ac | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x1000076f, 4), (unique, 0x1000076f, ... | — | — |
| stmt_406 | StmtNode | assignment | 0x4de3ac | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000767, 4), (stack, 0xfffffffffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x4de3ac | 204 |
| expr_409 | ExprNode | (unique, 0x100007fb, 4) (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4de3b0 | 205 |
| expr_411 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4de3b4 | 206 |
| expr_413 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4de3b4 | 207 |
| expr_415 | ExprNode | None (ram, 0x4de44c, 1), (unique, 0x31500, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4de3b8 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (unique, 0x100007ff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4de3b8 | 209 |
| expr_419 | ExprNode | (unique, 0x100007ff, 4) (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4de3bc | 210 |
| expr_421 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000803, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4de3bc | 211 |
| expr_423 | ExprNode | (unique, 0x10000803, 4) (register, 0x40c0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4de3c0 | 212 |
| expr_425 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_426 | StmtNode | store | 0x4de3c4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4de3c8 | 214 |
| expr_429 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4de3c8 | 215 |
| expr_431 | ExprNode | None (ram, 0x4de45c, 1), (unique, 0x31500, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4de3d4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000104, 4) (unique, 0x10000807, 4), (const, 0x10, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4de3d4 | 217 |
| expr_435 | ExprNode | (register, 0x4068, 8) (unique, 0x10000104, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4de3d4 | 218 |
| expr_437 | ExprNode | (register, 0x4068, 8) (unique, 0x10000104, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4de3d4 | 219 |
| expr_439 | ExprNode | (unique, 0x10000807, 4) (register, 0x4000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4de3d8 | 220 |
| expr_441 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_442 | StmtNode | load | 0x4de3dc | 221 |
| expr_443 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4de3dc | 222 |
| expr_445 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4de3dc | 223 |
| expr_447 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000191, 8), (const, 0x1008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4de3dc | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000369, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_450 | StmtNode | load | 0x4de3e8 | 225 |
| expr_451 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000080b, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4de3e8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000659, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_454 | StmtNode | assignment | 0x4de3e8 | 227 |
| expr_455 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000659, 8), (const, 0x20, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4de3e8 | 228 |
| expr_457 | ExprNode | (unique, 0x1000080b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4de3f0 | 229 |
| expr_459 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4de3f0 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4de140 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4de14c | (stack, 0xffffffffffffff86, 2) = subpiece((stack, 0xffffffffffffff84, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff86, 2) | (stack, 0xffffffffffffff84, 4), (const, 0x2, 8) | inferred |
| 2 | 0x4de14c | (stack, 0xffffffffffffff84, 4) = piece((stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff84, 2)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff86, 2), (stack, 0xffffffffffffff84, 2) | inferred |
| 3 | 0x4de14c | (stack, 0xffffffffffffff84, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff84, 2) | (const, 0xffff, 2) | inferred |
| 4 | 0x4de150 | (stack, 0xffffffffffffff8a, 2) = subpiece((stack, 0xffffffffffffff88, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff8a, 2) | (stack, 0xffffffffffffff88, 4), (const, 0x2, 8) | inferred |
| 5 | 0x4de150 | (stack, 0xffffffffffffff88, 4) = piece((stack, 0xffffffffffffff8a, 2), (stack, 0xffffffffffffff88, 2)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff8a, 2), (stack, 0xffffffffffffff88, 2) | inferred |
| 6 | 0x4de150 | (stack, 0xffffffffffffff88, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff88, 2) | (const, 0xffff, 2) | inferred |
| 7 | 0x4de154 | (stack, 0xffffffffffffff8e, 2) = subpiece((stack, 0xffffffffffffff8c, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8c, 4), (const, 0x2, 8) | inferred |
| 8 | 0x4de154 | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8c, 2)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8c, 2) | inferred |
| 9 | 0x4de154 | (stack, 0xffffffffffffff8c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff8c, 2) | (const, 0xffff, 2) | inferred |
| 10 | 0x4de15c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4de160 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4de160 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4de160 | (unique, 0xc200, 8) = ptradd((unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4de164 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4de164 | if ((unique, 0x31600, 1)) goto (ram, 0x4de1c0, 1) |  | (ram, 0x4de1c0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4de16c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4de16c | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x4de16c | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 19 | 0x4de16c | (unique, 0xc000, 8) = ptradd((unique, 0x10000239, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000239, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4de174 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 21 | 0x4de174 | if ((unique, 0x2400, 1)) goto (ram, 0x4de1c0, 1) |  | (ram, 0x4de1c0, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x4de178 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000773, 8) | exact |
| 23 | 0x4de178 | (register, 0x4068, 8) = ptrsub((register, 0x4068, 8), (const, 0x20, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 24 | 0x4de178 | (unique, 0x10000773, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000773, 8) | (register, 0x4068, 8) | inferred |
| 25 | 0x4de17c | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 26 | 0x4de180 | (unique, 0x24900, 2) = int_and((unique, 0x4a700, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a700, 2), (const, 0xfdff, 2) | inferred |
| 27 | 0x4de184 | *((unique, 0x1000077b, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000077b, 8), (unique, 0x24900, 2) | exact |
| 28 | 0x4de184 | (unique, 0x1000077b, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000077b, 8) | (register, 0x4068, 8) | inferred |
| 29 | 0x4de188 | if ((register, 0x108, 1)) goto (ram, 0x4de1c0, 1) |  | (ram, 0x4de1c0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4de18c | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 31 | 0x4de18c | (unique, 0x24100, 8) = ptradd((unique, 0x10000251, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000251, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4de190 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 33 | 0x4de194 | (register, 0x4068, 8) = copy((const, 0x48, 8)) | (register, 0x4068, 8) | (const, 0x48, 8) | inferred |
| 34 | 0x4de198 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x4de198 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 36 | 0x4de198 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x4de19c | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 38 | 0x4de1a0 | (unique, 0x10000461, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4de1a0 | (unique, 0x1000078b, 8) = (unique, 0x10000783, 8) + (register, 0x4068, 8) | (unique, 0x1000078b, 8) | (unique, 0x10000783, 8), (register, 0x4068, 8) | exact |
| 40 | 0x4de1a0 | (unique, 0x10000783, 8) = cast((unique, 0x10000461, 8)) | (unique, 0x10000783, 8) | (unique, 0x10000461, 8) | inferred |
| 41 | 0x4de1a0 | (unique, 0x24100, 8) = cast((unique, 0x1000078b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000078b, 8) | inferred |
| 42 | 0x4de1a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x4de1a8 | (unique, 0x10000741, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000741, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4de1a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 45 | 0x4de1a8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000741, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000741, 2), (const, 0x0, 4) | inferred |
| 46 | 0x4de1ac | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x28, 8) | exact |
| 47 | 0x4de1b0 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 48 | 0x4de1b4 | *((unique, 0x10000793, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000793, 8), (unique, 0x4a100, 1) | exact |
| 49 | 0x4de1b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 50 | 0x4de1b4 | (unique, 0x10000793, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000793, 8) | (unique, 0xbc00, 8) | inferred |
| 51 | 0x4de1b8 | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 52 | 0x4de1bc | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4de1bc | if ((unique, 0x31400, 1)) goto (ram, 0x4de198, 1) |  | (ram, 0x4de198, 1), (unique, 0x31400, 1) | inferred |
| 54 | 0x4de1c0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 55 | 0x4de1c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x48, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 56 | 0x4de1c8 | if ((register, 0x108, 1)) goto (ram, 0x4de15c, 1) |  | (ram, 0x4de15c, 1), (register, 0x108, 1) | inferred |
| 57 | 0x4de204 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (register, 0x4018, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 58 | 0x4de20c | (unique, 0x56300, 4) = int_negate((unique, 0x1000079b, 4)) | (unique, 0x56300, 4) | (unique, 0x1000079b, 4) | inferred |
| 59 | 0x4de20c | (unique, 0x1000079b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000079b, 4) | (register, 0x4000, 4) | inferred |
| 60 | 0x4de210 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 61 | 0x4de214 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 62 | 0x4de214 | if ((unique, 0x31500, 1)) goto (ram, 0x4de44c, 1) |  | (ram, 0x4de44c, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x4de218 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 64 | 0x4de218 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4de21c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4de21c | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 67 | 0x4de21c | (unique, 0xc200, 8) = ptradd((unique, 0x10000281, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4de220 | (unique, 0x10000094, 4) = int_right((unique, 0x1000079f, 4), (const, 0x10, 8)) | (unique, 0x10000094, 4) | (unique, 0x1000079f, 4), (const, 0x10, 8) | inferred |
| 69 | 0x4de220 | (unique, 0x100004a1, 8) = int_zext((unique, 0x10000094, 4)) | (unique, 0x100004a1, 8) | (unique, 0x10000094, 4) | inferred |
| 70 | 0x4de220 | (unique, 0x100004a9, 8) = int_zext((unique, 0x10000094, 4)) | (unique, 0x100004a9, 8) | (unique, 0x10000094, 4) | inferred |
| 71 | 0x4de220 | (unique, 0x100004b1, 8) = int_zext((unique, 0x10000094, 4)) | (unique, 0x100004b1, 8) | (unique, 0x10000094, 4) | inferred |
| 72 | 0x4de220 | (unique, 0x1000079f, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000079f, 4) | (register, 0x4000, 4) | inferred |
| 73 | 0x4de230 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100007a3, 8) | exact |
| 74 | 0x4de230 | (unique, 0x100004b9, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004a1, 8), (const, 0x28, 8)) | (unique, 0x100004b9, 8) | (register, 0x4040, 8), (unique, 0x100004a1, 8), (const, 0x28, 8) | inferred |
| 75 | 0x4de230 | (register, 0x4040, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100004b9, 8), (const, 0x20, 8) | inferred |
| 76 | 0x4de230 | (unique, 0x100007a3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007a3, 8) | (register, 0x4040, 8) | inferred |
| 77 | 0x4de240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x4de240 | (unique, 0x100004c9, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004a9, 8), (const, 0x28, 8)) | (unique, 0x100004c9, 8) | (register, 0x4040, 8), (unique, 0x100004a9, 8), (const, 0x28, 8) | inferred |
| 79 | 0x4de240 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c9, 8), (const, 0x22, 8) | inferred |
| 80 | 0x4de244 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x200, 2) | inferred |
| 81 | 0x4de264 | *((unique, 0x100007ab, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100007ab, 8), (unique, 0x59b00, 2) | exact |
| 82 | 0x4de264 | (unique, 0x100007ab, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007ab, 8) | (register, 0x4040, 8) | inferred |
| 83 | 0x4de268 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 84 | 0x4de268 | (unique, 0x100004d9, 8) = ptradd((register, 0x4040, 8), (unique, 0x100004b1, 8), (const, 0x28, 8)) | (unique, 0x100004d9, 8) | (register, 0x4040, 8), (unique, 0x100004b1, 8), (const, 0x28, 8) | inferred |
| 85 | 0x4de268 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d9, 8), (const, 0x22, 8) | inferred |
| 86 | 0x4de270 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (register, 0x4018, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 87 | 0x4de278 | (unique, 0x56300, 4) = int_negate((unique, 0x100007b3, 4)) | (unique, 0x56300, 4) | (unique, 0x100007b3, 4) | inferred |
| 88 | 0x4de278 | (unique, 0x100007b3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007b3, 4) | (register, 0x4000, 4) | inferred |
| 89 | 0x4de27c | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x4de280 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 91 | 0x4de280 | if ((unique, 0x31500, 1)) goto (ram, 0x4de38c, 1) |  | (ram, 0x4de38c, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x4de284 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 93 | 0x4de284 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 94 | 0x4de288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4de288 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 96 | 0x4de288 | (unique, 0xc200, 8) = ptradd((unique, 0x100002a1, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 97 | 0x4de28c | (unique, 0x100000b0, 4) = int_right((unique, 0x100007b7, 4), (const, 0x10, 8)) | (unique, 0x100000b0, 4) | (unique, 0x100007b7, 4), (const, 0x10, 8) | inferred |
| 98 | 0x4de28c | (unique, 0x10000519, 8) = int_zext((unique, 0x100000b0, 4)) | (unique, 0x10000519, 8) | (unique, 0x100000b0, 4) | inferred |
| 99 | 0x4de28c | (unique, 0x10000521, 8) = int_zext((unique, 0x100000b0, 4)) | (unique, 0x10000521, 8) | (unique, 0x100000b0, 4) | inferred |
| 100 | 0x4de28c | (unique, 0x10000529, 8) = int_zext((unique, 0x100000b0, 4)) | (unique, 0x10000529, 8) | (unique, 0x100000b0, 4) | inferred |
| 101 | 0x4de28c | (unique, 0x100007b7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007b7, 4) | (register, 0x4000, 4) | inferred |
| 102 | 0x4de29c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100007bb, 8) | exact |
| 103 | 0x4de29c | (unique, 0x10000531, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000519, 8), (const, 0x28, 8)) | (unique, 0x10000531, 8) | (register, 0x4040, 8), (unique, 0x10000519, 8), (const, 0x28, 8) | inferred |
| 104 | 0x4de29c | (register, 0x4040, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000531, 8), (const, 0x20, 8) | inferred |
| 105 | 0x4de29c | (unique, 0x100007bb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007bb, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x4de2ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x4de2ac | (unique, 0x10000541, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000521, 8), (const, 0x28, 8)) | (unique, 0x10000541, 8) | (register, 0x4040, 8), (unique, 0x10000521, 8), (const, 0x28, 8) | inferred |
| 108 | 0x4de2ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000541, 8), (const, 0x22, 8) | inferred |
| 109 | 0x4de2b0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x200, 2) | inferred |
| 110 | 0x4de2d4 | *((unique, 0x100007c3, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x59b00, 2) | exact |
| 111 | 0x4de2d4 | (unique, 0x100007c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007c3, 8) | (register, 0x4040, 8) | inferred |
| 112 | 0x4de2d8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 113 | 0x4de2d8 | (unique, 0x10000551, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000529, 8), (const, 0x28, 8)) | (unique, 0x10000551, 8) | (register, 0x4040, 8), (unique, 0x10000529, 8), (const, 0x28, 8) | inferred |
| 114 | 0x4de2d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000551, 8), (const, 0x22, 8) | inferred |
| 115 | 0x4de2e0 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (register, 0x4018, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 116 | 0x4de2e8 | (unique, 0x56300, 4) = int_negate((unique, 0x100007cb, 4)) | (unique, 0x56300, 4) | (unique, 0x100007cb, 4) | inferred |
| 117 | 0x4de2e8 | (unique, 0x100007cb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007cb, 4) | (register, 0x4000, 4) | inferred |
| 118 | 0x4de2ec | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 119 | 0x4de2f0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 120 | 0x4de2f0 | if ((unique, 0x31500, 1)) goto (ram, 0x4de39c, 1) |  | (ram, 0x4de39c, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x4de2f0 | (unique, 0x1000076b, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000076b, 4) | (register, 0x4000, 4) | inferred |
| 122 | 0x4de2f4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 123 | 0x4de2f4 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 124 | 0x4de2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x4de2f8 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 126 | 0x4de2f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002c1, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 127 | 0x4de2fc | (unique, 0x100000cc, 4) = int_right((unique, 0x100007cf, 4), (const, 0x10, 8)) | (unique, 0x100000cc, 4) | (unique, 0x100007cf, 4), (const, 0x10, 8) | inferred |
| 128 | 0x4de2fc | (unique, 0x10000591, 8) = int_zext((unique, 0x100000cc, 4)) | (unique, 0x10000591, 8) | (unique, 0x100000cc, 4) | inferred |
| 129 | 0x4de2fc | (unique, 0x10000599, 8) = int_zext((unique, 0x100000cc, 4)) | (unique, 0x10000599, 8) | (unique, 0x100000cc, 4) | inferred |
| 130 | 0x4de2fc | (unique, 0x100005a1, 8) = int_zext((unique, 0x100000cc, 4)) | (unique, 0x100005a1, 8) | (unique, 0x100000cc, 4) | inferred |
| 131 | 0x4de2fc | (unique, 0x100007cf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007cf, 4) | (register, 0x4000, 4) | inferred |
| 132 | 0x4de30c | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100007d3, 8) | exact |
| 133 | 0x4de30c | (unique, 0x100005a9, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000591, 8), (const, 0x28, 8)) | (unique, 0x100005a9, 8) | (register, 0x4040, 8), (unique, 0x10000591, 8), (const, 0x28, 8) | inferred |
| 134 | 0x4de30c | (register, 0x4040, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x100005a9, 8), (const, 0x20, 8) | inferred |
| 135 | 0x4de30c | (unique, 0x100007d3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007d3, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x4de31c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x4de31c | (unique, 0x100005b9, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000599, 8), (const, 0x28, 8)) | (unique, 0x100005b9, 8) | (register, 0x4040, 8), (unique, 0x10000599, 8), (const, 0x28, 8) | inferred |
| 138 | 0x4de31c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005b9, 8), (const, 0x22, 8) | inferred |
| 139 | 0x4de320 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x200, 2) | inferred |
| 140 | 0x4de340 | *((unique, 0x100007db, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100007db, 8), (unique, 0x59b00, 2) | exact |
| 141 | 0x4de340 | (unique, 0x100007db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007db, 8) | (register, 0x4040, 8) | inferred |
| 142 | 0x4de344 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 143 | 0x4de344 | (unique, 0x100005c9, 8) = ptradd((register, 0x4040, 8), (unique, 0x100005a1, 8), (const, 0x28, 8)) | (unique, 0x100005c9, 8) | (register, 0x4040, 8), (unique, 0x100005a1, 8), (const, 0x28, 8) | inferred |
| 144 | 0x4de344 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005c9, 8), (const, 0x22, 8) | inferred |
| 145 | 0x4de34c | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x497423fe, 4), (register, 0x4018, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 146 | 0x4de350 | (unique, 0x56300, 4) = int_negate((unique, 0x100007e3, 4)) | (unique, 0x56300, 4) | (unique, 0x100007e3, 4) | inferred |
| 147 | 0x4de350 | (unique, 0x100007e3, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007e3, 4) | (register, 0x4000, 4) | inferred |
| 148 | 0x4de354 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 149 | 0x4de358 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 150 | 0x4de358 | if ((unique, 0x31500, 1)) goto (ram, 0x4de3a8, 1) |  | (ram, 0x4de3a8, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x4de358 | (unique, 0x1000076f, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000076f, 4) | (register, 0x4000, 4) | inferred |
| 152 | 0x4de35c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 153 | 0x4de35c | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 154 | 0x4de360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x4de360 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 156 | 0x4de360 | (unique, 0xc200, 8) = ptradd((unique, 0x100002e1, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 157 | 0x4de364 | (unique, 0x100000e8, 4) = int_right((unique, 0x100007e7, 4), (const, 0x10, 8)) | (unique, 0x100000e8, 4) | (unique, 0x100007e7, 4), (const, 0x10, 8) | inferred |
| 158 | 0x4de364 | (unique, 0x10000609, 8) = int_zext((unique, 0x100000e8, 4)) | (unique, 0x10000609, 8) | (unique, 0x100000e8, 4) | inferred |
| 159 | 0x4de364 | (unique, 0x10000611, 8) = int_zext((unique, 0x100000e8, 4)) | (unique, 0x10000611, 8) | (unique, 0x100000e8, 4) | inferred |
| 160 | 0x4de364 | (unique, 0x10000619, 8) = int_zext((unique, 0x100000e8, 4)) | (unique, 0x10000619, 8) | (unique, 0x100000e8, 4) | inferred |
| 161 | 0x4de364 | (unique, 0x100007e7, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007e7, 4) | (register, 0x4000, 4) | inferred |
| 162 | 0x4de370 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100007eb, 8) | exact |
| 163 | 0x4de370 | (unique, 0x10000621, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000609, 8), (const, 0x28, 8)) | (unique, 0x10000621, 8) | (register, 0x4040, 8), (unique, 0x10000609, 8), (const, 0x28, 8) | inferred |
| 164 | 0x4de370 | (register, 0x4040, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000621, 8), (const, 0x20, 8) | inferred |
| 165 | 0x4de370 | (unique, 0x100007eb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007eb, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x4de374 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x4de374 | (unique, 0x10000631, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000611, 8), (const, 0x28, 8)) | (unique, 0x10000631, 8) | (register, 0x4040, 8), (unique, 0x10000611, 8), (const, 0x28, 8) | inferred |
| 168 | 0x4de374 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000631, 8), (const, 0x22, 8) | inferred |
| 169 | 0x4de378 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x200, 2) | inferred |
| 170 | 0x4de37c | *((unique, 0x100007f3, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100007f3, 8), (unique, 0x59b00, 2) | exact |
| 171 | 0x4de37c | (unique, 0x100007f3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007f3, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x4de380 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 173 | 0x4de380 | (unique, 0x10000641, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000619, 8), (const, 0x28, 8)) | (unique, 0x10000641, 8) | (register, 0x4040, 8), (unique, 0x10000619, 8), (const, 0x28, 8) | inferred |
| 174 | 0x4de380 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000641, 8), (const, 0x22, 8) | inferred |
| 175 | 0x4de388 | branch((ram, 0x4de3ac, 1)) |  | (ram, 0x4de3ac, 1) | inferred |
| 176 | 0x4de388 | (unique, 0x10000767, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000767, 4) | (register, 0x4000, 4) | inferred |
| 177 | 0x4de38c | (register, 0x4000, 4) = piece((register, 0x4002, 2), (register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4002, 2), (register, 0x4000, 2) | inferred |
| 178 | 0x4de38c | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 179 | 0x4de38c | (register, 0x4002, 2) = copy((const, 0x0, 2)) | (register, 0x4002, 2) | (const, 0x0, 2) | inferred |
| 180 | 0x4de390 | (register, 0x40b0, 4) = piece((register, 0x40b2, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 4) | (register, 0x40b2, 2), (register, 0x40b0, 2) | inferred |
| 181 | 0x4de390 | (register, 0x40b0, 2) = copy((const, 0xffff, 2)) | (register, 0x40b0, 2) | (const, 0xffff, 2) | inferred |
| 182 | 0x4de390 | (register, 0x40b2, 2) = copy((const, 0x0, 2)) | (register, 0x40b2, 2) | (const, 0x0, 2) | inferred |
| 183 | 0x4de394 | (register, 0x40c0, 4) = piece((register, 0x40c2, 2), (register, 0x40c0, 2)) | (register, 0x40c0, 4) | (register, 0x40c2, 2), (register, 0x40c0, 2) | inferred |
| 184 | 0x4de394 | (register, 0x40c0, 2) = copy((const, 0xffff, 2)) | (register, 0x40c0, 2) | (const, 0xffff, 2) | inferred |
| 185 | 0x4de394 | (register, 0x40c2, 2) = copy((const, 0x0, 2)) | (register, 0x40c2, 2) | (const, 0x0, 2) | inferred |
| 186 | 0x4de398 | branch((ram, 0x4de3ac, 1)) |  | (ram, 0x4de3ac, 1) | inferred |
| 187 | 0x4de39c | (register, 0x4000, 4) = piece((register, 0x4002, 2), (register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4002, 2), (register, 0x4000, 2) | inferred |
| 188 | 0x4de39c | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 189 | 0x4de39c | (register, 0x4002, 2) = copy((const, 0x0, 2)) | (register, 0x4002, 2) | (const, 0x0, 2) | inferred |
| 190 | 0x4de3a0 | (register, 0x40b0, 4) = piece((register, 0x40b2, 2), (register, 0x40b0, 2)) | (register, 0x40b0, 4) | (register, 0x40b2, 2), (register, 0x40b0, 2) | inferred |
| 191 | 0x4de3a0 | (register, 0x40b0, 2) = copy((const, 0xffff, 2)) | (register, 0x40b0, 2) | (const, 0xffff, 2) | inferred |
| 192 | 0x4de3a0 | (register, 0x40b2, 2) = copy((const, 0x0, 2)) | (register, 0x40b2, 2) | (const, 0x0, 2) | inferred |
| 193 | 0x4de3a4 | branch((ram, 0x4de3ac, 1)) |  | (ram, 0x4de3ac, 1) | inferred |
| 194 | 0x4de3a8 | (register, 0x4000, 4) = piece((register, 0x4002, 2), (register, 0x4000, 2)) | (register, 0x4000, 4) | (register, 0x4002, 2), (register, 0x4000, 2) | inferred |
| 195 | 0x4de3a8 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 196 | 0x4de3a8 | (register, 0x4002, 2) = copy((const, 0x0, 2)) | (register, 0x4002, 2) | (const, 0x0, 2) | inferred |
| 197 | 0x4de3ac | (unique, 0x56300, 4) = int_negate((unique, 0x100007fb, 4)) | (unique, 0x56300, 4) | (unique, 0x100007fb, 4) | inferred |
| 198 | 0x4de3ac | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 199 | 0x4de3ac | (register, 0x40b0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40b0, 4)... | inferred |
| 200 | 0x4de3ac | (register, 0x40c0, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 201 | 0x4de3ac | (stack, 0xffffffffffffff84, 4) = phi((unique, 0x1000076b, 4), (unique, 0x1000076b, 4), (unique, 0x1000076b, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000076b, 4), (unique, 0x1000076b, 4), (unique, 0x100007... | inferred |
| 202 | 0x4de3ac | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x1000076f, 4), (unique, 0x1000076f, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x1000076f, 4), (unique, 0x1000076f, 4), (stack, 0xfffffff... | inferred |
| 203 | 0x4de3ac | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x10000767, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000767, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0x... | inferred |
| 204 | 0x4de3ac | (unique, 0x100007fb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007fb, 4) | (register, 0x4000, 4) | inferred |
| 205 | 0x4de3b0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 206 | 0x4de3b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 207 | 0x4de3b4 | if ((unique, 0x31500, 1)) goto (ram, 0x4de44c, 1) |  | (ram, 0x4de44c, 1), (unique, 0x31500, 1) | inferred |
| 208 | 0x4de3b8 | (register, 0x4048, 8) = int_zext((unique, 0x100007ff, 4)) | (register, 0x4048, 8) | (unique, 0x100007ff, 4) | inferred |
| 209 | 0x4de3b8 | (unique, 0x100007ff, 4) = cast((register, 0x4000, 4)) | (unique, 0x100007ff, 4) | (register, 0x4000, 4) | inferred |
| 210 | 0x4de3bc | (unique, 0x56300, 4) = int_negate((unique, 0x10000803, 4)) | (unique, 0x56300, 4) | (unique, 0x10000803, 4) | inferred |
| 211 | 0x4de3bc | (unique, 0x10000803, 4) = cast((register, 0x40c0, 4)) | (unique, 0x10000803, 4) | (register, 0x40c0, 4) | inferred |
| 212 | 0x4de3c0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 213 | 0x4de3c4 | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 214 | 0x4de3c8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 215 | 0x4de3c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4de45c, 1) |  | (ram, 0x4de45c, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x4de3d4 | (unique, 0x10000104, 4) = int_right((unique, 0x10000807, 4), (const, 0x10, 8)) | (unique, 0x10000104, 4) | (unique, 0x10000807, 4), (const, 0x10, 8) | inferred |
| 217 | 0x4de3d4 | (register, 0x4068, 8) = int_zext((unique, 0x10000104, 4)) | (register, 0x4068, 8) | (unique, 0x10000104, 4) | inferred |
| 218 | 0x4de3d4 | (register, 0x4068, 8) = int_zext((unique, 0x10000104, 4)) | (register, 0x4068, 8) | (unique, 0x10000104, 4) | inferred |
| 219 | 0x4de3d4 | (unique, 0x10000807, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000807, 4) | (register, 0x4000, 4) | inferred |
| 220 | 0x4de3d8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 221 | 0x4de3dc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x4de3dc | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 223 | 0x4de3dc | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x1008, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000191, 8), (const, 0x1008, 8) | inferred |
| 224 | 0x4de3dc | (unique, 0xc200, 8) = ptradd((unique, 0x10000369, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000369, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 225 | 0x4de3e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000080b, 8) | exact |
| 226 | 0x4de3e8 | (unique, 0x10000659, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000659, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 227 | 0x4de3e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000659, 8), (const, 0x20, 8) | inferred |
| 228 | 0x4de3e8 | (unique, 0x1000080b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000080b, 8) | (unique, 0xbe00, 8) | inferred |
| 229 | 0x4de3f0 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 230 | 0x4de3f0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 231 | 0x4de3f0 | (unique, 0x10000180, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000180, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 232 | 0x4de3f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000180, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000180, 2), (const, 0x0, 2) | inferred |
| 233 | 0x4de3f4 | if ((unique, 0x31500, 1)) goto (ram, 0x4de570, 1) |  | (ram, 0x4de570, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x4de3f8 | (register, 0x4078, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (register, 0x4078, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 235 | 0x4de408 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x4de408 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 237 | 0x4de408 | (unique, 0x10000381, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x1488, 8)) | (unique, 0x10000381, 8) | (unique, 0x100001c1, 8), (const, 0x1488, 8) | inferred |
| 238 | 0x4de408 | (unique, 0xc200, 8) = ptradd((unique, 0x10000381, 8), (register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000381, 8), (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 239 | 0x4de40c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 240 | 0x4de40c | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 241 | 0x4de40c | (unique, 0x10000671, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000671, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 242 | 0x4de40c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000671, 8), (const, 0x18, 8) | inferred |
| 243 | 0x4de410 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x4de414 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 245 | 0x4de41c | (unique, 0x10000689, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x10000689, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 246 | 0x4de41c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000689, 8), (const, 0x2, 8) | inferred |
| 247 | 0x4de420 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 248 | 0x4de420 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 249 | 0x4de420 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 250 | 0x4de420 | (unique, 0x10000813, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000813, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 251 | 0x4de420 | (unique, 0x10000699, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4de420 | (unique, 0xcb00, 8) = cast((unique, 0x10000813, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000813, 8) | inferred |
| 253 | 0x4de424 | (unique, 0x9700, 4) = int_and((unique, 0x1000081b, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000081b, 4), (const, 0xffff, 4) | inferred |
| 254 | 0x4de424 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9700, 4) | inferred |
| 255 | 0x4de424 | (register, 0x4068, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 4) | (unique, 0x4d600, 2) | inferred |
| 256 | 0x4de424 | (unique, 0x1000081b, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000081b, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 257 | 0x4de428 | if ((register, 0x108, 1)) goto (ram, 0x4de438, 1) |  | (ram, 0x4de438, 1), (register, 0x108, 1) | inferred |
| 258 | 0x4de42c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 259 | 0x4de430 | (unique, 0x7f00, 4) = int_right((unique, 0x1000081f, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000081f, 4), (const, 0x10, 4) | inferred |
| 260 | 0x4de430 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x7f00, 4) | inferred |
| 261 | 0x4de430 | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 262 | 0x4de430 | (unique, 0x1000081f, 4) = cast((stack, 0xffffffffffffff84, 4)) | (unique, 0x1000081f, 4) | (stack, 0xffffffffffffff84, 4) | inferred |
| 263 | 0x4de434 | if ((register, 0x108, 1)) goto (ram, 0x4de45c, 1) |  | (ram, 0x4de45c, 1), (register, 0x108, 1) | inferred |
| 264 | 0x4de438 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 265 | 0x4de440 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 266 | 0x4de444 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000873, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000873, 8) | inferred |
| 267 | 0x4de444 | if ((unique, 0x2400, 1)) goto (ram, 0x4de420, 1) |  | (ram, 0x4de420, 1), (unique, 0x2400, 1) | inferred |
| 268 | 0x4de444 | (unique, 0x10000873, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000873, 8) | (register, 0x4058, 8) | inferred |
| 269 | 0x4de450 | *((unique, 0x10000311, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0xffff, 2) | exact |
| 270 | 0x4de450 | (unique, 0x10000311, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4de454 | *((unique, 0x10000319, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0xffff, 2) | exact |
| 272 | 0x4de454 | (unique, 0x10000319, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4de45c | (unique, 0x56300, 4) = int_negate((unique, 0x10000823, 4)) | (unique, 0x56300, 4) | (unique, 0x10000823, 4) | inferred |
| 274 | 0x4de45c | (unique, 0x10000823, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000823, 4) | (register, 0x40b0, 4) | inferred |
| 275 | 0x4de460 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 276 | 0x4de464 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 277 | 0x4de464 | if ((unique, 0x31500, 1)) goto (ram, 0x4de4e8, 1) |  | (ram, 0x4de4e8, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x4de470 | (unique, 0x10000118, 4) = int_right((unique, 0x10000827, 4), (const, 0x10, 8)) | (unique, 0x10000118, 4) | (unique, 0x10000827, 4), (const, 0x10, 8) | inferred |
| 279 | 0x4de470 | (register, 0x4068, 8) = int_zext((unique, 0x10000118, 4)) | (register, 0x4068, 8) | (unique, 0x10000118, 4) | inferred |
| 280 | 0x4de470 | (register, 0x4068, 8) = int_zext((unique, 0x10000118, 4)) | (register, 0x4068, 8) | (unique, 0x10000118, 4) | inferred |
| 281 | 0x4de470 | (unique, 0x10000827, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000827, 4) | (register, 0x4000, 4) | inferred |
| 282 | 0x4de474 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 283 | 0x4de478 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x4de478 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 285 | 0x4de478 | (unique, 0x10000399, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x1008, 8)) | (unique, 0x10000399, 8) | (unique, 0x100001a1, 8), (const, 0x1008, 8) | inferred |
| 286 | 0x4de478 | (unique, 0xc200, 8) = ptradd((unique, 0x10000399, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000399, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 287 | 0x4de484 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000082b, 8) | exact |
| 288 | 0x4de484 | (unique, 0x100006a9, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x100006a9, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 289 | 0x4de484 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006a9, 8), (const, 0x20, 8) | inferred |
| 290 | 0x4de484 | (unique, 0x1000082b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000082b, 8) | (unique, 0xbe00, 8) | inferred |
| 291 | 0x4de48c | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 292 | 0x4de48c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 293 | 0x4de48c | (unique, 0x10000182, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000182, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 294 | 0x4de490 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000182, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000182, 2), (const, 0x0, 2) | inferred |
| 295 | 0x4de490 | if ((unique, 0x31500, 1)) goto (ram, 0x4de570, 1) |  | (ram, 0x4de570, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x4de490 | (unique, 0x10000743, 4) = copy((stack, 0xffffffffffffff88, 4)) | (unique, 0x10000743, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 297 | 0x4de494 | (register, 0x4078, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (register, 0x4078, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 298 | 0x4de4a4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x4de4a4 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 300 | 0x4de4a4 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x1488, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100001d1, 8), (const, 0x1488, 8) | inferred |
| 301 | 0x4de4a4 | (unique, 0xc200, 8) = ptradd((unique, 0x100003b1, 8), (register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b1, 8), (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 302 | 0x4de4a8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x4de4a8 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 304 | 0x4de4a8 | (unique, 0x100006c1, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x100006c1, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 305 | 0x4de4a8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006c1, 8), (const, 0x18, 8) | inferred |
| 306 | 0x4de4ac | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 307 | 0x4de4b0 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 308 | 0x4de4b8 | (unique, 0x100006d9, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x100006d9, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 309 | 0x4de4b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x100006d9, 8), (const, 0x2, 8) | inferred |
| 310 | 0x4de4bc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100006e9, 8) | exact |
| 311 | 0x4de4bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 312 | 0x4de4bc | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 313 | 0x4de4bc | (unique, 0x10000833, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000833, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 314 | 0x4de4bc | (unique, 0x100006e9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4de4bc | (unique, 0xcb00, 8) = cast((unique, 0x10000833, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000833, 8) | inferred |
| 316 | 0x4de4c0 | (unique, 0x9700, 4) = int_and((unique, 0x1000083b, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000083b, 4), (const, 0xffff, 4) | inferred |
| 317 | 0x4de4c0 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x9700, 4) | inferred |
| 318 | 0x4de4c0 | (register, 0x4068, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4068, 4) | (unique, 0x4d600, 2) | inferred |
| 319 | 0x4de4c0 | (unique, 0x1000083b, 4) = cast((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000083b, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 320 | 0x4de4c4 | if ((register, 0x108, 1)) goto (ram, 0x4de4d4, 1) |  | (ram, 0x4de4d4, 1), (register, 0x108, 1) | inferred |
| 321 | 0x4de4c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 322 | 0x4de4cc | (unique, 0x7f00, 4) = int_right((unique, 0x1000083f, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000083f, 4), (const, 0x10, 4) | inferred |
| 323 | 0x4de4cc | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (unique, 0x7f00, 4) | inferred |
| 324 | 0x4de4cc | (register, 0x4068, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 4) | (unique, 0x4a500, 2) | inferred |
| 325 | 0x4de4cc | (unique, 0x1000083f, 4) = cast((stack, 0xffffffffffffff88, 4)) | (unique, 0x1000083f, 4) | (stack, 0xffffffffffffff88, 4) | inferred |
| 326 | 0x4de4d0 | if ((register, 0x108, 1)) goto (ram, 0x4de4e8, 1) |  | (ram, 0x4de4e8, 1), (register, 0x108, 1) | inferred |
| 327 | 0x4de4d4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 328 | 0x4de4dc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 329 | 0x4de4e0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000086b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000086b, 8) | inferred |
| 330 | 0x4de4e0 | if ((unique, 0x2400, 1)) goto (ram, 0x4de4bc, 1) |  | (ram, 0x4de4bc, 1), (unique, 0x2400, 1) | inferred |
| 331 | 0x4de4e0 | (unique, 0x1000086b, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000086b, 8) | (register, 0x4058, 8) | inferred |
| 332 | 0x4de4e8 | (unique, 0x56300, 4) = int_negate((unique, 0x10000843, 4)) | (unique, 0x56300, 4) | (unique, 0x10000843, 4) | inferred |
| 333 | 0x4de4e8 | (unique, 0x10000843, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000843, 4) | (register, 0x4000, 4) | inferred |
| 334 | 0x4de4ec | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 335 | 0x4de4f0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 336 | 0x4de4f0 | if ((unique, 0x31500, 1)) goto (ram, 0x4de574, 1) |  | (ram, 0x4de574, 1), (unique, 0x31500, 1) | inferred |
| 337 | 0x4de4fc | (unique, 0x1000012c, 4) = int_right((unique, 0x10000847, 4), (const, 0x10, 8)) | (unique, 0x1000012c, 4) | (unique, 0x10000847, 4), (const, 0x10, 8) | inferred |
| 338 | 0x4de4fc | (register, 0x4068, 8) = int_zext((unique, 0x1000012c, 4)) | (register, 0x4068, 8) | (unique, 0x1000012c, 4) | inferred |
| 339 | 0x4de4fc | (register, 0x4068, 8) = int_zext((unique, 0x1000012c, 4)) | (register, 0x4068, 8) | (unique, 0x1000012c, 4) | inferred |
| 340 | 0x4de4fc | (unique, 0x10000847, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000847, 4) | (register, 0x4000, 4) | inferred |
| 341 | 0x4de500 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 342 | 0x4de504 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x4de504 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 344 | 0x4de504 | (unique, 0x100003c9, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x1008, 8)) | (unique, 0x100003c9, 8) | (unique, 0x100001b1, 8), (const, 0x1008, 8) | inferred |
| 345 | 0x4de504 | (unique, 0xc200, 8) = ptradd((unique, 0x100003c9, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c9, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 346 | 0x4de510 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000084b, 8) | exact |
| 347 | 0x4de510 | (unique, 0x100006f9, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x100006f9, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 348 | 0x4de510 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006f9, 8), (const, 0x20, 8) | inferred |
| 349 | 0x4de510 | (unique, 0x1000084b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000084b, 8) | (unique, 0xbe00, 8) | inferred |
| 350 | 0x4de518 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 351 | 0x4de518 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 352 | 0x4de518 | (unique, 0x10000184, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000184, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 353 | 0x4de51c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000184, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000184, 2), (const, 0x0, 2) | inferred |
| 354 | 0x4de51c | if ((unique, 0x31500, 1)) goto (ram, 0x4de570, 1) |  | (ram, 0x4de570, 1), (unique, 0x31500, 1) | inferred |
| 355 | 0x4de51c | (unique, 0x10000747, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000747, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 356 | 0x4de520 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 357 | 0x4de530 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x4de530 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 359 | 0x4de530 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x1488, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100001e1, 8), (const, 0x1488, 8) | inferred |
| 360 | 0x4de530 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e1, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e1, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 361 | 0x4de534 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 362 | 0x4de534 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 363 | 0x4de534 | (unique, 0x10000711, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000711, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 364 | 0x4de534 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000711, 8), (const, 0x18, 8) | inferred |
| 365 | 0x4de538 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 366 | 0x4de53c | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 367 | 0x4de544 | (unique, 0x10000729, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000729, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 368 | 0x4de544 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000729, 8), (const, 0x2, 8) | inferred |
| 369 | 0x4de548 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000739, 8) | exact |
| 370 | 0x4de548 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 371 | 0x4de548 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 372 | 0x4de548 | (unique, 0x10000853, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000853, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 373 | 0x4de548 | (unique, 0x10000739, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x4de548 | (unique, 0xcb00, 8) = cast((unique, 0x10000853, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000853, 8) | inferred |
| 375 | 0x4de54c | (unique, 0x9700, 4) = int_and((unique, 0x1000085b, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x1000085b, 4), (const, 0xffff, 4) | inferred |
| 376 | 0x4de54c | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9700, 4) | inferred |
| 377 | 0x4de54c | (register, 0x4060, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4060, 4) | (unique, 0x4d600, 2) | inferred |
| 378 | 0x4de54c | (unique, 0x1000085b, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000085b, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 379 | 0x4de550 | if ((register, 0x108, 1)) goto (ram, 0x4de560, 1) |  | (ram, 0x4de560, 1), (register, 0x108, 1) | inferred |
| 380 | 0x4de554 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 381 | 0x4de558 | (unique, 0x7f00, 4) = int_right((unique, 0x1000085f, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x1000085f, 4), (const, 0x10, 4) | inferred |
| 382 | 0x4de558 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x7f00, 4) | inferred |
| 383 | 0x4de558 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 384 | 0x4de558 | (unique, 0x1000085f, 4) = cast((stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000085f, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 385 | 0x4de55c | if ((register, 0x108, 1)) goto (ram, 0x4de574, 1) |  | (ram, 0x4de574, 1), (register, 0x108, 1) | inferred |
| 386 | 0x4de560 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 387 | 0x4de568 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 388 | 0x4de56c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000863, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000863, 8) | inferred |
| 389 | 0x4de56c | if ((unique, 0x2400, 1)) goto (ram, 0x4de548, 1) |  | (ram, 0x4de548, 1), (unique, 0x2400, 1) | inferred |
| 390 | 0x4de56c | (unique, 0x10000863, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000863, 8) | (register, 0x4048, 8) | inferred |
| 391 | 0x4de570 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 392 | 0x4de570 | (register, 0x4040, 4) = phi((stack, 0xffffffffffffff84, 4), (unique, 0x10000743, 4), (unique, 0x10000747, 4), (unique, 0x10000747, 4), (unique, 0x10000743, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x10000743, 4), (unique, 0... | inferred |
| 393 | 0x4de594 | return  |  | (const, 0x0, 8) | inferred |
| 394 | 0x4de594 | return  |  | (const, 0x0, 8) | inferred |
| 395 | 0x4de594 | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x4de594 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4de0fc\n0x4de158"]
    BB1["Block 1\n0x4de15c\n0x4de164"]
    BB2["Block 2\n0x4de168\n0x4de174"]
    BB3["Block 3\n0x4de178\n0x4de188"]
    BB4["Block 4\n0x4de18c\n0x4de194"]
    BB5["Block 5\n0x4de198\n0x4de1bc"]
    BB6["Block 6\n0x4de1c0\n0x4de1c8"]
    BB7["Block 7\n0x4de1cc\n0x4de214"]
    BB8["Block 8\n0x4de218\n0x4de280"]
    BB9["Block 9\n0x4de38c\n0x4de398"]
    BB10["Block 10\n0x4de284\n0x4de2f0"]
    BB11["Block 11\n0x4de39c\n0x4de3a4"]
    BB12["Block 12\n0x4de2f4\n0x4de358"]
    BB13["Block 13\n0x4de3a8\n0x4de3a8"]
    BB14["Block 14\n0x4de35c\n0x4de388"]
    BB15["Block 15\n0x4de3ac\n0x4de3b4"]
    BB16["Block 16\n0x4de3b8\n0x4de3c8"]
    BB17["Block 17\n0x4de3cc\n0x4de3f4"]
    BB18["Block 18\n0x4de3f8\n0x4de41c"]
    BB19["Block 19\n0x4de420\n0x4de428"]
    BB20["Block 20\n0x4de42c\n0x4de434"]
    BB21["Block 21\n0x4de45c\n0x4de464"]
    BB22["Block 22\n0x4de468\n0x4de490"]
    BB23["Block 23\n0x4de494\n0x4de4b8"]
    BB24["Block 24\n0x4de4bc\n0x4de4c4"]
    BB25["Block 25\n0x4de4c8\n0x4de4d0"]
    BB26["Block 26\n0x4de4e8\n0x4de4f0"]
    BB27["Block 27\n0x4de574\n0x4de594"]
    BB28["Block 28\n0x4de4f4\n0x4de51c"]
    BB29["Block 29\n0x4de520\n0x4de544"]
    BB30["Block 30\n0x4de548\n0x4de550"]
    BB31["Block 31\n0x4de554\n0x4de55c"]
    BB32["Block 32\n0x4de574\n0x4de594"]
    BB33["Block 33\n0x4de560\n0x4de56c"]
    BB34["Block 34\n0x4de4d4\n0x4de4e0"]
    BB35["Block 35\n0x4de438\n0x4de444"]
    BB36["Block 36\n0x4de570\n0x4de594"]
    BB37["Block 37\n0x4de44c\n0x4de594"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB37
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB36
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB32
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB30
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB24
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4de0fc | 0x4de158 | 0 | 1 |
| 1 | 0x4de15c | 0x4de164 | 2 | 2 |
| 2 | 0x4de168 | 0x4de174 | 1 | 2 |
| 3 | 0x4de178 | 0x4de188 | 1 | 2 |
| 4 | 0x4de18c | 0x4de194 | 1 | 1 |
| 5 | 0x4de198 | 0x4de1bc | 2 | 2 |
| 6 | 0x4de1c0 | 0x4de1c8 | 4 | 2 |
| 7 | 0x4de1cc | 0x4de214 | 1 | 2 |
| 8 | 0x4de218 | 0x4de280 | 1 | 2 |
| 9 | 0x4de38c | 0x4de398 | 1 | 1 |
| 10 | 0x4de284 | 0x4de2f0 | 1 | 2 |
| 11 | 0x4de39c | 0x4de3a4 | 1 | 1 |
| 12 | 0x4de2f4 | 0x4de358 | 1 | 2 |
| 13 | 0x4de3a8 | 0x4de3a8 | 1 | 1 |
| 14 | 0x4de35c | 0x4de388 | 1 | 1 |
| 15 | 0x4de3ac | 0x4de3b4 | 4 | 2 |
| 16 | 0x4de3b8 | 0x4de3c8 | 1 | 2 |
| 17 | 0x4de3cc | 0x4de3f4 | 1 | 2 |
| 18 | 0x4de3f8 | 0x4de41c | 1 | 1 |
| 19 | 0x4de420 | 0x4de428 | 2 | 2 |
| 20 | 0x4de42c | 0x4de434 | 1 | 2 |
| 21 | 0x4de45c | 0x4de464 | 2 | 2 |
| 22 | 0x4de468 | 0x4de490 | 1 | 2 |
| 23 | 0x4de494 | 0x4de4b8 | 1 | 1 |
| 24 | 0x4de4bc | 0x4de4c4 | 2 | 2 |
| 25 | 0x4de4c8 | 0x4de4d0 | 1 | 2 |
| 26 | 0x4de4e8 | 0x4de4f0 | 2 | 2 |
| 27 | 0x4de574 | 0x4de594 | 1 | 0 |
| 28 | 0x4de4f4 | 0x4de51c | 1 | 2 |
| 29 | 0x4de520 | 0x4de544 | 1 | 1 |
| 30 | 0x4de548 | 0x4de550 | 2 | 2 |
| 31 | 0x4de554 | 0x4de55c | 1 | 2 |
| 32 | 0x4de574 | 0x4de594 | 1 | 0 |
| 33 | 0x4de560 | 0x4de56c | 2 | 2 |
| 34 | 0x4de4d4 | 0x4de4e0 | 2 | 2 |
| 35 | 0x4de438 | 0x4de444 | 2 | 2 |
| 36 | 0x4de570 | 0x4de594 | 6 | 0 |
| 37 | 0x4de44c | 0x4de594 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x4de0fc\n0x4de15b"]
    BB1["Block 1\n0x4de15c\n0x4de167"]
    BB2["Block 2\n0x4de168\n0x4de177"]
    BB3["Block 3\n0x4de178\n0x4de18b"]
    BB4["Block 4\n0x4de18c\n0x4de197"]
    BB5["Block 5\n0x4de198\n0x4de1bf"]
    BB6["Block 6\n0x4de1c0\n0x4de1cb"]
    BB7["Block 7\n0x4de1cc\n0x4de217"]
    BB8["Block 8\n0x4de218\n0x4de283"]
    BB9["Block 9\n0x4de284\n0x4de2f3"]
    BB10["Block 10\n0x4de2f4\n0x4de35b"]
    BB11["Block 11\n0x4de35c\n0x4de38b"]
    BB12["Block 12\n0x4de38c\n0x4de39b"]
    BB13["Block 13\n0x4de39c\n0x4de3a7"]
    BB14["Block 14\n0x4de3a8\n0x4de3ab"]
    BB15["Block 15\n0x4de3ac\n0x4de3b7"]
    BB16["Block 16\n0x4de3b8\n0x4de3cb"]
    BB17["Block 17\n0x4de3cc\n0x4de3f7"]
    BB18["Block 18\n0x4de3f8\n0x4de41f"]
    BB19["Block 19\n0x4de420\n0x4de42b"]
    BB20["Block 20\n0x4de42c\n0x4de437"]
    BB21["Block 21\n0x4de438\n0x4de447"]
    BB22["Block 22\n0x4de448\n0x4de44b"]
    BB23["Block 23\n0x4de44c\n0x4de45b"]
    BB24["Block 24\n0x4de45c\n0x4de467"]
    BB25["Block 25\n0x4de468\n0x4de493"]
    BB26["Block 26\n0x4de494\n0x4de4bb"]
    BB27["Block 27\n0x4de4bc\n0x4de4c7"]
    BB28["Block 28\n0x4de4c8\n0x4de4d3"]
    BB29["Block 29\n0x4de4d4\n0x4de4e3"]
    BB30["Block 30\n0x4de4e4\n0x4de4e7"]
    BB31["Block 31\n0x4de4e8\n0x4de4f3"]
    BB32["Block 32\n0x4de4f4\n0x4de51f"]
    BB33["Block 33\n0x4de520\n0x4de547"]
    BB34["Block 34\n0x4de548\n0x4de553"]
    BB35["Block 35\n0x4de554\n0x4de55f"]
    BB36["Block 36\n0x4de560\n0x4de56f"]
    BB37["Block 37\n0x4de570\n0x4de573"]
    BB38["Block 38\n0x4de574\n0x4de597"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB37
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB37
    BB23 -->|"UNCONDITIONAL JUMP"| BB38
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB37
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB34
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4de0fc | 0x4de15b | 24 |
| 1 | 0x4de15c | 0x4de167 | 3 |
| 2 | 0x4de168 | 0x4de177 | 4 |
| 3 | 0x4de178 | 0x4de18b | 5 |
| 4 | 0x4de18c | 0x4de197 | 3 |
| 5 | 0x4de198 | 0x4de1bf | 10 |
| 6 | 0x4de1c0 | 0x4de1cb | 3 |
| 7 | 0x4de1cc | 0x4de217 | 19 |
| 8 | 0x4de218 | 0x4de283 | 27 |
| 9 | 0x4de284 | 0x4de2f3 | 28 |
| 10 | 0x4de2f4 | 0x4de35b | 26 |
| 11 | 0x4de35c | 0x4de38b | 12 |
| 12 | 0x4de38c | 0x4de39b | 4 |
| 13 | 0x4de39c | 0x4de3a7 | 3 |
| 14 | 0x4de3a8 | 0x4de3ab | 1 |
| 15 | 0x4de3ac | 0x4de3b7 | 3 |
| 16 | 0x4de3b8 | 0x4de3cb | 5 |
| 17 | 0x4de3cc | 0x4de3f7 | 11 |
| 18 | 0x4de3f8 | 0x4de41f | 10 |
| 19 | 0x4de420 | 0x4de42b | 3 |
| 20 | 0x4de42c | 0x4de437 | 3 |
| 21 | 0x4de438 | 0x4de447 | 4 |
| 22 | 0x4de448 | 0x4de44b | 1 |
| 23 | 0x4de44c | 0x4de45b | 4 |
| 24 | 0x4de45c | 0x4de467 | 3 |
| 25 | 0x4de468 | 0x4de493 | 11 |
| 26 | 0x4de494 | 0x4de4bb | 10 |
| 27 | 0x4de4bc | 0x4de4c7 | 3 |
| 28 | 0x4de4c8 | 0x4de4d3 | 3 |
| 29 | 0x4de4d4 | 0x4de4e3 | 4 |
| 30 | 0x4de4e4 | 0x4de4e7 | 1 |
| 31 | 0x4de4e8 | 0x4de4f3 | 3 |
| 32 | 0x4de4f4 | 0x4de51f | 11 |
| 33 | 0x4de520 | 0x4de547 | 10 |
| 34 | 0x4de548 | 0x4de553 | 3 |
| 35 | 0x4de554 | 0x4de55f | 3 |
| 36 | 0x4de560 | 0x4de56f | 4 |
| 37 | 0x4de570 | 0x4de573 | 1 |
| 38 | 0x4de574 | 0x4de597 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 8 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 26 | 32 |
| 30 | 33 |
| 24 | 34 |
| 19 | 35 |
| 16 | 36 |
| 7 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | OtherNode | CNodeAddress * |
| parameter | ClosestNode | CNodeAddress * |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000077b, 8) |
| global_write | addr: (unique, 0x10000793, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (unique, 0x100007ab, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (unique, 0x100007c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (unique, 0x100007db, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (unique, 0x100007f3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000311, 8) |
| global_write | addr: (unique, 0x10000319, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Find2NodesForCarCreation["Find2NodesForCarCreation"]
    Find2NodesForCarCreation_caller["Find2NodesForCarCreation"]
    Find2NodesForCarCreation_caller --> Find2NodesForCarCreation
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    Find2NodesForCarCreation -->|"call"| FindNodeClosestToCoors_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    Find2NodesForCarCreation -->|"call"| FindNodeClosestToCoors_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    Find2NodesForCarCreation -->|"call"| FindNodeClosestToCoors_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    Find2NodesForCarCreation -->|"call"| FindNodeClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Find2NodesForCarCreation` | `CPathFind` | `0x320570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de204` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de270` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de2e0` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de34c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941368` | — | — | DATA | No | Yes |
| `0x32057c` | CPathFind::Find2NodesForCarCreation | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872290` | — | — | INDIRECTION | No | Yes |
| `0x8b6af8` | — | — | DATA | No | Yes |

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

