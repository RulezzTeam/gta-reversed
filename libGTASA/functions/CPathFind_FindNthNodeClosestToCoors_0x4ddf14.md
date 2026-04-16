# Function: `FindNthNodeClosestToCoors`

> **Qualified Name:** `CPathFind::FindNthNodeClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ddf14` |
| **Signature** | `CNodeAddress FindNthNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, Int32 N, bool bWaterNode, bool bIgnoreInteriors, CNodeAddress * pNMinus1th)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x4ddf14` .. `0x4de0fb` |

## Function Metadata

**Comment:**

pathfind.cpp:3869
DWARF DIE: 5976f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CNodeAddress FindNthNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, Int32 N, bool bWaterNode, bool bIgnoreInteriors, CNodeAddress * pNMinus1th)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ddf14
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNthNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, Int32 N, bool bWaterNode, bool bIgnoreInteriors, CNodeAddress * pNMinus1th)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ushort * | ushort
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CPathFind * | CPathFind
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: CPathNode * | CPathNode
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 */

/* pathfind.cpp:3869
   DWARF DIE: 5976f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CNodeAddress FindNthNodeClosestToCoors(CPathFind * this, CVector
   SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool
   bIgnoreBetweenLevels, Int32 N, bool bWaterNode, bool bIgnoreInteriors, CNodeAddress * pNMinus1th)
    */

CNodeAddress __thiscall
CPathFind::FindNthNodeClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,float CutoffDist,
          bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,Int32 N,bool bWaterNode,
          bool bIgnoreInteriors,CNodeAddress *pNMinus1th)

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
  int iVar11;
  
                    /* Unresolved local var: Int32 Region@[???]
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
LAB_004ddfa8:
        in_w15 = pIVar4[lVar7];
      }
      else if (GraphType == '\0') {
        in_w14 = 0;
        pIVar4 = this->NumNodesCarNodes;
        goto LAB_004ddfa8;
      }
      if (in_w14 < in_w15) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPathNode * pNode@[???] */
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
      if (0 < N) {
        iVar11 = N + 1;
        do {
          CVar5 = FindNodeClosestToCoors
                            (this,SearchCoors,GraphType,CutoffDist,bIgnoreSwitchedOff,false,true,
                             bWaterNode,bIgnoreInteriors);
          if (pNMinus1th != (CNodeAddress *)0x0) {
            *pNMinus1th = CVar5;
          }
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
          if ((~(uint)CVar5 & 0xffff) == 0) {
            return CVar5;
          }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
          pCVar8 = this->pNodes[CVar5.Region];
          uVar3 = (uint)CVar5 >> 0x10;
          iVar11 = iVar11 + -1;
          uVar2 = pCVar8[uVar3].field_0x22;
          *(ushort *)&pCVar8[uVar3].field_0x20 = *(ushort *)&pCVar8[uVar3].field_0x20 | 0x200;
          pCVar8[uVar3].field_0x22 = uVar2;
        } while (1 < iVar11);
      }
      CVar5 = FindNodeClosestToCoors
                        (this,SearchCoors,GraphType,CutoffDist,bIgnoreSwitchedOff,false,true,
                         bWaterNode,false);
      return CVar5;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ddf58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ddf70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4ddf70` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4ddf70` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4ddf74` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4ddf74` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ddf74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ddf78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4ddf78` | **CBRANCH** | `` | `(ram, 0x4de014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ddf80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10 | `0x4ddf84` | **CBRANCH** | `` | `(ram, 0x4ddf9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ddf88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x4ddf88` | **CBRANCH** | `` | `(ram, 0x4ddfac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4ddf90` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4ddf94` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4ddf94` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ddf98` | **BRANCH** | `` | `(ram, 0x4ddfa8, 1)` | Unconditional jump to target address |
| 17 | `0x4ddfa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x4ddfa0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ddfa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4ddfa4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ddfa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 22 | `0x4ddfa8` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4ddfa8` | **MULTIEQUAL** | `(unique, 0x100001d9, 8)` | `(unique, 0x10000100, 8), (unique, 0x10000150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4ddfac` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4ddfac` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4ddfb0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Signed integer less-than (<) |
| 27 | `0x4ddfb0` | **CBRANCH** | `` | `(ram, 0x4de014, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4ddfb4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4ddfb8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 30 | `0x4ddfb8` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4088, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4ddfb8` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x100001f1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4ddfb8` | **CAST** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x4ddfbc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(register, 0x4070, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4ddfc0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4ddfc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x4ddfc8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a700, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 37 | `0x4ddfcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4090, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4ddfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 39 | `0x4ddfd0` | **CAST** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x4ddfd4` | **CBRANCH** | `` | `(ram, 0x4de014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4ddfd8` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 42 | `0x4ddfdc` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4088, 8), (const, 0x28, 8)` | Integer multiplication |
| 43 | `0x4ddfe0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ddfe0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4ddfe4` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x4090, 8), (register, 0x4088, 8)` | Integer subtraction |
| 46 | `0x4ddfe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Integer addition |
| 47 | `0x4ddfec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 48 | `0x4ddfec` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4ddfec` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4ddff0` | **INT_ADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 51 | `0x4ddff4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4ddff4` | **INT_ADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (register, 0x4090, 8)` | Integer addition |
| 53 | `0x4ddff4` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 54 | `0x4ddff4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 55 | `0x4ddff8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 56 | `0x4ddffc` | **LOAD** | `(unique, 0x10000291, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 57 | `0x4ddffc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4ddffc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000291, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x4de000` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x28, 8)` | Integer addition |
| 60 | `0x4de004` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 61 | `0x4de008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 62 | `0x4de008` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4de008` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 64 | `0x4de00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 65 | `0x4de010` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x4de010` | **CBRANCH** | `` | `(ram, 0x4ddfec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4de014` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x4de014` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4de014` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4de018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x48, 8)` | Integer equality comparison (==) |
| 71 | `0x4de01c` | **CBRANCH** | `` | `(ram, 0x4ddf70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4de024` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 73 | `0x4de024` | **CBRANCH** | `` | `(ram, 0x4de0a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4de028` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Integer addition |
| 75 | `0x4de034` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4de060` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 77 | `0x4de064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x4de064` | **CBRANCH** | `` | `(ram, 0x4de06c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4de068` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4000, 4)` | Store value to memory address |
| 80 | `0x4de06c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100002bb, 4)` | Bitwise NOT (one's complement) |
| 81 | `0x4de06c` | **CAST** | `(unique, 0x100002bb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 82 | `0x4de070` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 83 | `0x4de074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x4de074` | **CBRANCH** | `` | `(ram, 0x4de0d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4de078` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4de078` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x4de07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4de07c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4de07c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4de080` | **INT_RIGHT** | `(unique, 0x1000007e, 4)` | `(unique, 0x100002bf, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 91 | `0x4de080` | **INT_ZEXT** | `(unique, 0x10000241, 8)` | `(unique, 0x1000007e, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x4de080` | **INT_ZEXT** | `(unique, 0x10000249, 8)` | `(unique, 0x1000007e, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4de080` | **INT_ZEXT** | `(unique, 0x10000251, 8)` | `(unique, 0x1000007e, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x4de080` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 95 | `0x4de084` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x4de090` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 97 | `0x4de090` | **PTRADD** | `(unique, 0x10000259, 8)` | `(register, 0x4040, 8), (unique, 0x10000241, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4de090` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000259, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4de090` | **CAST** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 100 | `0x4de094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x4de094` | **PTRADD** | `(unique, 0x10000269, 8)` | `(register, 0x4040, 8), (unique, 0x10000249, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4de094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000269, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4de098` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a700, 2), (const, 0x200, 2)` | Bitwise OR |
| 104 | `0x4de09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 105 | `0x4de09c` | **CAST** | `(unique, 0x100002cb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x4de0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 107 | `0x4de0a0` | **PTRADD** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8), (unique, 0x10000251, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4de0a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000279, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4de0a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 110 | `0x4de0a4` | **CBRANCH** | `` | `(ram, 0x4de034, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4de0d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 112 | `0x4de0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 113 | `0x4de0f8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 114 | `0x4de0f8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 115 | `0x4de0f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| bIgnoreSwitchedOff | (register, 0x4010, 1) | ? | — | 272 | 359 | 87 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 272 | 359 | 87 |
| N | (register, 0x4020, 4) | ? | — | 237 | 242 | 5 |
| bIgnoreBetweenLevels | (register, 0x4018, 1) | ? | — | — | — | — |
| puVar1 | (unique, 0x24100, 8) | ? | — | 186 | 1390 | 1204 |
| bIgnoreInteriors | (register, 0x4030, 1) | ? | — | 272 | 272 | 0 |
| bWaterNode | (register, 0x4028, 1) | ? | — | 272 | 359 | 87 |
| pNMinus1th | (register, 0x4038, 8) | ? | — | 273 | 276 | 3 |
| this | (register, 0x4000, 8) | ? | — | 272 | 1354 | 1082 |
| in_w15 | (unique, 0x48f00, 4) | ? | — | 114 | 1182 | 1068 |
| in_w15 | (register, 0x4078, 4) | ? | — | 1183 | 1184 | 1 |
| in_w15 | (register, 0x4078, 4) | ? | — | 125 | 1183 | 1058 |
| in_w15 | (register, 0x4078, 4) | ? | — | 1182 | 1184 | 2 |
| in_w15 | (register, 0x4078, 4) | ? | — | 1184 | 1184 | 0 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 171 | 935 | 764 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 194 | 935 | 741 |
| lVar9 | (register, 0x4088, 8) | ? | — | 134 | 167 | 33 |
| lVar9 | (register, 0x4090, 8) | ? | — | 194 | 1369 | 1175 |
| lVar10 | (register, 0x4088, 8) | ? | — | 177 | 923 | 746 |
| lVar10 | (register, 0x4088, 8) | ? | — | 167 | 923 | 756 |
| lVar10 | (register, 0x4088, 8) | ? | — | 177 | 923 | 746 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 242 | 1213 | 971 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 303 | 1213 | 910 |
| iVar11 | (register, 0x40c8, 4) | ? | — | 303 | 1213 | 910 |
| puVar6 | (register, 0x4000, 8) | ? | — | 1367 | 1388 | 21 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 211 | 854 | 643 |
| lVar7 | (register, 0x4040, 8) | ? | — | 211 | 1385 | 1174 |
| lVar7 | (register, 0x4040, 8) | ? | — | 62 | 854 | 792 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 295 | 1383 | 1088 |
| in_w14 | (unique, 0x48f00, 4) | ? | — | 423 | 1176 | 753 |
| in_w14 | (register, 0x4070, 4) | ? | — | 1178 | 1179 | 1 |
| in_w14 | (register, 0x4070, 4) | ? | — | 125 | 1178 | 1053 |
| in_w14 | (register, 0x4070, 4) | ? | — | 1177 | 1179 | 2 |
| in_w14 | (register, 0x4070, 4) | ? | — | 1176 | 1177 | 1 |
| in_w14 | (register, 0x4070, 4) | ? | — | 1175 | 1176 | 1 |
| in_w14 | (register, 0x4070, 4) | ? | — | 1179 | 1179 | 0 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 321 | 330 | 9 |
| uVar3 | (unique, 0x1000007e, 4) | ? | — | 1222 | 1378 | 156 |
| GraphType | (register, 0x4008, 1) | ? | — | 87 | 359 | 272 |
| pIVar4 | (unique, 0x10000100, 8) | ? | — | 1335 | 1363 | 28 |
| pIVar4 | (unique, 0x10000150, 8) | ? | — | 1345 | 1363 | 18 |
| pIVar4 | (unique, 0x100001d9, 8) | ? | — | 1363 | 1385 | 22 |
| CVar5 | (register, 0x4000, 4) | ? | — | 272 | 1393 | 1121 |
| CVar5 | (register, 0x4000, 4) | ? | — | 359 | 758 | 399 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 272 | 359 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreSwitchedOff | bool | 1 |
| CutoffDist | float | 1 |
| N | typedef Int32 sdword | 1 |
| bIgnoreBetweenLevels | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| bWaterNode | bool | 1 |
| pNMinus1th | CNodeAddress * | 1 |
| this | CPathFind * | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar5 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |
| CVar5 | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_w15 | (register, 0x4078, 4) | 0x4de014 | MULTIEQUAL@0x4ddf70 |
| in_w15 | (register, 0x4078, 4) | 0x4ddfac | INT_SLESS@0x4ddfb0, INT_SEXT@0x4ddfc0, MULTIEQUAL@0x4de014, MULTIEQUAL@0x4de014, MULTIE... |
| in_w15 | (register, 0x4078, 4) | 0x4ddf70 | MULTIEQUAL@0x4ddfac, MULTIEQUAL@0x4de014 |
| lVar9 | (register, 0x4090, 8) | 0x4ddfec | INT_ADD@0x4ddff4, INT_ADD@0x4de000 |
| lVar10 | (register, 0x4088, 8) | 0x4ddfec | INT_ADD@0x4ddff0 |
| iVar11 | (register, 0x40c8, 4) | 0x4de034 | INT_ADD@0x4de084 |
| lVar7 | (register, 0x4040, 8) | 0x4ddf70 | PTRADD@0x4ddf74, PTRADD@0x4ddfa0, PTRADD@0x4ddf94, PTRADD@0x4ddfe0, INT_ADD@0x4de014 |
| in_w14 | (register, 0x4070, 4) | 0x4de014 | MULTIEQUAL@0x4ddf70 |
| in_w14 | (register, 0x4070, 4) | 0x4ddfac | INT_SLESS@0x4ddfb0, INT_SEXT@0x4ddfb4, INT_SEXT@0x4ddfbc, MULTIEQUAL@0x4de014, MULTIEQU... |
| in_w14 | (register, 0x4070, 4) | 0x4ddf70 | MULTIEQUAL@0x4ddfac, MULTIEQUAL@0x4de014 |
| in_w14 | (register, 0x4070, 4) | 0x4ddfa8 | MULTIEQUAL@0x4ddfac |
| pIVar4 | (unique, 0x100001d9, 8) | 0x4ddfa8 | PTRADD@0x4ddf94 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 126

## Decompiler AST

Nodes: 253 | Edges: 252

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ddf14 | — |
| block_1 | BlockNode | B1 | 0x4ddf70 | — |
| block_2 | BlockNode | B2 | 0x4ddf7c | — |
| block_3 | BlockNode | B3 | 0x4ddf9c | — |
| block_4 | BlockNode | B4 | 0x4ddf88 | — |
| block_5 | BlockNode | B5 | 0x4ddf8c | — |
| block_6 | BlockNode | B6 | 0x4ddfa8 | — |
| block_7 | BlockNode | B7 | 0x4ddfac | — |
| block_8 | BlockNode | B8 | 0x4ddfb4 | — |
| block_9 | BlockNode | B9 | 0x4ddfd8 | — |
| block_10 | BlockNode | B10 | 0x4ddfec | — |
| block_11 | BlockNode | B11 | 0x4de014 | — |
| block_12 | BlockNode | B12 | 0x4de020 | — |
| block_13 | BlockNode | B13 | 0x4de028 | — |
| block_14 | BlockNode | B14 | 0x4de034 | — |
| block_15 | BlockNode | B15 | 0x4de068 | — |
| block_16 | BlockNode | B16 | 0x4de06c | — |
| block_17 | BlockNode | B17 | 0x4de0d8 | — |
| block_18 | BlockNode | B18 | 0x4de078 | — |
| block_19 | BlockNode | B19 | 0x4de0a8 | — |
| stmt_0 | StmtNode | assignment | 0x4ddf58 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ddf70 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ddf70 | 2 |
| expr_5 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ddf70 | 3 |
| expr_7 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4ddf74 | 4 |
| expr_9 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ddf74 | 5 |
| expr_11 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ddf74 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ddf78 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4ddf78 | 8 |
| expr_17 | ExprNode | None (ram, 0x4de014, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ddf80 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4ddf84 | 10 |
| expr_21 | ExprNode | None (ram, 0x4ddf9c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ddf88 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4ddf88 | 12 |
| expr_25 | ExprNode | None (ram, 0x4ddfac, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ddf90 | 13 |
| expr_27 | ExprNode | (register, 0x4070, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ddf94 | 14 |
| expr_29 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ddf94 | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (unique, 0x100001d9, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | branch | 0x4ddf98 | 16 |
| expr_33 | ExprNode | None (ram, 0x4ddfa8, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4ddfa0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ddfa0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ddfa0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4ddfa4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4ddfa8 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ddfa8 | 22 |
| expr_45 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ddfa8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x10000100, 8), (unique, 0x10000150, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ddfac | 24 |
| expr_49 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ddfac | 25 |
| expr_51 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ddfb0 | 26 |
| expr_53 | ExprNode | (unique, 0x2200, 1) (register, 0x4070, 4), (register, 0x4078, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4ddfb0 | 27 |
| expr_55 | ExprNode | None (ram, 0x4de014, 1), (unique, 0x2200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ddfb4 | 28 |
| expr_57 | ExprNode | (unique, 0x6db00, 8) (register, 0x4070, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4ddfb8 | 29 |
| expr_59 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ddfb8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4088, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x4ddfb8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100001f1, 8), (const, 0x20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ddfb8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ddfbc | 33 |
| expr_67 | ExprNode | (register, 0x4088, 8) (register, 0x4070, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ddfc0 | 34 |
| expr_69 | ExprNode | (register, 0x4090, 8) (register, 0x4078, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ddfc4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ddfc8 | 36 |
| expr_73 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a700, 2), (const, 0xfdff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ddfcc | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4090, 8) | — | — |
| stmt_76 | StmtNode | store | 0x4ddfd0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x24900, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ddfd0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4ddfd4 | 40 |
| expr_81 | ExprNode | None (ram, 0x4de014, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ddfd8 | 41 |
| expr_83 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ddfdc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (register, 0x4088, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ddfe0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ddfe0 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000168, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_90 | StmtNode | assignment | 0x4ddfe4 | 45 |
| expr_91 | ExprNode | (register, 0x4088, 8) (register, 0x4090, 8), (register, 0x4088, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ddfe8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4ddfec | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ddfec | 48 |
| expr_97 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ddfec | 49 |
| expr_99 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ddff0 | 50 |
| expr_101 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ddff4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ddff4 | 52 |
| expr_105 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (register, 0x4090, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ddff4 | 53 |
| expr_107 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x10000201, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ddff4 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4ddff8 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4ddffc | 56 |
| expr_113 | ExprNode | (unique, 0x10000291, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ddffc | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ddffc | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000291, 2), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4de000 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4de004 | 60 |
| expr_121 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_122 | StmtNode | store | 0x4de008 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b3, 8), (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4de008 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4de008 | 63 |
| expr_127 | ExprNode | (unique, 0x100002b3, 8) (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4de00c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4de010 | 65 |
| expr_131 | ExprNode | (unique, 0x31400, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4de010 | 66 |
| expr_133 | ExprNode | None (ram, 0x4ddfec, 1), (unique, 0x31400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4de014 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4de014 | 68 |
| expr_137 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 4), (register, 0x4070, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x4de014 | 69 |
| expr_139 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4), (register... | — | — |
| stmt_140 | StmtNode | assignment | 0x4de018 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x48, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4de01c | 71 |
| expr_143 | ExprNode | None (ram, 0x4ddf70, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4de024 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4de024 | 73 |
| expr_147 | ExprNode | None (ram, 0x4de0a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4de028 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4de034 | 75 |
| expr_151 | ExprNode | (register, 0x40c8, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4de060 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x4de064 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x4de064 | 78 |
| expr_157 | ExprNode | None (ram, 0x4de06c, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | store | 0x4de068 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4de06c | 80 |
| expr_161 | ExprNode | (unique, 0x56300, 4) (unique, 0x100002bb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4de06c | 81 |
| expr_163 | ExprNode | (unique, 0x100002bb, 4) (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4de070 | 82 |
| expr_165 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4de074 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4de074 | 84 |
| expr_169 | ExprNode | None (ram, 0x4de0d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4de078 | 85 |
| expr_171 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4de078 | 86 |
| expr_173 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x4de07c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4de07c | 88 |
| expr_177 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4de07c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_180 | StmtNode | assignment | 0x4de080 | 90 |
| expr_181 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x100002bf, 4), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4de080 | 91 |
| expr_183 | ExprNode | (unique, 0x10000241, 8) (unique, 0x1000007e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4de080 | 92 |
| expr_185 | ExprNode | (unique, 0x10000249, 8) (unique, 0x1000007e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4de080 | 93 |
| expr_187 | ExprNode | (unique, 0x10000251, 8) (unique, 0x1000007e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4de080 | 94 |
| expr_189 | ExprNode | (unique, 0x100002bf, 4) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4de084 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | load | 0x4de090 | 96 |
| expr_193 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x100002c3, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4de090 | 97 |
| expr_195 | ExprNode | (unique, 0x10000259, 8) (register, 0x4040, 8), (unique, 0x10000241, 8), (cons... | — | — |
| stmt_196 | StmtNode | assignment | 0x4de090 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x10000259, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4de090 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4de094 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4de094 | 101 |
| expr_203 | ExprNode | (unique, 0x10000269, 8) (register, 0x4040, 8), (unique, 0x10000249, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x4de094 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000269, 8), (const, 0x22, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4de098 | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a700, 2), (const, 0x200, 2) | — | — |
| stmt_208 | StmtNode | store | 0x4de09c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x59b00, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4de09c | 105 |
| expr_211 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4de0a0 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4de0a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8), (unique, 0x10000251, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x4de0a0 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000279, 8), (const, 0x22, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4de0a4 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4de0a4 | 110 |
| expr_221 | ExprNode | None (ram, 0x4de034, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4de0d4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_224 | StmtNode | return | 0x4de0f8 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4de0f8 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4de0f8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | return | 0x4de0f8 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ddf58 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ddf70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4ddf70 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 3 | 0x4ddf70 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 4 | 0x4ddf74 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4ddf74 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4ddf74 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4ddf78 | (unique, 0x31600, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ddf78 | if ((unique, 0x31600, 1)) goto (ram, 0x4de014, 1) |  | (ram, 0x4de014, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4ddf80 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 10 | 0x4ddf84 | if ((register, 0x108, 1)) goto (ram, 0x4ddf9c, 1) |  | (ram, 0x4ddf9c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4ddf88 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4ddf88 | if ((unique, 0x31300, 1)) goto (ram, 0x4ddfac, 1) |  | (ram, 0x4ddfac, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4ddf90 | (register, 0x4070, 4) = copy((const, 0x0, 4)) | (register, 0x4070, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4ddf94 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 15 | 0x4ddf94 | (register, 0x4078, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4078, 8) | (unique, 0x100001d9, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4ddf98 | branch((ram, 0x4ddfa8, 1)) |  | (ram, 0x4ddfa8, 1) | inferred |
| 17 | 0x4ddfa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x4ddfa0 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 19 | 0x4ddfa0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4ddfa4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 21 | 0x4ddfa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 22 | 0x4ddfa8 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x48f00, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x4ddfa8 | (unique, 0x100001d9, 8) = phi((unique, 0x10000100, 8), (unique, 0x10000150, 8)) | (unique, 0x100001d9, 8) | (unique, 0x10000100, 8), (unique, 0x10000150, 8) | inferred |
| 24 | 0x4ddfac | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4) | inferred |
| 25 | 0x4ddfac | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x48f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x4ddfb0 | (unique, 0x2200, 1) = int_sless((register, 0x4070, 4), (register, 0x4078, 4)) | (unique, 0x2200, 1) | (register, 0x4070, 4), (register, 0x4078, 4) | inferred |
| 27 | 0x4ddfb0 | if ((unique, 0x2200, 1)) goto (ram, 0x4de014, 1) |  | (ram, 0x4de014, 1), (unique, 0x2200, 1) | inferred |
| 28 | 0x4ddfb4 | (unique, 0x6db00, 8) = int_sext((register, 0x4070, 4)) | (unique, 0x6db00, 8) | (register, 0x4070, 4) | inferred |
| 29 | 0x4ddfb8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 30 | 0x4ddfb8 | (unique, 0x100001f1, 8) = ptradd((register, 0x4088, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x100001f1, 8) | (register, 0x4088, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 31 | 0x4ddfb8 | (register, 0x4000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (unique, 0x100001f1, 8), (const, 0x20, 8) | inferred |
| 32 | 0x4ddfb8 | (unique, 0x10000293, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x4ddfbc | (register, 0x4088, 8) = int_sext((register, 0x4070, 4)) | (register, 0x4088, 8) | (register, 0x4070, 4) | inferred |
| 34 | 0x4ddfc0 | (register, 0x4090, 8) = int_sext((register, 0x4078, 4)) | (register, 0x4090, 8) | (register, 0x4078, 4) | inferred |
| 35 | 0x4ddfc4 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 36 | 0x4ddfc8 | (unique, 0x24900, 2) = int_and((unique, 0x4a700, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a700, 2), (const, 0xfdff, 2) | inferred |
| 37 | 0x4ddfcc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4090, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4090, 8) | inferred |
| 38 | 0x4ddfd0 | *((unique, 0x1000029b, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000029b, 8), (unique, 0x24900, 2) | exact |
| 39 | 0x4ddfd0 | (unique, 0x1000029b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x4ddfd4 | if ((register, 0x108, 1)) goto (ram, 0x4de014, 1) |  | (ram, 0x4de014, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4ddfd8 | (register, 0x4090, 8) = (register, 0x4090, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xffffffffffffffff, 8) | exact |
| 42 | 0x4ddfdc | (register, 0x4000, 8) = int_mult((register, 0x4088, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (register, 0x4088, 8), (const, 0x28, 8) | inferred |
| 43 | 0x4ddfe0 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 44 | 0x4ddfe0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4ddfe4 | (register, 0x4088, 8) = (register, 0x4090, 8) - (register, 0x4088, 8) | (register, 0x4088, 8) | (register, 0x4090, 8), (register, 0x4088, 8) | exact |
| 46 | 0x4ddfe8 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x48, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | exact |
| 47 | 0x4ddfec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 48 | 0x4ddfec | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 49 | 0x4ddfec | (register, 0x4090, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x4ddff0 | (register, 0x4088, 8) = (register, 0x4088, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8) | exact |
| 51 | 0x4ddff4 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4ddff4 | (unique, 0x100002ab, 8) = (unique, 0x100002a3, 8) + (register, 0x4090, 8) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (register, 0x4090, 8) | exact |
| 53 | 0x4ddff4 | (unique, 0x100002a3, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x100002a3, 8) | (unique, 0x10000201, 8) | inferred |
| 54 | 0x4ddff4 | (unique, 0x24100, 8) = cast((unique, 0x100002ab, 8)) | (unique, 0x24100, 8) | (unique, 0x100002ab, 8) | inferred |
| 55 | 0x4ddff8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 56 | 0x4ddffc | (unique, 0x10000291, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000291, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 57 | 0x4ddffc | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 58 | 0x4ddffc | (unique, 0x4a100, 1) = subpiece((unique, 0x10000291, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000291, 2), (const, 0x0, 4) | inferred |
| 59 | 0x4de000 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x28, 8) | exact |
| 60 | 0x4de004 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 61 | 0x4de008 | *((unique, 0x100002b3, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (unique, 0x4a100, 1) | exact |
| 62 | 0x4de008 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 63 | 0x4de008 | (unique, 0x100002b3, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002b3, 8) | (unique, 0xbc00, 8) | inferred |
| 64 | 0x4de00c | *((unique, 0x24100, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24900, 2) | exact |
| 65 | 0x4de010 | (unique, 0x31400, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4de010 | if ((unique, 0x31400, 1)) goto (ram, 0x4ddfec, 1) |  | (ram, 0x4ddfec, 1), (unique, 0x31400, 1) | inferred |
| 67 | 0x4de014 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 68 | 0x4de014 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (register, 0x4070, 4), (register, 0x4070, 4)... | inferred |
| 69 | 0x4de014 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)... | inferred |
| 70 | 0x4de018 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x48, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 71 | 0x4de01c | if ((register, 0x108, 1)) goto (ram, 0x4ddf70, 1) |  | (ram, 0x4ddf70, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4de024 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 73 | 0x4de024 | if ((unique, 0x2400, 1)) goto (ram, 0x4de0a8, 1) |  | (ram, 0x4de0a8, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x4de028 | (unique, 0x22f00, 4) = (register, 0x4020, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4020, 4), (const, 0x1, 4) | exact |
| 75 | 0x4de034 | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 76 | 0x4de060 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x5060, 4), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 77 | 0x4de064 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4de064 | if ((unique, 0x31600, 1)) goto (ram, 0x4de06c, 1) |  | (ram, 0x4de06c, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x4de068 | *((register, 0x4038, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x4000, 4) | exact |
| 80 | 0x4de06c | (unique, 0x56300, 4) = int_negate((unique, 0x100002bb, 4)) | (unique, 0x56300, 4) | (unique, 0x100002bb, 4) | inferred |
| 81 | 0x4de06c | (unique, 0x100002bb, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002bb, 4) | (register, 0x4000, 4) | inferred |
| 82 | 0x4de070 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 83 | 0x4de074 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 84 | 0x4de074 | if ((unique, 0x31500, 1)) goto (ram, 0x4de0d8, 1) |  | (ram, 0x4de0d8, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x4de078 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 86 | 0x4de078 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x4de07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4de07c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 89 | 0x4de07c | (unique, 0xc200, 8) = ptradd((unique, 0x10000198, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4de080 | (unique, 0x1000007e, 4) = int_right((unique, 0x100002bf, 4), (const, 0x10, 8)) | (unique, 0x1000007e, 4) | (unique, 0x100002bf, 4), (const, 0x10, 8) | inferred |
| 91 | 0x4de080 | (unique, 0x10000241, 8) = int_zext((unique, 0x1000007e, 4)) | (unique, 0x10000241, 8) | (unique, 0x1000007e, 4) | inferred |
| 92 | 0x4de080 | (unique, 0x10000249, 8) = int_zext((unique, 0x1000007e, 4)) | (unique, 0x10000249, 8) | (unique, 0x1000007e, 4) | inferred |
| 93 | 0x4de080 | (unique, 0x10000251, 8) = int_zext((unique, 0x1000007e, 4)) | (unique, 0x10000251, 8) | (unique, 0x1000007e, 4) | inferred |
| 94 | 0x4de080 | (unique, 0x100002bf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100002bf, 4) | (register, 0x4000, 4) | inferred |
| 95 | 0x4de084 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x4de090 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 97 | 0x4de090 | (unique, 0x10000259, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000241, 8), (const, 0x28, 8)) | (unique, 0x10000259, 8) | (register, 0x4040, 8), (unique, 0x10000241, 8), (const, 0x28, 8) | inferred |
| 98 | 0x4de090 | (register, 0x4040, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000259, 8), (const, 0x20, 8) | inferred |
| 99 | 0x4de090 | (unique, 0x100002c3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x4de094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x4de094 | (unique, 0x10000269, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000249, 8), (const, 0x28, 8)) | (unique, 0x10000269, 8) | (register, 0x4040, 8), (unique, 0x10000249, 8), (const, 0x28, 8) | inferred |
| 102 | 0x4de094 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000269, 8), (const, 0x22, 8) | inferred |
| 103 | 0x4de098 | (unique, 0x59b00, 2) = int_or((unique, 0x4a700, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a700, 2), (const, 0x200, 2) | inferred |
| 104 | 0x4de09c | *((unique, 0x100002cb, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x100002cb, 8), (unique, 0x59b00, 2) | exact |
| 105 | 0x4de09c | (unique, 0x100002cb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002cb, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x4de0a0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 107 | 0x4de0a0 | (unique, 0x10000279, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000251, 8), (const, 0x28, 8)) | (unique, 0x10000279, 8) | (register, 0x4040, 8), (unique, 0x10000251, 8), (const, 0x28, 8) | inferred |
| 108 | 0x4de0a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000279, 8), (const, 0x22, 8) | inferred |
| 109 | 0x4de0a4 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 110 | 0x4de0a4 | if ((unique, 0x2800, 1)) goto (ram, 0x4de034, 1) |  | (ram, 0x4de034, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x4de0d4 | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (register, 0x5060, 4), (register, 0x4010, 1), (const, 0x0, 1), (const, 0x1, 1), (register, 0x4028, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 112 | 0x4de0f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x4de0f8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x4de0f8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 115 | 0x4de0f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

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

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddf14\n0x4ddf6c"]
    BB1["Block 1\n0x4ddf70\n0x4ddf78"]
    BB2["Block 2\n0x4ddf7c\n0x4ddf84"]
    BB3["Block 3\n0x4ddf9c\n0x4ddfa4"]
    BB4["Block 4\n0x4ddf88\n0x4ddf88"]
    BB5["Block 5\n0x4ddf8c\n0x4ddf98"]
    BB6["Block 6\n0x4ddfa8\n0x4ddfa8"]
    BB7["Block 7\n0x4ddfac\n0x4ddfb0"]
    BB8["Block 8\n0x4ddfb4\n0x4ddfd4"]
    BB9["Block 9\n0x4ddfd8\n0x4ddfe8"]
    BB10["Block 10\n0x4ddfec\n0x4de010"]
    BB11["Block 11\n0x4de014\n0x4de01c"]
    BB12["Block 12\n0x4de020\n0x4de024"]
    BB13["Block 13\n0x4de028\n0x4de030"]
    BB14["Block 14\n0x4de034\n0x4de064"]
    BB15["Block 15\n0x4de068\n0x4de068"]
    BB16["Block 16\n0x4de06c\n0x4de074"]
    BB17["Block 17\n0x4de0d8\n0x4de0f8"]
    BB18["Block 18\n0x4de078\n0x4de0a4"]
    BB19["Block 19\n0x4de0a8\n0x4de0f8"]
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
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ddf14 | 0x4ddf6c | 0 | 1 |
| 1 | 0x4ddf70 | 0x4ddf78 | 2 | 2 |
| 2 | 0x4ddf7c | 0x4ddf84 | 1 | 2 |
| 3 | 0x4ddf9c | 0x4ddfa4 | 1 | 1 |
| 4 | 0x4ddf88 | 0x4ddf88 | 1 | 2 |
| 5 | 0x4ddf8c | 0x4ddf98 | 1 | 1 |
| 6 | 0x4ddfa8 | 0x4ddfa8 | 2 | 1 |
| 7 | 0x4ddfac | 0x4ddfb0 | 2 | 2 |
| 8 | 0x4ddfb4 | 0x4ddfd4 | 1 | 2 |
| 9 | 0x4ddfd8 | 0x4ddfe8 | 1 | 1 |
| 10 | 0x4ddfec | 0x4de010 | 2 | 2 |
| 11 | 0x4de014 | 0x4de01c | 4 | 2 |
| 12 | 0x4de020 | 0x4de024 | 1 | 2 |
| 13 | 0x4de028 | 0x4de030 | 1 | 1 |
| 14 | 0x4de034 | 0x4de064 | 2 | 2 |
| 15 | 0x4de068 | 0x4de068 | 1 | 1 |
| 16 | 0x4de06c | 0x4de074 | 2 | 2 |
| 17 | 0x4de0d8 | 0x4de0f8 | 1 | 0 |
| 18 | 0x4de078 | 0x4de0a4 | 1 | 2 |
| 19 | 0x4de0a8 | 0x4de0f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddf14\n0x4ddf6f"]
    BB1["Block 1\n0x4ddf70\n0x4ddf7b"]
    BB2["Block 2\n0x4ddf7c\n0x4ddf87"]
    BB3["Block 3\n0x4ddf88\n0x4ddf8b"]
    BB4["Block 4\n0x4ddf8c\n0x4ddf9b"]
    BB5["Block 5\n0x4ddf9c\n0x4ddfa7"]
    BB6["Block 6\n0x4ddfa8\n0x4ddfab"]
    BB7["Block 7\n0x4ddfac\n0x4ddfb3"]
    BB8["Block 8\n0x4ddfb4\n0x4ddfd7"]
    BB9["Block 9\n0x4ddfd8\n0x4ddfeb"]
    BB10["Block 10\n0x4ddfec\n0x4de013"]
    BB11["Block 11\n0x4de014\n0x4de01f"]
    BB12["Block 12\n0x4de020\n0x4de027"]
    BB13["Block 13\n0x4de028\n0x4de033"]
    BB14["Block 14\n0x4de034\n0x4de067"]
    BB15["Block 15\n0x4de068\n0x4de06b"]
    BB16["Block 16\n0x4de06c\n0x4de077"]
    BB17["Block 17\n0x4de078\n0x4de0a7"]
    BB18["Block 18\n0x4de0a8\n0x4de0d7"]
    BB19["Block 19\n0x4de0d8\n0x4de0fb"]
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
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ddf14 | 0x4ddf6f | 23 |
| 1 | 0x4ddf70 | 0x4ddf7b | 3 |
| 2 | 0x4ddf7c | 0x4ddf87 | 3 |
| 3 | 0x4ddf88 | 0x4ddf8b | 1 |
| 4 | 0x4ddf8c | 0x4ddf9b | 4 |
| 5 | 0x4ddf9c | 0x4ddfa7 | 3 |
| 6 | 0x4ddfa8 | 0x4ddfab | 1 |
| 7 | 0x4ddfac | 0x4ddfb3 | 2 |
| 8 | 0x4ddfb4 | 0x4ddfd7 | 9 |
| 9 | 0x4ddfd8 | 0x4ddfeb | 5 |
| 10 | 0x4ddfec | 0x4de013 | 10 |
| 11 | 0x4de014 | 0x4de01f | 3 |
| 12 | 0x4de020 | 0x4de027 | 2 |
| 13 | 0x4de028 | 0x4de033 | 3 |
| 14 | 0x4de034 | 0x4de067 | 13 |
| 15 | 0x4de068 | 0x4de06b | 1 |
| 16 | 0x4de06c | 0x4de077 | 3 |
| 17 | 0x4de078 | 0x4de0a7 | 12 |
| 18 | 0x4de0a8 | 0x4de0d7 | 12 |
| 19 | 0x4de0d8 | 0x4de0fb | 9 |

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
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 12 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | CutoffDist | float |
| parameter | N | typedef Int32 sdword |
| parameter | bIgnoreBetweenLevels | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | bWaterNode | bool |
| parameter | pNMinus1th | CNodeAddress * |
| parameter | this | CPathFind * |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000029b, 8) |
| global_write | addr: (unique, 0x100002b3, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (unique, 0x100002cb, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNthNodeClosestToCoors["FindNthNodeClosestToCoors"]
    FindNthNodeClosestToCoors_caller["FindNthNodeClosestToCoors"]
    FindNthNodeClosestToCoors_caller --> FindNthNodeClosestToCoors
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    FindNthNodeClosestToCoors -->|"call"| FindNodeClosestToCoors_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    FindNthNodeClosestToCoors -->|"call"| FindNodeClosestToCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNthNodeClosestToCoors` | `CPathFind` | `0x31b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de060` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4de0d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8d0` | — | — | DATA | No | Yes |
| `0x31b04c` | CPathFind::FindNthNodeClosestToCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872288` | — | — | INDIRECTION | No | Yes |
| `0x8b6ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPathFind::FindNthNodeClosestToCoors | CPathFind | WRITE | Yes | Yes |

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

