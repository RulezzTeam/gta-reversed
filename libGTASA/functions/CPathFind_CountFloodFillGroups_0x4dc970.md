# Function: `CountFloodFillGroups`

> **Qualified Name:** `CPathFind::CountFloodFillGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc970` |
| **Signature** | `void CountFloodFillGroups(CPathFind * this, UInt8 GraphType)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x4dc970` .. `0x4dcb3f` |

## Function Metadata

**Comment:**

pathfind.cpp:2076
DWARF DIE: 595823
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CountFloodFillGroups(CPathFind * this, UInt8 GraphType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dc970
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void CountFloodFillGroups(CPathFind * this, UInt8 GraphType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPathFind * | CPathFind
 * TYPE: bool | bool
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: Int32 * | Int32
 * TYPE: int | int
 * TYPE: CPathNode * | CPathNode
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* pathfind.cpp:2076
   DWARF DIE: 595823
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CountFloodFillGroups(CPathFind * this, UInt8 GraphType) */

void __thiscall CPathFind::CountFloodFillGroups(CPathFind *this,UInt8 GraphType)

{
  bool bVar1;
  UInt8 UVar2;
  Int32 *pIVar3;
  int iVar4;
  CPathNode *pCVar5;
  CPathNode *pCVar6;
  Int32 in_w8;
  Int32 in_w9;
  UInt8 UVar7;
  long lVar8;
  CPathNode *pCVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
                    /* Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: CPathNode * pToDoList@[???]
                       Unresolved local var: Int16 Neighbours@[???]
                       Unresolved local var: CPathNode * pCurrNode@[???]
                       Unresolved local var: CPathNode * pCandidateNode@[???]
                       Unresolved local var: CPathNode * pSearchNode@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: CNodeAddress CandidateNode@[???]
                       Unresolved local var: UInt16 CurrentColour@[???] */
  lVar8 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Region@[???] */
    if (GraphType == '\x01') {
      in_w8 = this->NumNodesCarNodes[lVar8];
      pIVar3 = this->NumNodes;
LAB_004dc9b0:
      in_w9 = pIVar3[lVar8];
    }
    else if (GraphType == '\0') {
      in_w8 = 0;
      pIVar3 = this->NumNodesCarNodes;
      goto LAB_004dc9b0;
    }
    if (in_w8 < in_w9) {
      lVar12 = (long)in_w8 * 0x28 + 0x1f;
      lVar11 = (long)in_w9 - (long)in_w8;
      do {
        lVar11 = lVar11 + -1;
        *(undefined1 *)((long)&this->pNodes[lVar8]->pNext + lVar12) = 0;
        lVar12 = lVar12 + 0x28;
      } while (lVar11 != 0);
    }
    lVar8 = lVar8 + 1;
    if (lVar8 == 0x40) {
      UVar7 = '\0';
LAB_004dca0c:
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 SearchRegion@[???]
                       Unresolved local var: Int32 SearchNode@[???] */
      UVar7 = UVar7 + '\x01';
      lVar8 = 0;
      do {
        if (GraphType == '\x01') {
          in_w8 = this->NumNodesCarNodes[lVar8];
          pIVar3 = this->NumNodes;
LAB_004dca40:
          in_w9 = pIVar3[lVar8];
        }
        else if (GraphType == '\0') {
          in_w8 = 0;
          pIVar3 = this->NumNodesCarNodes;
          goto LAB_004dca40;
        }
        if (in_w8 < in_w9) {
          lVar12 = (long)in_w8;
          pCVar9 = this->pNodes[lVar8] + in_w8;
          do {
            if (pCVar9->Group == '\0') {
              pCVar9->pNext = (CPathNode *)0x0;
              pCVar9->Group = UVar7;
              if (pCVar9 != (CPathNode *)0x0) {
                    /* Begin: inline CPathNode * GetNext(CPathNode * this) */
                pCVar5 = (CPathNode *)0x0;
                UVar2 = 0x80;
                if (UVar7 != '\0') {
                  UVar2 = UVar7;
                }
                while( true ) {
                  uVar10 = (uint)*(ushort *)&pCVar9->field_0x20;
                  if ((*(ushort *)&pCVar9->field_0x20 & 0xf) != 0) {
                    iVar4 = 0;
                    do {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                      pCVar6 = this->pNodes
                               [this->pAdjacentNodes[(pCVar9->Address).Region]
                                [iVar4 + pCVar9->IndexAdjacentNodes].Region] +
                               ((uint)this->pAdjacentNodes[(pCVar9->Address).Region]
                                      [iVar4 + pCVar9->IndexAdjacentNodes] >> 0x10);
                      if (pCVar6->Group == '\0') {
                        pCVar6->Group = UVar2;
                    /* Begin: inline void SetNext(CPathNode * this, CPathNode * pPtr) */
                        pCVar6->pNext = pCVar5;
                        uVar10 = (uint)*(ushort *)&pCVar9->field_0x20;
                        pCVar5 = pCVar6;
                      }
                      iVar4 = (int)(short)((short)iVar4 + 1);
                    } while (iVar4 < (int)(uVar10 & 0xf));
                  }
                  pCVar9 = pCVar5;
                  if (pCVar9 == (CPathNode *)0x0) break;
                  pCVar5 = pCVar9->pNext;
                }
              }
              goto LAB_004dca0c;
            }
            lVar12 = lVar12 + 1;
            pCVar9 = pCVar9 + 1;
          } while (lVar12 < in_w9);
        }
        bVar1 = 0x3e < lVar8;
        lVar8 = lVar8 + 1;
        if (bVar1) {
          return;
        }
      } while( true );
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc970` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4dc984` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4dc984` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4dc984` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4dc988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 5 | `0x4dc98c` | **CBRANCH** | `` | `(ram, 0x4dc9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4dc990` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x4dc990` | **CBRANCH** | `` | `(ram, 0x4dc9b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4dc998` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4dc99c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4dc99c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000248, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4dc9a0` | **BRANCH** | `` | `(ram, 0x4dc9b0, 1)` | Unconditional jump to target address |
| 12 | `0x4dc9a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4dc9a8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4dc9a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dc9ac` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4dc9b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 17 | `0x4dc9b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4dc9b0` | **MULTIEQUAL** | `(unique, 0x10000248, 8)` | `(unique, 0x1000007e, 8), (unique, 0x100000ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4dc9b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4dc9b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4dc9b8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 22 | `0x4dc9b8` | **CBRANCH** | `` | `(ram, 0x4dc9ec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4dc9c0` | **INT_SEXT** | `(register, 0x4088, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4dc9c4` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4dc9c8` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4dc9c8` | **INT_MULT** | `(register, 0x4080, 8)` | `(unique, 0x70200, 8), (const, 0x28, 8)` | Integer multiplication |
| 27 | `0x4dc9cc` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4dc9cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ee, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4dc9d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1f, 8)` | Integer addition |
| 30 | `0x4dc9d4` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Integer subtraction |
| 31 | `0x4dc9d8` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 32 | `0x4dc9d8` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4dc9d8` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4dc9dc` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 35 | `0x4dc9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x4dc9e0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4dc9e0` | **INT_ADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (register, 0x4080, 8)` | Integer addition |
| 38 | `0x4dc9e0` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 39 | `0x4dc9e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 40 | `0x4dc9e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x28, 8)` | Integer addition |
| 41 | `0x4dc9e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x4dc9e8` | **CBRANCH** | `` | `(ram, 0x4dc9d8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4dc9ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x4dc9f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer equality comparison (==) |
| 45 | `0x4dc9f4` | **CBRANCH** | `` | `(ram, 0x4dc984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4dc9f8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x4dca04` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 48 | `0x4dca0c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x4dca0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4dca0c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4dca0c` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4dca10` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4050, 1), (const, 0x1, 1)` | Integer addition |
| 53 | `0x4dca10` | **COPY** | `(unique, 0x10000302, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 54 | `0x4dca14` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000302, 8), (unique, 0x1000030a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4dca14` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4dca14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4dca18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 58 | `0x4dca1c` | **CBRANCH** | `` | `(ram, 0x4dca34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4dca20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x4dca20` | **CBRANCH** | `` | `(ram, 0x4dca44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4dca28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x4dca2c` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4dca2c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000250, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4dca30` | **BRANCH** | `` | `(ram, 0x4dca40, 1)` | Unconditional jump to target address |
| 65 | `0x4dca38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4dca38` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4dca38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (register, 0x4080, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4dca3c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4dca40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 70 | `0x4dca40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4dca40` | **MULTIEQUAL** | `(unique, 0x10000250, 8)` | `(unique, 0x1000010e, 8), (unique, 0x1000015e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4dca44` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4dca44` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4dca48` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 75 | `0x4dca48` | **CBRANCH** | `` | `(ram, 0x4dca78, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4dca50` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x4dca50` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4dca50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000017e, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4dca54` | **INT_SEXT** | `(register, 0x4088, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x4dca58` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x4dca5c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4dca5c` | **PTRADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4dca60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x4dca60` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4dca60` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4dca60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4dca64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x4dca64` | **CBRANCH** | `` | `(ram, 0x4dca88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4dca68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x4dca70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4dca74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4090, 8)` | Signed integer less-than (<) |
| 92 | `0x4dca74` | **CBRANCH** | `` | `(ram, 0x4dca60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4dca7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x4dca80` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e, 8), (register, 0x4080, 8)` | Signed integer less-than (<) |
| 95 | `0x4dca80` | **CBRANCH** | `` | `(ram, 0x4dca14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4dca80` | **COPY** | `(unique, 0x1000030a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 97 | `0x4dca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x4dca88` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4dca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 100 | `0x4dca8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4dca90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x4dca90` | **CBRANCH** | `` | `(ram, 0x4dca0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4dca94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x4dca98` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x4dca9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4dca9c` | **COPY** | `(unique, 0x10000323, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 107 | `0x4dca9c` | **COPY** | `(unique, 0x10000324, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 108 | `0x4dcab0` | **INT_EQUAL** | `(unique, 0x100001ee, 1)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x4dcab0` | **CBRANCH** | `` | `(ram, 0x4dca0c, 1), (unique, 0x100001ee, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4dcab0` | **MULTIEQUAL** | `(unique, 0x10000335, 8)` | `(unique, 0x10000325, 8), (unique, 0x1000032d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4dcab0` | **COPY** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000335, 8)` | Direct copy/assignment of a value |
| 112 | `0x4dcab4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 113 | `0x4dcab4` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4dcab8` | **COPY** | `(unique, 0x10000322, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 115 | `0x4dcabc` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4dcabc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100001ef, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4dcabc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000322, 1), (unique, 0x10000323, 1), (unique, 0x10000324...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4dcac0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 119 | `0x4dcac0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4dcac0` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 121 | `0x4dcac4` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x4dcac8` | **INT_AND** | `(unique, 0x10000064, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 123 | `0x4dcacc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000064, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 124 | `0x4dcacc` | **CBRANCH** | `` | `(ram, 0x4dcaac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4dcacc` | **COPY** | `(unique, 0x10000325, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 126 | `0x4dcad0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x4dcad8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 128 | `0x4dcad8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4dcad8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4018, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4dcad8` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4dcad8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4dcad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4dcad8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4dcadc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 135 | `0x4dcadc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4dcae4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x4dcae4` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4dcae4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8), (register, 0x4018, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4dcae8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4020, 4)` | Integer addition |
| 140 | `0x4dcae8` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4dcaec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x4dcaec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x4dcaec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4dcaf0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x4dcaf0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x4dcaf4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x4dcaf4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4dcaf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4dcaf8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x1000004c, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x4dcaf8` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000355, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 151 | `0x4dcaf8` | **CAST** | `(unique, 0x10000355, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 152 | `0x4dcafc` | **PTRADD** | `(register, 0x4018, 8)` | `(register, 0x4020, 8), (register, 0x4018, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4dcb04` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 154 | `0x4dcb04` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x4018, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4dcb08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x4dcb08` | **CBRANCH** | `` | `(ram, 0x4dcb24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4dcb08` | **COPY** | `(unique, 0x10000312, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 158 | `0x4dcb0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 159 | `0x4dcb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4090, 8)` | Store value to memory address |
| 160 | `0x4dcb10` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4dcb18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 162 | `0x4dcb18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4078, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4dcb18` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 164 | `0x4dcb1c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 165 | `0x4dcb20` | **COPY** | `(unique, 0x1000031a, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 166 | `0x4dcb24` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x10000060, 2), (const, 0x1, 2)` | Integer addition |
| 167 | `0x4dcb24` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4dcb24` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4dcb28` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000361, 2)` | Sign-extend integer to a larger bit-width |
| 170 | `0x4dcb28` | **SUBPIECE** | `(unique, 0x10000060, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 171 | `0x4dcb28` | **CAST** | `(unique, 0x10000361, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 172 | `0x4dcb2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4088, 4), (const, 0xf, 4)` | Bitwise AND |
| 173 | `0x4dcb34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10000363, 4)` | Signed integer less-than (<) |
| 174 | `0x4dcb34` | **CBRANCH** | `` | `(ram, 0x4dcad8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4dcb34` | **COPY** | `(unique, 0x1000032d, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 176 | `0x4dcb34` | **CAST** | `(unique, 0x10000363, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 177 | `0x4dcb3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1127 | 1170 | 43 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 245 | 246 | 1 |
| GraphType | (register, 0x4008, 1) | ? | — | 12 | 147 | 135 |
| UVar2 | (unique, 0x3b200, 1) | ? | — | 354 | 1215 | 861 |
| UVar2 | (unique, 0x10000322, 1) | ? | — | 1124 | 1215 | 91 |
| UVar2 | (unique, 0x10000323, 1) | ? | — | 1124 | 1216 | 92 |
| UVar2 | (unique, 0x10000324, 1) | ? | — | 1124 | 1217 | 93 |
| pIVar3 | (unique, 0x1000007e, 8) | ? | — | 1127 | 1186 | 59 |
| pIVar3 | (unique, 0x100000ce, 8) | ? | — | 1137 | 1186 | 49 |
| pIVar3 | (unique, 0x1000010e, 8) | ? | — | 1145 | 1187 | 42 |
| pIVar3 | (unique, 0x1000015e, 8) | ? | — | 1155 | 1187 | 32 |
| pIVar3 | (unique, 0x10000248, 8) | ? | — | 1186 | 1208 | 22 |
| pIVar3 | (unique, 0x10000250, 8) | ? | — | 1187 | 1209 | 22 |
| iVar4 | (unique, 0x7cb00, 4) | ? | — | 389 | 1095 | 706 |
| iVar4 | (register, 0x4010, 4) | ? | — | 320 | 1105 | 785 |
| iVar4 | (register, 0x4010, 4) | ? | — | 1094 | 1095 | 1 |
| pCVar5 | (unique, 0x10000312, 8) | ? | — | 1045 | 1213 | 168 |
| pCVar5 | (unique, 0x1000031a, 8) | ? | — | 1045 | 1214 | 169 |
| pCVar5 | (unique, 0x10000325, 8) | ? | — | 1174 | 1218 | 44 |
| pCVar5 | (unique, 0x1000032d, 8) | ? | — | 1174 | 1219 | 45 |
| pCVar5 | (unique, 0x10000335, 8) | ? | — | 1174 | 1220 | 46 |
| pCVar5 | (register, 0x4018, 8) | ? | — | 951 | 1218 | 267 |
| pCVar5 | (register, 0x4018, 8) | ? | — | 409 | 951 | 542 |
| pCVar5 | (register, 0x4018, 8) | ? | — | 265 | 951 | 686 |
| pCVar5 | (register, 0x4090, 8) | ? | — | 356 | 1213 | 857 |
| pCVar5 | (register, 0x4090, 8) | ? | — | 1045 | 1219 | 174 |
| pCVar6 | (register, 0x4018, 8) | ? | — | 1204 | 1214 | 10 |
| in_w8 | (unique, 0x48f00, 4) | ? | — | 441 | 1057 | 616 |
| in_w8 | (unique, 0x48f00, 4) | ? | — | 423 | 1062 | 639 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1060 | 1061 | 1 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1059 | 1060 | 1 |
| in_w8 | (register, 0x4040, 4) | ? | — | 50 | 1065 | 1015 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1058 | 1065 | 7 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1057 | 1058 | 1 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1056 | 1057 | 1 |
| in_w8 | (register, 0x4040, 4) | ? | — | 179 | 1061 | 882 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1061 | 1062 | 1 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1062 | 1064 | 2 |
| in_w8 | (register, 0x4040, 4) | ? | — | 1065 | 1065 | 0 |
| in_w9 | (unique, 0x48f00, 4) | ? | — | 39 | 1068 | 1029 |
| in_w9 | (unique, 0x48f00, 4) | ? | — | 168 | 1071 | 903 |
| in_w9 | (register, 0x4048, 4) | ? | — | 1070 | 1071 | 1 |
| in_w9 | (register, 0x4048, 4) | ? | — | 1069 | 1070 | 1 |
| in_w9 | (register, 0x4048, 4) | ? | — | 50 | 1073 | 1023 |
| in_w9 | (register, 0x4048, 4) | ? | — | 1068 | 1073 | 5 |
| in_w9 | (register, 0x4048, 4) | ? | — | 179 | 1071 | 892 |
| in_w9 | (register, 0x4048, 4) | ? | — | 1073 | 1073 | 0 |
| UVar7 | (unique, 0x22f00, 1) | ? | — | 255 | 1217 | 962 |
| UVar7 | (register, 0x4050, 1) | ? | — | 1115 | 1119 | 4 |
| UVar7 | (register, 0x4050, 1) | ? | — | 1119 | 1120 | 1 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 102 | 1002 | 900 |
| lVar8 | (unique, 0x10000302, 8) | ? | — | 1023 | 1211 | 188 |
| lVar8 | (unique, 0x1000030a, 8) | ? | — | 1023 | 1212 | 189 |
| lVar8 | (register, 0x4050, 8) | ? | — | 102 | 1208 | 1106 |
| lVar8 | (register, 0x4050, 8) | ? | — | 0 | 1002 | 1002 |
| lVar8 | (register, 0x4080, 8) | ? | — | 240 | 1209 | 969 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1017 | 1195 | 178 |
| pCVar9 | (unique, 0x100001ef, 8) | ? | — | 412 | 1220 | 808 |
| pCVar9 | (register, 0x4078, 8) | ? | — | 1014 | 1207 | 193 |
| pCVar9 | (register, 0x4078, 8) | ? | — | 256 | 1197 | 941 |
| pCVar9 | (register, 0x4078, 8) | ? | — | 1017 | 1193 | 176 |
| uVar10 | (register, 0x4088, 4) | ? | — | 1090 | 1091 | 1 |
| uVar10 | (register, 0x4088, 4) | ? | — | 1027 | 1090 | 63 |
| uVar10 | (register, 0x4088, 4) | ? | — | 391 | 1091 | 700 |
| uVar10 | (register, 0x4088, 4) | ? | — | 1029 | 1091 | 62 |
| lVar11 | (register, 0x4088, 8) | ? | — | 82 | 1040 | 958 |
| lVar11 | (register, 0x4088, 8) | ? | — | 79 | 1040 | 961 |
| lVar11 | (register, 0x4088, 8) | ? | — | 82 | 1040 | 958 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 75 | 1025 | 950 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 93 | 1025 | 932 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 205 | 1037 | 832 |
| lVar12 | (register, 0x4080, 8) | ? | — | 93 | 1192 | 1099 |
| lVar12 | (register, 0x4088, 8) | ? | — | 205 | 1037 | 832 |
| lVar12 | (register, 0x4088, 8) | ? | — | 191 | 1037 | 846 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| GraphType | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar2 | (unique, 0x3b200, 1) | 0x4dcabc | STORE@0x4dcb0c, COPY@0x4dcab8 |
| pIVar3 | (unique, 0x10000248, 8) | 0x4dc9b0 | PTRADD@0x4dc99c |
| pIVar3 | (unique, 0x10000250, 8) | 0x4dca40 | PTRADD@0x4dca2c |
| iVar4 | (register, 0x4010, 4) | 0x4dcad8 | INT_ADD@0x4dcae8, SUBPIECE@0x4dcb28 |
| pCVar5 | (unique, 0x10000335, 8) | 0x4dcab0 | COPY@0x4dcab0 |
| pCVar5 | (register, 0x4018, 8) | 0x4dcabc | COPY@0x4dcacc, MULTIEQUAL@0x4dcad8 |
| pCVar5 | (register, 0x4090, 8) | 0x4dcad8 | COPY@0x4dcb08, STORE@0x4dcb10 |
| pCVar5 | (register, 0x4090, 8) | 0x4dcb24 | MULTIEQUAL@0x4dcad8, COPY@0x4dcb34 |
| in_w8 | (register, 0x4040, 4) | 0x4dca14 | MULTIEQUAL@0x4dca44 |
| in_w8 | (register, 0x4040, 4) | 0x4dca0c | MULTIEQUAL@0x4dca14 |
| in_w8 | (register, 0x4040, 4) | 0x4dc9b4 | MULTIEQUAL@0x4dc984, INT_SLESS@0x4dc9b8, INT_SEXT@0x4dc9c0, INT_SEXT@0x4dc9c8, MULTIEQU... |
| in_w8 | (register, 0x4040, 4) | 0x4dc984 | MULTIEQUAL@0x4dc9b4 |
| in_w8 | (register, 0x4040, 4) | 0x4dc9b0 | MULTIEQUAL@0x4dc9b4 |
| in_w8 | (register, 0x4040, 4) | 0x4dca44 | MULTIEQUAL@0x4dca0c, MULTIEQUAL@0x4dca0c, MULTIEQUAL@0x4dca14, INT_SLESS@0x4dca48, INT_... |
| in_w8 | (register, 0x4040, 4) | 0x4dca40 | MULTIEQUAL@0x4dca44 |
| in_w9 | (register, 0x4048, 4) | 0x4dca14 | MULTIEQUAL@0x4dca44 |
| in_w9 | (register, 0x4048, 4) | 0x4dca0c | MULTIEQUAL@0x4dca14 |
| in_w9 | (register, 0x4048, 4) | 0x4dc9b4 | MULTIEQUAL@0x4dc984, INT_SLESS@0x4dc9b8, INT_SEXT@0x4dc9c4, MULTIEQUAL@0x4dca0c |
| in_w9 | (register, 0x4048, 4) | 0x4dc984 | MULTIEQUAL@0x4dc9b4 |
| in_w9 | (register, 0x4048, 4) | 0x4dca44 | MULTIEQUAL@0x4dca0c, MULTIEQUAL@0x4dca0c, MULTIEQUAL@0x4dca14, INT_SLESS@0x4dca48, INT_... |
| UVar7 | (register, 0x4050, 1) | 0x4dca0c | INT_ADD@0x4dca10 |
| lVar8 | (register, 0x4050, 8) | 0x4dc984 | PTRADD@0x4dc9a8, PTRADD@0x4dc99c, PTRADD@0x4dc9cc, INT_ADD@0x4dc9ec |
| lVar8 | (register, 0x4080, 8) | 0x4dca14 | PTRADD@0x4dca38, PTRADD@0x4dca2c, PTRADD@0x4dca50, INT_ADD@0x4dca7c, INT_SLESS@0x4dca80 |
| pCVar9 | (register, 0x4078, 8) | 0x4dcabc | PTRSUB@0x4dcac0, PTRSUB@0x4dcad8, PTRSUB@0x4dcadc, PTRSUB@0x4dcb18 |
| pCVar9 | (register, 0x4078, 8) | 0x4dca60 | PTRSUB@0x4dca60, PTRSUB@0x4dca88, PTRSUB@0x4dca8c, INT_NOTEQUAL@0x4dca90, MULTIEQUAL@0x... |
| uVar10 | (register, 0x4088, 4) | 0x4dcad8 | MULTIEQUAL@0x4dcb24 |
| uVar10 | (register, 0x4088, 4) | 0x4dcb24 | MULTIEQUAL@0x4dcad8, INT_AND@0x4dcb2c |
| lVar11 | (register, 0x4088, 8) | 0x4dc9d8 | INT_ADD@0x4dc9dc |
| lVar12 | (register, 0x4080, 8) | 0x4dc9d8 | INT_ADD@0x4dc9e0, INT_ADD@0x4dc9e4 |
| lVar12 | (register, 0x4088, 8) | 0x4dca60 | INT_ADD@0x4dca68 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 208

## Decompiler AST

Nodes: 390 | Edges: 389

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dc970 | — |
| block_1 | BlockNode | B1 | 0x4dc984 | — |
| block_2 | BlockNode | B2 | 0x4dc9a4 | — |
| block_3 | BlockNode | B3 | 0x4dc990 | — |
| block_4 | BlockNode | B4 | 0x4dc994 | — |
| block_5 | BlockNode | B5 | 0x4dc9b0 | — |
| block_6 | BlockNode | B6 | 0x4dc9b4 | — |
| block_7 | BlockNode | B7 | 0x4dc9bc | — |
| block_8 | BlockNode | B8 | 0x4dc9d8 | — |
| block_9 | BlockNode | B9 | 0x4dc9ec | — |
| block_10 | BlockNode | B10 | 0x4dc9f8 | — |
| block_11 | BlockNode | B11 | 0x4dca0c | — |
| block_12 | BlockNode | B12 | 0x4dca14 | — |
| block_13 | BlockNode | B13 | 0x4dca34 | — |
| block_14 | BlockNode | B14 | 0x4dca20 | — |
| block_15 | BlockNode | B15 | 0x4dca24 | — |
| block_16 | BlockNode | B16 | 0x4dca40 | — |
| block_17 | BlockNode | B17 | 0x4dca44 | — |
| block_18 | BlockNode | B18 | 0x4dca4c | — |
| block_19 | BlockNode | B19 | 0x4dca60 | — |
| block_20 | BlockNode | B20 | 0x4dca88 | — |
| block_21 | BlockNode | B21 | 0x4dca94 | — |
| block_22 | BlockNode | B22 | 0x4dca9c | — |
| block_23 | BlockNode | B23 | 0x4dcabc | — |
| block_24 | BlockNode | B24 | 0x4dcad0 | — |
| block_25 | BlockNode | B25 | 0x4dcad8 | — |
| block_26 | BlockNode | B26 | 0x4dcb0c | — |
| block_27 | BlockNode | B27 | 0x4dcb24 | — |
| block_28 | BlockNode | B28 | 0x4dcab0 | — |
| block_29 | BlockNode | B29 | 0x4dcab4 | — |
| block_30 | BlockNode | B30 | 0x4dca68 | — |
| block_31 | BlockNode | B31 | 0x4dca78 | — |
| block_32 | BlockNode | B32 | 0x4dca84 | — |
| stmt_0 | StmtNode | assignment | 0x4dc970 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dc984 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dc984 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dc984 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dc988 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x4dc98c | 5 |
| expr_11 | ExprNode | None (ram, 0x4dc9a4, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dc990 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4dc990 | 7 |
| expr_15 | ExprNode | None (ram, 0x4dc9b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dc998 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dc99c | 9 |
| expr_19 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dc99c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x10000248, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_22 | StmtNode | branch | 0x4dc9a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4dc9b0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4dc9a8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dc9a8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dc9a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4dc9ac | 15 |
| expr_31 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4dc9b0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dc9b0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dc9b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000248, 8) (unique, 0x1000007e, 8), (unique, 0x100000ce, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dc9b4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dc9b4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dc9b8 | 21 |
| expr_43 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4dc9b8 | 22 |
| expr_45 | ExprNode | None (ram, 0x4dc9ec, 1), (unique, 0x2200, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dc9c0 | 23 |
| expr_47 | ExprNode | (register, 0x4088, 8) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dc9c4 | 24 |
| expr_49 | ExprNode | (register, 0x4090, 8) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dc9c8 | 25 |
| expr_51 | ExprNode | (unique, 0x70200, 8) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dc9c8 | 26 |
| expr_53 | ExprNode | (register, 0x4080, 8) (unique, 0x70200, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dc9cc | 27 |
| expr_55 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dc9cc | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ee, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x4dc9d0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dc9d4 | 30 |
| expr_61 | ExprNode | (register, 0x4088, 8) (register, 0x4090, 8), (register, 0x4088, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4dc9d8 | 31 |
| expr_63 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dc9d8 | 32 |
| expr_65 | ExprNode | (register, 0x4080, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dc9d8 | 33 |
| expr_67 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dc9dc | 34 |
| expr_69 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4dc9e0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dc9e0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000269, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dc9e0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (register, 0x4080, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dc9e0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000269, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dc9e0 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000345, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dc9e4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dc9e8 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4dc9e8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4dc9d8, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dc9ec | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dc9f0 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4dc9f4 | 45 |
| expr_91 | ExprNode | None (ram, 0x4dc984, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dc9f8 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dca04 | 47 |
| expr_95 | ExprNode | (register, 0x4068, 1) (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dca0c | 48 |
| expr_97 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dca0c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x4dca0c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x4dca0c | 51 |
| expr_103 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (unique, 0x22f00, 1), (unique, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x4dca10 | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 1) (register, 0x4050, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dca10 | 53 |
| expr_107 | ExprNode | (unique, 0x10000302, 8) (register, 0x4080, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dca14 | 54 |
| expr_109 | ExprNode | (register, 0x4080, 8) (unique, 0x10000302, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dca14 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dca14 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dca18 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x4dca1c | 58 |
| expr_117 | ExprNode | None (ram, 0x4dca34, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dca20 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x4dca20 | 60 |
| expr_121 | ExprNode | None (ram, 0x4dca44, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dca28 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dca2c | 62 |
| expr_125 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dca2c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x10000250, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_128 | StmtNode | branch | 0x4dca30 | 64 |
| expr_129 | ExprNode | None (ram, 0x4dca40, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4dca38 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dca38 | 66 |
| expr_133 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dca38 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | assignment | 0x4dca3c | 68 |
| expr_137 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4dca40 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dca40 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dca40 | 71 |
| expr_143 | ExprNode | (unique, 0x10000250, 8) (unique, 0x1000010e, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dca44 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dca44 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dca48 | 74 |
| expr_149 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4dca48 | 75 |
| expr_151 | ExprNode | None (ram, 0x4dca78, 1), (unique, 0x2200, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4dca50 | 76 |
| expr_153 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dca50 | 77 |
| expr_155 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dca50 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017e, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x4dca54 | 79 |
| expr_159 | ExprNode | (register, 0x4088, 8) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dca58 | 80 |
| expr_161 | ExprNode | (register, 0x4090, 8) (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dca5c | 81 |
| expr_163 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dca5c | 82 |
| expr_165 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x6db00, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | load | 0x4dca60 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dca60 | 84 |
| expr_169 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dca60 | 85 |
| expr_171 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dca60 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1f, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dca64 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x4dca64 | 88 |
| expr_177 | ExprNode | None (ram, 0x4dca88, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dca68 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dca70 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dca74 | 91 |
| expr_183 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4090, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4dca74 | 92 |
| expr_185 | ExprNode | None (ram, 0x4dca60, 1), (unique, 0x2400, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dca7c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dca80 | 94 |
| expr_189 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e, 8), (register, 0x4080, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4dca80 | 95 |
| expr_191 | ExprNode | None (ram, 0x4dca14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dca80 | 96 |
| expr_193 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | store | 0x4dca88 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dca88 | 98 |
| expr_197 | ExprNode | (unique, 0x10000291, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4dca8c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dca8c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1f, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dca90 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4dca90 | 102 |
| expr_205 | ExprNode | None (ram, 0x4dca0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dca94 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dca98 | 104 |
| expr_209 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x4dca9c | 105 |
| expr_211 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dca9c | 106 |
| expr_213 | ExprNode | (unique, 0x10000323, 1) (register, 0x4068, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dca9c | 107 |
| expr_215 | ExprNode | (unique, 0x10000324, 1) (unique, 0x22f00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dcab0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ee, 1) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4dcab0 | 109 |
| expr_219 | ExprNode | None (ram, 0x4dca0c, 1), (unique, 0x100001ee, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dcab0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000335, 8) (unique, 0x10000325, 8), (unique, 0x1000032d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4dcab0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000335, 8) | — | — |
| stmt_224 | StmtNode | load | 0x4dcab4 | 112 |
| expr_225 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dcab4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dcab8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000322, 1) (unique, 0x3b200, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dcabc | 115 |
| expr_231 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_232 | StmtNode | assignment | 0x4dcabc | 116 |
| expr_233 | ExprNode | (register, 0x4078, 8) (unique, 0x100001ef, 8), (register, 0x4078, 8), (regist... | — | — |
| stmt_234 | StmtNode | assignment | 0x4dcabc | 117 |
| expr_235 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000322, 1), (unique, 0x10000323, 1), (uniqu... | — | — |
| stmt_236 | StmtNode | load | 0x4dcac0 | 118 |
| expr_237 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dcac0 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dcac0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000034d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dcac4 | 121 |
| expr_243 | ExprNode | (register, 0x4088, 4) (unique, 0x4a500, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dcac8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000064, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dcacc | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000064, 2), (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x4dcacc | 124 |
| expr_249 | ExprNode | None (ram, 0x4dcaac, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dcacc | 125 |
| expr_251 | ExprNode | (unique, 0x10000325, 8) (register, 0x4018, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dcad0 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | load | 0x4dcad8 | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dcad8 | 128 |
| expr_257 | ExprNode | (register, 0x4018, 8) (unique, 0x4a500, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dcad8 | 129 |
| expr_259 | ExprNode | (register, 0x4090, 8) (register, 0x4018, 8), (register, 0x4090, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dcad8 | 130 |
| expr_261 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dcad8 | 131 |
| expr_263 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dcad8 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x1a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dcad8 | 133 |
| expr_267 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4dcadc | 134 |
| expr_269 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dcadc | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4dcae4 | 136 |
| expr_273 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dcae4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dcae4 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8), (register, 0x4018, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x4dcae8 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (register, 0x4020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dcae8 | 140 |
| expr_281 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dcaec | 141 |
| expr_283 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_284 | StmtNode | load | 0x4dcaec | 142 |
| expr_285 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dcaec | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dcaf0 | 144 |
| expr_289 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dcaf0 | 145 |
| expr_291 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | load | 0x4dcaf4 | 146 |
| expr_293 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dcaf4 | 147 |
| expr_295 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dcaf4 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_298 | StmtNode | assignment | 0x4dcaf8 | 149 |
| expr_299 | ExprNode | (register, 0x4018, 8) (unique, 0x1000004c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4dcaf8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000355, 4), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dcaf8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000355, 4) (unique, 0x49a00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dcafc | 152 |
| expr_305 | ExprNode | (register, 0x4018, 8) (register, 0x4020, 8), (register, 0x4018, 8), (const, 0... | — | — |
| stmt_306 | StmtNode | load | 0x4dcb04 | 153 |
| expr_307 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dcb04 | 154 |
| expr_309 | ExprNode | (register, 0x4020, 8) (register, 0x4018, 8), (const, 0x1f, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dcb08 | 155 |
| expr_311 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x4dcb08 | 156 |
| expr_313 | ExprNode | None (ram, 0x4dcb24, 1), (unique, 0x31300, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dcb08 | 157 |
| expr_315 | ExprNode | (unique, 0x10000312, 8) (register, 0x4090, 8) | — | — |
| stmt_316 | StmtNode | store | 0x4dcb0c | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3b200, 1) | — | — |
| stmt_318 | StmtNode | store | 0x4dcb10 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4090, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dcb10 | 160 |
| expr_321 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x4dcb18 | 161 |
| expr_323 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dcb18 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (register, 0x4078, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4dcb18 | 163 |
| expr_327 | ExprNode | (unique, 0x10000359, 8) (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dcb1c | 164 |
| expr_329 | ExprNode | (register, 0x4088, 4) (unique, 0x4a500, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x4dcb20 | 165 |
| expr_331 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4018, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dcb24 | 166 |
| expr_333 | ExprNode | (unique, 0x7c800, 2) (unique, 0x10000060, 2), (const, 0x1, 2) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dcb24 | 167 |
| expr_335 | ExprNode | (register, 0x4090, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4dcb24 | 168 |
| expr_337 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dcb28 | 169 |
| expr_339 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000361, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dcb28 | 170 |
| expr_341 | ExprNode | (unique, 0x10000060, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dcb28 | 171 |
| expr_343 | ExprNode | (unique, 0x10000361, 2) (unique, 0x7c800, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dcb2c | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (register, 0x4088, 4), (const, 0xf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4dcb34 | 173 |
| expr_347 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x10000363, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x4dcb34 | 174 |
| expr_349 | ExprNode | None (ram, 0x4dcad8, 1), (unique, 0x2400, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dcb34 | 175 |
| expr_351 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4090, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4dcb34 | 176 |
| expr_353 | ExprNode | (unique, 0x10000363, 4) (unique, 0x24300, 4) | — | — |
| stmt_354 | StmtNode | return | 0x4dcb3c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dc970 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4dc984 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4dc984 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 3 | 0x4dc984 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 4 | 0x4dc988 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 5 | 0x4dc98c | if ((register, 0x108, 1)) goto (ram, 0x4dc9a4, 1) |  | (ram, 0x4dc9a4, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4dc990 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 7 | 0x4dc990 | if ((unique, 0x31300, 1)) goto (ram, 0x4dc9b4, 1) |  | (ram, 0x4dc9b4, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x4dc998 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4dc99c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 10 | 0x4dc99c | (register, 0x4048, 8) = ptradd((unique, 0x10000248, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000248, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4dc9a0 | branch((ram, 0x4dc9b0, 1)) |  | (ram, 0x4dc9b0, 1) | inferred |
| 12 | 0x4dc9a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4dc9a8 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 14 | 0x4dc9a8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b6, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4dc9ac | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 16 | 0x4dc9b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 17 | 0x4dc9b0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x4dc9b0 | (unique, 0x10000248, 8) = phi((unique, 0x1000007e, 8), (unique, 0x100000ce, 8)) | (unique, 0x10000248, 8) | (unique, 0x1000007e, 8), (unique, 0x100000ce, 8) | inferred |
| 19 | 0x4dc9b4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 20 | 0x4dc9b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x4dc9b8 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 22 | 0x4dc9b8 | if ((unique, 0x2200, 1)) goto (ram, 0x4dc9ec, 1) |  | (ram, 0x4dc9ec, 1), (unique, 0x2200, 1) | inferred |
| 23 | 0x4dc9c0 | (register, 0x4088, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4088, 8) | (register, 0x4040, 4) | inferred |
| 24 | 0x4dc9c4 | (register, 0x4090, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4090, 8) | (register, 0x4048, 4) | inferred |
| 25 | 0x4dc9c8 | (unique, 0x70200, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x70200, 8) | (register, 0x4040, 4) | inferred |
| 26 | 0x4dc9c8 | (register, 0x4080, 8) = int_mult((unique, 0x70200, 8), (const, 0x28, 8)) | (register, 0x4080, 8) | (unique, 0x70200, 8), (const, 0x28, 8) | inferred |
| 27 | 0x4dc9cc | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 28 | 0x4dc9cc | (unique, 0x24100, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ee, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4dc9d0 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1f, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1f, 8) | exact |
| 30 | 0x4dc9d4 | (register, 0x4088, 8) = (register, 0x4090, 8) - (register, 0x4088, 8) | (register, 0x4088, 8) | (register, 0x4090, 8), (register, 0x4088, 8) | exact |
| 31 | 0x4dc9d8 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 32 | 0x4dc9d8 | (register, 0x4080, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x4dc9d8 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 34 | 0x4dc9dc | (register, 0x4088, 8) = (register, 0x4088, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | exact |
| 35 | 0x4dc9e0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 36 | 0x4dc9e0 | (unique, 0x10000269, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4dc9e0 | (unique, 0x10000345, 8) = (unique, 0x1000033d, 8) + (register, 0x4080, 8) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (register, 0x4080, 8) | exact |
| 38 | 0x4dc9e0 | (unique, 0x1000033d, 8) = cast((unique, 0x10000269, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000269, 8) | inferred |
| 39 | 0x4dc9e0 | (unique, 0xe300, 8) = cast((unique, 0x10000345, 8)) | (unique, 0xe300, 8) | (unique, 0x10000345, 8) | inferred |
| 40 | 0x4dc9e4 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x28, 8) | exact |
| 41 | 0x4dc9e8 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4dc9e8 | if ((unique, 0x31400, 1)) goto (ram, 0x4dc9d8, 1) |  | (ram, 0x4dc9d8, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x4dc9ec | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 44 | 0x4dc9f0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 45 | 0x4dc9f4 | if ((register, 0x108, 1)) goto (ram, 0x4dc984, 1) |  | (ram, 0x4dc984, 1), (register, 0x108, 1) | inferred |
| 46 | 0x4dc9f8 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x4dca04 | (register, 0x4068, 1) = copy((const, 0x80, 1)) | (register, 0x4068, 1) | (const, 0x80, 1) | inferred |
| 48 | 0x4dca0c | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x4dca0c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 50 | 0x4dca0c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 51 | 0x4dca0c | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x22f00, 1), (unique, 0x22f00, 1) | inferred |
| 52 | 0x4dca10 | (unique, 0x22f00, 1) = (register, 0x4050, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4050, 1), (const, 0x1, 1) | exact |
| 53 | 0x4dca10 | (unique, 0x10000302, 8) = copy((register, 0x4080, 8)) | (unique, 0x10000302, 8) | (register, 0x4080, 8) | inferred |
| 54 | 0x4dca14 | (register, 0x4080, 8) = phi((unique, 0x10000302, 8), (unique, 0x1000030a, 8)) | (register, 0x4080, 8) | (unique, 0x10000302, 8), (unique, 0x1000030a, 8) | inferred |
| 55 | 0x4dca14 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 56 | 0x4dca14 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 57 | 0x4dca18 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 58 | 0x4dca1c | if ((register, 0x108, 1)) goto (ram, 0x4dca34, 1) |  | (ram, 0x4dca34, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4dca20 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 60 | 0x4dca20 | if ((unique, 0x31300, 1)) goto (ram, 0x4dca44, 1) |  | (ram, 0x4dca44, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x4dca28 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x4dca2c | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 63 | 0x4dca2c | (register, 0x4048, 8) = ptradd((unique, 0x10000250, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000250, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4dca30 | branch((ram, 0x4dca40, 1)) |  | (ram, 0x4dca40, 1) | inferred |
| 65 | 0x4dca38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4dca38 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 67 | 0x4dca38 | (unique, 0xc000, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4080, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (register, 0x4080, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4dca3c | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 69 | 0x4dca40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 70 | 0x4dca40 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x4dca40 | (unique, 0x10000250, 8) = phi((unique, 0x1000010e, 8), (unique, 0x1000015e, 8)) | (unique, 0x10000250, 8) | (unique, 0x1000010e, 8), (unique, 0x1000015e, 8) | inferred |
| 72 | 0x4dca44 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 73 | 0x4dca44 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x4dca48 | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 75 | 0x4dca48 | if ((unique, 0x2200, 1)) goto (ram, 0x4dca78, 1) |  | (ram, 0x4dca78, 1), (unique, 0x2200, 1) | inferred |
| 76 | 0x4dca50 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x4dca50 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 78 | 0x4dca50 | (unique, 0xc200, 8) = ptradd((unique, 0x1000017e, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017e, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 79 | 0x4dca54 | (register, 0x4088, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4088, 8) | (register, 0x4040, 4) | inferred |
| 80 | 0x4dca58 | (register, 0x4090, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4090, 8) | (register, 0x4048, 4) | inferred |
| 81 | 0x4dca5c | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 82 | 0x4dca5c | (register, 0x4078, 8) = ptradd((register, 0x4078, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 83 | 0x4dca60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x4dca60 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x4dca60 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x4dca60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4078, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1f, 8) | inferred |
| 87 | 0x4dca64 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 88 | 0x4dca64 | if ((unique, 0x31500, 1)) goto (ram, 0x4dca88, 1) |  | (ram, 0x4dca88, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x4dca68 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 90 | 0x4dca70 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 91 | 0x4dca74 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4090, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4090, 8) | inferred |
| 92 | 0x4dca74 | if ((unique, 0x2400, 1)) goto (ram, 0x4dca60, 1) |  | (ram, 0x4dca60, 1), (unique, 0x2400, 1) | inferred |
| 93 | 0x4dca7c | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 94 | 0x4dca80 | (unique, 0x2b00, 1) = int_sless((const, 0x3e, 8), (register, 0x4080, 8)) | (unique, 0x2b00, 1) | (const, 0x3e, 8), (register, 0x4080, 8) | inferred |
| 95 | 0x4dca80 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dca14, 1) |  | (ram, 0x4dca14, 1), (unique, 0x2b00, 1) | inferred |
| 96 | 0x4dca80 | (unique, 0x1000030a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000030a, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x4dca88 | *((unique, 0x10000291, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 8) | exact |
| 98 | 0x4dca88 | (unique, 0x10000291, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4dca8c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 100 | 0x4dca8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4078, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1f, 8) | inferred |
| 101 | 0x4dca90 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4dca90 | if ((unique, 0x31600, 1)) goto (ram, 0x4dca0c, 1) |  | (ram, 0x4dca0c, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x4dca94 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x22f00, 1), (const, 0x0, 1) | inferred |
| 104 | 0x4dca98 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x4dca9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 106 | 0x4dca9c | (unique, 0x10000323, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000323, 1) | (register, 0x4068, 1) | inferred |
| 107 | 0x4dca9c | (unique, 0x10000324, 1) = copy((unique, 0x22f00, 1)) | (unique, 0x10000324, 1) | (unique, 0x22f00, 1) | inferred |
| 108 | 0x4dcab0 | (unique, 0x100001ee, 1) = int_equal((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 1) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4dcab0 | if ((unique, 0x100001ee, 1)) goto (ram, 0x4dca0c, 1) |  | (ram, 0x4dca0c, 1), (unique, 0x100001ee, 1) | inferred |
| 110 | 0x4dcab0 | (unique, 0x10000335, 8) = phi((unique, 0x10000325, 8), (unique, 0x1000032d, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000325, 8), (unique, 0x1000032d, 8) | inferred |
| 111 | 0x4dcab0 | (unique, 0x100001ef, 8) = copy((unique, 0x10000335, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000335, 8) | inferred |
| 112 | 0x4dcab4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 113 | 0x4dcab4 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4dcab8 | (unique, 0x10000322, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000322, 1) | (unique, 0x3b200, 1) | inferred |
| 115 | 0x4dcabc | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 116 | 0x4dcabc | (register, 0x4078, 8) = phi((unique, 0x100001ef, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (unique, 0x100001ef, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 117 | 0x4dcabc | (unique, 0x3b200, 1) = phi((unique, 0x10000322, 1), (unique, 0x10000323, 1), (unique, 0x10000324, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000322, 1), (unique, 0x10000323, 1), (unique, 0x100003... | inferred |
| 118 | 0x4dcac0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 119 | 0x4dcac0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4078, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x20, 8) | inferred |
| 120 | 0x4dcac0 | (unique, 0x1000034d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000034d, 8) | (unique, 0xbe00, 8) | inferred |
| 121 | 0x4dcac4 | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 122 | 0x4dcac8 | (unique, 0x10000064, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000064, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 123 | 0x4dcacc | (unique, 0x31500, 1) = int_notequal((unique, 0x10000064, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000064, 2), (const, 0x0, 2) | inferred |
| 124 | 0x4dcacc | if ((unique, 0x31500, 1)) goto (ram, 0x4dcaac, 1) |  | (ram, 0x4dcaac, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x4dcacc | (unique, 0x10000325, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000325, 8) | (register, 0x4018, 8) | inferred |
| 126 | 0x4dcad0 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x4dcad8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 128 | 0x4dcad8 | (register, 0x4018, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 8) | (unique, 0x4a500, 2) | inferred |
| 129 | 0x4dcad8 | (register, 0x4090, 8) = phi((register, 0x4018, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4018, 8), (register, 0x4090, 8) | inferred |
| 130 | 0x4dcad8 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 131 | 0x4dcad8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x7cb00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x7cb00, 4) | inferred |
| 132 | 0x4dcad8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4078, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x1a, 8) | inferred |
| 133 | 0x4dcad8 | (unique, 0x100002b9, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4dcadc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 135 | 0x4dcadc | (unique, 0xbe00, 8) = ptrsub((register, 0x4078, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x18, 8) | inferred |
| 136 | 0x4dcae4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x4dcae4 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 138 | 0x4dcae4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8), (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 139 | 0x4dcae8 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x4020, 4) | exact |
| 140 | 0x4dcae8 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 141 | 0x4dcaec | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 142 | 0x4dcaec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 143 | 0x4dcaec | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 144 | 0x4dcaf0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 145 | 0x4dcaf0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x4dcaf4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x4dcaf4 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 148 | 0x4dcaf4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d6, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4dcaf8 | (register, 0x4018, 8) = int_zext((unique, 0x1000004c, 4)) | (register, 0x4018, 8) | (unique, 0x1000004c, 4) | inferred |
| 150 | 0x4dcaf8 | (unique, 0x1000004c, 4) = int_right((unique, 0x10000355, 4), (const, 0x10, 8)) | (unique, 0x1000004c, 4) | (unique, 0x10000355, 4), (const, 0x10, 8) | inferred |
| 151 | 0x4dcaf8 | (unique, 0x10000355, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000355, 4) | (unique, 0x49a00, 4) | inferred |
| 152 | 0x4dcafc | (register, 0x4018, 8) = ptradd((register, 0x4020, 8), (register, 0x4018, 8), (const, 0x28, 8)) | (register, 0x4018, 8) | (register, 0x4020, 8), (register, 0x4018, 8), (const, 0x28, 8) | inferred |
| 153 | 0x4dcb04 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 154 | 0x4dcb04 | (register, 0x4020, 8) = ptrsub((register, 0x4018, 8), (const, 0x1f, 8)) | (register, 0x4020, 8) | (register, 0x4018, 8), (const, 0x1f, 8) | inferred |
| 155 | 0x4dcb08 | (unique, 0x31300, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 156 | 0x4dcb08 | if ((unique, 0x31300, 1)) goto (ram, 0x4dcb24, 1) |  | (ram, 0x4dcb24, 1), (unique, 0x31300, 1) | inferred |
| 157 | 0x4dcb08 | (unique, 0x10000312, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000312, 8) | (register, 0x4090, 8) | inferred |
| 158 | 0x4dcb0c | *((register, 0x4020, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3b200, 1) | exact |
| 159 | 0x4dcb10 | *((unique, 0x100002e1, 8)) = (register, 0x4090, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4090, 8) | exact |
| 160 | 0x4dcb10 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 161 | 0x4dcb18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 162 | 0x4dcb18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4078, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4078, 8), (const, 0x20, 8) | inferred |
| 163 | 0x4dcb18 | (unique, 0x10000359, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000359, 8) | (unique, 0xbe00, 8) | inferred |
| 164 | 0x4dcb1c | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 165 | 0x4dcb20 | (unique, 0x1000031a, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000031a, 8) | (register, 0x4018, 8) | inferred |
| 166 | 0x4dcb24 | (unique, 0x7c800, 2) = (unique, 0x10000060, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x10000060, 2), (const, 0x1, 2) | exact |
| 167 | 0x4dcb24 | (register, 0x4090, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (register, 0x4090, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 168 | 0x4dcb24 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 169 | 0x4dcb28 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000361, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000361, 2) | inferred |
| 170 | 0x4dcb28 | (unique, 0x10000060, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x10000060, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 171 | 0x4dcb28 | (unique, 0x10000361, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000361, 2) | (unique, 0x7c800, 2) | inferred |
| 172 | 0x4dcb2c | (unique, 0x24300, 4) = int_and((register, 0x4088, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4088, 4), (const, 0xf, 4) | inferred |
| 173 | 0x4dcb34 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x10000363, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x10000363, 4) | inferred |
| 174 | 0x4dcb34 | if ((unique, 0x2400, 1)) goto (ram, 0x4dcad8, 1) |  | (ram, 0x4dcad8, 1), (unique, 0x2400, 1) | inferred |
| 175 | 0x4dcb34 | (unique, 0x1000032d, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000032d, 8) | (register, 0x4090, 8) | inferred |
| 176 | 0x4dcb34 | (unique, 0x10000363, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000363, 4) | (unique, 0x24300, 4) | inferred |
| 177 | 0x4dcb3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc970\n0x4dc980"]
    BB1["Block 1\n0x4dc984\n0x4dc98c"]
    BB2["Block 2\n0x4dc9a4\n0x4dc9ac"]
    BB3["Block 3\n0x4dc990\n0x4dc990"]
    BB4["Block 4\n0x4dc994\n0x4dc9a0"]
    BB5["Block 5\n0x4dc9b0\n0x4dc9b0"]
    BB6["Block 6\n0x4dc9b4\n0x4dc9b8"]
    BB7["Block 7\n0x4dc9bc\n0x4dc9d4"]
    BB8["Block 8\n0x4dc9d8\n0x4dc9e8"]
    BB9["Block 9\n0x4dc9ec\n0x4dc9f4"]
    BB10["Block 10\n0x4dc9f8\n0x4dca08"]
    BB11["Block 11\n0x4dca0c\n0x4dca10"]
    BB12["Block 12\n0x4dca14\n0x4dca1c"]
    BB13["Block 13\n0x4dca34\n0x4dca3c"]
    BB14["Block 14\n0x4dca20\n0x4dca20"]
    BB15["Block 15\n0x4dca24\n0x4dca30"]
    BB16["Block 16\n0x4dca40\n0x4dca40"]
    BB17["Block 17\n0x4dca44\n0x4dca48"]
    BB18["Block 18\n0x4dca4c\n0x4dca5c"]
    BB19["Block 19\n0x4dca60\n0x4dca64"]
    BB20["Block 20\n0x4dca88\n0x4dca90"]
    BB21["Block 21\n0x4dca94\n0x4dca9c"]
    BB22["Block 22\n0x4dca9c\n0x4dca9c"]
    BB23["Block 23\n0x4dcabc\n0x4dcacc"]
    BB24["Block 24\n0x4dcad0\n0x4dcad4"]
    BB25["Block 25\n0x4dcad8\n0x4dcb08"]
    BB26["Block 26\n0x4dcb0c\n0x4dcb20"]
    BB27["Block 27\n0x4dcb24\n0x4dcb34"]
    BB28["Block 28\n0x4dcab0\n0x4dcab0"]
    BB29["Block 29\n0x4dcab4\n0x4dcab8"]
    BB30["Block 30\n0x4dca68\n0x4dca74"]
    BB31["Block 31\n0x4dca78\n0x4dca80"]
    BB32["Block 32\n0x4dca84\n0x4dcb3c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB31
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB11
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB11
    BB29 -->|"fallthrough"| BB23
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB19
    BB31 -->|"branch false"| BB12
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc970 | 0x4dc980 | 0 | 1 |
| 1 | 0x4dc984 | 0x4dc98c | 2 | 2 |
| 2 | 0x4dc9a4 | 0x4dc9ac | 1 | 1 |
| 3 | 0x4dc990 | 0x4dc990 | 1 | 2 |
| 4 | 0x4dc994 | 0x4dc9a0 | 1 | 1 |
| 5 | 0x4dc9b0 | 0x4dc9b0 | 2 | 1 |
| 6 | 0x4dc9b4 | 0x4dc9b8 | 2 | 2 |
| 7 | 0x4dc9bc | 0x4dc9d4 | 1 | 1 |
| 8 | 0x4dc9d8 | 0x4dc9e8 | 2 | 2 |
| 9 | 0x4dc9ec | 0x4dc9f4 | 2 | 2 |
| 10 | 0x4dc9f8 | 0x4dca08 | 1 | 1 |
| 11 | 0x4dca0c | 0x4dca10 | 3 | 1 |
| 12 | 0x4dca14 | 0x4dca1c | 2 | 2 |
| 13 | 0x4dca34 | 0x4dca3c | 1 | 1 |
| 14 | 0x4dca20 | 0x4dca20 | 1 | 2 |
| 15 | 0x4dca24 | 0x4dca30 | 1 | 1 |
| 16 | 0x4dca40 | 0x4dca40 | 2 | 1 |
| 17 | 0x4dca44 | 0x4dca48 | 2 | 2 |
| 18 | 0x4dca4c | 0x4dca5c | 1 | 1 |
| 19 | 0x4dca60 | 0x4dca64 | 2 | 2 |
| 20 | 0x4dca88 | 0x4dca90 | 1 | 2 |
| 21 | 0x4dca94 | 0x4dca9c | 1 | 2 |
| 22 | 0x4dca9c | 0x4dca9c | 1 | 1 |
| 23 | 0x4dcabc | 0x4dcacc | 3 | 2 |
| 24 | 0x4dcad0 | 0x4dcad4 | 1 | 1 |
| 25 | 0x4dcad8 | 0x4dcb08 | 2 | 2 |
| 26 | 0x4dcb0c | 0x4dcb20 | 1 | 1 |
| 27 | 0x4dcb24 | 0x4dcb34 | 2 | 2 |
| 28 | 0x4dcab0 | 0x4dcab0 | 2 | 2 |
| 29 | 0x4dcab4 | 0x4dcab8 | 1 | 1 |
| 30 | 0x4dca68 | 0x4dca74 | 1 | 2 |
| 31 | 0x4dca78 | 0x4dca80 | 2 | 2 |
| 32 | 0x4dca84 | 0x4dcb3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc970\n0x4dc983"]
    BB1["Block 1\n0x4dc984\n0x4dc98f"]
    BB2["Block 2\n0x4dc990\n0x4dc993"]
    BB3["Block 3\n0x4dc994\n0x4dc9a3"]
    BB4["Block 4\n0x4dc9a4\n0x4dc9af"]
    BB5["Block 5\n0x4dc9b0\n0x4dc9b3"]
    BB6["Block 6\n0x4dc9b4\n0x4dc9bb"]
    BB7["Block 7\n0x4dc9bc\n0x4dc9d7"]
    BB8["Block 8\n0x4dc9d8\n0x4dc9eb"]
    BB9["Block 9\n0x4dc9ec\n0x4dc9f7"]
    BB10["Block 10\n0x4dc9f8\n0x4dca0b"]
    BB11["Block 11\n0x4dca0c\n0x4dca13"]
    BB12["Block 12\n0x4dca14\n0x4dca1f"]
    BB13["Block 13\n0x4dca20\n0x4dca23"]
    BB14["Block 14\n0x4dca24\n0x4dca33"]
    BB15["Block 15\n0x4dca34\n0x4dca3f"]
    BB16["Block 16\n0x4dca40\n0x4dca43"]
    BB17["Block 17\n0x4dca44\n0x4dca4b"]
    BB18["Block 18\n0x4dca4c\n0x4dca5f"]
    BB19["Block 19\n0x4dca60\n0x4dca67"]
    BB20["Block 20\n0x4dca68\n0x4dca77"]
    BB21["Block 21\n0x4dca78\n0x4dca83"]
    BB22["Block 22\n0x4dca84\n0x4dca87"]
    BB23["Block 23\n0x4dca88\n0x4dca93"]
    BB24["Block 24\n0x4dca94\n0x4dcaa3"]
    BB25["Block 25\n0x4dcaa4\n0x4dcaa7"]
    BB26["Block 26\n0x4dcaa8\n0x4dcaab"]
    BB27["Block 27\n0x4dcaac\n0x4dcab3"]
    BB28["Block 28\n0x4dcab4\n0x4dcabb"]
    BB29["Block 29\n0x4dcabc\n0x4dcacf"]
    BB30["Block 30\n0x4dcad0\n0x4dcad7"]
    BB31["Block 31\n0x4dcad8\n0x4dcb0b"]
    BB32["Block 32\n0x4dcb0c\n0x4dcb23"]
    BB33["Block 33\n0x4dcb24\n0x4dcb37"]
    BB34["Block 34\n0x4dcb38\n0x4dcb3b"]
    BB35["Block 35\n0x4dcb3c\n0x4dcb3f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB12
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"CONDITIONAL JUMP"| BB11
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB11
    BB27 -->|"CONDITIONAL JUMP"| BB11
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dc970 | 0x4dc983 | 5 |
| 1 | 0x4dc984 | 0x4dc98f | 3 |
| 2 | 0x4dc990 | 0x4dc993 | 1 |
| 3 | 0x4dc994 | 0x4dc9a3 | 4 |
| 4 | 0x4dc9a4 | 0x4dc9af | 3 |
| 5 | 0x4dc9b0 | 0x4dc9b3 | 1 |
| 6 | 0x4dc9b4 | 0x4dc9bb | 2 |
| 7 | 0x4dc9bc | 0x4dc9d7 | 7 |
| 8 | 0x4dc9d8 | 0x4dc9eb | 5 |
| 9 | 0x4dc9ec | 0x4dc9f7 | 3 |
| 10 | 0x4dc9f8 | 0x4dca0b | 5 |
| 11 | 0x4dca0c | 0x4dca13 | 2 |
| 12 | 0x4dca14 | 0x4dca1f | 3 |
| 13 | 0x4dca20 | 0x4dca23 | 1 |
| 14 | 0x4dca24 | 0x4dca33 | 4 |
| 15 | 0x4dca34 | 0x4dca3f | 3 |
| 16 | 0x4dca40 | 0x4dca43 | 1 |
| 17 | 0x4dca44 | 0x4dca4b | 2 |
| 18 | 0x4dca4c | 0x4dca5f | 5 |
| 19 | 0x4dca60 | 0x4dca67 | 2 |
| 20 | 0x4dca68 | 0x4dca77 | 4 |
| 21 | 0x4dca78 | 0x4dca83 | 3 |
| 22 | 0x4dca84 | 0x4dca87 | 1 |
| 23 | 0x4dca88 | 0x4dca93 | 3 |
| 24 | 0x4dca94 | 0x4dcaa3 | 4 |
| 25 | 0x4dcaa4 | 0x4dcaa7 | 1 |
| 26 | 0x4dcaa8 | 0x4dcaab | 1 |
| 27 | 0x4dcaac | 0x4dcab3 | 2 |
| 28 | 0x4dcab4 | 0x4dcabb | 2 |
| 29 | 0x4dcabc | 0x4dcacf | 5 |
| 30 | 0x4dcad0 | 0x4dcad7 | 2 |
| 31 | 0x4dcad8 | 0x4dcb0b | 13 |
| 32 | 0x4dcb0c | 0x4dcb23 | 6 |
| 33 | 0x4dcb24 | 0x4dcb37 | 5 |
| 34 | 0x4dcb38 | 0x4dcb3b | 1 |
| 35 | 0x4dcb3c | 0x4dcb3f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 23 | 28 |
| 28 | 29 |
| 19 | 30 |
| 17 | 31 |
| 31 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | GraphType | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872218` | — | — | INDIRECTION | No | Yes |
| `0x8b68a8` | — | — | DATA | No | Yes |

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

