# Function: `SwitchOffNodeAndNeighbours`

> **Qualified Name:** `CPathFind::SwitchOffNodeAndNeighbours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4df2bc` |
| **Signature** | `void SwitchOffNodeAndNeighbours(CPathFind * this, CPathNode * pNode, CPathNode * * ppNextNode1, CPathNode * * ppNextNode2, bool bWhatToSwitchTo, bool bBackToOriginal)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x4df2bc` .. `0x4df493` |

## Function Metadata

**Comment:**

pathfind.cpp:5371
DWARF DIE: 598c3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SwitchOffNodeAndNeighbours(CPathFind * this, CPathNode * pNode, CPathNode * * ppNextNode1, CPathNode * * ppNextNode2, bool bWhatToSwitchTo, bool bBackToOriginal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4df2bc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SwitchOffNodeAndNeighbours(CPathFind * this, CPathNode * pNode, CPathNode * * ppNextNode1, CPathNode * * ppNextNode2, bool bWhatToSwitchTo, bool bBackToOriginal)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPathFind * | CPathFind
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: uint3 | uint3
 * TYPE: bool | bool
 * TYPE: undefined1 * | undefined1
 */

/* pathfind.cpp:5371
   DWARF DIE: 598c3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SwitchOffNodeAndNeighbours(CPathFind * this, CPathNode * pNode,
   CPathNode * * ppNextNode1, CPathNode * * ppNextNode2, bool bWhatToSwitchTo, bool bBackToOriginal)
    */

void __thiscall
CPathFind::SwitchOffNodeAndNeighbours
          (CPathFind *this,CPathNode *pNode,CPathNode **ppNextNode1,CPathNode **ppNextNode2,
          bool bWhatToSwitchTo,bool bBackToOriginal)

{
  CPathNode **ppCVar1;
  ushort uVar2;
  uint uVar3;
  uint3 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  CNodeAddress *pCVar10;
  CPathNode *pCVar11;
  int iVar12;
  CPathNode *pCVar13;
  
                    /* Unresolved local var: Int32 Neighbour@[???]
                       Unresolved local var: CNodeAddress NeighbourNode@[???] */
  if (bBackToOriginal) {
    uVar4 = *(uint3 *)&pNode->field_0x20;
    uVar7 = (uint)(uVar4 >> 8);
  }
  else {
    uVar4 = *(uint3 *)&pNode->field_0x20;
    uVar7 = (uint)bWhatToSwitchTo;
  }
  puVar6 = &pNode->field_0x20;
  pNode->field_0x22 = (char)(uVar4 >> 0x10);
  *(ushort *)puVar6 = (ushort)uVar4 & 0xffc0 | (ushort)uVar4 & 0x1f | (ushort)((uVar7 & 1) << 5);
  *ppNextNode1 = (CPathNode *)0x0;
  if (ppNextNode2 != (CPathNode **)0x0) {
    *ppNextNode2 = (CPathNode *)0x0;
  }
                    /* Begin: inline Int32 CountNeighboursToBeSwitchedOff(CPathFind * this,
                       CPathNode * pNode)
                       Unresolved local var: Int32 Result@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 Neighbour@[???] */
  uVar2 = *(ushort *)puVar6;
  uVar7 = (uint)uVar2;
  if ((uVar2 & 0xf) != 0) {
    iVar8 = 0;
    uVar9 = (ulong)(uVar7 & 0xf);
    pCVar10 = this->pAdjacentNodes[(pNode->Address).Region] + pNode->IndexAdjacentNodes;
    do {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode *
                       pNode) */
      if ((this->pNodes[(*pCVar10).Region] != (CPathNode *)0x0) &&
         (1 < (uint3)(((byte)this->pNodes[(*pCVar10).Region][(uint)*pCVar10 >> 0x10].field_0x22 >> 4
                      ) - 1))) {
        iVar8 = iVar8 + 1;
      }
      uVar9 = uVar9 - 1;
      pCVar10 = pCVar10 + 1;
    } while (uVar9 != 0);
    if ((iVar8 < 3) && ((uVar2 & 0xf) != 0)) {
      iVar8 = 0;
      do {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        pCVar13 = this->pNodes
                  [this->pAdjacentNodes[(pNode->Address).Region][iVar8 + pNode->IndexAdjacentNodes].
                   Region];
        if (pCVar13 != (CPathNode *)0x0) {
          uVar3 = (uint)this->pAdjacentNodes[(pNode->Address).Region]
                        [iVar8 + pNode->IndexAdjacentNodes] >> 0x10;
                    /* Begin: lexical_block_2
                       Unresolved local var: CPathNode * pNeighbourNode@[???] */
          pCVar11 = pCVar13 + uVar3;
                    /* Begin: inline bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode *
                       pNode) */
          uVar2 = *(ushort *)&pCVar11->field_0x20;
          uVar4 = *(uint3 *)&pCVar11->field_0x20;
          if (1 < ((((uint)(byte)pCVar11->field_0x22 << 0x10) >> 0x14) - 1 & 0xffffff)) {
            uVar5 = (uint)bWhatToSwitchTo;
                    /* Begin: lexical_block_2_2
                       Unresolved local var: bool bNeedsChanged@[???] */
            if (bBackToOriginal) {
              uVar5 = (uint)(uVar4 >> 8);
            }
            if ((uVar4 >> 5 & 1) != (uVar5 & 1)) {
                    /* Begin: inline Int32 CountNeighboursToBeSwitchedOff(CPathFind * this,
                       CPathNode * pNode)
                       Unresolved local var: Int32 Result@[???]
                       Begin: lexical_block_2_2_0_0
                       Unresolved local var: Int32 Neighbour@[???] */
              if ((uVar2 & 0xf) != 0) {
                iVar12 = 0;
                uVar9 = (ulong)(uVar2 & 0xf);
                pCVar10 = this->pAdjacentNodes[pCVar13[uVar3].Address.Region] +
                          pCVar13[uVar3].IndexAdjacentNodes;
                do {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                    /* Begin: inline bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode *
                       pNode) */
                  if ((this->pNodes[(*pCVar10).Region] != (CPathNode *)0x0) &&
                     (1 < (uint3)(((byte)this->pNodes[(*pCVar10).Region][(uint)*pCVar10 >> 0x10].
                                         field_0x22 >> 4) - 1))) {
                    iVar12 = iVar12 + 1;
                  }
                  uVar9 = uVar9 - 1;
                  pCVar10 = pCVar10 + 1;
                } while (uVar9 != 0);
                if (2 < iVar12) goto LAB_004df480;
              }
              ppCVar1 = ppNextNode1;
              if (*ppNextNode1 != (CPathNode *)0x0) {
                ppCVar1 = ppNextNode2;
              }
              *ppCVar1 = pCVar11;
              uVar7 = (uint)*(ushort *)puVar6;
            }
          }
        }
LAB_004df480:
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uVar7 & 0xf));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df2c0` | **CBRANCH** | `` | `(ram, 0x4df2d8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 1 | `0x4df2c0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4df2c4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4df2c8` | **LOAD** | `(unique, 0x100000ff, 3)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 4 | `0x4df2c8` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x4df2d0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000102, 3)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4df2d0` | **INT_RIGHT** | `(unique, 0x10000102, 3)` | `(unique, 0x100000ff, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x4df2d4` | **BRANCH** | `` | `(ram, 0x4df2e8, 1)` | Unconditional jump to target address |
| 8 | `0x4df2d4` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x81900, 4)` | Direct copy/assignment of a value |
| 9 | `0x4df2d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4df2e0` | **LOAD** | `(unique, 0x10000108, 3)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 11 | `0x4df2e0` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 12 | `0x4df2e4` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 13 | `0x4df2e8` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000342, 4), (unique, 0x10000346, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4df2e8` | **MULTIEQUAL** | `(unique, 0x1000012a, 3)` | `(unique, 0x100000ff, 3), (unique, 0x10000108, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4df2e8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4df2ec` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x100000c8, 4), (const, 0x5, 4)` | Left bit shift |
| 17 | `0x4df2ec` | **INT_AND** | `(unique, 0x100000cc, 2)` | `(unique, 0x100000d0, 2), (const, 0xffc0, 2)` | Bitwise AND |
| 18 | `0x4df2ec` | **INT_OR** | `(unique, 0x100000ce, 2)` | `(unique, 0x100000d4, 2), (unique, 0x100000d6, 2)` | Bitwise OR |
| 19 | `0x4df2ec` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x100000cc, 2), (unique, 0x100000ce, 2)` | Bitwise OR |
| 20 | `0x4df2ec` | **INT_AND** | `(unique, 0x100000d4, 2)` | `(unique, 0x100000d0, 2), (const, 0x1f, 2)` | Bitwise AND |
| 21 | `0x4df2ec` | **INT_AND** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x4df2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 23 | `0x4df2f0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000032f, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x4df2f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4df2f0` | **INT_RIGHT** | `(unique, 0x1000032f, 3)` | `(unique, 0x1000012a, 3), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x4df2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x4df2f4` | **SUBPIECE** | `(unique, 0x100000d0, 2)` | `(unique, 0x1000012a, 3), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4df2f4` | **SUBPIECE** | `(unique, 0x100000d6, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4df2f4` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x4df2f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x4df2fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x4df2fc` | **CBRANCH** | `` | `(ram, 0x4df304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4df300` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x4df308` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8)` | Load value from memory address |
| 35 | `0x4df308` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 36 | `0x4df30c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4df310` | **INT_AND** | `(unique, 0x100000e0, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 38 | `0x4df310` | **INT_AND** | `(unique, 0x10000117, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 39 | `0x4df310` | **INT_AND** | `(unique, 0x10000119, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 40 | `0x4df314` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000117, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x4df314` | **CBRANCH** | `` | `(ram, 0x4df490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4df318` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 43 | `0x4df318` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4df318` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4df318` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4df31c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 47 | `0x4df31c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x4df31c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4df320` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x4df328` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4df328` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4df328` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4df32c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000e0, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x4df330` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4df338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 56 | `0x4df338` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4df338` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4df338` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4df33c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4df33c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4df340` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4df340` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4df340` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4df344` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x4df344` | **CBRANCH** | `` | `(ram, 0x4df368, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4df348` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x1000001c, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x4df348` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000372, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 68 | `0x4df348` | **CAST** | `(unique, 0x10000372, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 69 | `0x4df350` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x4df350` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4df350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a7, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4df354` | **INT_ZEXT** | `(unique, 0x81900, 3)` | `(unique, 0x1000009e, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4df354` | **INT_RIGHT** | `(unique, 0x1000009e, 1)` | `(unique, 0x10000376, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x4df354` | **CAST** | `(unique, 0x10000376, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 75 | `0x4df358` | **INT_SUB** | `(unique, 0x78c00, 3)` | `(unique, 0x81900, 3), (const, 0x1, 3)` | Integer subtraction |
| 76 | `0x4df364` | **INT_LESS** | `(unique, 0x34800, 1)` | `(const, 0x1, 3), (unique, 0x10000377, 3)` | Unsigned integer less-than (<) |
| 77 | `0x4df364` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4df364` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x4df364` | **CAST** | `(unique, 0x10000377, 3)` | `(unique, 0x78c00, 3)` | Type cast without changing bit representation |
| 80 | `0x4df368` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 81 | `0x4df368` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4df36c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4df370` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x4df370` | **CBRANCH** | `` | `(ram, 0x4df338, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4df378` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 86 | `0x4df378` | **CBRANCH** | `` | `(ram, 0x4df490, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4df37c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000119, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 88 | `0x4df37c` | **CBRANCH** | `` | `(ram, 0x4df490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4df380` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x4df384` | **INT_AND** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4)` | Bitwise AND |
| 91 | `0x4df38c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 92 | `0x4df38c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4df38c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4df38c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4df38c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4df38c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4df390` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 98 | `0x4df390` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4df398` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x4df398` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4df398` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4df39c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 103 | `0x4df39c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x4df3a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 105 | `0x4df3a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 106 | `0x4df3a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4df3a4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x4df3a4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x4df3a8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x4df3a8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4df3a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001fe, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4df3ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x4df3ac` | **CBRANCH** | `` | `(ram, 0x4df480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4df3b0` | **INT_RIGHT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000037a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 115 | `0x4df3b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000042, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x4df3b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000042, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x4df3b0` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x10000042, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x4df3b0` | **CAST** | `(unique, 0x1000037a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 119 | `0x4df3b4` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4df3b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x4df3b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4df3bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 123 | `0x4df3bc` | **LOAD** | `(unique, 0x1000010e, 3)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 124 | `0x4df3bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4df3bc` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 126 | `0x4df3bc` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 127 | `0x4df3c0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4088, 4), (const, 0x10, 4)` | Left bit shift |
| 128 | `0x4df3c0` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4df3c0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x1000038e, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x4df3c0` | **CAST** | `(unique, 0x1000038e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 131 | `0x4df3c4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x4df3c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 133 | `0x4df3cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 134 | `0x4df3d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 135 | `0x4df3d4` | **CBRANCH** | `` | `(ram, 0x4df480, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4df3d8` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000111, 3)` | Zero-extend integer to a larger bit-width |
| 137 | `0x4df3d8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 138 | `0x4df3d8` | **INT_RIGHT** | `(unique, 0x10000111, 3)` | `(unique, 0x1000010e, 3), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x4df3dc` | **CBRANCH** | `` | `(ram, 0x4df478, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4df3dc` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 141 | `0x4df3e0` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000114, 3)` | Zero-extend integer to a larger bit-width |
| 142 | `0x4df3e0` | **INT_RIGHT** | `(unique, 0x10000114, 3)` | `(unique, 0x1000010e, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x4df3e8` | **COPY** | `(unique, 0x1000034a, 4)` | `(unique, 0x81900, 4)` | Direct copy/assignment of a value |
| 144 | `0x4df3ec` | **INT_AND** | `(unique, 0x100000f4, 4)` | `(register, 0x4070, 4), (const, 0xf, 4)` | Bitwise AND |
| 145 | `0x4df3ec` | **INT_AND** | `(unique, 0x1000011b, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 146 | `0x4df3f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000011b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 147 | `0x4df3f0` | **CBRANCH** | `` | `(ram, 0x4df458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4df3f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002f7, 8)` | Load value from memory address |
| 149 | `0x4df3f8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x4df3f8` | **PTRADD** | `(unique, 0x100002e7, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4df3f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e7, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4df3f8` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4df3fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 154 | `0x4df3fc` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x4df3fc` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4df3fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4df400` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 158 | `0x4df404` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x100000f4, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x4df40c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x4df40c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4df40c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4df410` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4df414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 164 | `0x4df414` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4df414` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4df414` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4df418` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 168 | `0x4df418` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x4df41c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x4df41c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4df41c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4df420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x4df420` | **CBRANCH** | `` | `(ram, 0x4df444, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4df424` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x1000005b, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x4df424` | **INT_RIGHT** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000038f, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 176 | `0x4df424` | **CAST** | `(unique, 0x1000038f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 177 | `0x4df42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x4df42c` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4df42c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031f, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4df430` | **INT_ZEXT** | `(unique, 0x81900, 3)` | `(unique, 0x100000a7, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x4df430` | **INT_RIGHT** | `(unique, 0x100000a7, 1)` | `(unique, 0x10000393, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x4df430` | **CAST** | `(unique, 0x10000393, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 183 | `0x4df434` | **INT_SUB** | `(unique, 0x78c00, 3)` | `(unique, 0x81900, 3), (const, 0x1, 3)` | Integer subtraction |
| 184 | `0x4df440` | **INT_LESS** | `(unique, 0x34800, 1)` | `(const, 0x1, 3), (unique, 0x10000394, 3)` | Unsigned integer less-than (<) |
| 185 | `0x4df440` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x34800, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4df440` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 187 | `0x4df440` | **CAST** | `(unique, 0x10000394, 3)` | `(unique, 0x78c00, 3)` | Type cast without changing bit representation |
| 188 | `0x4df444` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer subtraction |
| 189 | `0x4df444` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4df448` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4df44c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x4df44c` | **CBRANCH** | `` | `(ram, 0x4df414, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4df454` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 4), (register, 0x4070, 4)` | Signed integer less-than (<) |
| 194 | `0x4df454` | **CBRANCH** | `` | `(ram, 0x4df480, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 195 | `0x4df458` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 196 | `0x4df45c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x4df460` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4df460` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000033a, 8), (unique, 0x10000332, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4df460` | **COPY** | `(unique, 0x10000332, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 200 | `0x4df460` | **COPY** | `(unique, 0x1000033a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 201 | `0x4df464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4068, 8)` | Store value to memory address |
| 202 | `0x4df46c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 203 | `0x4df46c` | **CAST** | `(unique, 0x10000397, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 204 | `0x4df470` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 205 | `0x4df474` | **BRANCH** | `` | `(ram, 0x4df480, 1)` | Unconditional jump to target address |
| 206 | `0x4df478` | **INT_NOTEQUAL** | `(unique, 0x1000012d, 1)` | `(unique, 0x81f00, 4), (unique, 0x1000012e, 4)` | Integer inequality comparison (!=) |
| 207 | `0x4df47c` | **CBRANCH** | `` | `(ram, 0x4df3ec, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4df47c` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(unique, 0x1000034a, 4), (unique, 0x1000034e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4df480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 210 | `0x4df480` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4df484` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 212 | `0x4df48c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000039f, 4)` | Signed integer less-than (<) |
| 213 | `0x4df48c` | **CBRANCH** | `` | `(ram, 0x4df38c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4df48c` | **CAST** | `(unique, 0x1000039f, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 215 | `0x4df490` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 486 | 1203 | 717 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 178 | 1187 | 1009 |
| iVar8 | (register, 0x4050, 4) | ? | — | 230 | 1203 | 973 |
| iVar8 | (register, 0x4050, 4) | ? | — | 1202 | 1203 | 1 |
| iVar8 | (register, 0x4058, 4) | ? | — | 178 | 1187 | 1009 |
| iVar8 | (register, 0x4058, 4) | ? | — | 1185 | 1186 | 1 |
| iVar8 | (register, 0x4058, 4) | ? | — | 202 | 1187 | 985 |
| uVar9 | (register, 0x4060, 8) | ? | — | 180 | 1081 | 901 |
| uVar9 | (register, 0x4060, 8) | ? | — | 117 | 1081 | 964 |
| uVar9 | (register, 0x4060, 8) | ? | — | 180 | 1081 | 901 |
| uVar9 | (register, 0x4078, 8) | ? | — | 417 | 1116 | 699 |
| uVar9 | (register, 0x4078, 8) | ? | — | 345 | 1116 | 771 |
| uVar9 | (register, 0x4078, 8) | ? | — | 417 | 1116 | 699 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 1090 | 1327 | 237 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 1123 | 1349 | 226 |
| pCVar10 | (unique, 0x24100, 8) | ? | — | 1090 | 1357 | 267 |
| pCVar10 | (unique, 0x24100, 8) | ? | — | 1123 | 1372 | 249 |
| pCVar10 | (register, 0x4068, 8) | ? | — | 128 | 1327 | 1199 |
| pCVar10 | (register, 0x4080, 8) | ? | — | 365 | 1349 | 984 |
| pCVar11 | (register, 0x4068, 8) | ? | — | 458 | 1362 | 904 |
| iVar12 | (unique, 0x34700, 4) | ? | — | 415 | 1223 | 808 |
| iVar12 | (register, 0x4070, 4) | ? | — | 415 | 1223 | 808 |
| iVar12 | (register, 0x4070, 4) | ? | — | 1221 | 1222 | 1 |
| iVar12 | (register, 0x4070, 4) | ? | — | 439 | 1223 | 784 |
| pCVar13 | (register, 0x4078, 8) | ? | — | 252 | 1370 | 1118 |
| this | (register, 0x4000, 8) | ? | — | 1321 | 1347 | 26 |
| ppCVar1 | (unique, 0x3b500, 8) | ? | — | 458 | 829 | 371 |
| ppCVar1 | (unique, 0x10000332, 8) | ? | — | 829 | 1380 | 551 |
| ppCVar1 | (unique, 0x1000033a, 8) | ? | — | 829 | 1381 | 552 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 75 | 1285 | 1210 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 262 | 1286 | 1024 |
| uVar3 | (unique, 0x10000042, 4) | ? | — | 1207 | 1379 | 172 |
| ppNextNode1 | (register, 0x4010, 8) | ? | — | 65 | 1381 | 1316 |
| uVar4 | (unique, 0x100000ff, 3) | ? | — | 1276 | 1308 | 32 |
| uVar4 | (unique, 0x10000108, 3) | ? | — | 1279 | 1308 | 29 |
| uVar4 | (unique, 0x1000010e, 3) | ? | — | 1281 | 1283 | 2 |
| uVar4 | (unique, 0x1000012a, 3) | ? | — | 1261 | 1376 | 115 |
| pNode | (register, 0x4008, 8) | ? | — | 1312 | 1330 | 18 |
| uVar5 | (unique, 0x10000132, 4) | ? | — | 208 | 1311 | 1103 |
| uVar5 | (unique, 0x1000034a, 4) | ? | — | 1311 | 1384 | 73 |
| uVar5 | (unique, 0x1000034e, 4) | ? | — | 1311 | 1385 | 74 |
| bWhatToSwitchTo | (register, 0x4020, 1) | ? | — | 1174 | 1174 | 0 |
| puVar6 | (register, 0x4040, 8) | ? | — | 1314 | 1400 | 86 |
| ppNextNode2 | (register, 0x4018, 8) | ? | — | 66 | 1380 | 1314 |
| uVar7 | (unique, 0x100000c0, 4) | ? | — | 1256 | 1258 | 2 |
| uVar7 | (unique, 0x10000342, 4) | ? | — | 1256 | 1382 | 126 |
| uVar7 | (unique, 0x10000346, 4) | ? | — | 1256 | 1383 | 127 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1181 | 1182 | 1 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1039 | 1268 | 229 |
| uVar7 | (register, 0x4048, 4) | ? | — | 490 | 1182 | 692 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1041 | 1182 | 141 |
| bBackToOriginal | (register, 0x4028, 1) | ? | — | 5 | 311 | 306 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| ppNextNode1 | CPathNode * * | 1 |
| pNode | CPathNode * | 1 |
| bWhatToSwitchTo | bool | 1 |
| ppNextNode2 | CPathNode * * | 1 |
| bBackToOriginal | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4050, 4) | 0x4df38c | INT_ADD@0x4df39c, INT_ADD@0x4df480 |
| iVar8 | (register, 0x4058, 4) | 0x4df338 | INT_ADD@0x4df364, MULTIEQUAL@0x4df368, MULTIEQUAL@0x4df368 |
| iVar8 | (register, 0x4058, 4) | 0x4df368 | MULTIEQUAL@0x4df338, INT_SLESS@0x4df378 |
| uVar9 | (register, 0x4060, 8) | 0x4df338 | INT_SUB@0x4df368 |
| uVar9 | (register, 0x4078, 8) | 0x4df414 | INT_SUB@0x4df444 |
| pCVar10 | (register, 0x4068, 8) | 0x4df338 | LOAD@0x4df338, PTRADD@0x4df36c |
| pCVar10 | (register, 0x4080, 8) | 0x4df414 | LOAD@0x4df414, PTRADD@0x4df448 |
| iVar12 | (register, 0x4070, 4) | 0x4df414 | INT_ADD@0x4df440, MULTIEQUAL@0x4df444, MULTIEQUAL@0x4df444 |
| iVar12 | (register, 0x4070, 4) | 0x4df444 | MULTIEQUAL@0x4df414, INT_SLESS@0x4df454 |
| ppCVar1 | (unique, 0x3b500, 8) | 0x4df460 | STORE@0x4df464 |
| uVar4 | (unique, 0x1000012a, 3) | 0x4df2e8 | SUBPIECE@0x4df2f4, INT_RIGHT@0x4df2f0 |
| uVar5 | (unique, 0x10000132, 4) | 0x4df47c | INT_AND@0x4df384 |
| uVar7 | (unique, 0x100000c0, 4) | 0x4df2e8 | INT_AND@0x4df2ec |
| uVar7 | (register, 0x4048, 4) | 0x4df38c | MULTIEQUAL@0x4df480, MULTIEQUAL@0x4df480, MULTIEQUAL@0x4df480, MULTIEQUAL@0x4df480 |
| uVar7 | (register, 0x4048, 4) | 0x4df480 | MULTIEQUAL@0x4df38c, INT_AND@0x4df484 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 147

## Decompiler AST

Nodes: 464 | Edges: 463

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4df2bc | — |
| block_1 | BlockNode | B1 | 0x4df2d8 | — |
| block_2 | BlockNode | B2 | 0x4df2c4 | — |
| block_3 | BlockNode | B3 | 0x4df2e8 | — |
| block_4 | BlockNode | B4 | 0x4df300 | — |
| block_5 | BlockNode | B5 | 0x4df304 | — |
| block_6 | BlockNode | B6 | 0x4df318 | — |
| block_7 | BlockNode | B7 | 0x4df338 | — |
| block_8 | BlockNode | B8 | 0x4df348 | — |
| block_9 | BlockNode | B9 | 0x4df364 | — |
| block_10 | BlockNode | B10 | 0x4df368 | — |
| block_11 | BlockNode | B11 | 0x4df374 | — |
| block_12 | BlockNode | B12 | 0x4df37c | — |
| block_13 | BlockNode | B13 | 0x4df380 | — |
| block_14 | BlockNode | B14 | 0x4df38c | — |
| block_15 | BlockNode | B15 | 0x4df3b0 | — |
| block_16 | BlockNode | B16 | 0x4df3d8 | — |
| block_17 | BlockNode | B17 | 0x4df3e0 | — |
| block_18 | BlockNode | B18 | 0x4df47c | — |
| block_19 | BlockNode | B19 | 0x4df3ec | — |
| block_20 | BlockNode | B20 | 0x4df3f4 | — |
| block_21 | BlockNode | B21 | 0x4df414 | — |
| block_22 | BlockNode | B22 | 0x4df424 | — |
| block_23 | BlockNode | B23 | 0x4df440 | — |
| block_24 | BlockNode | B24 | 0x4df444 | — |
| block_25 | BlockNode | B25 | 0x4df450 | — |
| block_26 | BlockNode | B26 | 0x4df458 | — |
| block_27 | BlockNode | B27 | 0x4df460 | — |
| block_28 | BlockNode | B28 | 0x4df460 | — |
| block_29 | BlockNode | B29 | 0x4df480 | — |
| block_30 | BlockNode | B30 | 0x4df490 | — |
| stmt_0 | StmtNode | branch | 0x4df2c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x4df2d8, 1), (register, 0x4028, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4df2c0 | 1 |
| expr_3 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4df2c4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4df2c8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ff, 3) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4df2c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4df2d0 | 5 |
| expr_11 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000102, 3) | — | — |
| stmt_12 | StmtNode | assignment | 0x4df2d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000102, 3) (unique, 0x100000ff, 3), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4df2d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4df2e8, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4df2d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000342, 4) (unique, 0x81900, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4df2d8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4df2e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000108, 3) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4df2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000352, 8) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4df2e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000346, 4) (register, 0x4020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4df2e8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x10000342, 4), (unique, 0x10000346, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4df2e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000012a, 3) (unique, 0x100000ff, 3), (unique, 0x10000108, 3) | — | — |
| stmt_30 | StmtNode | assignment | 0x4df2e8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4df2ec | 16 |
| expr_33 | ExprNode | (unique, 0x28200, 4) (unique, 0x100000c8, 4), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4df2ec | 17 |
| expr_35 | ExprNode | (unique, 0x100000cc, 2) (unique, 0x100000d0, 2), (const, 0xffc0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4df2ec | 18 |
| expr_37 | ExprNode | (unique, 0x100000ce, 2) (unique, 0x100000d4, 2), (unique, 0x100000d6, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4df2ec | 19 |
| expr_39 | ExprNode | (unique, 0x74a00, 2) (unique, 0x100000cc, 2), (unique, 0x100000ce, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4df2ec | 20 |
| expr_41 | ExprNode | (unique, 0x100000d4, 2) (unique, 0x100000d0, 2), (const, 0x1f, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4df2ec | 21 |
| expr_43 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x100000c0, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4df2f0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4df2f0 | 23 |
| expr_47 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000032f, 3), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4df2f0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x22, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4df2f0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000032f, 3) (unique, 0x1000012a, 3), (const, 0x10, 4) | — | — |
| stmt_52 | StmtNode | store | 0x4df2f4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4df2f4 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d0, 2) (unique, 0x1000012a, 3), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4df2f4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d6, 2) (unique, 0x28200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4df2f4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000362, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4df2f8 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4df2fc | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4df2fc | 32 |
| expr_65 | ExprNode | None (ram, 0x4df304, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | store | 0x4df300 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4df308 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000036a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4df308 | 35 |
| expr_71 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4df30c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4df310 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e0, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4df310 | 38 |
| expr_77 | ExprNode | (unique, 0x10000117, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4df310 | 39 |
| expr_79 | ExprNode | (unique, 0x10000119, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x4df314 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000117, 2), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x4df314 | 41 |
| expr_83 | ExprNode | None (ram, 0x4df490, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4df318 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4df318 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 8) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4df318 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4df318 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4df31c | 46 |
| expr_93 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4df31c | 47 |
| expr_95 | ExprNode | (register, 0x4068, 8) (unique, 0x4c100, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4df31c | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4df320 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4df328 | 50 |
| expr_101 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4df328 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4df328 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4df32c | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (unique, 0x100000e0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4df330 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | load | 0x4df338 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4df338 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4df338 | 57 |
| expr_115 | ExprNode | (register, 0x4068, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4df338 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4df33c | 59 |
| expr_119 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4df33c | 60 |
| expr_121 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4df340 | 61 |
| expr_123 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4df340 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4df340 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_128 | StmtNode | assignment | 0x4df344 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4df344 | 65 |
| expr_131 | ExprNode | None (ram, 0x4df368, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4df348 | 66 |
| expr_133 | ExprNode | (register, 0x4078, 8) (unique, 0x1000001c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4df348 | 67 |
| expr_135 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x10000372, 4), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4df348 | 68 |
| expr_137 | ExprNode | (unique, 0x10000372, 4) (unique, 0x48f00, 4) | — | — |
| stmt_138 | StmtNode | load | 0x4df350 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4df350 | 70 |
| expr_141 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4080, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_142 | StmtNode | assignment | 0x4df350 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a7, 8), (const, 0x22, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4df354 | 72 |
| expr_145 | ExprNode | (unique, 0x81900, 3) (unique, 0x1000009e, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4df354 | 73 |
| expr_147 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x10000376, 1), (const, 0x4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4df354 | 74 |
| expr_149 | ExprNode | (unique, 0x10000376, 1) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4df358 | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 3) (unique, 0x81900, 3), (const, 0x1, 3) | — | — |
| stmt_152 | StmtNode | assignment | 0x4df364 | 76 |
| expr_153 | ExprNode | (unique, 0x34800, 1) (const, 0x1, 3), (unique, 0x10000377, 3) | — | — |
| stmt_154 | StmtNode | branch | 0x4df364 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4df364 | 78 |
| expr_157 | ExprNode | (unique, 0x34700, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4df364 | 79 |
| expr_159 | ExprNode | (unique, 0x10000377, 3) (unique, 0x78c00, 3) | — | — |
| stmt_160 | StmtNode | assignment | 0x4df368 | 80 |
| expr_161 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4df368 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_164 | StmtNode | assignment | 0x4df36c | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4df370 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4df370 | 84 |
| expr_169 | ExprNode | None (ram, 0x4df338, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4df378 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (register, 0x4058, 4), (const, 0x3, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x4df378 | 86 |
| expr_173 | ExprNode | None (ram, 0x4df490, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4df37c | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000119, 2), (const, 0x0, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x4df37c | 88 |
| expr_177 | ExprNode | None (ram, 0x4df490, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4df380 | 89 |
| expr_179 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4df384 | 90 |
| expr_181 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x10000132, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4df38c | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4df38c | 92 |
| expr_185 | ExprNode | (register, 0x4068, 8) (unique, 0x4a500, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4df38c | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4df38c | 94 |
| expr_189 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4df38c | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4df38c | 96 |
| expr_193 | ExprNode | (unique, 0x100001be, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4df390 | 97 |
| expr_195 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4df390 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4df398 | 99 |
| expr_199 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4df398 | 100 |
| expr_201 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4df398 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x4df39c | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4df39c | 103 |
| expr_207 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x4df3a0 | 104 |
| expr_209 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | load | 0x4df3a0 | 105 |
| expr_211 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4df3a0 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4df3a4 | 107 |
| expr_215 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x4df3a4 | 108 |
| expr_217 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | load | 0x4df3a8 | 109 |
| expr_219 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4df3a8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4df3a8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fe, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_224 | StmtNode | assignment | 0x4df3ac | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x4df3ac | 113 |
| expr_227 | ExprNode | None (ram, 0x4df480, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4df3b0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000042, 4) (unique, 0x1000037a, 4), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4df3b0 | 115 |
| expr_231 | ExprNode | (register, 0x4080, 8) (unique, 0x10000042, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4df3b0 | 116 |
| expr_233 | ExprNode | (register, 0x4080, 8) (unique, 0x10000042, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4df3b0 | 117 |
| expr_235 | ExprNode | (register, 0x4080, 8) (unique, 0x10000042, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4df3b0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000037a, 4) (unique, 0x49a00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4df3b4 | 119 |
| expr_239 | ExprNode | (register, 0x4068, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | load | 0x4df3b8 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4df3b8 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x22, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4df3bc | 122 |
| expr_245 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000037e, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4df3bc | 123 |
| expr_247 | ExprNode | (unique, 0x1000010e, 3) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4df3bc | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (register, 0x4068, 8), (const, 0x20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4df3bc | 125 |
| expr_251 | ExprNode | (unique, 0x1000037e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4df3bc | 126 |
| expr_253 | ExprNode | (unique, 0x10000386, 8) (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4df3c0 | 127 |
| expr_255 | ExprNode | (unique, 0x28200, 4) (register, 0x4088, 4), (const, 0x10, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4df3c0 | 128 |
| expr_257 | ExprNode | (register, 0x4070, 4) (unique, 0x4a500, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4df3c0 | 129 |
| expr_259 | ExprNode | (register, 0x4088, 4) (unique, 0x1000038e, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4df3c0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000038e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4df3c4 | 131 |
| expr_263 | ExprNode | (unique, 0x50c00, 4) (unique, 0x28200, 4), (const, 0x14, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4df3c8 | 132 |
| expr_265 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4df3cc | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffffff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4df3d0 | 134 |
| expr_269 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x24300, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4df3d4 | 135 |
| expr_271 | ExprNode | None (ram, 0x4df480, 1), (register, 0x105, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4df3d8 | 136 |
| expr_273 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000111, 3) | — | — |
| stmt_274 | StmtNode | assignment | 0x4df3d8 | 137 |
| expr_275 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4df3d8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000111, 3) (unique, 0x1000010e, 3), (const, 0x5, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4df3dc | 139 |
| expr_279 | ExprNode | None (ram, 0x4df478, 1), (register, 0x4028, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4df3dc | 140 |
| expr_281 | ExprNode | (unique, 0x1000034e, 4) (register, 0x4020, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4df3e0 | 141 |
| expr_283 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000114, 3) | — | — |
| stmt_284 | StmtNode | assignment | 0x4df3e0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000114, 3) (unique, 0x1000010e, 3), (const, 0x8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4df3e8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000034a, 4) (unique, 0x81900, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4df3ec | 144 |
| expr_289 | ExprNode | (unique, 0x100000f4, 4) (register, 0x4070, 4), (const, 0xf, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4df3ec | 145 |
| expr_291 | ExprNode | (unique, 0x1000011b, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x4df3f0 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000011b, 2), (const, 0x0, 2) | — | — |
| stmt_294 | StmtNode | branch | 0x4df3f0 | 147 |
| expr_295 | ExprNode | None (ram, 0x4df458, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | load | 0x4df3f8 | 148 |
| expr_297 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002f7, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4df3f8 | 149 |
| expr_299 | ExprNode | (register, 0x4080, 8) (unique, 0x4a500, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x4df3f8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x4df3f8 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e7, 8), (const, 0x1a, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4df3f8 | 152 |
| expr_305 | ExprNode | (unique, 0x100002f7, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4df3fc | 153 |
| expr_307 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4df3fc | 154 |
| expr_309 | ExprNode | (register, 0x4090, 8) (unique, 0x4c100, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4df3fc | 155 |
| expr_311 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4078, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_312 | StmtNode | assignment | 0x4df3fc | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ff, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4df400 | 157 |
| expr_315 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4df404 | 158 |
| expr_317 | ExprNode | (register, 0x4078, 8) (unique, 0x100000f4, 4) | — | — |
| stmt_318 | StmtNode | load | 0x4df40c | 159 |
| expr_319 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4df40c | 160 |
| expr_321 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4df40c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x4df410 | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (register, 0x4080, 8), (register, 0x4090, 8), (const, 0x... | — | — |
| stmt_326 | StmtNode | load | 0x4df414 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4df414 | 164 |
| expr_329 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4df414 | 165 |
| expr_331 | ExprNode | (register, 0x4080, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4df414 | 166 |
| expr_333 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4df418 | 167 |
| expr_335 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_336 | StmtNode | assignment | 0x4df418 | 168 |
| expr_337 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | load | 0x4df41c | 169 |
| expr_339 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4df41c | 170 |
| expr_341 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4df41c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_344 | StmtNode | assignment | 0x4df420 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x4df420 | 173 |
| expr_347 | ExprNode | None (ram, 0x4df444, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4df424 | 174 |
| expr_349 | ExprNode | (register, 0x4088, 8) (unique, 0x1000005b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4df424 | 175 |
| expr_351 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x1000038f, 4), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4df424 | 176 |
| expr_353 | ExprNode | (unique, 0x1000038f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_354 | StmtNode | load | 0x4df42c | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4df42c | 178 |
| expr_357 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4090, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x4df42c | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031f, 8), (const, 0x22, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4df430 | 180 |
| expr_361 | ExprNode | (unique, 0x81900, 3) (unique, 0x100000a7, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4df430 | 181 |
| expr_363 | ExprNode | (unique, 0x100000a7, 1) (unique, 0x10000393, 1), (const, 0x4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4df430 | 182 |
| expr_365 | ExprNode | (unique, 0x10000393, 1) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4df434 | 183 |
| expr_367 | ExprNode | (unique, 0x78c00, 3) (unique, 0x81900, 3), (const, 0x1, 3) | — | — |
| stmt_368 | StmtNode | assignment | 0x4df440 | 184 |
| expr_369 | ExprNode | (unique, 0x34800, 1) (const, 0x1, 3), (unique, 0x10000394, 3) | — | — |
| stmt_370 | StmtNode | branch | 0x4df440 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (unique, 0x34800, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4df440 | 186 |
| expr_373 | ExprNode | (unique, 0x34700, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4df440 | 187 |
| expr_375 | ExprNode | (unique, 0x10000394, 3) (unique, 0x78c00, 3) | — | — |
| stmt_376 | StmtNode | assignment | 0x4df444 | 188 |
| expr_377 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4df444 | 189 |
| expr_379 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4), (unique, ... | — | — |
| stmt_380 | StmtNode | assignment | 0x4df448 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4df44c | 191 |
| expr_383 | ExprNode | (unique, 0x31400, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x4df44c | 192 |
| expr_385 | ExprNode | None (ram, 0x4df414, 1), (unique, 0x31400, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4df454 | 193 |
| expr_387 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 4), (register, 0x4070, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x4df454 | 194 |
| expr_389 | ExprNode | None (ram, 0x4df480, 1), (unique, 0x2800, 1) | — | — |
| stmt_390 | StmtNode | load | 0x4df458 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4df45c | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x4df460 | 197 |
| expr_395 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4df460 | 198 |
| expr_397 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000033a, 8), (unique, 0x10000332, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4df460 | 199 |
| expr_399 | ExprNode | (unique, 0x10000332, 8) (register, 0x4018, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4df460 | 200 |
| expr_401 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4010, 8) | — | — |
| stmt_402 | StmtNode | store | 0x4df464 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4068, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4df46c | 202 |
| expr_405 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000397, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4df46c | 203 |
| expr_407 | ExprNode | (unique, 0x10000397, 8) (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4df470 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_410 | StmtNode | branch | 0x4df474 | 205 |
| expr_411 | ExprNode | None (ram, 0x4df480, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4df478 | 206 |
| expr_413 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x81f00, 4), (unique, 0x1000012e, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4df47c | 207 |
| expr_415 | ExprNode | None (ram, 0x4df3ec, 1), (unique, 0x1000012d, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4df47c | 208 |
| expr_417 | ExprNode | (unique, 0x10000132, 4) (unique, 0x1000034a, 4), (unique, 0x1000034e, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4df480 | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4df480 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_422 | StmtNode | assignment | 0x4df484 | 211 |
| expr_423 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4df48c | 212 |
| expr_425 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x1000039f, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x4df48c | 213 |
| expr_427 | ExprNode | None (ram, 0x4df38c, 1), (unique, 0x2400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4df48c | 214 |
| expr_429 | ExprNode | (unique, 0x1000039f, 4) (unique, 0x24300, 4) | — | — |
| stmt_430 | StmtNode | return | 0x4df490 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4df2c0 | if ((register, 0x4028, 1)) goto (ram, 0x4df2d8, 1) |  | (ram, 0x4df2d8, 1), (register, 0x4028, 1) | inferred |
| 1 | 0x4df2c0 | (register, 0x4020, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 4) | (register, 0x4020, 1) | inferred |
| 2 | 0x4df2c4 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 3 | 0x4df2c8 | (unique, 0x100000ff, 3) = *((const, 0x1b1, 4)) | (unique, 0x100000ff, 3) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 4 | 0x4df2c8 | (unique, 0x1000035a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000035a, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x4df2d0 | (unique, 0x81900, 4) = int_zext((unique, 0x10000102, 3)) | (unique, 0x81900, 4) | (unique, 0x10000102, 3) | inferred |
| 6 | 0x4df2d0 | (unique, 0x10000102, 3) = int_right((unique, 0x100000ff, 3), (const, 0x8, 4)) | (unique, 0x10000102, 3) | (unique, 0x100000ff, 3), (const, 0x8, 4) | inferred |
| 7 | 0x4df2d4 | branch((ram, 0x4df2e8, 1)) |  | (ram, 0x4df2e8, 1) | inferred |
| 8 | 0x4df2d4 | (unique, 0x10000342, 4) = copy((unique, 0x81900, 4)) | (unique, 0x10000342, 4) | (unique, 0x81900, 4) | inferred |
| 9 | 0x4df2d8 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 10 | 0x4df2e0 | (unique, 0x10000108, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000108, 3) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 11 | 0x4df2e0 | (unique, 0x10000352, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000352, 8) | (register, 0x4040, 8) | inferred |
| 12 | 0x4df2e4 | (unique, 0x10000346, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000346, 4) | (register, 0x4020, 4) | inferred |
| 13 | 0x4df2e8 | (unique, 0x100000c0, 4) = phi((unique, 0x10000342, 4), (unique, 0x10000346, 4)) | (unique, 0x100000c0, 4) | (unique, 0x10000342, 4), (unique, 0x10000346, 4) | inferred |
| 14 | 0x4df2e8 | (unique, 0x1000012a, 3) = phi((unique, 0x100000ff, 3), (unique, 0x10000108, 3)) | (unique, 0x1000012a, 3) | (unique, 0x100000ff, 3), (unique, 0x10000108, 3) | inferred |
| 15 | 0x4df2e8 | (register, 0x4040, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 16 | 0x4df2ec | (unique, 0x28200, 4) = int_left((unique, 0x100000c8, 4), (const, 0x5, 4)) | (unique, 0x28200, 4) | (unique, 0x100000c8, 4), (const, 0x5, 4) | inferred |
| 17 | 0x4df2ec | (unique, 0x100000cc, 2) = int_and((unique, 0x100000d0, 2), (const, 0xffc0, 2)) | (unique, 0x100000cc, 2) | (unique, 0x100000d0, 2), (const, 0xffc0, 2) | inferred |
| 18 | 0x4df2ec | (unique, 0x100000ce, 2) = int_or((unique, 0x100000d4, 2), (unique, 0x100000d6, 2)) | (unique, 0x100000ce, 2) | (unique, 0x100000d4, 2), (unique, 0x100000d6, 2) | inferred |
| 19 | 0x4df2ec | (unique, 0x74a00, 2) = int_or((unique, 0x100000cc, 2), (unique, 0x100000ce, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000cc, 2), (unique, 0x100000ce, 2) | inferred |
| 20 | 0x4df2ec | (unique, 0x100000d4, 2) = int_and((unique, 0x100000d0, 2), (const, 0x1f, 2)) | (unique, 0x100000d4, 2) | (unique, 0x100000d0, 2), (const, 0x1f, 2) | inferred |
| 21 | 0x4df2ec | (unique, 0x100000c8, 4) = int_and((unique, 0x100000c0, 4), (const, 0x1, 4)) | (unique, 0x100000c8, 4) | (unique, 0x100000c0, 4), (const, 0x1, 4) | inferred |
| 22 | 0x4df2f0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 23 | 0x4df2f0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000032f, 3), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000032f, 3), (const, 0x0, 4) | inferred |
| 24 | 0x4df2f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x22, 8) | inferred |
| 25 | 0x4df2f0 | (unique, 0x1000032f, 3) = int_right((unique, 0x1000012a, 3), (const, 0x10, 4)) | (unique, 0x1000032f, 3) | (unique, 0x1000012a, 3), (const, 0x10, 4) | inferred |
| 26 | 0x4df2f4 | *((unique, 0x10000362, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x4df2f4 | (unique, 0x100000d0, 2) = subpiece((unique, 0x1000012a, 3), (const, 0x0, 4)) | (unique, 0x100000d0, 2) | (unique, 0x1000012a, 3), (const, 0x0, 4) | inferred |
| 28 | 0x4df2f4 | (unique, 0x100000d6, 2) = subpiece((unique, 0x28200, 4), (const, 0x0, 4)) | (unique, 0x100000d6, 2) | (unique, 0x28200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x4df2f4 | (unique, 0x10000362, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000362, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x4df2f8 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 31 | 0x4df2fc | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4df2fc | if ((unique, 0x31600, 1)) goto (ram, 0x4df304, 1) |  | (ram, 0x4df304, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4df300 | *((register, 0x4018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 8) | exact |
| 34 | 0x4df308 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000036a, 8) | exact |
| 35 | 0x4df308 | (unique, 0x1000036a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x4df30c | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 37 | 0x4df310 | (unique, 0x100000e0, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x100000e0, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 38 | 0x4df310 | (unique, 0x10000117, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000117, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 39 | 0x4df310 | (unique, 0x10000119, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000119, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 40 | 0x4df314 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000117, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000117, 2), (const, 0x0, 2) | inferred |
| 41 | 0x4df314 | if ((unique, 0x31500, 1)) goto (ram, 0x4df490, 1) |  | (ram, 0x4df490, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x4df318 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 43 | 0x4df318 | (register, 0x4060, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 8) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x4df318 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 45 | 0x4df318 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4df31c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 47 | 0x4df31c | (register, 0x4068, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4068, 8) | (unique, 0x4c100, 2) | inferred |
| 48 | 0x4df31c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 49 | 0x4df320 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x4df328 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4df328 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 52 | 0x4df328 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4df32c | (register, 0x4060, 8) = int_zext((unique, 0x100000e0, 4)) | (register, 0x4060, 8) | (unique, 0x100000e0, 4) | inferred |
| 54 | 0x4df330 | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4df338 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 56 | 0x4df338 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 57 | 0x4df338 | (register, 0x4068, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x4df338 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 59 | 0x4df33c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 60 | 0x4df33c | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x4df340 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4df340 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 63 | 0x4df340 | (unique, 0xc200, 8) = ptradd((unique, 0x1000019e, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4df344 | (unique, 0x31600, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4df344 | if ((unique, 0x31600, 1)) goto (ram, 0x4df368, 1) |  | (ram, 0x4df368, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x4df348 | (register, 0x4078, 8) = int_zext((unique, 0x1000001c, 4)) | (register, 0x4078, 8) | (unique, 0x1000001c, 4) | inferred |
| 67 | 0x4df348 | (unique, 0x1000001c, 4) = int_right((unique, 0x10000372, 4), (const, 0x10, 8)) | (unique, 0x1000001c, 4) | (unique, 0x10000372, 4), (const, 0x10, 8) | inferred |
| 68 | 0x4df348 | (unique, 0x10000372, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000372, 4) | (unique, 0x48f00, 4) | inferred |
| 69 | 0x4df350 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x4df350 | (unique, 0x100002a7, 8) = ptradd((register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x100002a7, 8) | (register, 0x4080, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 71 | 0x4df350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a7, 8), (const, 0x22, 8) | inferred |
| 72 | 0x4df354 | (unique, 0x81900, 3) = int_zext((unique, 0x1000009e, 1)) | (unique, 0x81900, 3) | (unique, 0x1000009e, 1) | inferred |
| 73 | 0x4df354 | (unique, 0x1000009e, 1) = int_right((unique, 0x10000376, 1), (const, 0x4, 4)) | (unique, 0x1000009e, 1) | (unique, 0x10000376, 1), (const, 0x4, 4) | inferred |
| 74 | 0x4df354 | (unique, 0x10000376, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000376, 1) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x4df358 | (unique, 0x78c00, 3) = (unique, 0x81900, 3) - (const, 0x1, 3) | (unique, 0x78c00, 3) | (unique, 0x81900, 3), (const, 0x1, 3) | exact |
| 76 | 0x4df364 | (unique, 0x34800, 1) = int_less((const, 0x1, 3), (unique, 0x10000377, 3)) | (unique, 0x34800, 1) | (const, 0x1, 3), (unique, 0x10000377, 3) | inferred |
| 77 | 0x4df364 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 78 | 0x4df364 | (unique, 0x34700, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 79 | 0x4df364 | (unique, 0x10000377, 3) = cast((unique, 0x78c00, 3)) | (unique, 0x10000377, 3) | (unique, 0x78c00, 3) | inferred |
| 80 | 0x4df368 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 81 | 0x4df368 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x34700, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x34700, 4) | inferred |
| 82 | 0x4df36c | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4df370 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4df370 | if ((unique, 0x31400, 1)) goto (ram, 0x4df338, 1) |  | (ram, 0x4df338, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x4df378 | (unique, 0x2800, 1) = int_sless((register, 0x4058, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (register, 0x4058, 4), (const, 0x3, 4) | inferred |
| 86 | 0x4df378 | if ((unique, 0x2800, 1)) goto (ram, 0x4df490, 1) |  | (ram, 0x4df490, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x4df37c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000119, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000119, 2), (const, 0x0, 2) | inferred |
| 88 | 0x4df37c | if ((unique, 0x31500, 1)) goto (ram, 0x4df490, 1) |  | (ram, 0x4df490, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x4df380 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x4df384 | (unique, 0x1000012e, 4) = int_and((unique, 0x10000132, 4), (const, 0x1, 4)) | (unique, 0x1000012e, 4) | (unique, 0x10000132, 4), (const, 0x1, 4) | inferred |
| 91 | 0x4df38c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 92 | 0x4df38c | (register, 0x4068, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4068, 8) | (unique, 0x4a500, 2) | inferred |
| 93 | 0x4df38c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 94 | 0x4df38c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 95 | 0x4df38c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 96 | 0x4df38c | (unique, 0x100001be, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4df390 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 98 | 0x4df390 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 99 | 0x4df398 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x4df398 | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 101 | 0x4df398 | (unique, 0xc200, 8) = ptradd((unique, 0x100001de, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 102 | 0x4df39c | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 103 | 0x4df39c | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 104 | 0x4df3a0 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 105 | 0x4df3a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 106 | 0x4df3a0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 107 | 0x4df3a4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 108 | 0x4df3a4 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x4df3a8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x4df3a8 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 111 | 0x4df3a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001fe, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fe, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 112 | 0x4df3ac | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4df3ac | if ((unique, 0x31600, 1)) goto (ram, 0x4df480, 1) |  | (ram, 0x4df480, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x4df3b0 | (unique, 0x10000042, 4) = int_right((unique, 0x1000037a, 4), (const, 0x10, 8)) | (unique, 0x10000042, 4) | (unique, 0x1000037a, 4), (const, 0x10, 8) | inferred |
| 115 | 0x4df3b0 | (register, 0x4080, 8) = int_zext((unique, 0x10000042, 4)) | (register, 0x4080, 8) | (unique, 0x10000042, 4) | inferred |
| 116 | 0x4df3b0 | (register, 0x4080, 8) = int_zext((unique, 0x10000042, 4)) | (register, 0x4080, 8) | (unique, 0x10000042, 4) | inferred |
| 117 | 0x4df3b0 | (register, 0x4080, 8) = int_zext((unique, 0x10000042, 4)) | (register, 0x4080, 8) | (unique, 0x10000042, 4) | inferred |
| 118 | 0x4df3b0 | (unique, 0x1000037a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000037a, 4) | (unique, 0x49a00, 4) | inferred |
| 119 | 0x4df3b4 | (register, 0x4068, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)) | (register, 0x4068, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8) | inferred |
| 120 | 0x4df3b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x4df3b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x22, 8) | inferred |
| 122 | 0x4df3bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 123 | 0x4df3bc | (unique, 0x1000010e, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000010e, 3) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 124 | 0x4df3bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 125 | 0x4df3bc | (unique, 0x1000037e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000037e, 8) | (unique, 0xbe00, 8) | inferred |
| 126 | 0x4df3bc | (unique, 0x10000386, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000386, 8) | (unique, 0xbe00, 8) | inferred |
| 127 | 0x4df3c0 | (unique, 0x28200, 4) = int_left((register, 0x4088, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4088, 4), (const, 0x10, 4) | inferred |
| 128 | 0x4df3c0 | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 129 | 0x4df3c0 | (register, 0x4088, 4) = int_zext((unique, 0x1000038e, 1)) | (register, 0x4088, 4) | (unique, 0x1000038e, 1) | inferred |
| 130 | 0x4df3c0 | (unique, 0x1000038e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000038e, 1) | (unique, 0x4a100, 1) | inferred |
| 131 | 0x4df3c4 | (unique, 0x50c00, 4) = int_right((unique, 0x28200, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x28200, 4), (const, 0x14, 4) | inferred |
| 132 | 0x4df3c8 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 133 | 0x4df3cc | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffffff, 4) | inferred |
| 134 | 0x4df3d0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 135 | 0x4df3d4 | if ((register, 0x105, 1)) goto (ram, 0x4df480, 1) |  | (ram, 0x4df480, 1), (register, 0x105, 1) | inferred |
| 136 | 0x4df3d8 | (unique, 0x81900, 4) = int_zext((unique, 0x10000111, 3)) | (unique, 0x81900, 4) | (unique, 0x10000111, 3) | inferred |
| 137 | 0x4df3d8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 138 | 0x4df3d8 | (unique, 0x10000111, 3) = int_right((unique, 0x1000010e, 3), (const, 0x5, 4)) | (unique, 0x10000111, 3) | (unique, 0x1000010e, 3), (const, 0x5, 4) | inferred |
| 139 | 0x4df3dc | if ((register, 0x4028, 1)) goto (ram, 0x4df478, 1) |  | (ram, 0x4df478, 1), (register, 0x4028, 1) | inferred |
| 140 | 0x4df3dc | (unique, 0x1000034e, 4) = copy((register, 0x4020, 4)) | (unique, 0x1000034e, 4) | (register, 0x4020, 4) | inferred |
| 141 | 0x4df3e0 | (unique, 0x81900, 4) = int_zext((unique, 0x10000114, 3)) | (unique, 0x81900, 4) | (unique, 0x10000114, 3) | inferred |
| 142 | 0x4df3e0 | (unique, 0x10000114, 3) = int_right((unique, 0x1000010e, 3), (const, 0x8, 4)) | (unique, 0x10000114, 3) | (unique, 0x1000010e, 3), (const, 0x8, 4) | inferred |
| 143 | 0x4df3e8 | (unique, 0x1000034a, 4) = copy((unique, 0x81900, 4)) | (unique, 0x1000034a, 4) | (unique, 0x81900, 4) | inferred |
| 144 | 0x4df3ec | (unique, 0x100000f4, 4) = int_and((register, 0x4070, 4), (const, 0xf, 4)) | (unique, 0x100000f4, 4) | (register, 0x4070, 4), (const, 0xf, 4) | inferred |
| 145 | 0x4df3ec | (unique, 0x1000011b, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000011b, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 146 | 0x4df3f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000011b, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000011b, 2), (const, 0x0, 2) | inferred |
| 147 | 0x4df3f0 | if ((unique, 0x31500, 1)) goto (ram, 0x4df458, 1) |  | (ram, 0x4df458, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x4df3f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002f7, 8) | exact |
| 149 | 0x4df3f8 | (register, 0x4080, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4080, 8) | (unique, 0x4a500, 2) | inferred |
| 150 | 0x4df3f8 | (unique, 0x100002e7, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)) | (unique, 0x100002e7, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8) | inferred |
| 151 | 0x4df3f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e7, 8), (const, 0x1a, 8) | inferred |
| 152 | 0x4df3f8 | (unique, 0x100002f7, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4df3fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 154 | 0x4df3fc | (register, 0x4090, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4090, 8) | (unique, 0x4c100, 2) | inferred |
| 155 | 0x4df3fc | (unique, 0x100002ff, 8) = ptradd((register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8)) | (unique, 0x100002ff, 8) | (register, 0x4078, 8), (register, 0x4080, 8), (const, 0x28, 8) | inferred |
| 156 | 0x4df3fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ff, 8), (const, 0x18, 8) | inferred |
| 157 | 0x4df400 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 158 | 0x4df404 | (register, 0x4078, 8) = int_zext((unique, 0x100000f4, 4)) | (register, 0x4078, 8) | (unique, 0x100000f4, 4) | inferred |
| 159 | 0x4df40c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x4df40c | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 161 | 0x4df40c | (unique, 0xc200, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 162 | 0x4df410 | (unique, 0x24100, 8) = ptradd((register, 0x4080, 8), (register, 0x4090, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4080, 8), (register, 0x4090, 8), (const, 0x4, 8) | inferred |
| 163 | 0x4df414 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 164 | 0x4df414 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 165 | 0x4df414 | (register, 0x4080, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x4df414 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 167 | 0x4df418 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 168 | 0x4df418 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x4df41c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x4df41c | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 171 | 0x4df41c | (unique, 0xc200, 8) = ptradd((unique, 0x1000024e, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 172 | 0x4df420 | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4df420 | if ((unique, 0x31600, 1)) goto (ram, 0x4df444, 1) |  | (ram, 0x4df444, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x4df424 | (register, 0x4088, 8) = int_zext((unique, 0x1000005b, 4)) | (register, 0x4088, 8) | (unique, 0x1000005b, 4) | inferred |
| 175 | 0x4df424 | (unique, 0x1000005b, 4) = int_right((unique, 0x1000038f, 4), (const, 0x10, 8)) | (unique, 0x1000005b, 4) | (unique, 0x1000038f, 4), (const, 0x10, 8) | inferred |
| 176 | 0x4df424 | (unique, 0x1000038f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000038f, 4) | (unique, 0x48f00, 4) | inferred |
| 177 | 0x4df42c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x4df42c | (unique, 0x1000031f, 8) = ptradd((register, 0x4090, 8), (register, 0x4088, 8), (const, 0x28, 8)) | (unique, 0x1000031f, 8) | (register, 0x4090, 8), (register, 0x4088, 8), (const, 0x28, 8) | inferred |
| 179 | 0x4df42c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031f, 8), (const, 0x22, 8) | inferred |
| 180 | 0x4df430 | (unique, 0x81900, 3) = int_zext((unique, 0x100000a7, 1)) | (unique, 0x81900, 3) | (unique, 0x100000a7, 1) | inferred |
| 181 | 0x4df430 | (unique, 0x100000a7, 1) = int_right((unique, 0x10000393, 1), (const, 0x4, 4)) | (unique, 0x100000a7, 1) | (unique, 0x10000393, 1), (const, 0x4, 4) | inferred |
| 182 | 0x4df430 | (unique, 0x10000393, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000393, 1) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x4df434 | (unique, 0x78c00, 3) = (unique, 0x81900, 3) - (const, 0x1, 3) | (unique, 0x78c00, 3) | (unique, 0x81900, 3), (const, 0x1, 3) | exact |
| 184 | 0x4df440 | (unique, 0x34800, 1) = int_less((const, 0x1, 3), (unique, 0x10000394, 3)) | (unique, 0x34800, 1) | (const, 0x1, 3), (unique, 0x10000394, 3) | inferred |
| 185 | 0x4df440 | if ((unique, 0x34800, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x34800, 1) | inferred |
| 186 | 0x4df440 | (unique, 0x34700, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 187 | 0x4df440 | (unique, 0x10000394, 3) = cast((unique, 0x78c00, 3)) | (unique, 0x10000394, 3) | (unique, 0x78c00, 3) | inferred |
| 188 | 0x4df444 | (register, 0x4078, 8) = (register, 0x4078, 8) - (const, 0x1, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 189 | 0x4df444 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x34700, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4), (unique, 0x34700, 4) | inferred |
| 190 | 0x4df448 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 191 | 0x4df44c | (unique, 0x31400, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4df44c | if ((unique, 0x31400, 1)) goto (ram, 0x4df414, 1) |  | (ram, 0x4df414, 1), (unique, 0x31400, 1) | inferred |
| 193 | 0x4df454 | (unique, 0x2800, 1) = int_sless((const, 0x2, 4), (register, 0x4070, 4)) | (unique, 0x2800, 1) | (const, 0x2, 4), (register, 0x4070, 4) | inferred |
| 194 | 0x4df454 | if ((unique, 0x2800, 1)) goto (ram, 0x4df480, 1) |  | (ram, 0x4df480, 1), (unique, 0x2800, 1) | inferred |
| 195 | 0x4df458 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 196 | 0x4df45c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4df460 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 198 | 0x4df460 | (unique, 0x3b500, 8) = phi((unique, 0x1000033a, 8), (unique, 0x10000332, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000033a, 8), (unique, 0x10000332, 8) | inferred |
| 199 | 0x4df460 | (unique, 0x10000332, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000332, 8) | (register, 0x4018, 8) | inferred |
| 200 | 0x4df460 | (unique, 0x1000033a, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000033a, 8) | (register, 0x4010, 8) | inferred |
| 201 | 0x4df464 | *((unique, 0x3b500, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0x3b500, 8), (register, 0x4068, 8) | exact |
| 202 | 0x4df46c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 203 | 0x4df46c | (unique, 0x10000397, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000397, 8) | (register, 0x4040, 8) | inferred |
| 204 | 0x4df470 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 205 | 0x4df474 | branch((ram, 0x4df480, 1)) |  | (ram, 0x4df480, 1) | inferred |
| 206 | 0x4df478 | (unique, 0x1000012d, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x1000012e, 4)) | (unique, 0x1000012d, 1) | (unique, 0x81f00, 4), (unique, 0x1000012e, 4) | inferred |
| 207 | 0x4df47c | if ((unique, 0x1000012d, 1)) goto (ram, 0x4df3ec, 1) |  | (ram, 0x4df3ec, 1), (unique, 0x1000012d, 1) | inferred |
| 208 | 0x4df47c | (unique, 0x10000132, 4) = phi((unique, 0x1000034a, 4), (unique, 0x1000034e, 4)) | (unique, 0x10000132, 4) | (unique, 0x1000034a, 4), (unique, 0x1000034e, 4) | inferred |
| 209 | 0x4df480 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 210 | 0x4df480 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 211 | 0x4df484 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 212 | 0x4df48c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000039f, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000039f, 4) | inferred |
| 213 | 0x4df48c | if ((unique, 0x2400, 1)) goto (ram, 0x4df38c, 1) |  | (ram, 0x4df38c, 1), (unique, 0x2400, 1) | inferred |
| 214 | 0x4df48c | (unique, 0x1000039f, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000039f, 4) | (unique, 0x24300, 4) | inferred |
| 215 | 0x4df490 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4df2bc\n0x4df2c0"]
    BB1["Block 1\n0x4df2d8\n0x4df2e4"]
    BB2["Block 2\n0x4df2c4\n0x4df2d4"]
    BB3["Block 3\n0x4df2e8\n0x4df2fc"]
    BB4["Block 4\n0x4df300\n0x4df300"]
    BB5["Block 5\n0x4df304\n0x4df314"]
    BB6["Block 6\n0x4df318\n0x4df334"]
    BB7["Block 7\n0x4df338\n0x4df344"]
    BB8["Block 8\n0x4df348\n0x4df364"]
    BB9["Block 9\n0x4df364\n0x4df364"]
    BB10["Block 10\n0x4df368\n0x4df370"]
    BB11["Block 11\n0x4df374\n0x4df378"]
    BB12["Block 12\n0x4df37c\n0x4df37c"]
    BB13["Block 13\n0x4df380\n0x4df388"]
    BB14["Block 14\n0x4df38c\n0x4df3ac"]
    BB15["Block 15\n0x4df3b0\n0x4df3d4"]
    BB16["Block 16\n0x4df3d8\n0x4df3dc"]
    BB17["Block 17\n0x4df3e0\n0x4df3e8"]
    BB18["Block 18\n0x4df47c\n0x4df47c"]
    BB19["Block 19\n0x4df3ec\n0x4df3f0"]
    BB20["Block 20\n0x4df3f4\n0x4df410"]
    BB21["Block 21\n0x4df414\n0x4df420"]
    BB22["Block 22\n0x4df424\n0x4df440"]
    BB23["Block 23\n0x4df440\n0x4df440"]
    BB24["Block 24\n0x4df444\n0x4df44c"]
    BB25["Block 25\n0x4df450\n0x4df454"]
    BB26["Block 26\n0x4df458\n0x4df460"]
    BB27["Block 27\n0x4df460\n0x4df460"]
    BB28["Block 28\n0x4df460\n0x4df474"]
    BB29["Block 29\n0x4df480\n0x4df48c"]
    BB30["Block 30\n0x4df490\n0x4df490"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4df2bc | 0x4df2c0 | 0 | 2 |
| 1 | 0x4df2d8 | 0x4df2e4 | 1 | 1 |
| 2 | 0x4df2c4 | 0x4df2d4 | 1 | 1 |
| 3 | 0x4df2e8 | 0x4df2fc | 2 | 2 |
| 4 | 0x4df300 | 0x4df300 | 1 | 1 |
| 5 | 0x4df304 | 0x4df314 | 2 | 2 |
| 6 | 0x4df318 | 0x4df334 | 1 | 1 |
| 7 | 0x4df338 | 0x4df344 | 2 | 2 |
| 8 | 0x4df348 | 0x4df364 | 1 | 2 |
| 9 | 0x4df364 | 0x4df364 | 1 | 1 |
| 10 | 0x4df368 | 0x4df370 | 3 | 2 |
| 11 | 0x4df374 | 0x4df378 | 1 | 2 |
| 12 | 0x4df37c | 0x4df37c | 1 | 2 |
| 13 | 0x4df380 | 0x4df388 | 1 | 1 |
| 14 | 0x4df38c | 0x4df3ac | 2 | 2 |
| 15 | 0x4df3b0 | 0x4df3d4 | 1 | 2 |
| 16 | 0x4df3d8 | 0x4df3dc | 1 | 2 |
| 17 | 0x4df3e0 | 0x4df3e8 | 1 | 1 |
| 18 | 0x4df47c | 0x4df47c | 2 | 2 |
| 19 | 0x4df3ec | 0x4df3f0 | 1 | 2 |
| 20 | 0x4df3f4 | 0x4df410 | 1 | 1 |
| 21 | 0x4df414 | 0x4df420 | 2 | 2 |
| 22 | 0x4df424 | 0x4df440 | 1 | 2 |
| 23 | 0x4df440 | 0x4df440 | 1 | 1 |
| 24 | 0x4df444 | 0x4df44c | 3 | 2 |
| 25 | 0x4df450 | 0x4df454 | 1 | 2 |
| 26 | 0x4df458 | 0x4df460 | 2 | 2 |
| 27 | 0x4df460 | 0x4df460 | 1 | 1 |
| 28 | 0x4df460 | 0x4df474 | 2 | 1 |
| 29 | 0x4df480 | 0x4df48c | 5 | 2 |
| 30 | 0x4df490 | 0x4df490 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4df2bc\n0x4df2c3"]
    BB1["Block 1\n0x4df2c4\n0x4df2d7"]
    BB2["Block 2\n0x4df2d8\n0x4df2e7"]
    BB3["Block 3\n0x4df2e8\n0x4df2ff"]
    BB4["Block 4\n0x4df300\n0x4df303"]
    BB5["Block 5\n0x4df304\n0x4df317"]
    BB6["Block 6\n0x4df318\n0x4df337"]
    BB7["Block 7\n0x4df338\n0x4df347"]
    BB8["Block 8\n0x4df348\n0x4df367"]
    BB9["Block 9\n0x4df368\n0x4df373"]
    BB10["Block 10\n0x4df374\n0x4df37b"]
    BB11["Block 11\n0x4df37c\n0x4df37f"]
    BB12["Block 12\n0x4df380\n0x4df38b"]
    BB13["Block 13\n0x4df38c\n0x4df3af"]
    BB14["Block 14\n0x4df3b0\n0x4df3d7"]
    BB15["Block 15\n0x4df3d8\n0x4df3df"]
    BB16["Block 16\n0x4df3e0\n0x4df3eb"]
    BB17["Block 17\n0x4df3ec\n0x4df3f3"]
    BB18["Block 18\n0x4df3f4\n0x4df413"]
    BB19["Block 19\n0x4df414\n0x4df423"]
    BB20["Block 20\n0x4df424\n0x4df443"]
    BB21["Block 21\n0x4df444\n0x4df44f"]
    BB22["Block 22\n0x4df450\n0x4df457"]
    BB23["Block 23\n0x4df458\n0x4df477"]
    BB24["Block 24\n0x4df478\n0x4df47f"]
    BB25["Block 25\n0x4df480\n0x4df48f"]
    BB26["Block 26\n0x4df490\n0x4df493"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB13
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4df2bc | 0x4df2c3 | 2 |
| 1 | 0x4df2c4 | 0x4df2d7 | 5 |
| 2 | 0x4df2d8 | 0x4df2e7 | 4 |
| 3 | 0x4df2e8 | 0x4df2ff | 6 |
| 4 | 0x4df300 | 0x4df303 | 1 |
| 5 | 0x4df304 | 0x4df317 | 5 |
| 6 | 0x4df318 | 0x4df337 | 8 |
| 7 | 0x4df338 | 0x4df347 | 4 |
| 8 | 0x4df348 | 0x4df367 | 8 |
| 9 | 0x4df368 | 0x4df373 | 3 |
| 10 | 0x4df374 | 0x4df37b | 2 |
| 11 | 0x4df37c | 0x4df37f | 1 |
| 12 | 0x4df380 | 0x4df38b | 3 |
| 13 | 0x4df38c | 0x4df3af | 9 |
| 14 | 0x4df3b0 | 0x4df3d7 | 10 |
| 15 | 0x4df3d8 | 0x4df3df | 2 |
| 16 | 0x4df3e0 | 0x4df3eb | 3 |
| 17 | 0x4df3ec | 0x4df3f3 | 2 |
| 18 | 0x4df3f4 | 0x4df413 | 8 |
| 19 | 0x4df414 | 0x4df423 | 4 |
| 20 | 0x4df424 | 0x4df443 | 8 |
| 21 | 0x4df444 | 0x4df44f | 3 |
| 22 | 0x4df450 | 0x4df457 | 2 |
| 23 | 0x4df458 | 0x4df477 | 8 |
| 24 | 0x4df478 | 0x4df47f | 2 |
| 25 | 0x4df480 | 0x4df48f | 4 |
| 26 | 0x4df490 | 0x4df493 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 19 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | ppNextNode1 | CPathNode * * |
| parameter | pNode | CPathNode * |
| parameter | bWhatToSwitchTo | bool |
| parameter | ppNextNode2 | CPathNode * * |
| parameter | bBackToOriginal | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000362, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x3b500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchOffNodeAndNeighbours["SwitchOffNodeAndNeighbours"]
    SwitchRoadsOffInAreaForOneRegion_caller["SwitchRoadsOffInAreaForOneRegion"]
    SwitchRoadsOffInAreaForOneRegion_caller --> SwitchOffNodeAndNeighbours
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SwitchRoadsOffInAreaForOneRegion` | `CPathFind` | `0x4db870` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872328` | — | — | INDIRECTION | No | Yes |
| `0x8b6d48` | — | — | DATA | No | Yes |
| `0x4db9fc` | CPathFind::SwitchRoadsOffInAreaForOneRegion | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dba20` | CPathFind::SwitchRoadsOffInAreaForOneRegion | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

