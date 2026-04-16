# Function: `RemoveInterior`

> **Qualified Name:** `CPathFind::RemoveInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1cac` |
| **Signature** | `void RemoveInterior(CPathFind * this, UInt32 ID)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 336 |
| **Body Range** | `0x4e1cac` .. `0x4e21eb` |

## Function Metadata

**Comment:**

pathfind.cpp:6779
DWARF DIE: 59cc7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveInterior(CPathFind * this, UInt32 ID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e1cac
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RemoveInterior(CPathFind * this, UInt32 ID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
 * TYPE: Int32[16] * | Int32[16
 * TYPE: CNodeAddress * * | CNodeAddress
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: CPathNode * | CPathNode
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: Int16 * | Int16
 */

/* pathfind.cpp:6779
   DWARF DIE: 59cc7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveInterior(CPathFind * this, UInt32 ID) */

void __thiscall CPathFind::RemoveInterior(CPathFind *this,UInt32 ID)

{
  uint uVar1;
  Int32 (*paIVar2) [16];
  Int32 (*paIVar3) [16];
  Int32 (*paIVar4) [16];
  Int32 (*paIVar5) [16];
  Int32 (*paIVar6) [16];
  Int32 (*paIVar7) [16];
  Int32 (*paIVar8) [16];
  CNodeAddress **ppCVar9;
  Int32 (*paIVar10) [16];
  Int32 (*paIVar11) [16];
  Int32 (*paIVar12) [16];
  Int32 (*paIVar13) [16];
  Int32 (*paIVar14) [16];
  Int32 (*paIVar15) [16];
  Int32 (*paIVar16) [16];
  Int32 (*paIVar17) [16];
  undefined1 uVar18;
  ushort uVar19;
  short sVar20;
  byte bVar21;
  byte bVar22;
  uint uVar23;
  int iVar24;
  CPathNode *pCVar25;
  long lVar26;
  Int32 (*paIVar27) [16];
  int iVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  undefined1 *puVar32;
  Int16 *pIVar33;
  
                    /* Unresolved local var: Int32 Slot@[???] */
  lVar31 = 0;
  do {
    if (this->InteriorID[lVar31] == ID) {
      lVar29 = 0;
      this->InteriorID[lVar31] = 0xffffffff;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Region@[???] */
        pCVar25 = this->pNodes[lVar29];
        if (pCVar25 != (CPathNode *)0x0) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 Node@[???] */
          lVar30 = (long)this->NumNodesCarNodes[lVar29];
          if (this->NumNodesCarNodes[lVar29] < this->NumNodes[lVar29]) {
            paIVar2 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 8);
            paIVar3 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 9);
            paIVar4 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 10);
            paIVar5 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 0xb);
            paIVar6 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 0xc);
            paIVar7 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 0xd);
            paIVar8 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 0xe);
            ppCVar9 = this->pAdjacentNodes + lVar29;
            paIVar10 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 1);
            paIVar11 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 2);
            paIVar12 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 3);
            paIVar13 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 4);
            paIVar14 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 5);
            paIVar15 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 6);
            paIVar16 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 7);
            paIVar17 = (Int32 (*) [16])(this->NewAdjNodeIndex[lVar29] + 0xf);
            do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: CPathNode * pNode@[???] */
              pIVar33 = &pCVar25[lVar30].IndexAdjacentNodes;
              sVar20 = *pIVar33;
              if (this->NumAdjNodesOnList[lVar29] <= (int)sVar20) {
                puVar32 = &pCVar25[lVar30].field_0x20;
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: bool bRemovedOne@[???]
                       Unresolved local var: bool bStillOneLeft@[???]
                       Begin: lexical_block_0_0_0_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
                uVar23 = (uint)*(uint3 *)puVar32;
                if ((*(ushort *)puVar32 & 0xf) != 0) {
                  iVar24 = 0;
                  bVar22 = 0;
                  bVar21 = 0;
                  while( true ) {
                    /* Begin: lexical_block_0_0_0_0_0_0
                       Unresolved local var: CNodeAddress TestNode@[???] */
                    uVar1 = iVar24 + sVar20;
                    uVar19 = *(ushort *)
                              ((long)&(*ppCVar9)->Region +
                              (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2));
                    if (lVar31 + 0x40U == (ulong)uVar19) {
                    /* Begin: lexical_block_0_0_0_0_0_0_0
                       Unresolved local var: Int32 Clear@[???] */
                      if (iVar24 < (int)((uVar23 & 0xf) - 1)) {
                        this->pAdjacentNodes[(int)uVar1] =
                             this->pAdjacentNodes[(long)(int)uVar1 + 1];
                        uVar18 = pCVar25[lVar30].field_0x22;
                        uVar19 = *(ushort *)puVar32;
                        iVar28 = iVar24;
                        while( true ) {
                          iVar28 = iVar28 + 1;
                          uVar23 = (uint)CONCAT12(uVar18,uVar19);
                          if ((int)((uVar19 & 0xf) - 1) <= iVar28) break;
                          this->pAdjacentNodes[(long)*pIVar33 + (long)iVar28] =
                               this->pAdjacentNodes[(long)*pIVar33 + (long)iVar28 + 1];
                          uVar18 = pCVar25[lVar30].field_0x22;
                          uVar19 = *(ushort *)puVar32;
                        }
                      }
                      uVar1 = uVar23 & 0xfffffff0 | uVar23 + 0xf & 0xf;
                      iVar24 = iVar24 + -1;
                      pCVar25[lVar30].field_0x22 = (char)(uVar23 >> 0x10);
                      *(short *)puVar32 = (short)uVar1;
                      bVar21 = 1;
                      uVar23 = uVar1;
                    }
                    else {
                      bVar22 = bVar22 | 0x3f < uVar19;
                    }
                    iVar24 = iVar24 + 1;
                    if ((int)(uVar23 & 0xf) <= iVar24) break;
                    sVar20 = *pIVar33;
                  }
                  if (!(bool)(bVar22 | bVar21 ^ 1)) {
                    /* Begin: lexical_block_0_0_0_0_1
                       Unresolved local var: Int32 k@[???] */
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
                    (*ppCVar9)[*pIVar33].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 1].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 2].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 3].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 4].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 5].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 6].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 7].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 8].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 9].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 10].Region = 0xffff;
                    (*ppCVar9)[(long)*pIVar33 + 0xb].Region = 0xffff;
                    sVar20 = *pIVar33;
                    if (this->NewAdjNodeIndex[lVar29][0] == (int)sVar20) {
                      lVar26 = 0;
                      paIVar27 = this->NewAdjNodeIndex + lVar29;
                    }
                    else if ((*paIVar10)[0] == (int)sVar20) {
                      lVar26 = 1;
                      paIVar27 = paIVar10;
                    }
                    else {
                      iVar24 = (int)sVar20;
                      if ((*paIVar11)[0] == iVar24) {
                        lVar26 = 2;
                        paIVar27 = paIVar11;
                      }
                      else if ((*paIVar12)[0] == iVar24) {
                        lVar26 = 3;
                        paIVar27 = paIVar12;
                      }
                      else if ((*paIVar13)[0] == iVar24) {
                        lVar26 = 4;
                        paIVar27 = paIVar13;
                      }
                      else if ((*paIVar14)[0] == iVar24) {
                        lVar26 = 5;
                        paIVar27 = paIVar14;
                      }
                      else {
                        iVar24 = (int)sVar20;
                        if ((*paIVar15)[0] == iVar24) {
                          lVar26 = 6;
                          paIVar27 = paIVar15;
                        }
                        else if ((*paIVar16)[0] == iVar24) {
                          lVar26 = 7;
                          paIVar27 = paIVar16;
                        }
                        else if ((*paIVar2)[0] == iVar24) {
                          lVar26 = 8;
                          paIVar27 = paIVar2;
                        }
                        else if ((*paIVar3)[0] == iVar24) {
                          lVar26 = 9;
                          paIVar27 = paIVar3;
                        }
                        else if ((*paIVar4)[0] == iVar24) {
                          lVar26 = 10;
                          paIVar27 = paIVar4;
                        }
                        else if ((*paIVar5)[0] == iVar24) {
                          lVar26 = 0xb;
                          paIVar27 = paIVar5;
                        }
                        else if ((*paIVar6)[0] == iVar24) {
                          lVar26 = 0xc;
                          paIVar27 = paIVar6;
                        }
                        else if ((*paIVar7)[0] == iVar24) {
                          lVar26 = 0xd;
                          paIVar27 = paIVar7;
                        }
                        else if ((*paIVar8)[0] == (int)sVar20) {
                          lVar26 = 0xe;
                          paIVar27 = paIVar8;
                        }
                        else {
                          if ((*paIVar17)[0] != (int)sVar20) goto LAB_004e2150;
                          lVar26 = 0xf;
                          paIVar27 = paIVar17;
                        }
                      }
                    }
                    *pIVar33 = (Int16)this->OldAdjNodeIndex[lVar29][lVar26];
                    this->OldAdjNodeIndex[lVar29][lVar26] = -1;
                    (*paIVar27)[0] = -1;
                  }
                }
              }
LAB_004e2150:
              lVar30 = lVar30 + 1;
              if (this->NumNodes[lVar29] <= lVar30) break;
              pCVar25 = this->pNodes[lVar29];
            } while( true );
          }
        }
        lVar29 = lVar29 + 1;
      } while (lVar29 != 0x40);
      CMemoryMgr::Free(this->pLinks[lVar31 + -8]);
      this->pLinks[lVar31 + -8] = (CCarPathLink *)0x0;
      CMemoryMgr::Free(this->pAdjacentNodesDist[lVar31 + -8]);
      this->pAdjacentNodesDist[lVar31 + -8] = (UInt8 *)0x0;
      CMemoryMgr::Free(this->pAdjacentNodesFlags[lVar31 + -8]);
      this->pAdjacentNodesFlags[lVar31 + -8] = (UInt8 *)0x0;
      CMemoryMgr::Free(this->pAdjacentLinks[lVar31 + -8]);
      this->pAdjacentLinks[lVar31 + -8] = (CLinkAddress *)0x0;
      this->NumNodesCarNodes[lVar31 + -8] = 0;
      this->NumNodesPedNodes[lVar31 + -8] = 0;
      this->NumCarPathLinks[lVar31 + -8] = 0;
      this->NumAdjNodesOnList[lVar31 + -8] = 0;
      *(Int32 *)((long)(this->OldAdjNodeIndex + -1) + (lVar31 + 8) * 4) = 0;
    }
    lVar31 = lVar31 + 1;
    if (lVar31 == 8) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1cd0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e1ce8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4e1cec` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x456c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e1cec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e1cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x4e1cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 6 | `0x4e1cf8` | **CBRANCH** | `` | `(ram, 0x4e21c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e1cfc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4e1d00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Integer addition |
| 9 | `0x4e1d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x4e1d08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e1d0c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4e1d0c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4e1d0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e1d10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4e1d10` | **CBRANCH** | `` | `(ram, 0x4e2160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e1d18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4e1d18` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4e1d18` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4e1d18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4e1d1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4e1d1c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e1d1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4e1d24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 24 | `0x4e1d24` | **CBRANCH** | `` | `(ram, 0x4e2160, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4e1d30` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e1d30` | **PTRADD** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000305, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4e1d30` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4e1d30` | **PTRADD** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000875, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e1d30` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f09, 8)` | Type cast without changing bit representation |
| 30 | `0x4e1d3c` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4e1d3c` | **PTRADD** | `(unique, 0x10000885, 8)` | `(unique, 0x1000031d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e1d3c` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4e1d3c` | **PTRADD** | `(unique, 0x10000f11, 8)` | `(unique, 0x1000088d, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e1d3c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f11, 8)` | Type cast without changing bit representation |
| 35 | `0x4e1d48` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4e1d48` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000335, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e1d48` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e1d48` | **PTRADD** | `(unique, 0x10000f19, 8)` | `(unique, 0x100008a5, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4e1d48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f19, 8)` | Type cast without changing bit representation |
| 40 | `0x4e1d54` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4e1d54` | **PTRADD** | `(unique, 0x100008b5, 8)` | `(unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4e1d54` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e1d54` | **PTRADD** | `(unique, 0x10000f21, 8)` | `(unique, 0x100008bd, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4e1d54` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f21, 8)` | Type cast without changing bit representation |
| 45 | `0x4e1d60` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e1d60` | **PTRADD** | `(unique, 0x100008cd, 8)` | `(unique, 0x10000365, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4e1d60` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(unique, 0x100008cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4e1d60` | **PTRADD** | `(unique, 0x10000f29, 8)` | `(unique, 0x100008d5, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4e1d60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f29, 8)` | Type cast without changing bit representation |
| 50 | `0x4e1d70` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e1d70` | **PTRADD** | `(unique, 0x100008e5, 8)` | `(unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4e1d70` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4e1d70` | **PTRADD** | `(unique, 0x10000f31, 8)` | `(unique, 0x100008ed, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4e1d70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f31, 8)` | Type cast without changing bit representation |
| 55 | `0x4e1d74` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4e1d74` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e1d88` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4e1d88` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003ad, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4e1d8c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x2448, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4e1d8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003c5, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e1d98` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4e1d98` | **PTRADD** | `(unique, 0x10000915, 8)` | `(unique, 0x100003e5, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4e1d98` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4e1d98` | **PTRADD** | `(unique, 0x10000f39, 8)` | `(unique, 0x1000091d, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4e1d98` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f39, 8)` | Type cast without changing bit representation |
| 66 | `0x4e1d9c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4e1d9c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003fd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4e1dc8` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4e1dc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000415, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e1dcc` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4e1dcc` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x1000042d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4e1dcc` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x1000093d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4e1dcc` | **PTRADD** | `(unique, 0x10000f41, 8)` | `(unique, 0x10000945, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4e1dcc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f41, 8)` | Type cast without changing bit representation |
| 75 | `0x4e1dd0` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4e1dd0` | **PTRADD** | `(unique, 0x10000955, 8)` | `(unique, 0x10000445, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4e1dd0` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4e1dd0` | **PTRADD** | `(unique, 0x10000f49, 8)` | `(unique, 0x1000095d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4e1dd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f49, 8)` | Type cast without changing bit representation |
| 80 | `0x4e1dd4` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4e1dd4` | **PTRADD** | `(unique, 0x1000096d, 8)` | `(unique, 0x1000045d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4e1dd4` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4e1dd4` | **PTRADD** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000975, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4e1dd4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f51, 8)` | Type cast without changing bit representation |
| 85 | `0x4e1dd8` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4e1dd8` | **PTRADD** | `(unique, 0x10000985, 8)` | `(unique, 0x10000475, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4e1dd8` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e1dd8` | **PTRADD** | `(unique, 0x10000f59, 8)` | `(unique, 0x1000098d, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4e1dd8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f59, 8)` | Type cast without changing bit representation |
| 90 | `0x4e1ddc` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e1ddc` | **PTRADD** | `(unique, 0x1000099d, 8)` | `(unique, 0x1000048d, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4e1ddc` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4e1ddc` | **PTRADD** | `(unique, 0x10000f61, 8)` | `(unique, 0x100009a5, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4e1ddc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f61, 8)` | Type cast without changing bit representation |
| 95 | `0x4e1de0` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4e1de0` | **PTRADD** | `(unique, 0x100009b5, 8)` | `(unique, 0x100004a5, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4e1de0` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e1de0` | **PTRADD** | `(unique, 0x10000f69, 8)` | `(unique, 0x100009bd, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4e1de0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f69, 8)` | Type cast without changing bit representation |
| 100 | `0x4e1de4` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e1de4` | **PTRADD** | `(unique, 0x100009cd, 8)` | `(unique, 0x100004bd, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4e1de4` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(unique, 0x100009cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4e1de4` | **PTRADD** | `(unique, 0x10000f71, 8)` | `(unique, 0x100009d5, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4e1de4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f71, 8)` | Type cast without changing bit representation |
| 105 | `0x4e1de8` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x3568, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4e1de8` | **PTRADD** | `(unique, 0x100009e5, 8)` | `(unique, 0x100004d5, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4e1de8` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4e1de8` | **PTRADD** | `(unique, 0x10000f79, 8)` | `(unique, 0x100009ed, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4e1de8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000f79, 8)` | Type cast without changing bit representation |
| 110 | `0x4e1dec` | **BRANCH** | `` | `(ram, 0x4e1df8, 1)` | Unconditional jump to target address |
| 111 | `0x4e1df0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 112 | `0x4e1df8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4e1df8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4e1dfc` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 115 | `0x4e1dfc` | **PTRADD** | `(unique, 0x10000bbd, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4e1dfc` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000bbd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4e1e00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 118 | `0x4e1e04` | **INT_SEXT** | `(register, 0x40f0, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x4e1e08` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (register, 0x40f0, 4)` | Signed integer less-than-or-equal (<=) |
| 120 | `0x4e1e08` | **CBRANCH** | `` | `(ram, 0x4e2150, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4e1e10` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f81, 8)` | Load value from memory address |
| 122 | `0x4e1e10` | **PTRADD** | `(unique, 0x10000c0d, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4e1e10` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000c0d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4e1e10` | **CAST** | `(unique, 0x10000f81, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 125 | `0x4e1e14` | **LOAD** | `(unique, 0x10000122, 3)` | `(const, 0x1b1, 4), (unique, 0x10000f89, 8)` | Load value from memory address |
| 126 | `0x4e1e14` | **CAST** | `(unique, 0x10000f89, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 127 | `0x4e1e18` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000122, 3)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4e1e1c` | **INT_AND** | `(unique, 0x10000125, 2)` | `(unique, 0x4a700, 2), (const, 0xf, 2)` | Bitwise AND |
| 129 | `0x4e1e20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000125, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 130 | `0x4e1e20` | **CBRANCH** | `` | `(ram, 0x4e2150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4e1e24` | **COPY** | `(register, 0x4030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x4e1e28` | **COPY** | `(unique, 0x100000da, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 133 | `0x4e1e2c` | **COPY** | `(unique, 0x100000d6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x4e1e34` | **BRANCH** | `` | `(ram, 0x4e1e3c, 1)` | Unconditional jump to target address |
| 135 | `0x4e1e38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 136 | `0x4e1e3c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 137 | `0x4e1e3c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x28400, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4e1e3c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4e1e3c` | **MULTIEQUAL** | `(unique, 0x100000d0, 2)` | `(unique, 0x4bf00, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4e1e3c` | **MULTIEQUAL** | `(unique, 0x100000d5, 1)` | `(unique, 0x100000d6, 1), (unique, 0x100000d4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4e1e3c` | **MULTIEQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000da, 1), (unique, 0x100000d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4e1e40` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x100000d0, 2)` | Sign-extend integer to a larger bit-width |
| 143 | `0x4e1e40` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4030, 4), (unique, 0x9f00, 4)` | Integer addition |
| 144 | `0x4e1e40` | **INT_ZEXT** | `(register, 0x40f0, 8)` | `(unique, 0x22400, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x4e1e44` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40f0, 8), (const, 0x2, 8)` | Left bit shift |
| 146 | `0x4e1e44` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000048, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x4e1e44` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 148 | `0x4e1e44` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 149 | `0x4e1e44` | **INT_OR** | `(register, 0x40d0, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 150 | `0x4e1e44` | **INT_RIGHT** | `(unique, 0x10000048, 4)` | `(unique, 0x22400, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 151 | `0x4e1e48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 152 | `0x4e1e48` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 153 | `0x4e1e48` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4e1e48` | **INT_ADD** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000f91, 8), (register, 0x40d0, 8)` | Integer addition |
| 155 | `0x4e1e48` | **CAST** | `(unique, 0x10000f91, 8)` | `(unique, 0x10000c1d, 8)` | Type cast without changing bit representation |
| 156 | `0x4e1e48` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000f99, 8)` | Type cast without changing bit representation |
| 157 | `0x4e1e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 158 | `0x4e1e50` | **CBRANCH** | `` | `(ram, 0x4e1ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4e1e54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 160 | `0x4e1e58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 161 | `0x4e1e60` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4030, 4), (unique, 0x10000fa1, 4)` | Signed integer less-than (<) |
| 162 | `0x4e1e60` | **CBRANCH** | `` | `(ram, 0x4e1eb4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4e1e60` | **CAST** | `(unique, 0x10000fa1, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 164 | `0x4e1e64` | **INT_SEXT** | `(unique, 0x10000505, 8)` | `(unique, 0x10000fa5, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4e1e64` | **INT_SEXT** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000fa9, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x4e1e64` | **CAST** | `(unique, 0x10000fa5, 4)` | `(unique, 0x22400, 4)` | Type cast without changing bit representation |
| 167 | `0x4e1e64` | **CAST** | `(unique, 0x10000fa9, 4)` | `(unique, 0x22400, 4)` | Type cast without changing bit representation |
| 168 | `0x4e1e68` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x4e1e68` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4e1e68` | **INT_ADD** | `(unique, 0x100009fd, 8)` | `(unique, 0x10000505, 8), (const, 0x1, 8)` | Integer addition |
| 171 | `0x4e1e68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000051d, 8), (unique, 0x100009fd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4e1e6c` | **INT_ADD** | `(register, 0x4038, 4)` | `(unique, 0x1000010b, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x4e1e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 174 | `0x4e1e70` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4e1e70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000535, 8), (unique, 0x1000050d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4e1e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x4e1e74` | **PTRADD** | `(unique, 0x10000c2d, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x4e1e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c2d, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4e1e78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fad, 8)` | Load value from memory address |
| 180 | `0x4e1e78` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 181 | `0x4e1e78` | **CAST** | `(unique, 0x10000fad, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 182 | `0x4e1e7c` | **BRANCH** | `` | `(ram, 0x4e1ea0, 1)` | Unconditional jump to target address |
| 183 | `0x4e1e7c` | **COPY** | `(unique, 0x10000f05, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 184 | `0x4e1e80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 185 | `0x4e1e80` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x4e1e84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4038, 4)` | Sign-extend integer to a larger bit-width |
| 187 | `0x4e1e84` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4018, 8), (unique, 0xb700, 8)` | Integer addition |
| 188 | `0x4e1e8c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x4e1e8c` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4e1e8c` | **INT_ADD** | `(unique, 0x10000a15, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8)` | Integer addition |
| 191 | `0x4e1e8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000056d, 8), (unique, 0x10000a15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4e1e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8)` | Store value to memory address |
| 193 | `0x4e1e94` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4e1e94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000585, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4e1e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x4e1e98` | **PTRADD** | `(unique, 0x10000c3d, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x4e1e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3d, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4e1e9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000fb9, 8)` | Load value from memory address |
| 199 | `0x4e1e9c` | **CAST** | `(unique, 0x10000fb9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 200 | `0x4e1ea0` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000132, 3)` | Zero-extend integer to a larger bit-width |
| 201 | `0x4e1ea0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4e1ea0` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4e1ea0` | **MULTIEQUAL** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000f05, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4e1ea0` | **PIECE** | `(unique, 0x10000132, 3)` | `(unique, 0x4a100, 1), (unique, 0x4a500, 2)` | Concatenate two values into a larger one |
| 205 | `0x4e1ea4` | **INT_AND** | `(unique, 0x10000117, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 206 | `0x4e1ea8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000117, 4), (const, 0x1, 4)` | Integer subtraction |
| 207 | `0x4e1eb0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000fb5, 4), (register, 0x4038, 4)` | Signed integer less-than-or-equal (<=) |
| 208 | `0x4e1eb0` | **CBRANCH** | `` | `(ram, 0x4e1e80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x4e1eb0` | **CAST** | `(unique, 0x10000fb5, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 210 | `0x4e1eb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Integer addition |
| 211 | `0x4e1eb4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x28400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4e1ebc` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 213 | `0x4e1ebc` | **INT_AND** | `(unique, 0x2a600, 4)` | `(register, 0x4020, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| 214 | `0x4e1ebc` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 215 | `0x4e1ec0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer addition |
| 216 | `0x4e1ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 217 | `0x4e1ec4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000e7d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x4e1ec4` | **PTRADD** | `(unique, 0x10000c4d, 8)` | `(register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4e1ec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4d, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4e1ec4` | **INT_RIGHT** | `(unique, 0x10000e7d, 4)` | `(register, 0x4020, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 221 | `0x4e1ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 222 | `0x4e1ec8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x2a700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x4e1ec8` | **CAST** | `(unique, 0x10000fc1, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 224 | `0x4e1ecc` | **COPY** | `(unique, 0x100000d7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 225 | `0x4e1ed0` | **BRANCH** | `` | `(ram, 0x4e1ee0, 1)` | Unconditional jump to target address |
| 226 | `0x4e1ed0` | **COPY** | `(unique, 0x10000f01, 4)` | `(unique, 0x2a700, 4)` | Direct copy/assignment of a value |
| 227 | `0x4e1ed8` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x3f, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 228 | `0x4e1edc` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x100000d9, 1), (unique, 0x4f00, 1)` | Bitwise OR |
| 229 | `0x4e1ee0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4030, 4), (const, 0x1, 4)` | Integer addition |
| 230 | `0x4e1ee0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10000f01, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4e1ee0` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x78c00, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4e1ee0` | **MULTIEQUAL** | `(unique, 0x100000d4, 1)` | `(unique, 0x100000d7, 1), (unique, 0x100000d5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4e1ee0` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(unique, 0x100000d9, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4e1ee4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0xf, 4)` | Bitwise AND |
| 235 | `0x4e1eec` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10000fc9, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 236 | `0x4e1eec` | **CBRANCH** | `` | `(ram, 0x4e1e38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4e1eec` | **CAST** | `(unique, 0x10000fc9, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 238 | `0x4e1ef0` | **INT_OR** | `(unique, 0x59200, 1)` | `(unique, 0x100000d8, 1), (unique, 0x59000, 1)` | Bitwise OR |
| 239 | `0x4e1ef0` | **INT_XOR** | `(unique, 0x59000, 1)` | `(unique, 0x100000d4, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 240 | `0x4e1ef4` | **CBRANCH** | `` | `(ram, 0x4e2150, 1), (unique, 0x1000012f, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4e1ef4` | **BOOL_NEGATE** | `(unique, 0x1000012f, 1)` | `(unique, 0x10000fcd, 1)` | Boolean NOT (logical negation) |
| 242 | `0x4e1ef4` | **CAST** | `(unique, 0x10000fcd, 1)` | `(unique, 0x59200, 1)` | Type cast without changing bit representation |
| 243 | `0x4e1ef8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 244 | `0x4e1ef8` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 245 | `0x4e1efc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 246 | `0x4e1f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c65, 8), (const, 0xffff, 2)` | Store value to memory address |
| 247 | `0x4e1f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x4e1f04` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4e1f08` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 250 | `0x4e1f0c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 251 | `0x4e1f0c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 252 | `0x4e1f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c85, 8), (const, 0xffff, 2)` | Store value to memory address |
| 253 | `0x4e1f14` | **INT_ADD** | `(unique, 0x10000c75, 8)` | `(register, 0x4020, 8), (const, 0x1, 8)` | Integer addition |
| 254 | `0x4e1f14` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000c75, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4e1f14` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x4e1f18` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 257 | `0x4e1f1c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 258 | `0x4e1f1c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x4e1f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca5, 8), (const, 0xffff, 2)` | Store value to memory address |
| 260 | `0x4e1f24` | **INT_ADD** | `(unique, 0x10000c95, 8)` | `(register, 0x4020, 8), (const, 0x2, 8)` | Integer addition |
| 261 | `0x4e1f24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000c95, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4e1f24` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4e1f28` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 264 | `0x4e1f2c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 265 | `0x4e1f2c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x4e1f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc5, 8), (const, 0xffff, 2)` | Store value to memory address |
| 267 | `0x4e1f34` | **INT_ADD** | `(unique, 0x10000cb5, 8)` | `(register, 0x4020, 8), (const, 0x3, 8)` | Integer addition |
| 268 | `0x4e1f34` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000cb5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4e1f34` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4e1f38` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 271 | `0x4e1f3c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 272 | `0x4e1f3c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 273 | `0x4e1f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce5, 8), (const, 0xffff, 2)` | Store value to memory address |
| 274 | `0x4e1f44` | **INT_ADD** | `(unique, 0x10000cd5, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Integer addition |
| 275 | `0x4e1f44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000cd5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4e1f44` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4e1f48` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 278 | `0x4e1f4c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 279 | `0x4e1f4c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 280 | `0x4e1f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d05, 8), (const, 0xffff, 2)` | Store value to memory address |
| 281 | `0x4e1f54` | **INT_ADD** | `(unique, 0x10000cf5, 8)` | `(register, 0x4020, 8), (const, 0x5, 8)` | Integer addition |
| 282 | `0x4e1f54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000cf5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4e1f54` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4e1f58` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 285 | `0x4e1f5c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 286 | `0x4e1f5c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 287 | `0x4e1f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d25, 8), (const, 0xffff, 2)` | Store value to memory address |
| 288 | `0x4e1f64` | **INT_ADD** | `(unique, 0x10000d15, 8)` | `(register, 0x4020, 8), (const, 0x6, 8)` | Integer addition |
| 289 | `0x4e1f64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000d15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4e1f64` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4e1f68` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 292 | `0x4e1f6c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 293 | `0x4e1f6c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 294 | `0x4e1f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d45, 8), (const, 0xffff, 2)` | Store value to memory address |
| 295 | `0x4e1f74` | **INT_ADD** | `(unique, 0x10000d35, 8)` | `(register, 0x4020, 8), (const, 0x7, 8)` | Integer addition |
| 296 | `0x4e1f74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000d35, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x4e1f74` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4e1f78` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 299 | `0x4e1f7c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 300 | `0x4e1f7c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 301 | `0x4e1f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d65, 8), (const, 0xffff, 2)` | Store value to memory address |
| 302 | `0x4e1f84` | **INT_ADD** | `(unique, 0x10000d55, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Integer addition |
| 303 | `0x4e1f84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000d55, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x4e1f84` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4e1f88` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 306 | `0x4e1f8c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 307 | `0x4e1f8c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 308 | `0x4e1f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d85, 8), (const, 0xffff, 2)` | Store value to memory address |
| 309 | `0x4e1f94` | **INT_ADD** | `(unique, 0x10000d75, 8)` | `(register, 0x4020, 8), (const, 0x9, 8)` | Integer addition |
| 310 | `0x4e1f94` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000d75, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4e1f94` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x4e1f98` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 313 | `0x4e1f9c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 314 | `0x4e1f9c` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 315 | `0x4e1fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da5, 8), (const, 0xffff, 2)` | Store value to memory address |
| 316 | `0x4e1fa4` | **INT_ADD** | `(unique, 0x10000d95, 8)` | `(register, 0x4020, 8), (const, 0xa, 8)` | Integer addition |
| 317 | `0x4e1fa4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000d95, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x4e1fa4` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4e1fa8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 320 | `0x4e1fac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 321 | `0x4e1fac` | **INT_SEXT** | `(register, 0x4020, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 322 | `0x4e1fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8), (const, 0xffff, 2)` | Store value to memory address |
| 323 | `0x4e1fb4` | **INT_ADD** | `(unique, 0x10000db5, 8)` | `(register, 0x4020, 8), (const, 0xb, 8)` | Integer addition |
| 324 | `0x4e1fb4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (unique, 0x10000db5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4e1fb4` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4e1fb8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 327 | `0x4e1fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dcd, 8)` | Load value from memory address |
| 328 | `0x4e1fbc` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x4e1fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 330 | `0x4e1fc0` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 331 | `0x4e1fc4` | **CBRANCH** | `` | `(ram, 0x4e1fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4e1fc8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 333 | `0x4e1fd0` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 334 | `0x4e1fd0` | **COPY** | `(unique, 0x10000e81, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 335 | `0x4e1fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd5, 8)` | Load value from memory address |
| 336 | `0x4e1fd4` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4e1fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 338 | `0x4e1fdc` | **CBRANCH** | `` | `(ram, 0x4e1fec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 339 | `0x4e1fe0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 340 | `0x4e1fe8` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 341 | `0x4e1fe8` | **COPY** | `(unique, 0x10000e89, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 342 | `0x4e1fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ddd, 8)` | Load value from memory address |
| 343 | `0x4e1fec` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4e1ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 345 | `0x4e1ff0` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x4e1ff4` | **CBRANCH** | `` | `(ram, 0x4e2004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4e1ff8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 348 | `0x4e2000` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 349 | `0x4e2000` | **COPY** | `(unique, 0x10000e91, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 350 | `0x4e2004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de5, 8)` | Load value from memory address |
| 351 | `0x4e2004` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4e2008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 353 | `0x4e200c` | **CBRANCH** | `` | `(ram, 0x4e201c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x4e2010` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 355 | `0x4e2018` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 356 | `0x4e2018` | **COPY** | `(unique, 0x10000e99, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 357 | `0x4e201c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ded, 8)` | Load value from memory address |
| 358 | `0x4e201c` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4e2020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 360 | `0x4e2024` | **CBRANCH** | `` | `(ram, 0x4e2034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x4e2028` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 362 | `0x4e2030` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 363 | `0x4e2030` | **COPY** | `(unique, 0x10000ea1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 364 | `0x4e2034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8)` | Load value from memory address |
| 365 | `0x4e2034` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4e2038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 367 | `0x4e203c` | **CBRANCH** | `` | `(ram, 0x4e204c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 368 | `0x4e2040` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 369 | `0x4e2048` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 370 | `0x4e2048` | **COPY** | `(unique, 0x10000ea9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 371 | `0x4e204c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dfd, 8)` | Load value from memory address |
| 372 | `0x4e204c` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x4e2050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 374 | `0x4e2050` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 375 | `0x4e2054` | **CBRANCH** | `` | `(ram, 0x4e2064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x4e2058` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 377 | `0x4e2060` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 378 | `0x4e2060` | **COPY** | `(unique, 0x10000eb1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 379 | `0x4e2064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e05, 8)` | Load value from memory address |
| 380 | `0x4e2064` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4e2068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 382 | `0x4e206c` | **CBRANCH** | `` | `(ram, 0x4e207c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 383 | `0x4e2070` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 384 | `0x4e2078` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 385 | `0x4e2078` | **COPY** | `(unique, 0x10000eb9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 386 | `0x4e2080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e0d, 8)` | Load value from memory address |
| 387 | `0x4e2080` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4e2084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 389 | `0x4e2088` | **CBRANCH** | `` | `(ram, 0x4e2094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x4e208c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 391 | `0x4e2090` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 392 | `0x4e2090` | **COPY** | `(unique, 0x10000ec1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 393 | `0x4e2098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8)` | Load value from memory address |
| 394 | `0x4e2098` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4e209c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 396 | `0x4e20a0` | **CBRANCH** | `` | `(ram, 0x4e20ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x4e20a4` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 398 | `0x4e20a8` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 399 | `0x4e20a8` | **COPY** | `(unique, 0x10000ec9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 400 | `0x4e20b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e1d, 8)` | Load value from memory address |
| 401 | `0x4e20b0` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x4e20b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 403 | `0x4e20b8` | **CBRANCH** | `` | `(ram, 0x4e20c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x4e20bc` | **COPY** | `(register, 0x4020, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 405 | `0x4e20c0` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 406 | `0x4e20c0` | **COPY** | `(unique, 0x10000ed1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 407 | `0x4e20c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e25, 8)` | Load value from memory address |
| 408 | `0x4e20c8` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4e20cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 410 | `0x4e20d0` | **CBRANCH** | `` | `(ram, 0x4e20dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x4e20d4` | **COPY** | `(register, 0x4020, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 412 | `0x4e20d8` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 413 | `0x4e20d8` | **COPY** | `(unique, 0x10000ed9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 414 | `0x4e20e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e2d, 8)` | Load value from memory address |
| 415 | `0x4e20e0` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x4e20e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 417 | `0x4e20e8` | **CBRANCH** | `` | `(ram, 0x4e20f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 418 | `0x4e20ec` | **COPY** | `(register, 0x4020, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 419 | `0x4e20f0` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 420 | `0x4e20f0` | **COPY** | `(unique, 0x10000ee1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 421 | `0x4e20f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8)` | Load value from memory address |
| 422 | `0x4e20f8` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x4e20fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 424 | `0x4e2100` | **CBRANCH** | `` | `(ram, 0x4e210c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 425 | `0x4e2104` | **COPY** | `(register, 0x4020, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 426 | `0x4e2108` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 427 | `0x4e2108` | **COPY** | `(unique, 0x10000ee9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 428 | `0x4e2110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3d, 8)` | Load value from memory address |
| 429 | `0x4e2110` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4e2114` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 431 | `0x4e2114` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 432 | `0x4e2118` | **CBRANCH** | `` | `(ram, 0x4e2124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x4e211c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 434 | `0x4e2120` | **BRANCH** | `` | `(ram, 0x4e2138, 1)` | Unconditional jump to target address |
| 435 | `0x4e2120` | **COPY** | `(unique, 0x10000ef1, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 436 | `0x4e2124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e45, 8)` | Load value from memory address |
| 437 | `0x4e2124` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4e2128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 439 | `0x4e212c` | **CBRANCH** | `` | `(ram, 0x4e2150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 440 | `0x4e2130` | **COPY** | `(register, 0x4020, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 441 | `0x4e2134` | **COPY** | `(unique, 0x10000ef9, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 442 | `0x4e2138` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4e2138` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x10000e81, 8), (unique, 0x10000e89, 8), (unique, 0x10000e91...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4e2140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 445 | `0x4e2140` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4e2140` | **PTRADD** | `(unique, 0x10000a2d, 8)` | `(unique, 0x100005b5, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x4e2140` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4e2140` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a35, 8), (register, 0x4020, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x4e2144` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 450 | `0x4e2144` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x4e2148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 452 | `0x4e2148` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4e2148` | **PTRADD** | `(unique, 0x10000a45, 8)` | `(unique, 0x100005cd, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x4e2148` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4e2148` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4d, 8), (register, 0x4020, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4e214c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e5d, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 457 | `0x4e214c` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4e2150` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 459 | `0x4e2150` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 460 | `0x4e2154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 461 | `0x4e215c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 462 | `0x4e215c` | **CBRANCH** | `` | `(ram, 0x4e1df0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 463 | `0x4e2160` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 464 | `0x4e2164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 465 | `0x4e2168` | **CBRANCH** | `` | `(ram, 0x4e1d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x4e2170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x4e2170` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x4e2170` | **INT_ADD** | `(unique, 0x10000a5d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 469 | `0x4e2170` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000066d, 8), (unique, 0x10000a5d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x4e2174` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 471 | `0x4e2178` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x4e2178` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4e2178` | **INT_ADD** | `(unique, 0x10000a6d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 474 | `0x4e2178` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000068d, 8), (unique, 0x10000a6d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4e217c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 476 | `0x4e217c` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4e217c` | **INT_ADD** | `(unique, 0x10000a7d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 478 | `0x4e217c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006ad, 8), (unique, 0x10000a7d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x4e2180` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 480 | `0x4e2184` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x4e2184` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4e2184` | **INT_ADD** | `(unique, 0x10000a8d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 483 | `0x4e2184` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006cd, 8), (unique, 0x10000a8d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x4e2188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 485 | `0x4e2188` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4e2188` | **INT_ADD** | `(unique, 0x10000a9d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 487 | `0x4e2188` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100006ed, 8), (unique, 0x10000a9d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x4e218c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 489 | `0x4e2190` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x4e2190` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x4e2190` | **INT_ADD** | `(unique, 0x10000aad, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 492 | `0x4e2190` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000070d, 8), (unique, 0x10000aad, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x4e2194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 494 | `0x4e2194` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x4e2194` | **INT_ADD** | `(unique, 0x10000abd, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 496 | `0x4e2194` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000072d, 8), (unique, 0x10000abd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 497 | `0x4e2198` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 498 | `0x4e21a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 499 | `0x4e21a0` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x4e21a0` | **INT_ADD** | `(unique, 0x10000acd, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 501 | `0x4e21a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000079d, 8), (unique, 0x10000acd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x4e21a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 503 | `0x4e21a4` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4e21a4` | **INT_ADD** | `(unique, 0x10000add, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 505 | `0x4e21a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007bd, 8), (unique, 0x10000add, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x4e21a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 507 | `0x4e21a8` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0x2208, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x4e21a8` | **INT_ADD** | `(unique, 0x10000aed, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 509 | `0x4e21a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007dd, 8), (unique, 0x10000aed, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x4e21ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 511 | `0x4e21ac` | **PTRSUB** | `(unique, 0x100007fd, 8)` | `(register, 0x4000, 8), (const, 0x2328, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4e21ac` | **INT_ADD** | `(unique, 0x10000afd, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 513 | `0x4e21ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007fd, 8), (unique, 0x10000afd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x4e21b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 515 | `0x4e21b0` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8), (const, 0x2448, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4e21b0` | **INT_ADD** | `(unique, 0x10000b0d, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 517 | `0x4e21b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000081d, 8), (unique, 0x10000b0d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x4e21b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 519 | `0x4e21b4` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(register, 0x4000, 8), (const, 0x2568, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x4e21b4` | **PTRADD** | `(unique, 0x10000b25, 8)` | `(unique, 0x1000083d, 8), (const, 0xffffffffffffffff, 8), (const, 0x40...` | Pointer arithmetic with element-size scaling |
| 521 | `0x4e21b4` | **INT_ADD** | `(unique, 0x10000e6d, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 522 | `0x4e21b4` | **INT_ADD** | `(unique, 0x10000fde, 8)` | `(unique, 0x10000fd6, 8), (unique, 0x10000fce, 8)` | Integer addition |
| 523 | `0x4e21b4` | **INT_MULT** | `(unique, 0x10000fce, 8)` | `(unique, 0x10000e6d, 8), (const, 0x4, 8)` | Integer multiplication |
| 524 | `0x4e21b4` | **CAST** | `(unique, 0x10000fd6, 8)` | `(unique, 0x10000b25, 8)` | Type cast without changing bit representation |
| 525 | `0x4e21b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fde, 8)` | Type cast without changing bit representation |
| 526 | `0x4e21c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 527 | `0x4e21c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer equality comparison (==) |
| 528 | `0x4e21c8` | **CBRANCH** | `` | `(ram, 0x4e1ce8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x4e21e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4008, 4) | ? | — | 76 | 76 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2963 | 3186 | 223 |
| uVar1 | (unique, 0x22400, 4) | ? | — | 389 | 3426 | 3037 |
| uVar1 | (unique, 0x2a700, 4) | ? | — | 515 | 3403 | 2888 |
| paIVar2 | (unique, 0x24100, 8) | ? | — | 3372 | 3405 | 33 |
| paIVar7 | (unique, 0x24100, 8) | ? | — | 3377 | 3410 | 33 |
| paIVar8 | (unique, 0x24100, 8) | ? | — | 3378 | 3411 | 33 |
| ppCVar9 | (unique, 0x24100, 8) | ? | — | 381 | 3216 | 2835 |
| paIVar10 | (unique, 0x24100, 8) | ? | — | 3365 | 3412 | 47 |
| paIVar3 | (unique, 0x24100, 8) | ? | — | 3373 | 3406 | 33 |
| paIVar4 | (unique, 0x24100, 8) | ? | — | 3374 | 3407 | 33 |
| paIVar5 | (unique, 0x24100, 8) | ? | — | 3375 | 3408 | 33 |
| paIVar6 | (unique, 0x24100, 8) | ? | — | 3376 | 3409 | 33 |
| paIVar15 | (unique, 0x24100, 8) | ? | — | 3370 | 3417 | 47 |
| paIVar16 | (unique, 0x24100, 8) | ? | — | 3371 | 3418 | 47 |
| paIVar17 | (unique, 0x24100, 8) | ? | — | 3379 | 3419 | 40 |
| uVar18 | (unique, 0x4a100, 1) | ? | — | 2778 | 2960 | 182 |
| uVar18 | (unique, 0x4a100, 1) | ? | — | 462 | 2778 | 2316 |
| uVar18 | (unique, 0x4a100, 1) | ? | — | 1268 | 2778 | 1510 |
| paIVar11 | (unique, 0x24100, 8) | ? | — | 3366 | 3413 | 47 |
| paIVar12 | (unique, 0x24100, 8) | ? | — | 3367 | 3414 | 47 |
| paIVar13 | (unique, 0x24100, 8) | ? | — | 3368 | 3415 | 47 |
| paIVar14 | (unique, 0x24100, 8) | ? | — | 3369 | 3416 | 47 |
| uVar23 | (unique, 0x28400, 4) | ? | — | 361 | 2689 | 2328 |
| uVar23 | (unique, 0x28400, 4) | ? | — | 479 | 2690 | 2211 |
| uVar23 | (unique, 0x10000f01, 4) | ? | — | 2692 | 3403 | 711 |
| uVar23 | (register, 0x4020, 4) | ? | — | 503 | 3386 | 2883 |
| uVar23 | (register, 0x4020, 4) | ? | — | 425 | 2692 | 2267 |
| uVar23 | (register, 0x4020, 4) | ? | — | 534 | 2692 | 2158 |
| iVar24 | (unique, 0x22f00, 4) | ? | — | 530 | 2696 | 2166 |
| iVar24 | (unique, 0x78c00, 4) | ? | — | 517 | 2697 | 2180 |
| iVar24 | (register, 0x4020, 4) | ? | — | 983 | 2404 | 1421 |
| iVar24 | (register, 0x4020, 4) | ? | — | 1053 | 2416 | 1363 |
| iVar24 | (register, 0x4030, 4) | ? | — | 530 | 2697 | 2167 |
| iVar24 | (register, 0x4030, 4) | ? | — | 389 | 3404 | 3015 |
| iVar24 | (register, 0x4030, 4) | ? | — | 2695 | 2696 | 1 |
| pCVar25 | (register, 0x4020, 8) | ? | — | 2454 | 3316 | 862 |
| pCVar25 | (register, 0x4020, 8) | ? | — | 102 | 2454 | 2352 |
| pCVar25 | (register, 0x4020, 8) | ? | — | 958 | 2454 | 1496 |
| lVar26 | (register, 0x4020, 8) | ? | — | 2448 | 3381 | 933 |
| lVar26 | (register, 0x4020, 8) | ? | — | 761 | 2448 | 1687 |
| lVar26 | (register, 0x4020, 8) | ? | — | 973 | 2448 | 1475 |
| lVar26 | (register, 0x4020, 8) | ? | — | 990 | 2448 | 1458 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1009 | 2448 | 1439 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1026 | 2448 | 1422 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1043 | 2448 | 1405 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1062 | 2448 | 1386 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1081 | 2448 | 1367 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1100 | 2448 | 1348 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1118 | 2448 | 1330 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1136 | 2448 | 1312 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1154 | 2448 | 1294 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1174 | 2448 | 1274 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1192 | 2448 | 1256 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1212 | 2448 | 1236 |
| lVar26 | (register, 0x4020, 8) | ? | — | 1230 | 2448 | 1218 |
| uVar19 | (unique, 0x4a500, 2) | ? | — | 466 | 2960 | 2494 |
| uVar19 | (unique, 0x4a500, 2) | ? | — | 465 | 2779 | 2314 |
| uVar19 | (unique, 0x4a500, 2) | ? | — | 1271 | 2779 | 1508 |
| uVar19 | (unique, 0x4a900, 2) | ? | — | 412 | 1284 | 872 |
| sVar20 | (unique, 0x4a500, 2) | ? | — | 1233 | 2777 | 1544 |
| sVar20 | (unique, 0x4bb00, 2) | ? | — | 745 | 2440 | 1695 |
| sVar20 | (unique, 0x4bf00, 2) | ? | — | 324 | 2777 | 2453 |
| sVar20 | (unique, 0x100000d0, 2) | ? | — | 383 | 2777 | 2394 |
| bVar21 | (unique, 0x100000d4, 1) | ? | — | 2783 | 2785 | 2 |
| bVar21 | (unique, 0x100000d5, 1) | ? | — | 2784 | 2785 | 1 |
| bVar21 | (unique, 0x100000d6, 1) | ? | — | 2785 | 2786 | 1 |
| bVar21 | (unique, 0x100000d7, 1) | ? | — | 2784 | 2787 | 3 |
| bVar22 | (unique, 0x5a100, 1) | ? | — | 2788 | 2789 | 1 |
| bVar22 | (unique, 0x100000d8, 1) | ? | — | 2781 | 2795 | 14 |
| bVar22 | (unique, 0x100000d9, 1) | ? | — | 2788 | 2795 | 7 |
| bVar22 | (unique, 0x100000da, 1) | ? | — | 2795 | 2796 | 1 |
| lVar31 | (unique, 0x23700, 8) | ? | — | 896 | 2622 | 1726 |
| lVar31 | (register, 0x40a8, 8) | ? | — | 87 | 3384 | 3297 |
| lVar31 | (register, 0x40a8, 8) | ? | — | 45 | 2622 | 2577 |
| puVar32 | (register, 0x40b0, 8) | ? | — | 3309 | 3430 | 121 |
| pIVar33 | (register, 0x40e0, 8) | ? | — | 324 | 3299 | 2975 |
| paIVar27 | (unique, 0x10000e81, 8) | ? | — | 2465 | 3387 | 922 |
| paIVar27 | (unique, 0x10000e89, 8) | ? | — | 2465 | 3388 | 923 |
| paIVar27 | (unique, 0x10000e91, 8) | ? | — | 2465 | 3389 | 924 |
| paIVar27 | (unique, 0x10000e99, 8) | ? | — | 2465 | 3390 | 925 |
| paIVar27 | (unique, 0x10000ea1, 8) | ? | — | 2465 | 3391 | 926 |
| paIVar27 | (unique, 0x10000ea9, 8) | ? | — | 2465 | 3392 | 927 |
| paIVar27 | (unique, 0x10000eb1, 8) | ? | — | 2465 | 3393 | 928 |
| paIVar27 | (unique, 0x10000eb9, 8) | ? | — | 2465 | 3394 | 929 |
| paIVar27 | (unique, 0x10000ec1, 8) | ? | — | 2465 | 3395 | 930 |
| paIVar27 | (unique, 0x10000ec9, 8) | ? | — | 2465 | 3396 | 931 |
| paIVar27 | (unique, 0x10000ed1, 8) | ? | — | 2465 | 3397 | 932 |
| paIVar27 | (unique, 0x10000ed9, 8) | ? | — | 2465 | 3398 | 933 |
| paIVar27 | (unique, 0x10000ee1, 8) | ? | — | 2465 | 3399 | 934 |
| paIVar27 | (unique, 0x10000ee9, 8) | ? | — | 2465 | 3400 | 935 |
| paIVar27 | (unique, 0x10000ef1, 8) | ? | — | 2465 | 3401 | 936 |
| paIVar27 | (unique, 0x10000ef9, 8) | ? | — | 2465 | 3402 | 937 |
| paIVar27 | (register, 0x4028, 8) | ? | — | 2465 | 3382 | 917 |
| iVar28 | (unique, 0x1000010b, 4) | ? | — | 455 | 2807 | 2352 |
| iVar28 | (unique, 0x10000f05, 4) | ? | — | 2807 | 3404 | 597 |
| iVar28 | (register, 0x4038, 4) | ? | — | 455 | 2807 | 2352 |
| lVar29 | (unique, 0x23700, 8) | ? | — | 814 | 2533 | 1719 |
| lVar29 | (register, 0x4040, 8) | ? | — | 814 | 3251 | 2437 |
| lVar29 | (register, 0x4040, 8) | ? | — | 83 | 2533 | 2450 |
| lVar30 | (unique, 0x23700, 8) | ? | — | 796 | 2543 | 1747 |
| lVar30 | (register, 0x4048, 8) | ? | — | 796 | 3316 | 2520 |
| lVar30 | (register, 0x4048, 8) | ? | — | 115 | 2543 | 2428 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef UInt32 dword | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar18 | (unique, 0x4a100, 1) | 0x4e1ea0 | PIECE@0x4e1ea0 |
| uVar23 | (register, 0x4020, 4) | 0x4e1eb4 | INT_ADD@0x4e1eb4, INT_AND@0x4e1ebc, INT_RIGHT@0x4e1ec4 |
| uVar23 | (register, 0x4020, 4) | 0x4e1e3c | INT_AND@0x4e1e54, MULTIEQUAL@0x4e1eb4, MULTIEQUAL@0x4e1ee0 |
| uVar23 | (register, 0x4020, 4) | 0x4e1ee0 | MULTIEQUAL@0x4e1e3c, INT_AND@0x4e1ee4 |
| iVar24 | (register, 0x4030, 4) | 0x4e1ee0 | INT_ADD@0x4e1ee0 |
| iVar24 | (register, 0x4030, 4) | 0x4e1e3c | INT_ADD@0x4e1e40, INT_SLESS@0x4e1e60, COPY@0x4e1e7c, INT_ADD@0x4e1ec0, MULTIEQUAL@0x4e1ee0 |
| pCVar25 | (register, 0x4020, 8) | 0x4e1df8 | PTRADD@0x4e1dfc, PTRADD@0x4e1e10, PTRADD@0x4e1e74, PTRADD@0x4e1e98, PTRADD@0x4e1ec4 |
| lVar26 | (register, 0x4020, 8) | 0x4e2138 | PTRADD@0x4e2140, PTRADD@0x4e2148 |
| uVar19 | (unique, 0x4a500, 2) | 0x4e1ea0 | INT_ZEXT@0x4e1e78, PIECE@0x4e1ea0 |
| sVar20 | (unique, 0x100000d0, 2) | 0x4e1e3c | INT_SEXT@0x4e1e40 |
| bVar21 | (unique, 0x100000d4, 1) | 0x4e1ee0 | MULTIEQUAL@0x4e1e3c, INT_XOR@0x4e1ef0 |
| bVar21 | (unique, 0x100000d5, 1) | 0x4e1e3c | MULTIEQUAL@0x4e1ee0 |
| bVar22 | (unique, 0x100000d8, 1) | 0x4e1ee0 | MULTIEQUAL@0x4e1e3c, INT_OR@0x4e1ef0 |
| bVar22 | (unique, 0x100000d9, 1) | 0x4e1e3c | INT_OR@0x4e1edc, MULTIEQUAL@0x4e1ee0 |
| lVar31 | (register, 0x40a8, 8) | 0x4e1ce8 | PTRADD@0x4e1cec, INT_ADD@0x4e1d00, INT_ADD@0x4e2170, INT_ADD@0x4e2178, INT_ADD@0x4e217c... |
| paIVar27 | (register, 0x4028, 8) | 0x4e2138 | PTRSUB@0x4e214c |
| iVar28 | (unique, 0x1000010b, 4) | 0x4e1ea0 | INT_ADD@0x4e1e6c |
| lVar29 | (register, 0x4040, 8) | 0x4e1d08 | PTRADD@0x4e1d0c, PTRADD@0x4e1d18, PTRADD@0x4e1d1c, PTRADD@0x4e1d30, PTRADD@0x4e1d3c, PT... |
| lVar30 | (register, 0x4048, 8) | 0x4e1df8 | PTRADD@0x4e1dfc, PTRADD@0x4e1e10, PTRADD@0x4e1e74, PTRADD@0x4e1e98, PTRADD@0x4e1ec4, IN... |

### SSA Def-Use Graph

Nodes: 103 | Edges: 382

## Decompiler AST

Nodes: 1119 | Edges: 1118

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e1cac | — |
| block_1 | BlockNode | B1 | 0x4e1ce8 | — |
| block_2 | BlockNode | B2 | 0x4e1cfc | — |
| block_3 | BlockNode | B3 | 0x4e1d08 | — |
| block_4 | BlockNode | B4 | 0x4e1d14 | — |
| block_5 | BlockNode | B5 | 0x4e1d28 | — |
| block_6 | BlockNode | B6 | 0x4e1df8 | — |
| block_7 | BlockNode | B7 | 0x4e1e0c | — |
| block_8 | BlockNode | B8 | 0x4e1e24 | — |
| block_9 | BlockNode | B9 | 0x4e1e3c | — |
| block_10 | BlockNode | B10 | 0x4e1ed4 | — |
| block_11 | BlockNode | B11 | 0x4e1e54 | — |
| block_12 | BlockNode | B12 | 0x4e1e64 | — |
| block_13 | BlockNode | B13 | 0x4e1ea0 | — |
| block_14 | BlockNode | B14 | 0x4e1e80 | — |
| block_15 | BlockNode | B15 | 0x4e1eb4 | — |
| block_16 | BlockNode | B16 | 0x4e1ee0 | — |
| block_17 | BlockNode | B17 | 0x4e1e38 | — |
| block_18 | BlockNode | B18 | 0x4e1ef0 | — |
| block_19 | BlockNode | B19 | 0x4e1ef8 | — |
| block_20 | BlockNode | B20 | 0x4e1fd4 | — |
| block_21 | BlockNode | B21 | 0x4e1fec | — |
| block_22 | BlockNode | B22 | 0x4e2004 | — |
| block_23 | BlockNode | B23 | 0x4e201c | — |
| block_24 | BlockNode | B24 | 0x4e2034 | — |
| block_25 | BlockNode | B25 | 0x4e204c | — |
| block_26 | BlockNode | B26 | 0x4e2064 | — |
| block_27 | BlockNode | B27 | 0x4e207c | — |
| block_28 | BlockNode | B28 | 0x4e2094 | — |
| block_29 | BlockNode | B29 | 0x4e20ac | — |
| block_30 | BlockNode | B30 | 0x4e20c4 | — |
| block_31 | BlockNode | B31 | 0x4e20dc | — |
| block_32 | BlockNode | B32 | 0x4e20f4 | — |
| block_33 | BlockNode | B33 | 0x4e210c | — |
| block_34 | BlockNode | B34 | 0x4e2124 | — |
| block_35 | BlockNode | B35 | 0x4e2130 | — |
| block_36 | BlockNode | B36 | 0x4e211c | — |
| block_37 | BlockNode | B37 | 0x4e2104 | — |
| block_38 | BlockNode | B38 | 0x4e20ec | — |
| block_39 | BlockNode | B39 | 0x4e20d4 | — |
| block_40 | BlockNode | B40 | 0x4e20bc | — |
| block_41 | BlockNode | B41 | 0x4e20a4 | — |
| block_42 | BlockNode | B42 | 0x4e208c | — |
| block_43 | BlockNode | B43 | 0x4e2070 | — |
| block_44 | BlockNode | B44 | 0x4e2058 | — |
| block_45 | BlockNode | B45 | 0x4e2040 | — |
| block_46 | BlockNode | B46 | 0x4e2028 | — |
| block_47 | BlockNode | B47 | 0x4e2010 | — |
| block_48 | BlockNode | B48 | 0x4e1ff8 | — |
| block_49 | BlockNode | B49 | 0x4e1fe0 | — |
| block_50 | BlockNode | B50 | 0x4e1fc8 | — |
| block_51 | BlockNode | B51 | 0x4e2138 | — |
| block_52 | BlockNode | B52 | 0x4e2150 | — |
| block_53 | BlockNode | B53 | 0x4e1df0 | — |
| block_54 | BlockNode | B54 | 0x4e2160 | — |
| block_55 | BlockNode | B55 | 0x4e216c | — |
| block_56 | BlockNode | B56 | 0x4e21c0 | — |
| block_57 | BlockNode | B57 | 0x4e21cc | — |
| stmt_0 | StmtNode | assignment | 0x4e1cd0 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e1ce8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e1cec | 2 |
| expr_5 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x456c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e1cec | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000145, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_8 | StmtNode | load | 0x4e1cf0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e1cf4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4e1cf8 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e21c0, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e1cfc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e1d00 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4e1d04 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e1d08 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4e1d0c | 11 |
| expr_23 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e1d0c | 12 |
| expr_25 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e1d0c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4e1d10 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4e1d10 | 15 |
| expr_31 | ExprNode | None (ram, 0x4e2160, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4e1d18 | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e1d18 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e1d18 | 18 |
| expr_37 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e1d18 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x4e1d1c | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e1d1c | 21 |
| expr_43 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e1d1c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4e1d24 | 23 |
| expr_47 | ExprNode | (unique, 0x2200, 1) (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4e1d24 | 24 |
| expr_49 | ExprNode | None (ram, 0x4e2160, 1), (unique, 0x2200, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e1d30 | 25 |
| expr_51 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e1d30 | 26 |
| expr_53 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x10000305, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x4e1d30 | 27 |
| expr_55 | ExprNode | (unique, 0x10000875, 8) (unique, 0x1000086d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e1d30 | 28 |
| expr_57 | ExprNode | (unique, 0x10000f09, 8) (unique, 0x10000875, 8), (const, 0x8, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x4e1d30 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f09, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e1d3c | 30 |
| expr_61 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e1d3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000885, 8) (unique, 0x1000031d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x4e1d3c | 32 |
| expr_65 | ExprNode | (unique, 0x1000088d, 8) (unique, 0x10000885, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e1d3c | 33 |
| expr_67 | ExprNode | (unique, 0x10000f11, 8) (unique, 0x1000088d, 8), (const, 0x9, 8), (const, 0x4... | — | — |
| stmt_68 | StmtNode | assignment | 0x4e1d3c | 34 |
| expr_69 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f11, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e1d48 | 35 |
| expr_71 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e1d48 | 36 |
| expr_73 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x10000335, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x4e1d48 | 37 |
| expr_75 | ExprNode | (unique, 0x100008a5, 8) (unique, 0x1000089d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e1d48 | 38 |
| expr_77 | ExprNode | (unique, 0x10000f19, 8) (unique, 0x100008a5, 8), (const, 0xa, 8), (const, 0x4... | — | — |
| stmt_78 | StmtNode | assignment | 0x4e1d48 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f19, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e1d54 | 40 |
| expr_81 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e1d54 | 41 |
| expr_83 | ExprNode | (unique, 0x100008b5, 8) (unique, 0x1000034d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x4e1d54 | 42 |
| expr_85 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x100008b5, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e1d54 | 43 |
| expr_87 | ExprNode | (unique, 0x10000f21, 8) (unique, 0x100008bd, 8), (const, 0xb, 8), (const, 0x4... | — | — |
| stmt_88 | StmtNode | assignment | 0x4e1d54 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f21, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e1d60 | 45 |
| expr_91 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e1d60 | 46 |
| expr_93 | ExprNode | (unique, 0x100008cd, 8) (unique, 0x10000365, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x4e1d60 | 47 |
| expr_95 | ExprNode | (unique, 0x100008d5, 8) (unique, 0x100008cd, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e1d60 | 48 |
| expr_97 | ExprNode | (unique, 0x10000f29, 8) (unique, 0x100008d5, 8), (const, 0xc, 8), (const, 0x4... | — | — |
| stmt_98 | StmtNode | assignment | 0x4e1d60 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f29, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e1d70 | 50 |
| expr_101 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e1d70 | 51 |
| expr_103 | ExprNode | (unique, 0x100008e5, 8) (unique, 0x1000037d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x4e1d70 | 52 |
| expr_105 | ExprNode | (unique, 0x100008ed, 8) (unique, 0x100008e5, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e1d70 | 53 |
| expr_107 | ExprNode | (unique, 0x10000f31, 8) (unique, 0x100008ed, 8), (const, 0xd, 8), (const, 0x4... | — | — |
| stmt_108 | StmtNode | assignment | 0x4e1d70 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f31, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e1d74 | 55 |
| expr_111 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e1d74 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000395, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_114 | StmtNode | assignment | 0x4e1d88 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e1d88 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003ad, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_118 | StmtNode | assignment | 0x4e1d8c | 59 |
| expr_119 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x2448, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e1d8c | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003c5, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x4e1d98 | 61 |
| expr_123 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e1d98 | 62 |
| expr_125 | ExprNode | (unique, 0x10000915, 8) (unique, 0x100003e5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x4e1d98 | 63 |
| expr_127 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x10000915, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e1d98 | 64 |
| expr_129 | ExprNode | (unique, 0x10000f39, 8) (unique, 0x1000091d, 8), (const, 0xe, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x4e1d98 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f39, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e1d9c | 66 |
| expr_133 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e1d9c | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x100003fd, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_136 | StmtNode | assignment | 0x4e1dc8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e1dc8 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000415, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_140 | StmtNode | assignment | 0x4e1dcc | 70 |
| expr_141 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e1dcc | 71 |
| expr_143 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x1000042d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x4e1dcc | 72 |
| expr_145 | ExprNode | (unique, 0x10000945, 8) (unique, 0x1000093d, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e1dcc | 73 |
| expr_147 | ExprNode | (unique, 0x10000f41, 8) (unique, 0x10000945, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_148 | StmtNode | assignment | 0x4e1dcc | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f41, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e1dd0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e1dd0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000955, 8) (unique, 0x10000445, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x4e1dd0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000095d, 8) (unique, 0x10000955, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e1dd0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000f49, 8) (unique, 0x1000095d, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x4e1dd0 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f49, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e1dd4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e1dd4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000096d, 8) (unique, 0x1000045d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_164 | StmtNode | assignment | 0x4e1dd4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000975, 8) (unique, 0x1000096d, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e1dd4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000f51, 8) (unique, 0x10000975, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_168 | StmtNode | assignment | 0x4e1dd4 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f51, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e1dd8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000475, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e1dd8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000985, 8) (unique, 0x10000475, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x4e1dd8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x10000985, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e1dd8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000f59, 8) (unique, 0x1000098d, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_178 | StmtNode | assignment | 0x4e1dd8 | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f59, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e1ddc | 90 |
| expr_181 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e1ddc | 91 |
| expr_183 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x1000048d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x4e1ddc | 92 |
| expr_185 | ExprNode | (unique, 0x100009a5, 8) (unique, 0x1000099d, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e1ddc | 93 |
| expr_187 | ExprNode | (unique, 0x10000f61, 8) (unique, 0x100009a5, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_188 | StmtNode | assignment | 0x4e1ddc | 94 |
| expr_189 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f61, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e1de0 | 95 |
| expr_191 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e1de0 | 96 |
| expr_193 | ExprNode | (unique, 0x100009b5, 8) (unique, 0x100004a5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x4e1de0 | 97 |
| expr_195 | ExprNode | (unique, 0x100009bd, 8) (unique, 0x100009b5, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e1de0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000f69, 8) (unique, 0x100009bd, 8), (const, 0x6, 8), (const, 0x4... | — | — |
| stmt_198 | StmtNode | assignment | 0x4e1de0 | 99 |
| expr_199 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f69, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e1de4 | 100 |
| expr_201 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e1de4 | 101 |
| expr_203 | ExprNode | (unique, 0x100009cd, 8) (unique, 0x100004bd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x4e1de4 | 102 |
| expr_205 | ExprNode | (unique, 0x100009d5, 8) (unique, 0x100009cd, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e1de4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000f71, 8) (unique, 0x100009d5, 8), (const, 0x7, 8), (const, 0x4... | — | — |
| stmt_208 | StmtNode | assignment | 0x4e1de4 | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f71, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e1de8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4000, 8), (const, 0x3568, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e1de8 | 106 |
| expr_213 | ExprNode | (unique, 0x100009e5, 8) (unique, 0x100004d5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x4e1de8 | 107 |
| expr_215 | ExprNode | (unique, 0x100009ed, 8) (unique, 0x100009e5, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e1de8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000f79, 8) (unique, 0x100009ed, 8), (const, 0xf, 8), (const, 0x4... | — | — |
| stmt_218 | StmtNode | assignment | 0x4e1de8 | 109 |
| expr_219 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000f79, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x4e1dec | 110 |
| expr_221 | ExprNode | None (ram, 0x4e1df8, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4e1df0 | 111 |
| expr_223 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e1df8 | 112 |
| expr_225 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e1df8 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4e1dfc | 114 |
| expr_229 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e1dfc | 115 |
| expr_231 | ExprNode | (unique, 0x10000bbd, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x4e1dfc | 116 |
| expr_233 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000bbd, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4e1e00 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e1e04 | 118 |
| expr_237 | ExprNode | (register, 0x40f0, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e1e08 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (register, 0x40f0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4e1e08 | 120 |
| expr_241 | ExprNode | None (ram, 0x4e2150, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | load | 0x4e1e10 | 121 |
| expr_243 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000f81, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e1e10 | 122 |
| expr_245 | ExprNode | (unique, 0x10000c0d, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_246 | StmtNode | assignment | 0x4e1e10 | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000c0d, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e1e10 | 124 |
| expr_249 | ExprNode | (unique, 0x10000f81, 8) (register, 0x40b0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4e1e14 | 125 |
| expr_251 | ExprNode | (unique, 0x10000122, 3) (const, 0x1b1, 4), (unique, 0x10000f89, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e1e14 | 126 |
| expr_253 | ExprNode | (unique, 0x10000f89, 8) (register, 0x40b0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e1e18 | 127 |
| expr_255 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000122, 3) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e1e1c | 128 |
| expr_257 | ExprNode | (unique, 0x10000125, 2) (unique, 0x4a700, 2), (const, 0xf, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e1e20 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000125, 2), (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x4e1e20 | 130 |
| expr_261 | ExprNode | None (ram, 0x4e2150, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e1e24 | 131 |
| expr_263 | ExprNode | (register, 0x4030, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e1e28 | 132 |
| expr_265 | ExprNode | (unique, 0x100000da, 1) (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e1e2c | 133 |
| expr_267 | ExprNode | (unique, 0x100000d6, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x4e1e34 | 134 |
| expr_269 | ExprNode | None (ram, 0x4e1e3c, 1) | — | — |
| stmt_270 | StmtNode | load | 0x4e1e38 | 135 |
| expr_271 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4e1e3c | 136 |
| expr_273 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e1e3c | 137 |
| expr_275 | ExprNode | (register, 0x4020, 4) (unique, 0x28400, 4), (register, 0x4020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e1e3c | 138 |
| expr_277 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e1e3c | 139 |
| expr_279 | ExprNode | (unique, 0x100000d0, 2) (unique, 0x4bf00, 2), (unique, 0x4a500, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e1e3c | 140 |
| expr_281 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x100000d6, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e1e3c | 141 |
| expr_283 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000da, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e1e40 | 142 |
| expr_285 | ExprNode | (unique, 0x9f00, 4) (unique, 0x100000d0, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e1e40 | 143 |
| expr_287 | ExprNode | (unique, 0x22400, 4) (register, 0x4030, 4), (unique, 0x9f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e1e40 | 144 |
| expr_289 | ExprNode | (register, 0x40f0, 8) (unique, 0x22400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e1e44 | 145 |
| expr_291 | ExprNode | (unique, 0x67500, 8) (register, 0x40f0, 8), (const, 0x2, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e1e44 | 146 |
| expr_293 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000048, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e1e44 | 147 |
| expr_295 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e1e44 | 148 |
| expr_297 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e1e44 | 149 |
| expr_299 | ExprNode | (register, 0x40d0, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e1e44 | 150 |
| expr_301 | ExprNode | (unique, 0x10000048, 4) (unique, 0x22400, 4), (const, 0x1f, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4e1e48 | 151 |
| expr_303 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e1e48 | 152 |
| expr_305 | ExprNode | (register, 0x4018, 8) (unique, 0x4a900, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e1e48 | 153 |
| expr_307 | ExprNode | (unique, 0x10000c1d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e1e48 | 154 |
| expr_309 | ExprNode | (unique, 0x10000f99, 8) (unique, 0x10000f91, 8), (register, 0x40d0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e1e48 | 155 |
| expr_311 | ExprNode | (unique, 0x10000f91, 8) (unique, 0x10000c1d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e1e48 | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000f99, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e1e4c | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x4e1e50 | 158 |
| expr_317 | ExprNode | None (ram, 0x4e1ed4, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e1e54 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0xf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e1e58 | 160 |
| expr_321 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e1e60 | 161 |
| expr_323 | ExprNode | (unique, 0x2200, 1) (register, 0x4030, 4), (unique, 0x10000fa1, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4e1e60 | 162 |
| expr_325 | ExprNode | None (ram, 0x4e1eb4, 1), (unique, 0x2200, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e1e60 | 163 |
| expr_327 | ExprNode | (unique, 0x10000fa1, 4) (unique, 0x78c00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e1e64 | 164 |
| expr_329 | ExprNode | (unique, 0x10000505, 8) (unique, 0x10000fa5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e1e64 | 165 |
| expr_331 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000fa9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e1e64 | 166 |
| expr_333 | ExprNode | (unique, 0x10000fa5, 4) (unique, 0x22400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e1e64 | 167 |
| expr_335 | ExprNode | (unique, 0x10000fa9, 4) (unique, 0x22400, 4) | — | — |
| stmt_336 | StmtNode | load | 0x4e1e68 | 168 |
| expr_337 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e1e68 | 169 |
| expr_339 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e1e68 | 170 |
| expr_341 | ExprNode | (unique, 0x100009fd, 8) (unique, 0x10000505, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e1e68 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051d, 8), (unique, 0x100009fd, 8), (const,... | — | — |
| stmt_344 | StmtNode | assignment | 0x4e1e6c | 172 |
| expr_345 | ExprNode | (register, 0x4038, 4) (unique, 0x1000010b, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | store | 0x4e1e70 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e1e70 | 174 |
| expr_349 | ExprNode | (unique, 0x10000535, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e1e70 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000535, 8), (unique, 0x1000050d, 8), (const,... | — | — |
| stmt_352 | StmtNode | load | 0x4e1e74 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e1e74 | 177 |
| expr_355 | ExprNode | (unique, 0x10000c2d, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x4e1e74 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c2d, 8), (const, 0x22, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4e1e78 | 179 |
| expr_359 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000fad, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e1e78 | 180 |
| expr_361 | ExprNode | (register, 0x4020, 4) (unique, 0x4a500, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e1e78 | 181 |
| expr_363 | ExprNode | (unique, 0x10000fad, 8) (register, 0x40b0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x4e1e7c | 182 |
| expr_365 | ExprNode | None (ram, 0x4e1ea0, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e1e7c | 183 |
| expr_367 | ExprNode | (unique, 0x10000f05, 4) (register, 0x4030, 4) | — | — |
| stmt_368 | StmtNode | load | 0x4e1e80 | 184 |
| expr_369 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e1e80 | 185 |
| expr_371 | ExprNode | (register, 0x4018, 8) (unique, 0x4c100, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e1e84 | 186 |
| expr_373 | ExprNode | (unique, 0xb700, 8) (register, 0x4038, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e1e84 | 187 |
| expr_375 | ExprNode | (unique, 0x22800, 8) (register, 0x4018, 8), (unique, 0xb700, 8) | — | — |
| stmt_376 | StmtNode | load | 0x4e1e8c | 188 |
| expr_377 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e1e8c | 189 |
| expr_379 | ExprNode | (unique, 0x1000056d, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4e1e8c | 190 |
| expr_381 | ExprNode | (unique, 0x10000a15, 8) (unique, 0x22800, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e1e8c | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000056d, 8), (unique, 0x10000a15, 8), (const,... | — | — |
| stmt_384 | StmtNode | store | 0x4e1e94 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e1e94 | 193 |
| expr_387 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e1e94 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000585, 8), (unique, 0x22800, 8), (const, 0x... | — | — |
| stmt_390 | StmtNode | load | 0x4e1e98 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e1e98 | 196 |
| expr_393 | ExprNode | (unique, 0x10000c3d, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_394 | StmtNode | assignment | 0x4e1e98 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c3d, 8), (const, 0x22, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4e1e9c | 198 |
| expr_397 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000fb9, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e1e9c | 199 |
| expr_399 | ExprNode | (unique, 0x10000fb9, 8) (register, 0x40b0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e1ea0 | 200 |
| expr_401 | ExprNode | (unique, 0x28400, 4) (unique, 0x10000132, 3) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e1ea0 | 201 |
| expr_403 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e1ea0 | 202 |
| expr_405 | ExprNode | (unique, 0x4a500, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x4e1ea0 | 203 |
| expr_407 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x10000f05, 4), (register, 0x4038, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e1ea0 | 204 |
| expr_409 | ExprNode | (unique, 0x10000132, 3) (unique, 0x4a100, 1), (unique, 0x4a500, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x4e1ea4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000117, 4) (register, 0x4020, 4), (const, 0xf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e1ea8 | 206 |
| expr_413 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000117, 4), (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e1eb0 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000fb5, 4), (register, 0x4038, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4e1eb0 | 208 |
| expr_417 | ExprNode | None (ram, 0x4e1e80, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e1eb0 | 209 |
| expr_419 | ExprNode | (unique, 0x10000fb5, 4) (unique, 0x78c00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e1eb4 | 210 |
| expr_421 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0xf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e1eb4 | 211 |
| expr_423 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x28400, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e1ebc | 212 |
| expr_425 | ExprNode | (unique, 0x2a400, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e1ebc | 213 |
| expr_427 | ExprNode | (unique, 0x2a600, 4) (register, 0x4020, 4), (const, 0xfffffff0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e1ebc | 214 |
| expr_429 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a600, 4), (unique, 0x2a400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e1ec0 | 215 |
| expr_431 | ExprNode | (unique, 0x78c00, 4) (register, 0x4030, 4), (const, 0xffffffff, 4) | — | — |
| stmt_432 | StmtNode | store | 0x4e1ec4 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e1ec4 | 217 |
| expr_435 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000e7d, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e1ec4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000c4d, 8) (register, 0x4020, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_438 | StmtNode | assignment | 0x4e1ec4 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000c4d, 8), (const, 0x22, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4e1ec4 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e1cd0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e1ce8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4e1cec | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x456c, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x456c, 8) | inferred |
| 3 | 0x4e1cec | (unique, 0x24100, 8) = ptradd((unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000145, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4e1cf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x4e1cf4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 6 | 0x4e1cf8 | if ((register, 0x108, 1)) goto (ram, 0x4e21c0, 1) |  | (ram, 0x4e21c0, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4e1cfc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4e1d00 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | exact |
| 9 | 0x4e1d04 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x4e1d08 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4e1d0c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4e1d0c | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4e1d0c | (unique, 0xc200, 8) = ptradd((unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4e1d10 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4e1d10 | if ((unique, 0x31600, 1)) goto (ram, 0x4e2160, 1) |  | (ram, 0x4e2160, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4e1d18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4e1d18 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x4e1d18 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 19 | 0x4e1d18 | (unique, 0xc000, 8) = ptradd((unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4e1d1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4e1d1c | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 22 | 0x4e1d1c | (unique, 0xc000, 8) = ptradd((unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4e1d24 | (unique, 0x2200, 1) = int_sless((unique, 0x4cd00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x4e1d24 | if ((unique, 0x2200, 1)) goto (ram, 0x4e2160, 1) |  | (ram, 0x4e2160, 1), (unique, 0x2200, 1) | inferred |
| 25 | 0x4e1d30 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 26 | 0x4e1d30 | (unique, 0x1000086d, 8) = ptradd((unique, 0x10000305, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000305, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 27 | 0x4e1d30 | (unique, 0x10000875, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x0, 8)) | (unique, 0x10000875, 8) | (unique, 0x1000086d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e1d30 | (unique, 0x10000f09, 8) = ptradd((unique, 0x10000875, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000f09, 8) | (unique, 0x10000875, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x4e1d30 | (unique, 0x24100, 8) = cast((unique, 0x10000f09, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f09, 8) | inferred |
| 30 | 0x4e1d3c | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 31 | 0x4e1d3c | (unique, 0x10000885, 8) = ptradd((unique, 0x1000031d, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000885, 8) | (unique, 0x1000031d, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 32 | 0x4e1d3c | (unique, 0x1000088d, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4e1d3c | (unique, 0x10000f11, 8) = ptradd((unique, 0x1000088d, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000f11, 8) | (unique, 0x1000088d, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 34 | 0x4e1d3c | (unique, 0x24100, 8) = cast((unique, 0x10000f11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f11, 8) | inferred |
| 35 | 0x4e1d48 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 36 | 0x4e1d48 | (unique, 0x1000089d, 8) = ptradd((unique, 0x10000335, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000089d, 8) | (unique, 0x10000335, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 37 | 0x4e1d48 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x0, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000089d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4e1d48 | (unique, 0x10000f19, 8) = ptradd((unique, 0x100008a5, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000f19, 8) | (unique, 0x100008a5, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4e1d48 | (unique, 0x24100, 8) = cast((unique, 0x10000f19, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f19, 8) | inferred |
| 40 | 0x4e1d54 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 41 | 0x4e1d54 | (unique, 0x100008b5, 8) = ptradd((unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100008b5, 8) | (unique, 0x1000034d, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 42 | 0x4e1d54 | (unique, 0x100008bd, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x0, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4e1d54 | (unique, 0x10000f21, 8) = ptradd((unique, 0x100008bd, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x10000f21, 8) | (unique, 0x100008bd, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4e1d54 | (unique, 0x24100, 8) = cast((unique, 0x10000f21, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f21, 8) | inferred |
| 45 | 0x4e1d60 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 46 | 0x4e1d60 | (unique, 0x100008cd, 8) = ptradd((unique, 0x10000365, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100008cd, 8) | (unique, 0x10000365, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 47 | 0x4e1d60 | (unique, 0x100008d5, 8) = ptrsub((unique, 0x100008cd, 8), (const, 0x0, 8)) | (unique, 0x100008d5, 8) | (unique, 0x100008cd, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4e1d60 | (unique, 0x10000f29, 8) = ptradd((unique, 0x100008d5, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000f29, 8) | (unique, 0x100008d5, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4e1d60 | (unique, 0x24100, 8) = cast((unique, 0x10000f29, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f29, 8) | inferred |
| 50 | 0x4e1d70 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 51 | 0x4e1d70 | (unique, 0x100008e5, 8) = ptradd((unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100008e5, 8) | (unique, 0x1000037d, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 52 | 0x4e1d70 | (unique, 0x100008ed, 8) = ptrsub((unique, 0x100008e5, 8), (const, 0x0, 8)) | (unique, 0x100008ed, 8) | (unique, 0x100008e5, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4e1d70 | (unique, 0x10000f31, 8) = ptradd((unique, 0x100008ed, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x10000f31, 8) | (unique, 0x100008ed, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4e1d70 | (unique, 0x24100, 8) = cast((unique, 0x10000f31, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f31, 8) | inferred |
| 55 | 0x4e1d74 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 56 | 0x4e1d74 | (unique, 0x24100, 8) = ptradd((unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000395, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4e1d88 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 58 | 0x4e1d88 | (unique, 0x24100, 8) = ptradd((unique, 0x100003ad, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003ad, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4e1d8c | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2448, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x2448, 8) | inferred |
| 60 | 0x4e1d8c | (unique, 0x24100, 8) = ptradd((unique, 0x100003c5, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100003c5, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4e1d98 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 62 | 0x4e1d98 | (unique, 0x10000915, 8) = ptradd((unique, 0x100003e5, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000915, 8) | (unique, 0x100003e5, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 63 | 0x4e1d98 | (unique, 0x1000091d, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000915, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4e1d98 | (unique, 0x10000f39, 8) = ptradd((unique, 0x1000091d, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x10000f39, 8) | (unique, 0x1000091d, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4e1d98 | (unique, 0x24100, 8) = cast((unique, 0x10000f39, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f39, 8) | inferred |
| 66 | 0x4e1d9c | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 67 | 0x4e1d9c | (unique, 0x24100, 8) = ptradd((unique, 0x100003fd, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100003fd, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4e1dc8 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 69 | 0x4e1dc8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000415, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (unique, 0x10000415, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 70 | 0x4e1dcc | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 71 | 0x4e1dcc | (unique, 0x1000093d, 8) = ptradd((unique, 0x1000042d, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000093d, 8) | (unique, 0x1000042d, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 72 | 0x4e1dcc | (unique, 0x10000945, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x1000093d, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4e1dcc | (unique, 0x10000f41, 8) = ptradd((unique, 0x10000945, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000f41, 8) | (unique, 0x10000945, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4e1dcc | (unique, 0x24100, 8) = cast((unique, 0x10000f41, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f41, 8) | inferred |
| 75 | 0x4e1dd0 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 76 | 0x4e1dd0 | (unique, 0x10000955, 8) = ptradd((unique, 0x10000445, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000955, 8) | (unique, 0x10000445, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 77 | 0x4e1dd0 | (unique, 0x1000095d, 8) = ptrsub((unique, 0x10000955, 8), (const, 0x0, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000955, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4e1dd0 | (unique, 0x10000f49, 8) = ptradd((unique, 0x1000095d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000f49, 8) | (unique, 0x1000095d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x4e1dd0 | (unique, 0x24100, 8) = cast((unique, 0x10000f49, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f49, 8) | inferred |
| 80 | 0x4e1dd4 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 81 | 0x4e1dd4 | (unique, 0x1000096d, 8) = ptradd((unique, 0x1000045d, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000096d, 8) | (unique, 0x1000045d, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 82 | 0x4e1dd4 | (unique, 0x10000975, 8) = ptrsub((unique, 0x1000096d, 8), (const, 0x0, 8)) | (unique, 0x10000975, 8) | (unique, 0x1000096d, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4e1dd4 | (unique, 0x10000f51, 8) = ptradd((unique, 0x10000975, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000f51, 8) | (unique, 0x10000975, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4e1dd4 | (unique, 0x24100, 8) = cast((unique, 0x10000f51, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f51, 8) | inferred |
| 85 | 0x4e1dd8 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 86 | 0x4e1dd8 | (unique, 0x10000985, 8) = ptradd((unique, 0x10000475, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000985, 8) | (unique, 0x10000475, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 87 | 0x4e1dd8 | (unique, 0x1000098d, 8) = ptrsub((unique, 0x10000985, 8), (const, 0x0, 8)) | (unique, 0x1000098d, 8) | (unique, 0x10000985, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4e1dd8 | (unique, 0x10000f59, 8) = ptradd((unique, 0x1000098d, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000f59, 8) | (unique, 0x1000098d, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4e1dd8 | (unique, 0x24100, 8) = cast((unique, 0x10000f59, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f59, 8) | inferred |
| 90 | 0x4e1ddc | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 91 | 0x4e1ddc | (unique, 0x1000099d, 8) = ptradd((unique, 0x1000048d, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x1000099d, 8) | (unique, 0x1000048d, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 92 | 0x4e1ddc | (unique, 0x100009a5, 8) = ptrsub((unique, 0x1000099d, 8), (const, 0x0, 8)) | (unique, 0x100009a5, 8) | (unique, 0x1000099d, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4e1ddc | (unique, 0x10000f61, 8) = ptradd((unique, 0x100009a5, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000f61, 8) | (unique, 0x100009a5, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4e1ddc | (unique, 0x24100, 8) = cast((unique, 0x10000f61, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f61, 8) | inferred |
| 95 | 0x4e1de0 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 96 | 0x4e1de0 | (unique, 0x100009b5, 8) = ptradd((unique, 0x100004a5, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100009b5, 8) | (unique, 0x100004a5, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 97 | 0x4e1de0 | (unique, 0x100009bd, 8) = ptrsub((unique, 0x100009b5, 8), (const, 0x0, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100009b5, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4e1de0 | (unique, 0x10000f69, 8) = ptradd((unique, 0x100009bd, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000f69, 8) | (unique, 0x100009bd, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4e1de0 | (unique, 0x24100, 8) = cast((unique, 0x10000f69, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f69, 8) | inferred |
| 100 | 0x4e1de4 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 101 | 0x4e1de4 | (unique, 0x100009cd, 8) = ptradd((unique, 0x100004bd, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100004bd, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 102 | 0x4e1de4 | (unique, 0x100009d5, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x0, 8)) | (unique, 0x100009d5, 8) | (unique, 0x100009cd, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4e1de4 | (unique, 0x10000f71, 8) = ptradd((unique, 0x100009d5, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x10000f71, 8) | (unique, 0x100009d5, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4e1de4 | (unique, 0x24100, 8) = cast((unique, 0x10000f71, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f71, 8) | inferred |
| 105 | 0x4e1de8 | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3568, 8)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0x3568, 8) | inferred |
| 106 | 0x4e1de8 | (unique, 0x100009e5, 8) = ptradd((unique, 0x100004d5, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100009e5, 8) | (unique, 0x100004d5, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 107 | 0x4e1de8 | (unique, 0x100009ed, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x0, 8)) | (unique, 0x100009ed, 8) | (unique, 0x100009e5, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4e1de8 | (unique, 0x10000f79, 8) = ptradd((unique, 0x100009ed, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x10000f79, 8) | (unique, 0x100009ed, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4e1de8 | (unique, 0x24100, 8) = cast((unique, 0x10000f79, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f79, 8) | inferred |
| 110 | 0x4e1dec | branch((ram, 0x4e1df8, 1)) |  | (ram, 0x4e1df8, 1) | inferred |
| 111 | 0x4e1df0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 112 | 0x4e1df8 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 113 | 0x4e1df8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x4e1dfc | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 115 | 0x4e1dfc | (unique, 0x10000bbd, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000bbd, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 116 | 0x4e1dfc | (register, 0x40e0, 8) = ptrsub((unique, 0x10000bbd, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x10000bbd, 8), (const, 0x18, 8) | inferred |
| 117 | 0x4e1e00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 118 | 0x4e1e04 | (register, 0x40f0, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x40f0, 4) | (unique, 0x4bf00, 2) | inferred |
| 119 | 0x4e1e08 | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x40f0, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (register, 0x40f0, 4) | inferred |
| 120 | 0x4e1e08 | if ((unique, 0x2800, 1)) goto (ram, 0x4e2150, 1) |  | (ram, 0x4e2150, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x4e1e10 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000f81, 8) | exact |
| 122 | 0x4e1e10 | (unique, 0x10000c0d, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000c0d, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 123 | 0x4e1e10 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000c0d, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x10000c0d, 8), (const, 0x20, 8) | inferred |
| 124 | 0x4e1e10 | (unique, 0x10000f81, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000f81, 8) | (register, 0x40b0, 8) | inferred |
| 125 | 0x4e1e14 | (unique, 0x10000122, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000122, 3) | (const, 0x1b1, 4), (unique, 0x10000f89, 8) | exact |
| 126 | 0x4e1e14 | (unique, 0x10000f89, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000f89, 8) | (register, 0x40b0, 8) | inferred |
| 127 | 0x4e1e18 | (unique, 0x28400, 4) = int_zext((unique, 0x10000122, 3)) | (unique, 0x28400, 4) | (unique, 0x10000122, 3) | inferred |
| 128 | 0x4e1e1c | (unique, 0x10000125, 2) = int_and((unique, 0x4a700, 2), (const, 0xf, 2)) | (unique, 0x10000125, 2) | (unique, 0x4a700, 2), (const, 0xf, 2) | inferred |
| 129 | 0x4e1e20 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000125, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000125, 2), (const, 0x0, 2) | inferred |
| 130 | 0x4e1e20 | if ((unique, 0x31500, 1)) goto (ram, 0x4e2150, 1) |  | (ram, 0x4e2150, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x4e1e24 | (register, 0x4030, 4) = copy((const, 0x0, 4)) | (register, 0x4030, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x4e1e28 | (unique, 0x100000da, 1) = copy((const, 0x0, 1)) | (unique, 0x100000da, 1) | (const, 0x0, 1) | inferred |
| 133 | 0x4e1e2c | (unique, 0x100000d6, 1) = copy((const, 0x0, 1)) | (unique, 0x100000d6, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x4e1e34 | branch((ram, 0x4e1e3c, 1)) |  | (ram, 0x4e1e3c, 1) | inferred |
| 135 | 0x4e1e38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 136 | 0x4e1e3c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 137 | 0x4e1e3c | (register, 0x4020, 4) = phi((unique, 0x28400, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x28400, 4), (register, 0x4020, 4) | inferred |
| 138 | 0x4e1e3c | (register, 0x4030, 4) = phi((register, 0x4030, 4), (unique, 0x22f00, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (unique, 0x22f00, 4) | inferred |
| 139 | 0x4e1e3c | (unique, 0x100000d0, 2) = phi((unique, 0x4bf00, 2), (unique, 0x4a500, 2)) | (unique, 0x100000d0, 2) | (unique, 0x4bf00, 2), (unique, 0x4a500, 2) | inferred |
| 140 | 0x4e1e3c | (unique, 0x100000d5, 1) = phi((unique, 0x100000d6, 1), (unique, 0x100000d4, 1)) | (unique, 0x100000d5, 1) | (unique, 0x100000d6, 1), (unique, 0x100000d4, 1) | inferred |
| 141 | 0x4e1e3c | (unique, 0x100000d9, 1) = phi((unique, 0x100000da, 1), (unique, 0x100000d8, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000da, 1), (unique, 0x100000d8, 1) | inferred |
| 142 | 0x4e1e40 | (unique, 0x9f00, 4) = int_sext((unique, 0x100000d0, 2)) | (unique, 0x9f00, 4) | (unique, 0x100000d0, 2) | inferred |
| 143 | 0x4e1e40 | (unique, 0x22400, 4) = (register, 0x4030, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (register, 0x4030, 4), (unique, 0x9f00, 4) | exact |
| 144 | 0x4e1e40 | (register, 0x40f0, 8) = int_zext((unique, 0x22400, 4)) | (register, 0x40f0, 8) | (unique, 0x22400, 4) | inferred |
| 145 | 0x4e1e44 | (unique, 0x67500, 8) = int_left((register, 0x40f0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40f0, 8), (const, 0x2, 8) | inferred |
| 146 | 0x4e1e44 | (unique, 0x67600, 8) = int_zext((unique, 0x10000048, 4)) | (unique, 0x67600, 8) | (unique, 0x10000048, 4) | inferred |
| 147 | 0x4e1e44 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 148 | 0x4e1e44 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 149 | 0x4e1e44 | (register, 0x40d0, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40d0, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 150 | 0x4e1e44 | (unique, 0x10000048, 4) = int_right((unique, 0x22400, 4), (const, 0x1f, 8)) | (unique, 0x10000048, 4) | (unique, 0x22400, 4), (const, 0x1f, 8) | inferred |
| 151 | 0x4e1e48 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 152 | 0x4e1e48 | (register, 0x4018, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4018, 8) | (unique, 0x4a900, 2) | inferred |
| 153 | 0x4e1e48 | (unique, 0x10000c1d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000c1d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4e1e48 | (unique, 0x10000f99, 8) = (unique, 0x10000f91, 8) + (register, 0x40d0, 8) | (unique, 0x10000f99, 8) | (unique, 0x10000f91, 8), (register, 0x40d0, 8) | exact |
| 155 | 0x4e1e48 | (unique, 0x10000f91, 8) = cast((unique, 0x10000c1d, 8)) | (unique, 0x10000f91, 8) | (unique, 0x10000c1d, 8) | inferred |
| 156 | 0x4e1e48 | (unique, 0xe300, 8) = cast((unique, 0x10000f99, 8)) | (unique, 0xe300, 8) | (unique, 0x10000f99, 8) | inferred |
| 157 | 0x4e1e4c | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 158 | 0x4e1e50 | if ((register, 0x108, 1)) goto (ram, 0x4e1ed4, 1) |  | (ram, 0x4e1ed4, 1), (register, 0x108, 1) | inferred |
| 159 | 0x4e1e54 | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0xf, 4) | inferred |
| 160 | 0x4e1e58 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 161 | 0x4e1e60 | (unique, 0x2200, 1) = int_sless((register, 0x4030, 4), (unique, 0x10000fa1, 4)) | (unique, 0x2200, 1) | (register, 0x4030, 4), (unique, 0x10000fa1, 4) | inferred |
| 162 | 0x4e1e60 | if ((unique, 0x2200, 1)) goto (ram, 0x4e1eb4, 1) |  | (ram, 0x4e1eb4, 1), (unique, 0x2200, 1) | inferred |
| 163 | 0x4e1e60 | (unique, 0x10000fa1, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000fa1, 4) | (unique, 0x78c00, 4) | inferred |
| 164 | 0x4e1e64 | (unique, 0x10000505, 8) = int_sext((unique, 0x10000fa5, 4)) | (unique, 0x10000505, 8) | (unique, 0x10000fa5, 4) | inferred |
| 165 | 0x4e1e64 | (unique, 0x1000050d, 8) = int_sext((unique, 0x10000fa9, 4)) | (unique, 0x1000050d, 8) | (unique, 0x10000fa9, 4) | inferred |
| 166 | 0x4e1e64 | (unique, 0x10000fa5, 4) = cast((unique, 0x22400, 4)) | (unique, 0x10000fa5, 4) | (unique, 0x22400, 4) | inferred |
| 167 | 0x4e1e64 | (unique, 0x10000fa9, 4) = cast((unique, 0x22400, 4)) | (unique, 0x10000fa9, 4) | (unique, 0x22400, 4) | inferred |
| 168 | 0x4e1e68 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x4e1e68 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 170 | 0x4e1e68 | (unique, 0x100009fd, 8) = (unique, 0x10000505, 8) + (const, 0x1, 8) | (unique, 0x100009fd, 8) | (unique, 0x10000505, 8), (const, 0x1, 8) | exact |
| 171 | 0x4e1e68 | (unique, 0xc200, 8) = ptradd((unique, 0x1000051d, 8), (unique, 0x100009fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051d, 8), (unique, 0x100009fd, 8), (const, 0x8, 8) | inferred |
| 172 | 0x4e1e6c | (register, 0x4038, 4) = (unique, 0x1000010b, 4) + (const, 0x1, 4) | (register, 0x4038, 4) | (unique, 0x1000010b, 4), (const, 0x1, 4) | exact |
| 173 | 0x4e1e70 | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 174 | 0x4e1e70 | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 175 | 0x4e1e70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000535, 8), (unique, 0x1000050d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000535, 8), (unique, 0x1000050d, 8), (const, 0x8, 8) | inferred |
| 176 | 0x4e1e74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x4e1e74 | (unique, 0x10000c2d, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000c2d, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 178 | 0x4e1e74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c2d, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c2d, 8), (const, 0x22, 8) | inferred |
| 179 | 0x4e1e78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fad, 8) | exact |
| 180 | 0x4e1e78 | (register, 0x4020, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4020, 4) | (unique, 0x4a500, 2) | inferred |
| 181 | 0x4e1e78 | (unique, 0x10000fad, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fad, 8) | (register, 0x40b0, 8) | inferred |
| 182 | 0x4e1e7c | branch((ram, 0x4e1ea0, 1)) |  | (ram, 0x4e1ea0, 1) | inferred |
| 183 | 0x4e1e7c | (unique, 0x10000f05, 4) = copy((register, 0x4030, 4)) | (unique, 0x10000f05, 4) | (register, 0x4030, 4) | inferred |
| 184 | 0x4e1e80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 185 | 0x4e1e80 | (register, 0x4018, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4018, 8) | (unique, 0x4c100, 2) | inferred |
| 186 | 0x4e1e84 | (unique, 0xb700, 8) = int_sext((register, 0x4038, 4)) | (unique, 0xb700, 8) | (register, 0x4038, 4) | inferred |
| 187 | 0x4e1e84 | (unique, 0x22800, 8) = (register, 0x4018, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4018, 8), (unique, 0xb700, 8) | exact |
| 188 | 0x4e1e8c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x4e1e8c | (unique, 0x1000056d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x1000056d, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 190 | 0x4e1e8c | (unique, 0x10000a15, 8) = (unique, 0x22800, 8) + (const, 0x1, 8) | (unique, 0x10000a15, 8) | (unique, 0x22800, 8), (const, 0x1, 8) | exact |
| 191 | 0x4e1e8c | (unique, 0xc200, 8) = ptradd((unique, 0x1000056d, 8), (unique, 0x10000a15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056d, 8), (unique, 0x10000a15, 8), (const, 0x8, 8) | inferred |
| 192 | 0x4e1e94 | *((unique, 0xc200, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4020, 8) | exact |
| 193 | 0x4e1e94 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 194 | 0x4e1e94 | (unique, 0xc200, 8) = ptradd((unique, 0x10000585, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000585, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 195 | 0x4e1e98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x4e1e98 | (unique, 0x10000c3d, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000c3d, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 197 | 0x4e1e98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c3d, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c3d, 8), (const, 0x22, 8) | inferred |
| 198 | 0x4e1e9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000fb9, 8) | exact |
| 199 | 0x4e1e9c | (unique, 0x10000fb9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fb9, 8) | (register, 0x40b0, 8) | inferred |
| 200 | 0x4e1ea0 | (unique, 0x28400, 4) = int_zext((unique, 0x10000132, 3)) | (unique, 0x28400, 4) | (unique, 0x10000132, 3) | inferred |
| 201 | 0x4e1ea0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 202 | 0x4e1ea0 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 203 | 0x4e1ea0 | (unique, 0x1000010b, 4) = phi((unique, 0x10000f05, 4), (register, 0x4038, 4)) | (unique, 0x1000010b, 4) | (unique, 0x10000f05, 4), (register, 0x4038, 4) | inferred |
| 204 | 0x4e1ea0 | (unique, 0x10000132, 3) = piece((unique, 0x4a100, 1), (unique, 0x4a500, 2)) | (unique, 0x10000132, 3) | (unique, 0x4a100, 1), (unique, 0x4a500, 2) | inferred |
| 205 | 0x4e1ea4 | (unique, 0x10000117, 4) = int_and((register, 0x4020, 4), (const, 0xf, 4)) | (unique, 0x10000117, 4) | (register, 0x4020, 4), (const, 0xf, 4) | inferred |
| 206 | 0x4e1ea8 | (unique, 0x78c00, 4) = (unique, 0x10000117, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000117, 4), (const, 0x1, 4) | exact |
| 207 | 0x4e1eb0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000fb5, 4), (register, 0x4038, 4)) | (unique, 0x2400, 1) | (unique, 0x10000fb5, 4), (register, 0x4038, 4) | inferred |
| 208 | 0x4e1eb0 | if ((unique, 0x2400, 1)) goto (ram, 0x4e1e80, 1) |  | (ram, 0x4e1e80, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x4e1eb0 | (unique, 0x10000fb5, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000fb5, 4) | (unique, 0x78c00, 4) | inferred |
| 210 | 0x4e1eb4 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0xf, 4) | exact |
| 211 | 0x4e1eb4 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x28400, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x28400, 4) | inferred |
| 212 | 0x4e1ebc | (unique, 0x2a400, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x2a400, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 213 | 0x4e1ebc | (unique, 0x2a600, 4) = int_and((register, 0x4020, 4), (const, 0xfffffff0, 4)) | (unique, 0x2a600, 4) | (register, 0x4020, 4), (const, 0xfffffff0, 4) | inferred |
| 214 | 0x4e1ebc | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 215 | 0x4e1ec0 | (unique, 0x78c00, 4) = (register, 0x4030, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4030, 4), (const, 0xffffffff, 4) | exact |
| 216 | 0x4e1ec4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 217 | 0x4e1ec4 | (unique, 0x74700, 1) = subpiece((unique, 0x10000e7d, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000e7d, 4), (const, 0x0, 4) | inferred |
| 218 | 0x4e1ec4 | (unique, 0x10000c4d, 8) = ptradd((register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000c4d, 8) | (register, 0x4020, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 219 | 0x4e1ec4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000c4d, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c4d, 8), (const, 0x22, 8) | inferred |
| 220 | 0x4e1ec4 | (unique, 0x10000e7d, 4) = int_right((register, 0x4020, 4), (const, 0x10, 4)) | (unique, 0x10000e7d, 4) | (register, 0x4020, 4), (const, 0x10, 4) | inferred |
| 221 | 0x4e1ec8 | *((unique, 0x10000fc1, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000fc1, 8), (unique, 0x74a00, 2) | exact |
| 222 | 0x4e1ec8 | (unique, 0x74a00, 2) = subpiece((unique, 0x2a700, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x2a700, 4), (const, 0x0, 4) | inferred |
| 223 | 0x4e1ec8 | (unique, 0x10000fc1, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000fc1, 8) | (register, 0x40b0, 8) | inferred |
| 224 | 0x4e1ecc | (unique, 0x100000d7, 1) = copy((const, 0x1, 1)) | (unique, 0x100000d7, 1) | (const, 0x1, 1) | inferred |
| 225 | 0x4e1ed0 | branch((ram, 0x4e1ee0, 1)) |  | (ram, 0x4e1ee0, 1) | inferred |
| 226 | 0x4e1ed0 | (unique, 0x10000f01, 4) = copy((unique, 0x2a700, 4)) | (unique, 0x10000f01, 4) | (unique, 0x2a700, 4) | inferred |
| 227 | 0x4e1ed8 | (unique, 0x4f00, 1) = int_less((const, 0x3f, 2), (unique, 0x4a900, 2)) | (unique, 0x4f00, 1) | (const, 0x3f, 2), (unique, 0x4a900, 2) | inferred |
| 228 | 0x4e1edc | (unique, 0x5a100, 1) = int_or((unique, 0x100000d9, 1), (unique, 0x4f00, 1)) | (unique, 0x5a100, 1) | (unique, 0x100000d9, 1), (unique, 0x4f00, 1) | inferred |
| 229 | 0x4e1ee0 | (unique, 0x22f00, 4) = (register, 0x4030, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4030, 4), (const, 0x1, 4) | exact |
| 230 | 0x4e1ee0 | (register, 0x4020, 4) = phi((unique, 0x10000f01, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x10000f01, 4), (register, 0x4020, 4) | inferred |
| 231 | 0x4e1ee0 | (register, 0x4030, 4) = phi((unique, 0x78c00, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (unique, 0x78c00, 4), (register, 0x4030, 4) | inferred |
| 232 | 0x4e1ee0 | (unique, 0x100000d4, 1) = phi((unique, 0x100000d7, 1), (unique, 0x100000d5, 1)) | (unique, 0x100000d4, 1) | (unique, 0x100000d7, 1), (unique, 0x100000d5, 1) | inferred |
| 233 | 0x4e1ee0 | (unique, 0x100000d8, 1) = phi((unique, 0x100000d9, 1), (unique, 0x5a100, 1)) | (unique, 0x100000d8, 1) | (unique, 0x100000d9, 1), (unique, 0x5a100, 1) | inferred |
| 234 | 0x4e1ee4 | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0xf, 4) | inferred |
| 235 | 0x4e1eec | (unique, 0x2400, 1) = int_slessequal((unique, 0x10000fc9, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (unique, 0x10000fc9, 4), (unique, 0x22f00, 4) | inferred |
| 236 | 0x4e1eec | if ((unique, 0x2400, 1)) goto (ram, 0x4e1e38, 1) |  | (ram, 0x4e1e38, 1), (unique, 0x2400, 1) | inferred |
| 237 | 0x4e1eec | (unique, 0x10000fc9, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000fc9, 4) | (unique, 0x24300, 4) | inferred |
| 238 | 0x4e1ef0 | (unique, 0x59200, 1) = int_or((unique, 0x100000d8, 1), (unique, 0x59000, 1)) | (unique, 0x59200, 1) | (unique, 0x100000d8, 1), (unique, 0x59000, 1) | inferred |
| 239 | 0x4e1ef0 | (unique, 0x59000, 1) = int_xor((unique, 0x100000d4, 1), (const, 0x1, 1)) | (unique, 0x59000, 1) | (unique, 0x100000d4, 1), (const, 0x1, 1) | inferred |
| 240 | 0x4e1ef4 | if ((unique, 0x1000012f, 1)) goto (ram, 0x4e2150, 1) |  | (ram, 0x4e2150, 1), (unique, 0x1000012f, 1) | inferred |
| 241 | 0x4e1ef4 | (unique, 0x1000012f, 1) = bool_negate((unique, 0x10000fcd, 1)) | (unique, 0x1000012f, 1) | (unique, 0x10000fcd, 1) | inferred |
| 242 | 0x4e1ef4 | (unique, 0x10000fcd, 1) = cast((unique, 0x59200, 1)) | (unique, 0x10000fcd, 1) | (unique, 0x59200, 1) | inferred |
| 243 | 0x4e1ef8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 244 | 0x4e1ef8 | (register, 0x4018, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4018, 8) | (unique, 0x4c100, 2) | inferred |
| 245 | 0x4e1efc | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 246 | 0x4e1f04 | *((unique, 0x10000c65, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c65, 8), (const, 0xffff, 2) | exact |
| 247 | 0x4e1f04 | (unique, 0xe300, 8) = ptradd((register, 0x4020, 8), (register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4020, 8), (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 248 | 0x4e1f04 | (unique, 0x10000c65, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000c65, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4e1f08 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 250 | 0x4e1f0c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 251 | 0x4e1f0c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 252 | 0x4e1f14 | *((unique, 0x10000c85, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c85, 8), (const, 0xffff, 2) | exact |
| 253 | 0x4e1f14 | (unique, 0x10000c75, 8) = (register, 0x4020, 8) + (const, 0x1, 8) | (unique, 0x10000c75, 8) | (register, 0x4020, 8), (const, 0x1, 8) | exact |
| 254 | 0x4e1f14 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000c75, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000c75, 8), (const, 0x4, 8) | inferred |
| 255 | 0x4e1f14 | (unique, 0x10000c85, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000c85, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 256 | 0x4e1f18 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 257 | 0x4e1f1c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 258 | 0x4e1f1c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 259 | 0x4e1f24 | *((unique, 0x10000ca5, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ca5, 8), (const, 0xffff, 2) | exact |
| 260 | 0x4e1f24 | (unique, 0x10000c95, 8) = (register, 0x4020, 8) + (const, 0x2, 8) | (unique, 0x10000c95, 8) | (register, 0x4020, 8), (const, 0x2, 8) | exact |
| 261 | 0x4e1f24 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000c95, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000c95, 8), (const, 0x4, 8) | inferred |
| 262 | 0x4e1f24 | (unique, 0x10000ca5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000ca5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4e1f28 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 264 | 0x4e1f2c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 265 | 0x4e1f2c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 266 | 0x4e1f34 | *((unique, 0x10000cc5, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000cc5, 8), (const, 0xffff, 2) | exact |
| 267 | 0x4e1f34 | (unique, 0x10000cb5, 8) = (register, 0x4020, 8) + (const, 0x3, 8) | (unique, 0x10000cb5, 8) | (register, 0x4020, 8), (const, 0x3, 8) | exact |
| 268 | 0x4e1f34 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000cb5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000cb5, 8), (const, 0x4, 8) | inferred |
| 269 | 0x4e1f34 | (unique, 0x10000cc5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000cc5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4e1f38 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 271 | 0x4e1f3c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 272 | 0x4e1f3c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 273 | 0x4e1f44 | *((unique, 0x10000ce5, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ce5, 8), (const, 0xffff, 2) | exact |
| 274 | 0x4e1f44 | (unique, 0x10000cd5, 8) = (register, 0x4020, 8) + (const, 0x4, 8) | (unique, 0x10000cd5, 8) | (register, 0x4020, 8), (const, 0x4, 8) | exact |
| 275 | 0x4e1f44 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000cd5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000cd5, 8), (const, 0x4, 8) | inferred |
| 276 | 0x4e1f44 | (unique, 0x10000ce5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000ce5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 277 | 0x4e1f48 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 278 | 0x4e1f4c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 279 | 0x4e1f4c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 280 | 0x4e1f54 | *((unique, 0x10000d05, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d05, 8), (const, 0xffff, 2) | exact |
| 281 | 0x4e1f54 | (unique, 0x10000cf5, 8) = (register, 0x4020, 8) + (const, 0x5, 8) | (unique, 0x10000cf5, 8) | (register, 0x4020, 8), (const, 0x5, 8) | exact |
| 282 | 0x4e1f54 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000cf5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000cf5, 8), (const, 0x4, 8) | inferred |
| 283 | 0x4e1f54 | (unique, 0x10000d05, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d05, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4e1f58 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 285 | 0x4e1f5c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 286 | 0x4e1f5c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 287 | 0x4e1f64 | *((unique, 0x10000d25, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d25, 8), (const, 0xffff, 2) | exact |
| 288 | 0x4e1f64 | (unique, 0x10000d15, 8) = (register, 0x4020, 8) + (const, 0x6, 8) | (unique, 0x10000d15, 8) | (register, 0x4020, 8), (const, 0x6, 8) | exact |
| 289 | 0x4e1f64 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000d15, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000d15, 8), (const, 0x4, 8) | inferred |
| 290 | 0x4e1f64 | (unique, 0x10000d25, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d25, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4e1f68 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 292 | 0x4e1f6c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 293 | 0x4e1f6c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 294 | 0x4e1f74 | *((unique, 0x10000d45, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d45, 8), (const, 0xffff, 2) | exact |
| 295 | 0x4e1f74 | (unique, 0x10000d35, 8) = (register, 0x4020, 8) + (const, 0x7, 8) | (unique, 0x10000d35, 8) | (register, 0x4020, 8), (const, 0x7, 8) | exact |
| 296 | 0x4e1f74 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000d35, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000d35, 8), (const, 0x4, 8) | inferred |
| 297 | 0x4e1f74 | (unique, 0x10000d45, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d45, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4e1f78 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 299 | 0x4e1f7c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 300 | 0x4e1f7c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 301 | 0x4e1f84 | *((unique, 0x10000d65, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d65, 8), (const, 0xffff, 2) | exact |
| 302 | 0x4e1f84 | (unique, 0x10000d55, 8) = (register, 0x4020, 8) + (const, 0x8, 8) | (unique, 0x10000d55, 8) | (register, 0x4020, 8), (const, 0x8, 8) | exact |
| 303 | 0x4e1f84 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000d55, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000d55, 8), (const, 0x4, 8) | inferred |
| 304 | 0x4e1f84 | (unique, 0x10000d65, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d65, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 305 | 0x4e1f88 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 306 | 0x4e1f8c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 307 | 0x4e1f8c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 308 | 0x4e1f94 | *((unique, 0x10000d85, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d85, 8), (const, 0xffff, 2) | exact |
| 309 | 0x4e1f94 | (unique, 0x10000d75, 8) = (register, 0x4020, 8) + (const, 0x9, 8) | (unique, 0x10000d75, 8) | (register, 0x4020, 8), (const, 0x9, 8) | exact |
| 310 | 0x4e1f94 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000d75, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000d75, 8), (const, 0x4, 8) | inferred |
| 311 | 0x4e1f94 | (unique, 0x10000d85, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000d85, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 312 | 0x4e1f98 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 313 | 0x4e1f9c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 314 | 0x4e1f9c | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 315 | 0x4e1fa4 | *((unique, 0x10000da5, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000da5, 8), (const, 0xffff, 2) | exact |
| 316 | 0x4e1fa4 | (unique, 0x10000d95, 8) = (register, 0x4020, 8) + (const, 0xa, 8) | (unique, 0x10000d95, 8) | (register, 0x4020, 8), (const, 0xa, 8) | exact |
| 317 | 0x4e1fa4 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000d95, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000d95, 8), (const, 0x4, 8) | inferred |
| 318 | 0x4e1fa4 | (unique, 0x10000da5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000da5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4e1fa8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 320 | 0x4e1fac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 321 | 0x4e1fac | (register, 0x4020, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4020, 8) | (unique, 0x4c100, 2) | inferred |
| 322 | 0x4e1fb4 | *((unique, 0x10000dc5, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000dc5, 8), (const, 0xffff, 2) | exact |
| 323 | 0x4e1fb4 | (unique, 0x10000db5, 8) = (register, 0x4020, 8) + (const, 0xb, 8) | (unique, 0x10000db5, 8) | (register, 0x4020, 8), (const, 0xb, 8) | exact |
| 324 | 0x4e1fb4 | (unique, 0xbe00, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000db5, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (unique, 0x10000db5, 8), (const, 0x4, 8) | inferred |
| 325 | 0x4e1fb4 | (unique, 0x10000dc5, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000dc5, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4e1fb8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 327 | 0x4e1fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dcd, 8) | exact |
| 328 | 0x4e1fbc | (unique, 0x10000dcd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000dcd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 329 | 0x4e1fc0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 330 | 0x4e1fc0 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 331 | 0x4e1fc4 | if ((register, 0x108, 1)) goto (ram, 0x4e1fd4, 1) |  | (ram, 0x4e1fd4, 1), (register, 0x108, 1) | inferred |
| 332 | 0x4e1fc8 | (register, 0x4020, 8) = copy((const, 0x0, 8)) | (register, 0x4020, 8) | (const, 0x0, 8) | inferred |
| 333 | 0x4e1fd0 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 334 | 0x4e1fd0 | (unique, 0x10000e81, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e81, 8) | (unique, 0x24100, 8) | inferred |
| 335 | 0x4e1fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dd5, 8) | exact |
| 336 | 0x4e1fd4 | (unique, 0x10000dd5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000dd5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4e1fd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 338 | 0x4e1fdc | if ((register, 0x108, 1)) goto (ram, 0x4e1fec, 1) |  | (ram, 0x4e1fec, 1), (register, 0x108, 1) | inferred |
| 339 | 0x4e1fe0 | (register, 0x4020, 8) = copy((const, 0x1, 8)) | (register, 0x4020, 8) | (const, 0x1, 8) | inferred |
| 340 | 0x4e1fe8 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 341 | 0x4e1fe8 | (unique, 0x10000e89, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e89, 8) | (unique, 0x24100, 8) | inferred |
| 342 | 0x4e1fec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ddd, 8) | exact |
| 343 | 0x4e1fec | (unique, 0x10000ddd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000ddd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 344 | 0x4e1ff0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 345 | 0x4e1ff0 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 346 | 0x4e1ff4 | if ((register, 0x108, 1)) goto (ram, 0x4e2004, 1) |  | (ram, 0x4e2004, 1), (register, 0x108, 1) | inferred |
| 347 | 0x4e1ff8 | (register, 0x4020, 8) = copy((const, 0x2, 8)) | (register, 0x4020, 8) | (const, 0x2, 8) | inferred |
| 348 | 0x4e2000 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 349 | 0x4e2000 | (unique, 0x10000e91, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e91, 8) | (unique, 0x24100, 8) | inferred |
| 350 | 0x4e2004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000de5, 8) | exact |
| 351 | 0x4e2004 | (unique, 0x10000de5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000de5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 352 | 0x4e2008 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 353 | 0x4e200c | if ((register, 0x108, 1)) goto (ram, 0x4e201c, 1) |  | (ram, 0x4e201c, 1), (register, 0x108, 1) | inferred |
| 354 | 0x4e2010 | (register, 0x4020, 8) = copy((const, 0x3, 8)) | (register, 0x4020, 8) | (const, 0x3, 8) | inferred |
| 355 | 0x4e2018 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 356 | 0x4e2018 | (unique, 0x10000e99, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000e99, 8) | (unique, 0x24100, 8) | inferred |
| 357 | 0x4e201c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ded, 8) | exact |
| 358 | 0x4e201c | (unique, 0x10000ded, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000ded, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 359 | 0x4e2020 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 360 | 0x4e2024 | if ((register, 0x108, 1)) goto (ram, 0x4e2034, 1) |  | (ram, 0x4e2034, 1), (register, 0x108, 1) | inferred |
| 361 | 0x4e2028 | (register, 0x4020, 8) = copy((const, 0x4, 8)) | (register, 0x4020, 8) | (const, 0x4, 8) | inferred |
| 362 | 0x4e2030 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 363 | 0x4e2030 | (unique, 0x10000ea1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ea1, 8) | (unique, 0x24100, 8) | inferred |
| 364 | 0x4e2034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000df5, 8) | exact |
| 365 | 0x4e2034 | (unique, 0x10000df5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000df5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 366 | 0x4e2038 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 367 | 0x4e203c | if ((register, 0x108, 1)) goto (ram, 0x4e204c, 1) |  | (ram, 0x4e204c, 1), (register, 0x108, 1) | inferred |
| 368 | 0x4e2040 | (register, 0x4020, 8) = copy((const, 0x5, 8)) | (register, 0x4020, 8) | (const, 0x5, 8) | inferred |
| 369 | 0x4e2048 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 370 | 0x4e2048 | (unique, 0x10000ea9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ea9, 8) | (unique, 0x24100, 8) | inferred |
| 371 | 0x4e204c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dfd, 8) | exact |
| 372 | 0x4e204c | (unique, 0x10000dfd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000dfd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 373 | 0x4e2050 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 374 | 0x4e2050 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 375 | 0x4e2054 | if ((register, 0x108, 1)) goto (ram, 0x4e2064, 1) |  | (ram, 0x4e2064, 1), (register, 0x108, 1) | inferred |
| 376 | 0x4e2058 | (register, 0x4020, 8) = copy((const, 0x6, 8)) | (register, 0x4020, 8) | (const, 0x6, 8) | inferred |
| 377 | 0x4e2060 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 378 | 0x4e2060 | (unique, 0x10000eb1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000eb1, 8) | (unique, 0x24100, 8) | inferred |
| 379 | 0x4e2064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e05, 8) | exact |
| 380 | 0x4e2064 | (unique, 0x10000e05, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e05, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 381 | 0x4e2068 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 382 | 0x4e206c | if ((register, 0x108, 1)) goto (ram, 0x4e207c, 1) |  | (ram, 0x4e207c, 1), (register, 0x108, 1) | inferred |
| 383 | 0x4e2070 | (register, 0x4020, 8) = copy((const, 0x7, 8)) | (register, 0x4020, 8) | (const, 0x7, 8) | inferred |
| 384 | 0x4e2078 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 385 | 0x4e2078 | (unique, 0x10000eb9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000eb9, 8) | (unique, 0x24100, 8) | inferred |
| 386 | 0x4e2080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e0d, 8) | exact |
| 387 | 0x4e2080 | (unique, 0x10000e0d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e0d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4e2084 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 389 | 0x4e2088 | if ((register, 0x108, 1)) goto (ram, 0x4e2094, 1) |  | (ram, 0x4e2094, 1), (register, 0x108, 1) | inferred |
| 390 | 0x4e208c | (register, 0x4020, 8) = copy((const, 0x8, 8)) | (register, 0x4020, 8) | (const, 0x8, 8) | inferred |
| 391 | 0x4e2090 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 392 | 0x4e2090 | (unique, 0x10000ec1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ec1, 8) | (unique, 0x24100, 8) | inferred |
| 393 | 0x4e2098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e15, 8) | exact |
| 394 | 0x4e2098 | (unique, 0x10000e15, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e15, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 395 | 0x4e209c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 396 | 0x4e20a0 | if ((register, 0x108, 1)) goto (ram, 0x4e20ac, 1) |  | (ram, 0x4e20ac, 1), (register, 0x108, 1) | inferred |
| 397 | 0x4e20a4 | (register, 0x4020, 8) = copy((const, 0x9, 8)) | (register, 0x4020, 8) | (const, 0x9, 8) | inferred |
| 398 | 0x4e20a8 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 399 | 0x4e20a8 | (unique, 0x10000ec9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ec9, 8) | (unique, 0x24100, 8) | inferred |
| 400 | 0x4e20b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e1d, 8) | exact |
| 401 | 0x4e20b0 | (unique, 0x10000e1d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e1d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 402 | 0x4e20b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 403 | 0x4e20b8 | if ((register, 0x108, 1)) goto (ram, 0x4e20c4, 1) |  | (ram, 0x4e20c4, 1), (register, 0x108, 1) | inferred |
| 404 | 0x4e20bc | (register, 0x4020, 8) = copy((const, 0xa, 8)) | (register, 0x4020, 8) | (const, 0xa, 8) | inferred |
| 405 | 0x4e20c0 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 406 | 0x4e20c0 | (unique, 0x10000ed1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ed1, 8) | (unique, 0x24100, 8) | inferred |
| 407 | 0x4e20c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e25, 8) | exact |
| 408 | 0x4e20c8 | (unique, 0x10000e25, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e25, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 409 | 0x4e20cc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 410 | 0x4e20d0 | if ((register, 0x108, 1)) goto (ram, 0x4e20dc, 1) |  | (ram, 0x4e20dc, 1), (register, 0x108, 1) | inferred |
| 411 | 0x4e20d4 | (register, 0x4020, 8) = copy((const, 0xb, 8)) | (register, 0x4020, 8) | (const, 0xb, 8) | inferred |
| 412 | 0x4e20d8 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 413 | 0x4e20d8 | (unique, 0x10000ed9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ed9, 8) | (unique, 0x24100, 8) | inferred |
| 414 | 0x4e20e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e2d, 8) | exact |
| 415 | 0x4e20e0 | (unique, 0x10000e2d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 416 | 0x4e20e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 417 | 0x4e20e8 | if ((register, 0x108, 1)) goto (ram, 0x4e20f4, 1) |  | (ram, 0x4e20f4, 1), (register, 0x108, 1) | inferred |
| 418 | 0x4e20ec | (register, 0x4020, 8) = copy((const, 0xc, 8)) | (register, 0x4020, 8) | (const, 0xc, 8) | inferred |
| 419 | 0x4e20f0 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 420 | 0x4e20f0 | (unique, 0x10000ee1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ee1, 8) | (unique, 0x24100, 8) | inferred |
| 421 | 0x4e20f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e35, 8) | exact |
| 422 | 0x4e20f8 | (unique, 0x10000e35, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e35, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 423 | 0x4e20fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 424 | 0x4e2100 | if ((register, 0x108, 1)) goto (ram, 0x4e210c, 1) |  | (ram, 0x4e210c, 1), (register, 0x108, 1) | inferred |
| 425 | 0x4e2104 | (register, 0x4020, 8) = copy((const, 0xd, 8)) | (register, 0x4020, 8) | (const, 0xd, 8) | inferred |
| 426 | 0x4e2108 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 427 | 0x4e2108 | (unique, 0x10000ee9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ee9, 8) | (unique, 0x24100, 8) | inferred |
| 428 | 0x4e2110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e3d, 8) | exact |
| 429 | 0x4e2110 | (unique, 0x10000e3d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4e2114 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 431 | 0x4e2114 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 432 | 0x4e2118 | if ((register, 0x108, 1)) goto (ram, 0x4e2124, 1) |  | (ram, 0x4e2124, 1), (register, 0x108, 1) | inferred |
| 433 | 0x4e211c | (register, 0x4020, 8) = copy((const, 0xe, 8)) | (register, 0x4020, 8) | (const, 0xe, 8) | inferred |
| 434 | 0x4e2120 | branch((ram, 0x4e2138, 1)) |  | (ram, 0x4e2138, 1) | inferred |
| 435 | 0x4e2120 | (unique, 0x10000ef1, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ef1, 8) | (unique, 0x24100, 8) | inferred |
| 436 | 0x4e2124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e45, 8) | exact |
| 437 | 0x4e2124 | (unique, 0x10000e45, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e45, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 438 | 0x4e2128 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 439 | 0x4e212c | if ((register, 0x108, 1)) goto (ram, 0x4e2150, 1) |  | (ram, 0x4e2150, 1), (register, 0x108, 1) | inferred |
| 440 | 0x4e2130 | (register, 0x4020, 8) = copy((const, 0xf, 8)) | (register, 0x4020, 8) | (const, 0xf, 8) | inferred |
| 441 | 0x4e2134 | (unique, 0x10000ef9, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000ef9, 8) | (unique, 0x24100, 8) | inferred |
| 442 | 0x4e2138 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)... | inferred |
| 443 | 0x4e2138 | (register, 0x4028, 8) = phi((unique, 0x10000e81, 8), (unique, 0x10000e89, 8), (unique, 0x10000e91, 8), (unique, 0x10000e99, 8), (unique, 0x10000ea1, 8), (unique, 0x10000ea9, 8), (unique, 0x10000eb1, 8), (unique, 0x10000eb9, 8), (unique, 0x10000ec1, 8), (unique, 0x10000ec9, 8), (unique, 0x10000ed1, 8), (unique, 0x10000ed9, 8), (unique, 0x10000ee1, 8), (unique, 0x10000ee9, 8), (unique, 0x10000ef1, 8), (unique, 0x10000ef9, 8)) | (register, 0x4028, 8) | (unique, 0x10000e81, 8), (unique, 0x10000e89, 8), (unique, 0x10000e... | inferred |
| 444 | 0x4e2140 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 445 | 0x4e2140 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 446 | 0x4e2140 | (unique, 0x10000a2d, 8) = ptradd((unique, 0x100005b5, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x100005b5, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 447 | 0x4e2140 | (unique, 0x10000a35, 8) = ptrsub((unique, 0x10000a2d, 8), (const, 0x0, 8)) | (unique, 0x10000a35, 8) | (unique, 0x10000a2d, 8), (const, 0x0, 8) | inferred |
| 448 | 0x4e2140 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a35, 8), (register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a35, 8), (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 449 | 0x4e2144 | *((register, 0x40e0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x74a00, 2) | exact |
| 450 | 0x4e2144 | (unique, 0x74a00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 451 | 0x4e2148 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 452 | 0x4e2148 | (unique, 0x100005cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x2568, 8)) | (unique, 0x100005cd, 8) | (register, 0x4000, 8), (const, 0x2568, 8) | inferred |
| 453 | 0x4e2148 | (unique, 0x10000a45, 8) = ptradd((unique, 0x100005cd, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x10000a45, 8) | (unique, 0x100005cd, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 454 | 0x4e2148 | (unique, 0x10000a4d, 8) = ptrsub((unique, 0x10000a45, 8), (const, 0x0, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000a45, 8), (const, 0x0, 8) | inferred |
| 455 | 0x4e2148 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a4d, 8), (register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a4d, 8), (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 456 | 0x4e214c | *((unique, 0x10000e5d, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e5d, 8), (const, 0xffffffff, 4) | exact |
| 457 | 0x4e214c | (unique, 0x10000e5d, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x10000e5d, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4e2150 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 459 | 0x4e2150 | (register, 0x4018, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4018, 8) | (unique, 0x4cd00, 4) | inferred |
| 460 | 0x4e2154 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 461 | 0x4e215c | (unique, 0x2400, 1) = int_slessequal((register, 0x4018, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4018, 8), (unique, 0x23700, 8) | inferred |
| 462 | 0x4e215c | if ((unique, 0x2400, 1)) goto (ram, 0x4e1df0, 1) |  | (ram, 0x4e1df0, 1), (unique, 0x2400, 1) | inferred |
| 463 | 0x4e2160 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 464 | 0x4e2164 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 465 | 0x4e2168 | if ((register, 0x108, 1)) goto (ram, 0x4e1d08, 1) |  | (ram, 0x4e1d08, 1), (register, 0x108, 1) | inferred |
| 466 | 0x4e2170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x4e2170 | (unique, 0x1000066d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x1000066d, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 468 | 0x4e2170 | (unique, 0x10000a5d, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000a5d, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 469 | 0x4e2170 | (unique, 0xc200, 8) = ptradd((unique, 0x1000066d, 8), (unique, 0x10000a5d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066d, 8), (unique, 0x10000a5d, 8), (const, 0x8, 8) | inferred |
| 470 | 0x4e2174 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 471 | 0x4e2178 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x4e2178 | (unique, 0x1000068d, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x1000068d, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 473 | 0x4e2178 | (unique, 0x10000a6d, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000a6d, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 474 | 0x4e2178 | (unique, 0xc200, 8) = ptradd((unique, 0x1000068d, 8), (unique, 0x10000a6d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068d, 8), (unique, 0x10000a6d, 8), (const, 0x8, 8) | inferred |
| 475 | 0x4e217c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 476 | 0x4e217c | (unique, 0x100006ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x100006ad, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 477 | 0x4e217c | (unique, 0x10000a7d, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000a7d, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 478 | 0x4e217c | (unique, 0xc200, 8) = ptradd((unique, 0x100006ad, 8), (unique, 0x10000a7d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ad, 8), (unique, 0x10000a7d, 8), (const, 0x8, 8) | inferred |
| 479 | 0x4e2180 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 480 | 0x4e2184 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x4e2184 | (unique, 0x100006cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x100006cd, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 482 | 0x4e2184 | (unique, 0x10000a8d, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000a8d, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 483 | 0x4e2184 | (unique, 0xc200, 8) = ptradd((unique, 0x100006cd, 8), (unique, 0x10000a8d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cd, 8), (unique, 0x10000a8d, 8), (const, 0x8, 8) | inferred |
| 484 | 0x4e2188 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 485 | 0x4e2188 | (unique, 0x100006ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c8, 8)) | (unique, 0x100006ed, 8) | (register, 0x4000, 8), (const, 0x16c8, 8) | inferred |
| 486 | 0x4e2188 | (unique, 0x10000a9d, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000a9d, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 487 | 0x4e2188 | (unique, 0xc200, 8) = ptradd((unique, 0x100006ed, 8), (unique, 0x10000a9d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ed, 8), (unique, 0x10000a9d, 8), (const, 0x8, 8) | inferred |
| 488 | 0x4e218c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x4e2190 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x4e2190 | (unique, 0x1000070d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x1000070d, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 491 | 0x4e2190 | (unique, 0x10000aad, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000aad, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 492 | 0x4e2190 | (unique, 0xc200, 8) = ptradd((unique, 0x1000070d, 8), (unique, 0x10000aad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070d, 8), (unique, 0x10000aad, 8), (const, 0x8, 8) | inferred |
| 493 | 0x4e2194 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 494 | 0x4e2194 | (unique, 0x1000072d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1908, 8)) | (unique, 0x1000072d, 8) | (register, 0x4000, 8), (const, 0x1908, 8) | inferred |
| 495 | 0x4e2194 | (unique, 0x10000abd, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000abd, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 496 | 0x4e2194 | (unique, 0xc200, 8) = ptradd((unique, 0x1000072d, 8), (unique, 0x10000abd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000072d, 8), (unique, 0x10000abd, 8), (const, 0x8, 8) | inferred |
| 497 | 0x4e2198 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 498 | 0x4e21a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 499 | 0x4e21a0 | (unique, 0x1000079d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x1000079d, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1cac\n0x4e1ce4"]
    BB1["Block 1\n0x4e1ce8\n0x4e1cf8"]
    BB2["Block 2\n0x4e1cfc\n0x4e1d04"]
    BB3["Block 3\n0x4e1d08\n0x4e1d10"]
    BB4["Block 4\n0x4e1d14\n0x4e1d24"]
    BB5["Block 5\n0x4e1d28\n0x4e1dec"]
    BB6["Block 6\n0x4e1df8\n0x4e1e08"]
    BB7["Block 7\n0x4e1e0c\n0x4e1e20"]
    BB8["Block 8\n0x4e1e24\n0x4e1e34"]
    BB9["Block 9\n0x4e1e3c\n0x4e1e50"]
    BB10["Block 10\n0x4e1ed4\n0x4e1edc"]
    BB11["Block 11\n0x4e1e54\n0x4e1e60"]
    BB12["Block 12\n0x4e1e64\n0x4e1e7c"]
    BB13["Block 13\n0x4e1ea0\n0x4e1eb0"]
    BB14["Block 14\n0x4e1e80\n0x4e1e9c"]
    BB15["Block 15\n0x4e1eb4\n0x4e1ed0"]
    BB16["Block 16\n0x4e1ee0\n0x4e1eec"]
    BB17["Block 17\n0x4e1e38\n0x4e1e38"]
    BB18["Block 18\n0x4e1ef0\n0x4e1ef4"]
    BB19["Block 19\n0x4e1ef8\n0x4e1fc4"]
    BB20["Block 20\n0x4e1fd4\n0x4e1fdc"]
    BB21["Block 21\n0x4e1fec\n0x4e1ff4"]
    BB22["Block 22\n0x4e2004\n0x4e200c"]
    BB23["Block 23\n0x4e201c\n0x4e2024"]
    BB24["Block 24\n0x4e2034\n0x4e203c"]
    BB25["Block 25\n0x4e204c\n0x4e2054"]
    BB26["Block 26\n0x4e2064\n0x4e206c"]
    BB27["Block 27\n0x4e207c\n0x4e2088"]
    BB28["Block 28\n0x4e2094\n0x4e20a0"]
    BB29["Block 29\n0x4e20ac\n0x4e20b8"]
    BB30["Block 30\n0x4e20c4\n0x4e20d0"]
    BB31["Block 31\n0x4e20dc\n0x4e20e8"]
    BB32["Block 32\n0x4e20f4\n0x4e2100"]
    BB33["Block 33\n0x4e210c\n0x4e2118"]
    BB34["Block 34\n0x4e2124\n0x4e212c"]
    BB35["Block 35\n0x4e2130\n0x4e2134"]
    BB36["Block 36\n0x4e211c\n0x4e2120"]
    BB37["Block 37\n0x4e2104\n0x4e2108"]
    BB38["Block 38\n0x4e20ec\n0x4e20f0"]
    BB39["Block 39\n0x4e20d4\n0x4e20d8"]
    BB40["Block 40\n0x4e20bc\n0x4e20c0"]
    BB41["Block 41\n0x4e20a4\n0x4e20a8"]
    BB42["Block 42\n0x4e208c\n0x4e2090"]
    BB43["Block 43\n0x4e2070\n0x4e2078"]
    BB44["Block 44\n0x4e2058\n0x4e2060"]
    BB45["Block 45\n0x4e2040\n0x4e2048"]
    BB46["Block 46\n0x4e2028\n0x4e2030"]
    BB47["Block 47\n0x4e2010\n0x4e2018"]
    BB48["Block 48\n0x4e1ff8\n0x4e2000"]
    BB49["Block 49\n0x4e1fe0\n0x4e1fe8"]
    BB50["Block 50\n0x4e1fc8\n0x4e1fd0"]
    BB51["Block 51\n0x4e2138\n0x4e214c"]
    BB52["Block 52\n0x4e2150\n0x4e215c"]
    BB53["Block 53\n0x4e1df0\n0x4e1df0"]
    BB54["Block 54\n0x4e2160\n0x4e2168"]
    BB55["Block 55\n0x4e216c\n0x4e21bc"]
    BB56["Block 56\n0x4e21c0\n0x4e21c8"]
    BB57["Block 57\n0x4e21cc\n0x4e21e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB56
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB54
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB54
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB52
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB52
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB9
    BB18 -->|"branch false"| BB52
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB50
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB49
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB48
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB47
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB46
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB45
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB44
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB43
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB42
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB41
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB40
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB39
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB52
    BB35 -->|"fallthrough"| BB51
    BB36 -->|"fallthrough"| BB51
    BB37 -->|"fallthrough"| BB51
    BB38 -->|"fallthrough"| BB51
    BB39 -->|"fallthrough"| BB51
    BB40 -->|"fallthrough"| BB51
    BB41 -->|"fallthrough"| BB51
    BB42 -->|"fallthrough"| BB51
    BB43 -->|"fallthrough"| BB51
    BB44 -->|"fallthrough"| BB51
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"fallthrough"| BB51
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB6
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB3
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB1
    BB56 -->|"branch true"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1cac | 0x4e1ce4 | 0 | 1 |
| 1 | 0x4e1ce8 | 0x4e1cf8 | 2 | 2 |
| 2 | 0x4e1cfc | 0x4e1d04 | 1 | 1 |
| 3 | 0x4e1d08 | 0x4e1d10 | 2 | 2 |
| 4 | 0x4e1d14 | 0x4e1d24 | 1 | 2 |
| 5 | 0x4e1d28 | 0x4e1dec | 1 | 1 |
| 6 | 0x4e1df8 | 0x4e1e08 | 2 | 2 |
| 7 | 0x4e1e0c | 0x4e1e20 | 1 | 2 |
| 8 | 0x4e1e24 | 0x4e1e34 | 1 | 1 |
| 9 | 0x4e1e3c | 0x4e1e50 | 2 | 2 |
| 10 | 0x4e1ed4 | 0x4e1edc | 1 | 1 |
| 11 | 0x4e1e54 | 0x4e1e60 | 1 | 2 |
| 12 | 0x4e1e64 | 0x4e1e7c | 1 | 1 |
| 13 | 0x4e1ea0 | 0x4e1eb0 | 2 | 2 |
| 14 | 0x4e1e80 | 0x4e1e9c | 1 | 1 |
| 15 | 0x4e1eb4 | 0x4e1ed0 | 2 | 1 |
| 16 | 0x4e1ee0 | 0x4e1eec | 2 | 2 |
| 17 | 0x4e1e38 | 0x4e1e38 | 1 | 1 |
| 18 | 0x4e1ef0 | 0x4e1ef4 | 1 | 2 |
| 19 | 0x4e1ef8 | 0x4e1fc4 | 1 | 2 |
| 20 | 0x4e1fd4 | 0x4e1fdc | 1 | 2 |
| 21 | 0x4e1fec | 0x4e1ff4 | 1 | 2 |
| 22 | 0x4e2004 | 0x4e200c | 1 | 2 |
| 23 | 0x4e201c | 0x4e2024 | 1 | 2 |
| 24 | 0x4e2034 | 0x4e203c | 1 | 2 |
| 25 | 0x4e204c | 0x4e2054 | 1 | 2 |
| 26 | 0x4e2064 | 0x4e206c | 1 | 2 |
| 27 | 0x4e207c | 0x4e2088 | 1 | 2 |
| 28 | 0x4e2094 | 0x4e20a0 | 1 | 2 |
| 29 | 0x4e20ac | 0x4e20b8 | 1 | 2 |
| 30 | 0x4e20c4 | 0x4e20d0 | 1 | 2 |
| 31 | 0x4e20dc | 0x4e20e8 | 1 | 2 |
| 32 | 0x4e20f4 | 0x4e2100 | 1 | 2 |
| 33 | 0x4e210c | 0x4e2118 | 1 | 2 |
| 34 | 0x4e2124 | 0x4e212c | 1 | 2 |
| 35 | 0x4e2130 | 0x4e2134 | 1 | 1 |
| 36 | 0x4e211c | 0x4e2120 | 1 | 1 |
| 37 | 0x4e2104 | 0x4e2108 | 1 | 1 |
| 38 | 0x4e20ec | 0x4e20f0 | 1 | 1 |
| 39 | 0x4e20d4 | 0x4e20d8 | 1 | 1 |
| 40 | 0x4e20bc | 0x4e20c0 | 1 | 1 |
| 41 | 0x4e20a4 | 0x4e20a8 | 1 | 1 |
| 42 | 0x4e208c | 0x4e2090 | 1 | 1 |
| 43 | 0x4e2070 | 0x4e2078 | 1 | 1 |
| 44 | 0x4e2058 | 0x4e2060 | 1 | 1 |
| 45 | 0x4e2040 | 0x4e2048 | 1 | 1 |
| 46 | 0x4e2028 | 0x4e2030 | 1 | 1 |
| 47 | 0x4e2010 | 0x4e2018 | 1 | 1 |
| 48 | 0x4e1ff8 | 0x4e2000 | 1 | 1 |
| 49 | 0x4e1fe0 | 0x4e1fe8 | 1 | 1 |
| 50 | 0x4e1fc8 | 0x4e1fd0 | 1 | 1 |
| 51 | 0x4e2138 | 0x4e214c | 16 | 1 |
| 52 | 0x4e2150 | 0x4e215c | 5 | 2 |
| 53 | 0x4e1df0 | 0x4e1df0 | 1 | 1 |
| 54 | 0x4e2160 | 0x4e2168 | 3 | 2 |
| 55 | 0x4e216c | 0x4e21bc | 1 | 1 |
| 56 | 0x4e21c0 | 0x4e21c8 | 2 | 2 |
| 57 | 0x4e21cc | 0x4e21e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1cac\n0x4e1ce7"]
    BB1["Block 1\n0x4e1ce8\n0x4e1cfb"]
    BB2["Block 2\n0x4e1cfc\n0x4e1d07"]
    BB3["Block 3\n0x4e1d08\n0x4e1d13"]
    BB4["Block 4\n0x4e1d14\n0x4e1d27"]
    BB5["Block 5\n0x4e1d28\n0x4e1def"]
    BB6["Block 6\n0x4e1df0\n0x4e1df7"]
    BB7["Block 7\n0x4e1df8\n0x4e1e0b"]
    BB8["Block 8\n0x4e1e0c\n0x4e1e23"]
    BB9["Block 9\n0x4e1e24\n0x4e1e37"]
    BB10["Block 10\n0x4e1e38\n0x4e1e3b"]
    BB11["Block 11\n0x4e1e3c\n0x4e1e53"]
    BB12["Block 12\n0x4e1e54\n0x4e1e63"]
    BB13["Block 13\n0x4e1e64\n0x4e1e7f"]
    BB14["Block 14\n0x4e1e80\n0x4e1e9f"]
    BB15["Block 15\n0x4e1ea0\n0x4e1eb3"]
    BB16["Block 16\n0x4e1eb4\n0x4e1ed3"]
    BB17["Block 17\n0x4e1ed4\n0x4e1edf"]
    BB18["Block 18\n0x4e1ee0\n0x4e1eef"]
    BB19["Block 19\n0x4e1ef0\n0x4e1ef7"]
    BB20["Block 20\n0x4e1ef8\n0x4e1fc7"]
    BB21["Block 21\n0x4e1fc8\n0x4e1fd3"]
    BB22["Block 22\n0x4e1fd4\n0x4e1fdf"]
    BB23["Block 23\n0x4e1fe0\n0x4e1feb"]
    BB24["Block 24\n0x4e1fec\n0x4e1ff7"]
    BB25["Block 25\n0x4e1ff8\n0x4e2003"]
    BB26["Block 26\n0x4e2004\n0x4e200f"]
    BB27["Block 27\n0x4e2010\n0x4e201b"]
    BB28["Block 28\n0x4e201c\n0x4e2027"]
    BB29["Block 29\n0x4e2028\n0x4e2033"]
    BB30["Block 30\n0x4e2034\n0x4e203f"]
    BB31["Block 31\n0x4e2040\n0x4e204b"]
    BB32["Block 32\n0x4e204c\n0x4e2057"]
    BB33["Block 33\n0x4e2058\n0x4e2063"]
    BB34["Block 34\n0x4e2064\n0x4e206f"]
    BB35["Block 35\n0x4e2070\n0x4e207b"]
    BB36["Block 36\n0x4e207c\n0x4e208b"]
    BB37["Block 37\n0x4e208c\n0x4e2093"]
    BB38["Block 38\n0x4e2094\n0x4e20a3"]
    BB39["Block 39\n0x4e20a4\n0x4e20ab"]
    BB40["Block 40\n0x4e20ac\n0x4e20bb"]
    BB41["Block 41\n0x4e20bc\n0x4e20c3"]
    BB42["Block 42\n0x4e20c4\n0x4e20d3"]
    BB43["Block 43\n0x4e20d4\n0x4e20db"]
    BB44["Block 44\n0x4e20dc\n0x4e20eb"]
    BB45["Block 45\n0x4e20ec\n0x4e20f3"]
    BB46["Block 46\n0x4e20f4\n0x4e2103"]
    BB47["Block 47\n0x4e2104\n0x4e210b"]
    BB48["Block 48\n0x4e210c\n0x4e211b"]
    BB49["Block 49\n0x4e211c\n0x4e2123"]
    BB50["Block 50\n0x4e2124\n0x4e212f"]
    BB51["Block 51\n0x4e2130\n0x4e2137"]
    BB52["Block 52\n0x4e2138\n0x4e214f"]
    BB53["Block 53\n0x4e2150\n0x4e215f"]
    BB54["Block 54\n0x4e2160\n0x4e216b"]
    BB55["Block 55\n0x4e216c\n0x4e21bf"]
    BB56["Block 56\n0x4e21c0\n0x4e21cb"]
    BB57["Block 57\n0x4e21cc\n0x4e21eb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB56
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB54
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB54
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB53
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB53
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB10
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB53
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB52
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB52
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB52
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB52
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB52
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB52
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB52
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB52
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB52
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB52
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB52
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB52
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB52
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB52
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB6
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB3
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB1
    BB56 -->|"FALL THROUGH"| BB57
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e1cac | 0x4e1ce7 | 15 |
| 1 | 0x4e1ce8 | 0x4e1cfb | 5 |
| 2 | 0x4e1cfc | 0x4e1d07 | 3 |
| 3 | 0x4e1d08 | 0x4e1d13 | 3 |
| 4 | 0x4e1d14 | 0x4e1d27 | 5 |
| 5 | 0x4e1d28 | 0x4e1def | 50 |
| 6 | 0x4e1df0 | 0x4e1df7 | 2 |
| 7 | 0x4e1df8 | 0x4e1e0b | 5 |
| 8 | 0x4e1e0c | 0x4e1e23 | 6 |
| 9 | 0x4e1e24 | 0x4e1e37 | 5 |
| 10 | 0x4e1e38 | 0x4e1e3b | 1 |
| 11 | 0x4e1e3c | 0x4e1e53 | 6 |
| 12 | 0x4e1e54 | 0x4e1e63 | 4 |
| 13 | 0x4e1e64 | 0x4e1e7f | 7 |
| 14 | 0x4e1e80 | 0x4e1e9f | 8 |
| 15 | 0x4e1ea0 | 0x4e1eb3 | 5 |
| 16 | 0x4e1eb4 | 0x4e1ed3 | 8 |
| 17 | 0x4e1ed4 | 0x4e1edf | 3 |
| 18 | 0x4e1ee0 | 0x4e1eef | 4 |
| 19 | 0x4e1ef0 | 0x4e1ef7 | 2 |
| 20 | 0x4e1ef8 | 0x4e1fc7 | 52 |
| 21 | 0x4e1fc8 | 0x4e1fd3 | 3 |
| 22 | 0x4e1fd4 | 0x4e1fdf | 3 |
| 23 | 0x4e1fe0 | 0x4e1feb | 3 |
| 24 | 0x4e1fec | 0x4e1ff7 | 3 |
| 25 | 0x4e1ff8 | 0x4e2003 | 3 |
| 26 | 0x4e2004 | 0x4e200f | 3 |
| 27 | 0x4e2010 | 0x4e201b | 3 |
| 28 | 0x4e201c | 0x4e2027 | 3 |
| 29 | 0x4e2028 | 0x4e2033 | 3 |
| 30 | 0x4e2034 | 0x4e203f | 3 |
| 31 | 0x4e2040 | 0x4e204b | 3 |
| 32 | 0x4e204c | 0x4e2057 | 3 |
| 33 | 0x4e2058 | 0x4e2063 | 3 |
| 34 | 0x4e2064 | 0x4e206f | 3 |
| 35 | 0x4e2070 | 0x4e207b | 3 |
| 36 | 0x4e207c | 0x4e208b | 4 |
| 37 | 0x4e208c | 0x4e2093 | 2 |
| 38 | 0x4e2094 | 0x4e20a3 | 4 |
| 39 | 0x4e20a4 | 0x4e20ab | 2 |
| 40 | 0x4e20ac | 0x4e20bb | 4 |
| 41 | 0x4e20bc | 0x4e20c3 | 2 |
| 42 | 0x4e20c4 | 0x4e20d3 | 4 |
| 43 | 0x4e20d4 | 0x4e20db | 2 |
| 44 | 0x4e20dc | 0x4e20eb | 4 |
| 45 | 0x4e20ec | 0x4e20f3 | 2 |
| 46 | 0x4e20f4 | 0x4e2103 | 4 |
| 47 | 0x4e2104 | 0x4e210b | 2 |
| 48 | 0x4e210c | 0x4e211b | 4 |
| 49 | 0x4e211c | 0x4e2123 | 2 |
| 50 | 0x4e2124 | 0x4e212f | 3 |
| 51 | 0x4e2130 | 0x4e2137 | 2 |
| 52 | 0x4e2138 | 0x4e214f | 6 |
| 53 | 0x4e2150 | 0x4e215f | 4 |
| 54 | 0x4e2160 | 0x4e216b | 3 |
| 55 | 0x4e216c | 0x4e21bf | 21 |
| 56 | 0x4e21c0 | 0x4e21cb | 3 |
| 57 | 0x4e21cc | 0x4e21eb | 8 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 9 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 32 | 37 |
| 31 | 38 |
| 30 | 39 |
| 29 | 40 |
| 28 | 41 |
| 27 | 42 |
| 26 | 43 |
| 25 | 44 |
| 24 | 45 |
| 23 | 46 |
| 22 | 47 |
| 21 | 48 |
| 20 | 49 |
| 19 | 50 |
| 19 | 51 |
| 6 | 52 |
| 52 | 53 |
| 3 | 54 |
| 54 | 55 |
| 1 | 56 |
| 56 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef UInt32 dword |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000fc1, 8) |
| global_write | addr: (unique, 0x10000c65, 8) |
| global_write | addr: (unique, 0x10000c85, 8) |
| global_write | addr: (unique, 0x10000ca5, 8) |
| global_write | addr: (unique, 0x10000cc5, 8) |
| global_write | addr: (unique, 0x10000ce5, 8) |
| global_write | addr: (unique, 0x10000d05, 8) |
| global_write | addr: (unique, 0x10000d25, 8) |
| global_write | addr: (unique, 0x10000d45, 8) |
| global_write | addr: (unique, 0x10000d65, 8) |
| global_write | addr: (unique, 0x10000d85, 8) |
| global_write | addr: (unique, 0x10000da5, 8) |
| global_write | addr: (unique, 0x10000dc5, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e5d, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RemoveInterior["RemoveInterior"]
    RemoveInterior_caller["RemoveInterior"]
    RemoveInterior_caller --> RemoveInterior
    Free_callee["Free"]
    RemoveInterior -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveInterior -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveInterior -->|"call"| Free_callee
    Free_callee["Free"]
    RemoveInterior -->|"call"| Free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveInterior` | `CPathFind` | `0x32dfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4e2174` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4e2180` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4e218c` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4e2198` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948088` | — | — | DATA | No | Yes |
| `0x32dfbc` | CPathFind::RemoveInterior | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872458` | — | — | INDIRECTION | No | Yes |
| `0x8b7188` | — | — | DATA | No | Yes |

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

