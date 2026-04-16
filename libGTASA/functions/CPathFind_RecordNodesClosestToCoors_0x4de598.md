# Function: `RecordNodesClosestToCoors`

> **Qualified Name:** `CPathFind::RecordNodesClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4de598` |
| **Signature** | `void RecordNodesClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * ClosestNodes, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode, bool bIgnoreInteriors)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x4de598` .. `0x4de74b` |

## Function Metadata

**Comment:**

pathfind.cpp:3987
DWARF DIE: 597ad6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RecordNodesClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * ClosestNodes, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode, bool bIgnoreInteriors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4de598
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RecordNodesClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * ClosestNodes, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode, bool bIgnoreInteriors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * TYPE: CPathFind * | CPathFind
 * TYPE: ushort * | ushort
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPathNode * | CPathNode
 * TYPE: long | long
 */

/* pathfind.cpp:3987
   DWARF DIE: 597ad6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RecordNodesClosestToCoors(CPathFind * this, CVector SearchCoors,
   UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * ClosestNodes, float CutoffDist, bool
   bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode, bool bIgnoreInteriors) */

void __thiscall
CPathFind::RecordNodesClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,Int32 NoOfNodes,
          CNodeAddress *ClosestNodes,float CutoffDist,bool bIgnoreSwitchedOff,
          bool bIgnoreBetweenLevels,bool bWaterNode,bool bIgnoreInteriors)

{
  ushort *puVar1;
  undefined1 uVar2;
  uint uVar3;
  Int32 *pIVar4;
  CNodeAddress CVar5;
  undefined1 *puVar6;
  long lVar7;
  CPathNode *pCVar8;
  Int32 in_w14;
  Int32 in_w15;
  long lVar9;
  long lVar10;
  
                    /* Unresolved local var: Int32 N@[???]
                       Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: CNodeAddress NodeFound@[???] */
  lVar7 = 0;
  do {
    if (this->pNodes[lVar7] != (CPathNode *)0x0) {
      if (GraphType == '\x01') {
        in_w14 = this->NumNodesCarNodes[lVar7];
        pIVar4 = this->NumNodes;
LAB_004de624:
        in_w15 = pIVar4[lVar7];
      }
      else if (GraphType == '\0') {
        in_w14 = 0;
        pIVar4 = this->NumNodesCarNodes;
        goto LAB_004de624;
      }
      if (in_w14 < in_w15) {
        puVar6 = &this->pNodes[lVar7][in_w14].field_0x20;
        lVar9 = (long)in_w14;
        *(ushort *)puVar6 = *(ushort *)puVar6 & 0xfdff;
        if (lVar9 + 1 != (long)in_w15) {
          lVar10 = ((long)in_w15 + -1) - lVar9;
          lVar9 = lVar9 * 0x28 + 0x48;
          do {
            lVar10 = lVar10 + -1;
            puVar1 = (ushort *)((long)&this->pNodes[lVar7]->pNext + lVar9);
            lVar9 = lVar9 + 0x28;
            *(char *)(puVar1 + 1) = (char)puVar1[1];
            *puVar1 = *puVar1 & 0xfdff;
          } while (lVar10 != 0);
        }
      }
    }
    lVar7 = lVar7 + 1;
    if (lVar7 == 0x48) {
      if (0 < NoOfNodes) {
        lVar7 = (long)NoOfNodes + 1;
        do {
          CVar5 = FindNodeClosestToCoors
                            (this,SearchCoors,GraphType,CutoffDist,bIgnoreSwitchedOff,false,true,
                             bWaterNode,bIgnoreInteriors);
          if ((~(uint)CVar5 & 0xffff) == 0) {
            return;
          }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
          pCVar8 = this->pNodes[CVar5.Region];
          uVar3 = (uint)CVar5 >> 0x10;
          lVar7 = lVar7 + -1;
          uVar2 = pCVar8[uVar3].field_0x22;
          *(ushort *)&pCVar8[uVar3].field_0x20 = *(ushort *)&pCVar8[uVar3].field_0x20 | 0x200;
          pCVar8[uVar3].field_0x22 = uVar2;
          *ClosestNodes = CVar5;
          ClosestNodes = ClosestNodes + 1;
        } while (1 < lVar7);
      }
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4de5d4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4de5ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4de5ec` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4de5ec` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4de5f0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4de5f0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4de5f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4de5f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4de5f4` | **CBRANCH** | `` | `(ram, 0x4de690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4de5fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10 | `0x4de600` | **CBRANCH** | `` | `(ram, 0x4de618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4de604` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x4de604` | **CBRANCH** | `` | `(ram, 0x4de628, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4de60c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4de610` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4de610` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x100001cf, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4de614` | **BRANCH** | `` | `(ram, 0x4de624, 1)` | Unconditional jump to target address |
| 17 | `0x4de61c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4de61c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4de61c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4de620` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4de624` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 22 | `0x4de624` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4de624` | **MULTIEQUAL** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000ee, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4de628` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4de628` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4de62c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Signed integer less-than (<) |
| 27 | `0x4de62c` | **CBRANCH** | `` | `(ram, 0x4de690, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4de630` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4de634` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 30 | `0x4de634` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x4088, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4de634` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100001e7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4de634` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x4de638` | **INT_SEXT** | `(register, 0x4088, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4de63c` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4de640` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x4de644` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a700, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 37 | `0x4de648` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4090, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4de64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 39 | `0x4de64c` | **CAST** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x4de650` | **CBRANCH** | `` | `(ram, 0x4de690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4de654` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 42 | `0x4de658` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4088, 8), (const, 0x28, 8)` | Integer multiplication |
| 43 | `0x4de65c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4de65c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4de660` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Integer subtraction |
| 46 | `0x4de664` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Integer addition |
| 47 | `0x4de668` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 48 | `0x4de668` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4de668` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4de66c` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 51 | `0x4de670` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4de670` | **INT_ADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (register, 0x4090, 8)` | Integer addition |
| 53 | `0x4de670` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 54 | `0x4de670` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002b1, 8)` | Type cast without changing bit representation |
| 55 | `0x4de674` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 56 | `0x4de678` | **LOAD** | `(unique, 0x10000287, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4de678` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4de678` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000287, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x4de67c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x28, 8)` | Integer addition |
| 60 | `0x4de680` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 61 | `0x4de684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 62 | `0x4de684` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4de684` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 64 | `0x4de688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 65 | `0x4de68c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x4de68c` | **CBRANCH** | `` | `(ram, 0x4de668, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4de690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x4de690` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4de690` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4de694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x48, 8)` | Integer equality comparison (==) |
| 71 | `0x4de698` | **CBRANCH** | `` | `(ram, 0x4de5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4de6a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 73 | `0x4de6a0` | **CBRANCH** | `` | `(ram, 0x4de72c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4de6a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4de6b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x4de6b8` | **COPY** | `(unique, 0x10000289, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 77 | `0x4de6bc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000289, 8), (unique, 0x10000291, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4de6bc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4de6e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 80 | `0x4de6ec` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100002c1, 4)` | Bitwise NOT (one's complement) |
| 81 | `0x4de6ec` | **CAST** | `(unique, 0x100002c1, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 82 | `0x4de6f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 83 | `0x4de6f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x4de6f4` | **CBRANCH** | `` | `(ram, 0x4de72c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4de6f8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4de6f8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x4de6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4de6fc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4de6fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4de700` | **INT_RIGHT** | `(unique, 0x10000065, 4)` | `(unique, 0x100002c5, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 91 | `0x4de700` | **INT_ZEXT** | `(unique, 0x10000237, 8)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x4de700` | **INT_ZEXT** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4de700` | **INT_ZEXT** | `(unique, 0x10000247, 8)` | `(unique, 0x10000065, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4de700` | **CAST** | `(unique, 0x100002c5, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 95 | `0x4de704` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 96 | `0x4de710` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 97 | `0x4de710` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4040, 8), (unique, 0x10000237, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4de710` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000024f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4de710` | **CAST** | `(unique, 0x100002c9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 100 | `0x4de714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x4de714` | **PTRADD** | `(unique, 0x1000025f, 8)` | `(register, 0x4040, 8), (unique, 0x1000023f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4de714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025f, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4de718` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x200, 2)` | Bitwise OR |
| 104 | `0x4de71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 105 | `0x4de71c` | **CAST** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x4de720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 107 | `0x4de720` | **PTRADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4040, 8), (unique, 0x10000247, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4de720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026f, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4de724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 4)` | Store value to memory address |
| 110 | `0x4de724` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4de728` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 112 | `0x4de728` | **CBRANCH** | `` | `(ram, 0x4de6bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4de728` | **COPY** | `(unique, 0x10000291, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 114 | `0x4de748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x4de748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 273 | 1081 | 808 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 184 | 1120 | 936 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 273 | 273 | 0 |
| NoOfNodes | (register, 0x4010, 4) | ? | — | 235 | 237 | 2 |
| pIVar4 | (unique, 0x100000ee, 8) | ? | — | 1062 | 1091 | 29 |
| pIVar4 | (unique, 0x1000013e, 8) | ? | — | 1072 | 1091 | 19 |
| pIVar4 | (unique, 0x100001cf, 8) | ? | — | 1091 | 1113 | 22 |
| CVar5 | (register, 0x4000, 4) | ? | — | 273 | 1123 | 850 |
| GraphType | (register, 0x4008, 1) | ? | — | 85 | 273 | 188 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 273 | 273 | 0 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 317 | 326 | 9 |
| ClosestNodes | (unique, 0x10000289, 8) | ? | — | 793 | 1115 | 322 |
| ClosestNodes | (unique, 0x10000291, 8) | ? | — | 793 | 1116 | 323 |
| ClosestNodes | (register, 0x4018, 8) | ? | — | 1115 | 1115 | 0 |
| ClosestNodes | (register, 0x4098, 8) | ? | — | 330 | 1083 | 753 |
| uVar3 | (unique, 0x10000065, 4) | ? | — | 986 | 1106 | 120 |
| bIgnoreBetweenLevels | (register, 0x4028, 1) | ? | — | — | — | — |
| pCVar8 | (register, 0x4040, 8) | ? | — | 292 | 1111 | 819 |
| bIgnoreSwitchedOff | (register, 0x4020, 1) | ? | — | 273 | 273 | 0 |
| in_w14 | (unique, 0x48f00, 4) | ? | — | 397 | 944 | 547 |
| in_w14 | (register, 0x4070, 4) | ? | — | 946 | 947 | 1 |
| in_w14 | (register, 0x4070, 4) | ? | — | 123 | 946 | 823 |
| in_w14 | (register, 0x4070, 4) | ? | — | 945 | 947 | 2 |
| in_w14 | (register, 0x4070, 4) | ? | — | 944 | 945 | 1 |
| in_w14 | (register, 0x4070, 4) | ? | — | 943 | 944 | 1 |
| in_w14 | (register, 0x4070, 4) | ? | — | 947 | 947 | 0 |
| bIgnoreInteriors | (register, 0x4038, 1) | ? | — | 273 | 273 | 0 |
| puVar6 | (register, 0x4000, 8) | ? | — | 1095 | 1118 | 23 |
| bWaterNode | (register, 0x4030, 1) | ? | — | 273 | 273 | 0 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 209 | 726 | 517 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 247 | 803 | 556 |
| lVar7 | (register, 0x4040, 8) | ? | — | 209 | 1113 | 904 |
| lVar7 | (register, 0x4040, 8) | ? | — | 60 | 726 | 666 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 300 | 803 | 503 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 300 | 803 | 503 |
| lVar10 | (register, 0x4088, 8) | ? | — | 175 | 778 | 603 |
| lVar10 | (register, 0x4088, 8) | ? | — | 165 | 778 | 613 |
| lVar10 | (register, 0x4088, 8) | ? | — | 175 | 778 | 603 |
| in_w15 | (unique, 0x48f00, 4) | ? | — | 112 | 950 | 838 |
| in_w15 | (register, 0x4078, 4) | ? | — | 951 | 952 | 1 |
| in_w15 | (register, 0x4078, 4) | ? | — | 123 | 951 | 828 |
| in_w15 | (register, 0x4078, 4) | ? | — | 950 | 952 | 2 |
| in_w15 | (register, 0x4078, 4) | ? | — | 952 | 952 | 0 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 169 | 788 | 619 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 192 | 788 | 596 |
| lVar9 | (register, 0x4088, 8) | ? | — | 132 | 165 | 33 |
| lVar9 | (register, 0x4090, 8) | ? | — | 192 | 1097 | 905 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| NoOfNodes | typedef Int32 sdword | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| CutoffDist | float | 1 |
| ClosestNodes | CNodeAddress * | 4 |
| bIgnoreBetweenLevels | bool | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| bWaterNode | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar4 | (unique, 0x100001cf, 8) | 0x4de624 | PTRADD@0x4de610 |
| ClosestNodes | (register, 0x4098, 8) | 0x4de6bc | PTRADD@0x4de724, STORE@0x4de724 |
| in_w14 | (register, 0x4070, 4) | 0x4de690 | MULTIEQUAL@0x4de5ec |
| in_w14 | (register, 0x4070, 4) | 0x4de628 | INT_SLESS@0x4de62c, INT_SEXT@0x4de630, INT_SEXT@0x4de638, MULTIEQUAL@0x4de690, MULTIEQU... |
| in_w14 | (register, 0x4070, 4) | 0x4de5ec | MULTIEQUAL@0x4de628, MULTIEQUAL@0x4de690 |
| in_w14 | (register, 0x4070, 4) | 0x4de624 | MULTIEQUAL@0x4de628 |
| lVar7 | (register, 0x4040, 8) | 0x4de5ec | PTRADD@0x4de5f0, PTRADD@0x4de61c, PTRADD@0x4de610, PTRADD@0x4de65c, INT_ADD@0x4de690 |
| lVar7 | (register, 0x40c8, 8) | 0x4de6bc | INT_ADD@0x4de704 |
| lVar10 | (register, 0x4088, 8) | 0x4de668 | INT_ADD@0x4de66c |
| in_w15 | (register, 0x4078, 4) | 0x4de690 | MULTIEQUAL@0x4de5ec |
| in_w15 | (register, 0x4078, 4) | 0x4de628 | INT_SLESS@0x4de62c, INT_SEXT@0x4de63c, MULTIEQUAL@0x4de690, MULTIEQUAL@0x4de690, MULTIE... |
| in_w15 | (register, 0x4078, 4) | 0x4de5ec | MULTIEQUAL@0x4de628, MULTIEQUAL@0x4de690 |
| lVar9 | (register, 0x4090, 8) | 0x4de668 | INT_ADD@0x4de670, INT_ADD@0x4de67c |

### SSA Def-Use Graph

Nodes: 47 | Edges: 123

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4de598 | — |
| block_1 | BlockNode | B1 | 0x4de5ec | — |
| block_2 | BlockNode | B2 | 0x4de5f8 | — |
| block_3 | BlockNode | B3 | 0x4de618 | — |
| block_4 | BlockNode | B4 | 0x4de604 | — |
| block_5 | BlockNode | B5 | 0x4de608 | — |
| block_6 | BlockNode | B6 | 0x4de624 | — |
| block_7 | BlockNode | B7 | 0x4de628 | — |
| block_8 | BlockNode | B8 | 0x4de630 | — |
| block_9 | BlockNode | B9 | 0x4de654 | — |
| block_10 | BlockNode | B10 | 0x4de668 | — |
| block_11 | BlockNode | B11 | 0x4de690 | — |
| block_12 | BlockNode | B12 | 0x4de69c | — |
| block_13 | BlockNode | B13 | 0x4de6a4 | — |
| block_14 | BlockNode | B14 | 0x4de6bc | — |
| block_15 | BlockNode | B15 | 0x4de72c | — |
| block_16 | BlockNode | B16 | 0x4de6f8 | — |
| block_17 | BlockNode | B17 | 0x4de72c | — |
| stmt_0 | StmtNode | assignment | 0x4de5d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4de5ec | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4de5ec | 2 |
| expr_5 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4de5ec | 3 |
| expr_7 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4de5f0 | 4 |
| expr_9 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4de5f0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4de5f0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4de5f4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4de5f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4de690, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4de5fc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4de600 | 10 |
| expr_21 | ExprNode | None (ram, 0x4de618, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4de604 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4de604 | 12 |
| expr_25 | ExprNode | None (ram, 0x4de628, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4de60c | 13 |
| expr_27 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4de610 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4de610 | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (unique, 0x100001cf, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | branch | 0x4de614 | 16 |
| expr_33 | ExprNode | None (ram, 0x4de624, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4de61c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4de61c | 18 |
| expr_37 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4de61c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4de620 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4de624 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4de624 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4de624 | 23 |
| expr_47 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000ee, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4de628 | 24 |
| expr_49 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4de628 | 25 |
| expr_51 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4de62c | 26 |
| expr_53 | ExprNode | (unique, 0x2200, 1) (register, 0x4070, 4), (register, 0x4078, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4de62c | 27 |
| expr_55 | ExprNode | None (ram, 0x4de690, 1), (unique, 0x2200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4de630 | 28 |
| expr_57 | ExprNode | (unique, 0x6db00, 8) (register, 0x4070, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4de634 | 29 |
| expr_59 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4de634 | 30 |
| expr_61 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4088, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x4de634 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e7, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4de634 | 32 |
| expr_65 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4de638 | 33 |
| expr_67 | ExprNode | (register, 0x4088, 8) (register, 0x4070, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4de63c | 34 |
| expr_69 | ExprNode | (register, 0x4090, 8) (register, 0x4078, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4de640 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4de644 | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a700, 2), (const, 0xfdff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4de648 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4090, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4de64c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (unique, 0x24900, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4de64c | 39 |
| expr_79 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4de650 | 40 |
| expr_81 | ExprNode | None (ram, 0x4de690, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4de654 | 41 |
| expr_83 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4de658 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4088, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4de65c | 43 |
| expr_87 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4de65c | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000156, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x4de660 | 45 |
| expr_91 | ExprNode | (register, 0x4088, 8) (register, 0x4090, 8), (register, 0x4088, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4de664 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4de668 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4de668 | 48 |
| expr_97 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4de668 | 49 |
| expr_99 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4de66c | 50 |
| expr_101 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4de670 | 51 |
| expr_103 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4de670 | 52 |
| expr_105 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (register, 0x4090, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4de670 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4de670 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4de674 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4de678 | 56 |
| expr_113 | ExprNode | (unique, 0x10000287, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4de678 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4de678 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000287, 2), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4de67c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4de680 | 60 |
| expr_121 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_122 | StmtNode | store | 0x4de684 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4de684 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4de684 | 63 |
| expr_127 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4de688 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4de68c | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4de68c | 66 |
| expr_133 | ExprNode | None (ram, 0x4de668, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4de690 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4de690 | 68 |
| expr_137 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x4de690 | 69 |
| expr_139 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x4de694 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x48, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4de698 | 71 |
| expr_143 | ExprNode | None (ram, 0x4de5ec, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4de6a0 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4de6a0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4de72c, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4de6a4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (register, 0x4010, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4de6b4 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4de6b8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000289, 8) (register, 0x4018, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4de6bc | 77 |
| expr_155 | ExprNode | (register, 0x4098, 8) (unique, 0x10000289, 8), (unique, 0x10000291, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4de6bc | 78 |
| expr_157 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4de6e8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x4de6ec | 80 |
| expr_161 | ExprNode | (unique, 0x56300, 4) (unique, 0x100002c1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4de6ec | 81 |
| expr_163 | ExprNode | (unique, 0x100002c1, 4) (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4de6f0 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4de6f4 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4de6f4 | 84 |
| expr_169 | ExprNode | None (ram, 0x4de72c, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4de6f8 | 85 |
| expr_171 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4de6f8 | 86 |
| expr_173 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4de6fc | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4de6fc | 88 |
| expr_177 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4de6fc | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_180 | StmtNode | assignment | 0x4de700 | 90 |
| expr_181 | ExprNode | (unique, 0x10000065, 4) (unique, 0x100002c5, 4), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4de700 | 91 |
| expr_183 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000065, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4de700 | 92 |
| expr_185 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000065, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4de700 | 93 |
| expr_187 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000065, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4de700 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c5, 4) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4de704 | 95 |
| expr_191 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4de710 | 96 |
| expr_193 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4de710 | 97 |
| expr_195 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4040, 8), (unique, 0x10000237, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x4de710 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024f, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4de710 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4de714 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4de714 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4040, 8), (unique, 0x1000023f, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x4de714 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025f, 8), (const, 0x22, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4de718 | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x200, 2) | — | — |
| stmt_208 | StmtNode | store | 0x4de71c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x59b00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4de71c | 105 |
| expr_211 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4de720 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4de720 | 107 |
| expr_215 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4040, 8), (unique, 0x10000247, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x4de720 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026f, 8), (const, 0x22, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4de724 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4de724 | 110 |
| expr_221 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4de728 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (register, 0x40c8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x4de728 | 112 |
| expr_225 | ExprNode | None (ram, 0x4de6bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4de728 | 113 |
| expr_227 | ExprNode | (unique, 0x10000291, 8) (register, 0x4098, 8) | — | — |
| stmt_228 | StmtNode | return | 0x4de748 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | return | 0x4de748 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4de5d4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4de5ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4de5ec | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 3 | 0x4de5ec | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 4 | 0x4de5f0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4de5f0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4de5f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4de5f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4de5f4 | if ((unique, 0x31600, 1)) goto (ram, 0x4de690, 1) |  | (ram, 0x4de690, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4de5fc | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 10 | 0x4de600 | if ((register, 0x108, 1)) goto (ram, 0x4de618, 1) |  | (ram, 0x4de618, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4de604 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4de604 | if ((unique, 0x31300, 1)) goto (ram, 0x4de628, 1) |  | (ram, 0x4de628, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4de60c | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4de610 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 15 | 0x4de610 | (register, 0x4078, 8) = ptradd((unique, 0x100001cf, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4078, 8) | (unique, 0x100001cf, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4de614 | branch((ram, 0x4de624, 1)) |  | (ram, 0x4de624, 1) | inferred |
| 17 | 0x4de61c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4de61c | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 19 | 0x4de61c | (unique, 0xc000, 8) = ptradd((unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4de620 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 21 | 0x4de624 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 22 | 0x4de624 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x48f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x4de624 | (unique, 0x100001cf, 8) = phi((unique, 0x100000ee, 8), (unique, 0x1000013e, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000ee, 8), (unique, 0x1000013e, 8) | inferred |
| 24 | 0x4de628 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 25 | 0x4de628 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x48f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x4de62c | (unique, 0x2200, 1) = int_sless((register, 0x4070, 4), (register, 0x4078, 4)) | (unique, 0x2200, 1) | (register, 0x4070, 4), (register, 0x4078, 4) | inferred |
| 27 | 0x4de62c | if ((unique, 0x2200, 1)) goto (ram, 0x4de690, 1) |  | (ram, 0x4de690, 1), (unique, 0x2200, 1) | inferred |
| 28 | 0x4de630 | (unique, 0x6db00, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x6db00, 8) | (register, 0x4070, 4) | inferred |
| 29 | 0x4de634 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 30 | 0x4de634 | (unique, 0x100001e7, 8) = ptradd((register, 0x4088, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x100001e7, 8) | (register, 0x4088, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 31 | 0x4de634 | (register, 0x4000, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100001e7, 8), (const, 0x20, 8) | inferred |
| 32 | 0x4de634 | (unique, 0x10000299, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x4de638 | (register, 0x4088, 8) = int_sext((register, 0x4070, 4)) | (register, 0x4088, 8) | (register, 0x4070, 4) | inferred |
| 34 | 0x4de63c | (register, 0x4090, 8) = int_sext((register, 0x4078, 4)) | (register, 0x4090, 8) | (register, 0x4078, 4) | inferred |
| 35 | 0x4de640 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 36 | 0x4de644 | (unique, 0x24900, 2) = int_and((unique, 0x4a700, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a700, 2), (const, 0xfdff, 2) | inferred |
| 37 | 0x4de648 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4090, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4090, 8) | inferred |
| 38 | 0x4de64c | *((unique, 0x100002a1, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (unique, 0x24900, 2) | exact |
| 39 | 0x4de64c | (unique, 0x100002a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x4de650 | if ((register, 0x108, 1)) goto (ram, 0x4de690, 1) |  | (ram, 0x4de690, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4de654 | (register, 0x4090, 8) = (register, 0x4090, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xffffffffffffffff, 8) | exact |
| 42 | 0x4de658 | (register, 0x4000, 8) = int_mult((register, 0x4088, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (register, 0x4088, 8), (const, 0x28, 8) | inferred |
| 43 | 0x4de65c | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 44 | 0x4de65c | (unique, 0x24100, 8) = ptradd((unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000156, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4de660 | (register, 0x4088, 8) = (register, 0x4090, 8) - (register, 0x4088, 8) | (register, 0x4088, 8) | (register, 0x4090, 8), (register, 0x4088, 8) | exact |
| 46 | 0x4de664 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | exact |
| 47 | 0x4de668 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 48 | 0x4de668 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 49 | 0x4de668 | (register, 0x4090, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x4de66c | (register, 0x4088, 8) = (register, 0x4088, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | exact |
| 51 | 0x4de670 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4de670 | (unique, 0x100002b1, 8) = (unique, 0x100002a9, 8) + (register, 0x4090, 8) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (register, 0x4090, 8) | exact |
| 53 | 0x4de670 | (unique, 0x100002a9, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100001f7, 8) | inferred |
| 54 | 0x4de670 | (unique, 0x24100, 8) = cast((unique, 0x100002b1, 8)) | (unique, 0x24100, 8) | (unique, 0x100002b1, 8) | inferred |
| 55 | 0x4de674 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 56 | 0x4de678 | (unique, 0x10000287, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000287, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4de678 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 58 | 0x4de678 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000287, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000287, 2), (const, 0x0, 4) | inferred |
| 59 | 0x4de67c | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x28, 8) | exact |
| 60 | 0x4de680 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 61 | 0x4de684 | *((unique, 0x100002b9, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x4a100, 1) | exact |
| 62 | 0x4de684 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 63 | 0x4de684 | (unique, 0x100002b9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002b9, 8) | (unique, 0xbc00, 8) | inferred |
| 64 | 0x4de688 | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 65 | 0x4de68c | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4de68c | if ((unique, 0x31400, 1)) goto (ram, 0x4de668, 1) |  | (ram, 0x4de668, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x4de690 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 68 | 0x4de690 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)... | inferred |
| 69 | 0x4de690 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)... | inferred |
| 70 | 0x4de694 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x48, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 71 | 0x4de698 | if ((register, 0x108, 1)) goto (ram, 0x4de5ec, 1) |  | (ram, 0x4de5ec, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4de6a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 73 | 0x4de6a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4de72c, 1) |  | (ram, 0x4de72c, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x4de6a4 | (register, 0x4040, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4040, 8) | (register, 0x4010, 4) | inferred |
| 75 | 0x4de6b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 76 | 0x4de6b8 | (unique, 0x10000289, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000289, 8) | (register, 0x4018, 8) | inferred |
| 77 | 0x4de6bc | (register, 0x4098, 8) = phi((unique, 0x10000289, 8), (unique, 0x10000291, 8)) | (register, 0x4098, 8) | (unique, 0x10000289, 8), (unique, 0x10000291, 8) | inferred |
| 78 | 0x4de6bc | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 79 | 0x4de6e8 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x5060, 4), (register, 0x4020, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4030, 1), (register, 0x4038, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 80 | 0x4de6ec | (unique, 0x56300, 4) = int_negate((unique, 0x100002c1, 4)) | (unique, 0x56300, 4) | (unique, 0x100002c1, 4) | inferred |
| 81 | 0x4de6ec | (unique, 0x100002c1, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002c1, 4) | (register, 0x4000, 4) | inferred |
| 82 | 0x4de6f0 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 83 | 0x4de6f4 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 84 | 0x4de6f4 | if ((unique, 0x31500, 1)) goto (ram, 0x4de72c, 1) |  | (ram, 0x4de72c, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x4de6f8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 86 | 0x4de6f8 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x4de6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4de6fc | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 89 | 0x4de6fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000186, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4de700 | (unique, 0x10000065, 4) = int_right((unique, 0x100002c5, 4), (const, 0x10, 8)) | (unique, 0x10000065, 4) | (unique, 0x100002c5, 4), (const, 0x10, 8) | inferred |
| 91 | 0x4de700 | (unique, 0x10000237, 8) = int_zext((unique, 0x10000065, 4)) | (unique, 0x10000237, 8) | (unique, 0x10000065, 4) | inferred |
| 92 | 0x4de700 | (unique, 0x1000023f, 8) = int_zext((unique, 0x10000065, 4)) | (unique, 0x1000023f, 8) | (unique, 0x10000065, 4) | inferred |
| 93 | 0x4de700 | (unique, 0x10000247, 8) = int_zext((unique, 0x10000065, 4)) | (unique, 0x10000247, 8) | (unique, 0x10000065, 4) | inferred |
| 94 | 0x4de700 | (unique, 0x100002c5, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002c5, 4) | (register, 0x4000, 4) | inferred |
| 95 | 0x4de704 | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 96 | 0x4de710 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 97 | 0x4de710 | (unique, 0x1000024f, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000237, 8), (const, 0x28, 8)) | (unique, 0x1000024f, 8) | (register, 0x4040, 8), (unique, 0x10000237, 8), (const, 0x28, 8) | inferred |
| 98 | 0x4de710 | (register, 0x4040, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x1000024f, 8), (const, 0x20, 8) | inferred |
| 99 | 0x4de710 | (unique, 0x100002c9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c9, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x4de714 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x4de714 | (unique, 0x1000025f, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000023f, 8), (const, 0x28, 8)) | (unique, 0x1000025f, 8) | (register, 0x4040, 8), (unique, 0x1000023f, 8), (const, 0x28, 8) | inferred |
| 102 | 0x4de714 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025f, 8), (const, 0x22, 8) | inferred |
| 103 | 0x4de718 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x200, 2) | inferred |
| 104 | 0x4de71c | *((unique, 0x100002d1, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x59b00, 2) | exact |
| 105 | 0x4de71c | (unique, 0x100002d1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x4de720 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 107 | 0x4de720 | (unique, 0x1000026f, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000247, 8), (const, 0x28, 8)) | (unique, 0x1000026f, 8) | (register, 0x4040, 8), (unique, 0x10000247, 8), (const, 0x28, 8) | inferred |
| 108 | 0x4de720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026f, 8), (const, 0x22, 8) | inferred |
| 109 | 0x4de724 | *((register, 0x4098, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 4) | exact |
| 110 | 0x4de724 | (register, 0x4098, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4de728 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x40c8, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x40c8, 8) | inferred |
| 112 | 0x4de728 | if ((unique, 0x2800, 1)) goto (ram, 0x4de6bc, 1) |  | (ram, 0x4de6bc, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x4de728 | (unique, 0x10000291, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000291, 8) | (register, 0x4098, 8) | inferred |
| 114 | 0x4de748 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x4de748 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4de598\n0x4de5e8"]
    BB1["Block 1\n0x4de5ec\n0x4de5f4"]
    BB2["Block 2\n0x4de5f8\n0x4de600"]
    BB3["Block 3\n0x4de618\n0x4de620"]
    BB4["Block 4\n0x4de604\n0x4de604"]
    BB5["Block 5\n0x4de608\n0x4de614"]
    BB6["Block 6\n0x4de624\n0x4de624"]
    BB7["Block 7\n0x4de628\n0x4de62c"]
    BB8["Block 8\n0x4de630\n0x4de650"]
    BB9["Block 9\n0x4de654\n0x4de664"]
    BB10["Block 10\n0x4de668\n0x4de68c"]
    BB11["Block 11\n0x4de690\n0x4de698"]
    BB12["Block 12\n0x4de69c\n0x4de6a0"]
    BB13["Block 13\n0x4de6a4\n0x4de6b8"]
    BB14["Block 14\n0x4de6bc\n0x4de6f4"]
    BB15["Block 15\n0x4de72c\n0x4de748"]
    BB16["Block 16\n0x4de6f8\n0x4de728"]
    BB17["Block 17\n0x4de72c\n0x4de748"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB1
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4de598 | 0x4de5e8 | 0 | 1 |
| 1 | 0x4de5ec | 0x4de5f4 | 2 | 2 |
| 2 | 0x4de5f8 | 0x4de600 | 1 | 2 |
| 3 | 0x4de618 | 0x4de620 | 1 | 1 |
| 4 | 0x4de604 | 0x4de604 | 1 | 2 |
| 5 | 0x4de608 | 0x4de614 | 1 | 1 |
| 6 | 0x4de624 | 0x4de624 | 2 | 1 |
| 7 | 0x4de628 | 0x4de62c | 2 | 2 |
| 8 | 0x4de630 | 0x4de650 | 1 | 2 |
| 9 | 0x4de654 | 0x4de664 | 1 | 1 |
| 10 | 0x4de668 | 0x4de68c | 2 | 2 |
| 11 | 0x4de690 | 0x4de698 | 4 | 2 |
| 12 | 0x4de69c | 0x4de6a0 | 1 | 2 |
| 13 | 0x4de6a4 | 0x4de6b8 | 1 | 1 |
| 14 | 0x4de6bc | 0x4de6f4 | 2 | 2 |
| 15 | 0x4de72c | 0x4de748 | 1 | 0 |
| 16 | 0x4de6f8 | 0x4de728 | 1 | 2 |
| 17 | 0x4de72c | 0x4de748 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4de598\n0x4de5eb"]
    BB1["Block 1\n0x4de5ec\n0x4de5f7"]
    BB2["Block 2\n0x4de5f8\n0x4de603"]
    BB3["Block 3\n0x4de604\n0x4de607"]
    BB4["Block 4\n0x4de608\n0x4de617"]
    BB5["Block 5\n0x4de618\n0x4de623"]
    BB6["Block 6\n0x4de624\n0x4de627"]
    BB7["Block 7\n0x4de628\n0x4de62f"]
    BB8["Block 8\n0x4de630\n0x4de653"]
    BB9["Block 9\n0x4de654\n0x4de667"]
    BB10["Block 10\n0x4de668\n0x4de68f"]
    BB11["Block 11\n0x4de690\n0x4de69b"]
    BB12["Block 12\n0x4de69c\n0x4de6a3"]
    BB13["Block 13\n0x4de6a4\n0x4de6bb"]
    BB14["Block 14\n0x4de6bc\n0x4de6f7"]
    BB15["Block 15\n0x4de6f8\n0x4de72b"]
    BB16["Block 16\n0x4de72c\n0x4de74b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4de598 | 0x4de5eb | 21 |
| 1 | 0x4de5ec | 0x4de5f7 | 3 |
| 2 | 0x4de5f8 | 0x4de603 | 3 |
| 3 | 0x4de604 | 0x4de607 | 1 |
| 4 | 0x4de608 | 0x4de617 | 4 |
| 5 | 0x4de618 | 0x4de623 | 3 |
| 6 | 0x4de624 | 0x4de627 | 1 |
| 7 | 0x4de628 | 0x4de62f | 2 |
| 8 | 0x4de630 | 0x4de653 | 9 |
| 9 | 0x4de654 | 0x4de667 | 5 |
| 10 | 0x4de668 | 0x4de68f | 10 |
| 11 | 0x4de690 | 0x4de69b | 3 |
| 12 | 0x4de69c | 0x4de6a3 | 2 |
| 13 | 0x4de6a4 | 0x4de6bb | 6 |
| 14 | 0x4de6bc | 0x4de6f7 | 15 |
| 15 | 0x4de6f8 | 0x4de72b | 13 |
| 16 | 0x4de72c | 0x4de74b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 1 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 16 |
| 12 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | NoOfNodes | typedef Int32 sdword |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | CutoffDist | float |
| parameter | ClosestNodes | CNodeAddress * |
| parameter | bIgnoreBetweenLevels | bool |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | bWaterNode | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4098, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RecordNodesClosestToCoors["RecordNodesClosestToCoors"]
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    RecordNodesClosestToCoors -->|"call"| FindNodeClosestToCoors_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de6e8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872298` | — | — | INDIRECTION | No | Yes |
| `0x8b6b30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPathFind::RecordNodesClosestToCoors | CPathFind | WRITE | Yes | Yes |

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

