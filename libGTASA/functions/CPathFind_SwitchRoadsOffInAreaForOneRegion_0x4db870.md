# Function: `SwitchRoadsOffInAreaForOneRegion`

> **Qualified Name:** `CPathFind::SwitchRoadsOffInAreaForOneRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4db870` |
| **Signature** | `void SwitchRoadsOffInAreaForOneRegion(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, Int32 Region, bool bBackToOriginal)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x4db870` .. `0x4dba67` |

## Function Metadata

**Comment:**

pathfind.cpp:5194
DWARF DIE: 59479e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SwitchRoadsOffInAreaForOneRegion(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, Int32 Region, bool bBackToOriginal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4db870
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void SwitchRoadsOffInAreaForOneRegion(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars, Int32 Region, bool bBackToOriginal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SwitchOffNodeAndNeighbours @ 0x4df2bc | CPathFind
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint3 | uint3
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: Int32 * | Int32
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* pathfind.cpp:5194
   DWARF DIE: 59479e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SwitchRoadsOffInAreaForOneRegion(CPathFind * this, float MinX,
   float MaxX, float MinY, float MaxY, float MinZ, float MaxZ, bool SwitchRoadsOff, bool bCars,
   Int32 Region, bool bBackToOriginal) */

void __thiscall
CPathFind::SwitchRoadsOffInAreaForOneRegion
          (CPathFind *this,float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ,
          bool SwitchRoadsOff,bool bCars,Int32 Region,bool bBackToOriginal)

{
  int iVar1;
  float fVar2;
  uint3 uVar3;
  CPathNode *pNode;
  CPathNode **ppNextNode2;
  CPathNode *pCVar4;
  int iVar5;
  Int32 *pIVar6;
  long lVar7;
  CPathNode *local_a8;
  CPathNode *local_98;
  
                    /* Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???] */
  pCVar4 = this->pNodes[Region];
  if (pCVar4 != (CPathNode *)0x0) {
    pIVar6 = this->NumNodesCarNodes + Region;
    if (bCars) {
      iVar5 = 0;
    }
    else {
      iVar5 = *pIVar6;
      pIVar6 = this->NumNodes + Region;
    }
    iVar1 = *pIVar6;
    if (iVar5 < iVar1) {
      lVar7 = (long)iVar5;
      while( true ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPathNode * pNode@[???] */
        pNode = pCVar4 + lVar7;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        fVar2 = (float)(int)pNode->CoorsX * 0.125;
                    /* Begin: inline bool ThisNodeHasToBeSwitchedOff(CPathFind * this, CPathNode *
                       pNode) */
        if ((((MinX <= fVar2) && (fVar2 <= MaxX)) &&
            (fVar2 = (float)(int)pNode->CoorsY * 0.125, MinY <= fVar2)) &&
           (((fVar2 <= MaxY && (fVar2 = (float)(int)pNode->CoorsZ * 0.125, MinZ <= fVar2)) &&
            ((fVar2 <= MaxZ &&
             (1 < ((((uint)(byte)pCVar4[lVar7].field_0x22 << 0x10) >> 0x14) - 1 & 0xffffff))))))) {
          uVar3 = (uint3)SwitchRoadsOff;
                    /* Begin: lexical_block_0_2
                       Unresolved local var: bool bNeedsChanged@[???] */
          if (bBackToOriginal) {
            uVar3 = *(uint3 *)&pCVar4[lVar7].field_0x20 >> 8;
          }
          if ((*(uint3 *)&pCVar4[lVar7].field_0x20 >> 5 & 1) != (uVar3 & 1)) {
            ppNextNode2 = &local_a8;
            while (SwitchOffNodeAndNeighbours
                             (this,pNode,&local_98,ppNextNode2,SwitchRoadsOff,bBackToOriginal),
                  local_98 != (CPathNode *)0x0) {
              ppNextNode2 = (CPathNode **)0x0;
              pNode = local_98;
            }
            while (local_a8 != (CPathNode *)0x0) {
              SwitchOffNodeAndNeighbours
                        (this,local_a8,&local_a8,(CPathNode **)0x0,SwitchRoadsOff,bBackToOriginal);
            }
          }
        }
        lVar7 = lVar7 + 1;
        if (iVar1 == (int)lVar7) break;
        pCVar4 = this->pNodes[Region];
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4db8a4` | **INT_SEXT** | `(unique, 0x100001df, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4db8a4` | **INT_SEXT** | `(unique, 0x100001e7, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4db8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4db8a8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4db8a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (unique, 0x100001df, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4db8cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4db8cc` | **CBRANCH** | `` | `(ram, 0x4dba38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4db8d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x4db8d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4db8dc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4db8dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000022f, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4db8e0` | **CBRANCH** | `` | `(ram, 0x4db8ec, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4db8e4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4db8e8` | **BRANCH** | `` | `(ram, 0x4db8f8, 1)` | Unconditional jump to target address |
| 14 | `0x4db8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15 | `0x4db8f4` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4db8f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000247, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4db8f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 18 | `0x4db8f8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4db8f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4db900` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 21 | `0x4db900` | **CBRANCH** | `` | `(ram, 0x4dba38, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4db908` | **INT_ZEXT** | `(register, 0x40a0, 3)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x4db908` | **INT_AND** | `(unique, 0x100002a0, 3)` | `(unique, 0x100002a3, 3), (const, 0x1, 3)` | Bitwise AND |
| 24 | `0x4db90c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4db914` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4db914` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000025f, 8), (unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4db91c` | **BRANCH** | `` | `(ram, 0x4db928, 1)` | Unconditional jump to target address |
| 28 | `0x4db920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 29 | `0x4db928` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4db928` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4db928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4db928` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4db92c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x4db92c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4db934` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 37 | `0x4db934` | **INT_SEXT** | `(unique, 0x10000012, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x4db938` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 39 | `0x4db93c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000c2, 4)` | Floating-point less-than-or-equal |
| 40 | `0x4db940` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4db948` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000c2, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 42 | `0x4db948` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4db94c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x4db94c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4db954` | **INT2FLOAT** | `(unique, 0x100000ca, 4)` | `(unique, 0x1000003a, 4)` | P-code operation |
| 46 | `0x4db954` | **INT_SEXT** | `(unique, 0x1000003a, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4db958` | **FLOAT_MULT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ca, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 48 | `0x4db95c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x100000ce, 4)` | Floating-point less-than-or-equal |
| 49 | `0x4db960` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4db968` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000ce, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 51 | `0x4db968` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4db96c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x4db96c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4db974` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000062, 4)` | P-code operation |
| 55 | `0x4db974` | **INT_SEXT** | `(unique, 0x10000062, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4db978` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 57 | `0x4db97c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (unique, 0x100000da, 4)` | Floating-point less-than-or-equal |
| 58 | `0x4db980` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4db988` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000da, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 60 | `0x4db988` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4db990` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x4db990` | **PTRADD** | `(unique, 0x100002ef, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4db990` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ef, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4db994` | **LOAD** | `(unique, 0x1000018c, 3)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 65 | `0x4db994` | **PTRADD** | `(unique, 0x100002ff, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4db994` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4db994` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 68 | `0x4db998` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 69 | `0x4db998` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000032e, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4db998` | **CAST** | `(unique, 0x1000032e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 71 | `0x4db99c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x28200, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x4db9a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer subtraction |
| 73 | `0x4db9a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 74 | `0x4db9a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 75 | `0x4db9ac` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4db9b0` | **INT_RIGHT** | `(unique, 0x1000018f, 3)` | `(unique, 0x1000018c, 3), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x4db9b0` | **INT_AND** | `(unique, 0x100001b3, 3)` | `(unique, 0x1000018f, 3), (const, 0x1, 3)` | Bitwise AND |
| 78 | `0x4db9b4` | **CBRANCH** | `` | `(ram, 0x4db9c8, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4db9b4` | **COPY** | `(unique, 0x10000323, 3)` | `(register, 0x40a0, 3)` | Direct copy/assignment of a value |
| 80 | `0x4db9b8` | **INT_RIGHT** | `(unique, 0x10000192, 3)` | `(unique, 0x1000018c, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x4db9c0` | **COPY** | `(unique, 0x10000320, 3)` | `(unique, 0x10000192, 3)` | Direct copy/assignment of a value |
| 82 | `0x4db9c8` | **INT_NOTEQUAL** | `(unique, 0x1000029f, 1)` | `(unique, 0x100001b3, 3), (unique, 0x100002a0, 3)` | Integer inequality comparison (!=) |
| 83 | `0x4db9cc` | **CBRANCH** | `` | `(ram, 0x4dba2c, 1), (unique, 0x1000029f, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4db9cc` | **MULTIEQUAL** | `(unique, 0x100002a3, 3)` | `(unique, 0x10000320, 3), (unique, 0x10000323, 3)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4db9d8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4db9dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4db9e4` | **BRANCH** | `` | `(ram, 0x4db9f4, 1)` | Unconditional jump to target address |
| 88 | `0x4db9e4` | **COPY** | `(unique, 0x10000310, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 89 | `0x4db9f0` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x4db9f0` | **COPY** | `(unique, 0x10000318, 8)` | `(stack, 0xffffffffffffff68, 8)` | Direct copy/assignment of a value |
| 91 | `0x4db9f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4db9f4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4db9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4db9f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4db9fc` | **CALL** | `` | `(ram, 0x4df2bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 96 | `0x4db9fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4db9fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4dba04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x4dba04` | **CBRANCH** | `` | `(ram, 0x4db9e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4dba14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4dba20` | **CALL** | `` | `(ram, 0x4df2bc, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff58...` | Direct function call |
| 102 | `0x4dba20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4dba20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4dba24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4dba24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4dba28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x4dba28` | **CBRANCH** | `` | `(ram, 0x4dba0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4dba2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x4dba2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4dba2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4dba30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40d0, 4)` | Integer equality comparison (==) |
| 112 | `0x4dba30` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x4dba34` | **CBRANCH** | `` | `(ram, 0x4db920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4dba64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1581 | 1581 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1578 | 1581 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1575 | 1579 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 513 | 1801 | 1288 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1576 | 1577 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1576 | 1578 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1578 | 1581 | 3 |
| this | (register, 0x4000, 8) | ? | — | 510 | 1774 | 1264 |
| uVar3 | (unique, 0x100002a3, 3) | ? | — | 1739 | 1784 | 45 |
| uVar3 | (unique, 0x10000320, 3) | ? | — | 1784 | 1802 | 18 |
| uVar3 | (unique, 0x10000323, 3) | ? | — | 1784 | 1803 | 19 |
| fVar2 | (unique, 0x100000c2, 4) | ? | — | 170 | 1463 | 1293 |
| fVar2 | (unique, 0x100000ce, 4) | ? | — | 223 | 1482 | 1259 |
| fVar2 | (unique, 0x100000da, 4) | ? | — | 276 | 1501 | 1225 |
| ppNextNode2 | (unique, 0x23700, 8) | ? | — | 901 | 1780 | 879 |
| ppNextNode2 | (register, 0x4018, 8) | ? | — | 510 | 901 | 391 |
| ppNextNode2 | (register, 0x4018, 8) | ? | — | 543 | 901 | 358 |
| pNode | (unique, 0x10000310, 8) | ? | — | 882 | 1800 | 918 |
| pNode | (unique, 0x10000318, 8) | ? | — | 882 | 1801 | 919 |
| pNode | (register, 0x4008, 8) | ? | — | 510 | 882 | 372 |
| pNode | (register, 0x4008, 8) | ? | — | 1776 | 1800 | 24 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 119 | 398 | 279 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 555 | 1452 | 897 |
| iVar5 | (register, 0x4050, 4) | ? | — | 130 | 1452 | 1322 |
| iVar5 | (register, 0x4050, 4) | ? | — | 1451 | 1452 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 937 | 1797 | 860 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 70 | 937 | 867 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 486 | 937 | 451 |
| MaxX | (register, 0x5020, 4) | ? | — | 203 | 203 | 0 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 390 | 1014 | 624 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 390 | 1797 | 1407 |
| lVar7 | (register, 0x40d0, 8) | ? | — | 135 | 1014 | 879 |
| MinX | (register, 0x5000, 4) | ? | — | 1463 | 1463 | 0 |
| pIVar6 | (unique, 0x24100, 8) | ? | — | 555 | 1787 | 1232 |
| pIVar6 | (unique, 0x24100, 8) | ? | — | 977 | 1788 | 811 |
| pIVar6 | (register, 0x4058, 8) | ? | — | 119 | 977 | 858 |
| MaxY | (register, 0x5060, 4) | ? | — | 256 | 256 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 1482 | 1482 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 309 | 309 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 1501 | 1501 | 0 |
| bCars | (register, 0x4010, 1) | ? | — | 114 | 114 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1567 | 1567 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1564 | 1567 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1561 | 1565 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1561 | 1565 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1562 | 1563 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 518 | 1564 | 1046 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 1564 | 1567 | 3 |
| SwitchRoadsOff | (register, 0x4008, 1) | ? | — | 510 | 988 | 478 |
| bBackToOriginal | (register, 0x4020, 1) | ? | — | 366 | 534 | 168 |
| Region | (register, 0x4018, 4) | ? | — | 1756 | 1766 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |
| bCars | bool | 1 |
| SwitchRoadsOff | bool | 1 |
| bBackToOriginal | bool | 1 |
| Region | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4db928 | MULTIEQUAL@0x4db9f4, MULTIEQUAL@0x4dba2c, MULTIEQUAL@0x4dba2c, MULTIEQUAL@0x4dba2c, MUL... |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4db9f4 | INDIRECT@0x4db9fc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4dba24 | INDIRECT@0x4dba20, MULTIEQUAL@0x4dba2c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x4dba2c | MULTIEQUAL@0x4db928 |
| uVar3 | (unique, 0x100002a3, 3) | 0x4db9cc | INT_AND@0x4db908 |
| ppNextNode2 | (register, 0x4018, 8) | 0x4db9f4 | CALL@0x4db9fc |
| pNode | (register, 0x4008, 8) | 0x4db9f4 | CALL@0x4db9fc |
| iVar5 | (register, 0x4050, 4) | 0x4db8f8 | INT_SLESS@0x4db900, INT_SEXT@0x4db90c |
| pCVar4 | (register, 0x4040, 8) | 0x4db928 | PTRADD@0x4db928, PTRADD@0x4db990, PTRADD@0x4db994 |
| lVar7 | (register, 0x40d0, 8) | 0x4db928 | PTRADD@0x4db928, PTRADD@0x4db990, PTRADD@0x4db994, INT_ADD@0x4dba2c |
| pIVar6 | (register, 0x4058, 8) | 0x4db8f8 | LOAD@0x4db8f8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4db928 | MULTIEQUAL@0x4db9f4, MULTIEQUAL@0x4dba2c, MULTIEQUAL@0x4dba2c, MULTIEQUAL@0x4dba2c, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4db9f4 | INDIRECT@0x4db9fc |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4dba24 | INT_NOTEQUAL@0x4dba28, INDIRECT@0x4dba20, CALL@0x4dba20, MULTIEQUAL@0x4dba2c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4dba2c | MULTIEQUAL@0x4db928 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 141

## Decompiler AST

Nodes: 255 | Edges: 254

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4db870 | — |
| block_1 | BlockNode | B1 | 0x4db8d0 | — |
| block_2 | BlockNode | B2 | 0x4db8ec | — |
| block_3 | BlockNode | B3 | 0x4db8e4 | — |
| block_4 | BlockNode | B4 | 0x4db8f8 | — |
| block_5 | BlockNode | B5 | 0x4db904 | — |
| block_6 | BlockNode | B6 | 0x4db928 | — |
| block_7 | BlockNode | B7 | 0x4db944 | — |
| block_8 | BlockNode | B8 | 0x4db94c | — |
| block_9 | BlockNode | B9 | 0x4db964 | — |
| block_10 | BlockNode | B10 | 0x4db96c | — |
| block_11 | BlockNode | B11 | 0x4db984 | — |
| block_12 | BlockNode | B12 | 0x4db98c | — |
| block_13 | BlockNode | B13 | 0x4db9b0 | — |
| block_14 | BlockNode | B14 | 0x4db9b8 | — |
| block_15 | BlockNode | B15 | 0x4db9cc | — |
| block_16 | BlockNode | B16 | 0x4db9d0 | — |
| block_17 | BlockNode | B17 | 0x4db9f4 | — |
| block_18 | BlockNode | B18 | 0x4db9e8 | — |
| block_19 | BlockNode | B19 | 0x4dba24 | — |
| block_20 | BlockNode | B20 | 0x4dba0c | — |
| block_21 | BlockNode | B21 | 0x4dba2c | — |
| block_22 | BlockNode | B22 | 0x4db920 | — |
| block_23 | BlockNode | B23 | 0x4dba38 | — |
| stmt_0 | StmtNode | assignment | 0x4db8a4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001df, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4db8a4 | 1 |
| expr_3 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4db8a8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4db8a8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4db8a8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (unique, 0x100001df, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4db8cc | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4db8cc | 6 |
| expr_13 | ExprNode | None (ram, 0x4dba38, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4db8d0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4db8d0 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4db8dc | 9 |
| expr_19 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4db8dc | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022f, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_22 | StmtNode | branch | 0x4db8e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4db8ec, 1), (register, 0x4010, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4db8e4 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4db8e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4db8f8, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4db8ec | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4db8f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4db8f4 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000247, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_34 | StmtNode | load | 0x4db8f8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4db8f8 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4db8f8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4db900 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4db900 | 21 |
| expr_43 | ExprNode | None (ram, 0x4dba38, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4db908 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 3) (register, 0x4008, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4db908 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a0, 3) (unique, 0x100002a3, 3), (const, 0x1, 3) | — | — |
| stmt_48 | StmtNode | assignment | 0x4db90c | 24 |
| expr_49 | ExprNode | (register, 0x40d0, 8) (register, 0x4050, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4db914 | 25 |
| expr_51 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4db914 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025f, 8), (unique, 0x100001e7, 8), (const... | — | — |
| stmt_54 | StmtNode | branch | 0x4db91c | 27 |
| expr_55 | ExprNode | None (ram, 0x4db928, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4db920 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4db928 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4db928 | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4db928 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x4db928 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x4db928 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x4db92c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4db92c | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4db934 | 36 |
| expr_73 | ExprNode | (unique, 0x100000be, 4) (unique, 0x10000012, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4db934 | 37 |
| expr_75 | ExprNode | (unique, 0x10000012, 4) (register, 0x5000, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4db938 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x100000be, 4), (const, 0x3e000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4db93c | 39 |
| expr_79 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100000c2, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4db940 | 40 |
| expr_81 | ExprNode | None (ram, 0x4dba2c, 1), (register, 0x100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4db948 | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000c2, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4db948 | 42 |
| expr_85 | ExprNode | None (ram, 0x4dba2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4db94c | 43 |
| expr_87 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4db94c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4db954 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x1000003a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4db954 | 46 |
| expr_93 | ExprNode | (unique, 0x1000003a, 4) (register, 0x5000, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4db958 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x100000ca, 4), (const, 0x3e000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4db95c | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x100000ce, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4db960 | 49 |
| expr_99 | ExprNode | None (ram, 0x4dba2c, 1), (register, 0x100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4db968 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000ce, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4db968 | 51 |
| expr_103 | ExprNode | None (ram, 0x4dba2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4db96c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4db96c | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4db974 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x10000062, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4db974 | 55 |
| expr_111 | ExprNode | (unique, 0x10000062, 4) (register, 0x5000, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4db978 | 56 |
| expr_113 | ExprNode | (unique, 0x100000da, 4) (unique, 0x100000d6, 4), (const, 0x3e000000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4db97c | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (unique, 0x100000da, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4db980 | 58 |
| expr_117 | ExprNode | None (ram, 0x4dba2c, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4db988 | 59 |
| expr_119 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000da, 4), (register, 0x50a0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4db988 | 60 |
| expr_121 | ExprNode | None (ram, 0x4dba2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4db990 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4db990 | 62 |
| expr_125 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x4db990 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ef, 8), (const, 0x22, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4db994 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018c, 3) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4db994 | 65 |
| expr_131 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4040, 8), (register, 0x40d0, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x4db994 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ff, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4db994 | 67 |
| expr_135 | ExprNode | (unique, 0x10000326, 8) (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4db998 | 68 |
| expr_137 | ExprNode | (unique, 0x28200, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4db998 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (unique, 0x1000032e, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4db998 | 70 |
| expr_141 | ExprNode | (unique, 0x1000032e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4db99c | 71 |
| expr_143 | ExprNode | (unique, 0x50c00, 4) (unique, 0x28200, 4), (const, 0x14, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4db9a0 | 72 |
| expr_145 | ExprNode | (unique, 0x78c00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4db9a4 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4db9a8 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x24300, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4db9ac | 75 |
| expr_151 | ExprNode | None (ram, 0x4dba2c, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4db9b0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000018f, 3) (unique, 0x1000018c, 3), (const, 0x5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4db9b0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b3, 3) (unique, 0x1000018f, 3), (const, 0x1, 3) | — | — |
| stmt_156 | StmtNode | branch | 0x4db9b4 | 78 |
| expr_157 | ExprNode | None (ram, 0x4db9c8, 1), (register, 0x4020, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4db9b4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000323, 3) (register, 0x40a0, 3) | — | — |
| stmt_160 | StmtNode | assignment | 0x4db9b8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000192, 3) (unique, 0x1000018c, 3), (const, 0x8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4db9c0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000320, 3) (unique, 0x10000192, 3) | — | — |
| stmt_164 | StmtNode | assignment | 0x4db9c8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029f, 1) (unique, 0x100001b3, 3), (unique, 0x100002a0, 3) | — | — |
| stmt_166 | StmtNode | branch | 0x4db9cc | 83 |
| expr_167 | ExprNode | None (ram, 0x4dba2c, 1), (unique, 0x1000029f, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4db9cc | 84 |
| expr_169 | ExprNode | (unique, 0x100002a3, 3) (unique, 0x10000320, 3), (unique, 0x10000323, 3) | — | — |
| stmt_170 | StmtNode | assignment | 0x4db9d8 | 85 |
| expr_171 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4db9dc | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4db9e4 | 87 |
| expr_175 | ExprNode | None (ram, 0x4db9f4, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4db9e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000310, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4db9f0 | 89 |
| expr_179 | ExprNode | (register, 0x4018, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4db9f0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000318, 8) (stack, 0xffffffffffffff68, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4db9f4 | 91 |
| expr_183 | ExprNode | (register, 0x4008, 8) (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4db9f4 | 92 |
| expr_185 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (register, 0x4018, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4db9f4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x4db9f4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | call | 0x4db9fc | 95 |
| expr_191 | ExprNode | None (ram, 0x4df2bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_192 | StmtNode | assignment | 0x4db9fc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x1fe, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4db9fc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x1fe, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dba04 | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x4dba04 | 99 |
| expr_199 | ExprNode | None (ram, 0x4db9e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dba14 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_202 | StmtNode | call | 0x4dba20 | 101 |
| expr_203 | ExprNode | None (ram, 0x4df2bc, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff58, 8... | — | — |
| stmt_204 | StmtNode | assignment | 0x4dba20 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x216, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dba20 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x216, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dba24 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x4dba24 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x4dba28 | 106 |
| expr_213 | ExprNode | (unique, 0x31400, 1) (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4dba28 | 107 |
| expr_215 | ExprNode | None (ram, 0x4dba0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dba2c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dba2c | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x4dba2c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4dba30 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x40d0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4dba30 | 112 |
| expr_225 | ExprNode | (register, 0x40d0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4dba34 | 113 |
| expr_227 | ExprNode | None (ram, 0x4db920, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | return | 0x4dba64 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4db8a4 | (unique, 0x100001df, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x100001df, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x4db8a4 | (unique, 0x100001e7, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x100001e7, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x4db8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4db8a8 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 4 | 0x4db8a8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001f7, 8), (unique, 0x100001df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (unique, 0x100001df, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4db8cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4db8cc | if ((unique, 0x31600, 1)) goto (ram, 0x4dba38, 1) |  | (ram, 0x4dba38, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4db8d0 | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x4db8d0 | (register, 0x4050, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4050, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x4db8dc | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 10 | 0x4db8dc | (unique, 0x24100, 8) = ptradd((unique, 0x1000022f, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022f, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4db8e0 | if ((register, 0x4010, 1)) goto (ram, 0x4db8ec, 1) |  | (ram, 0x4db8ec, 1), (register, 0x4010, 1) | inferred |
| 12 | 0x4db8e4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4db8e8 | branch((ram, 0x4db8f8, 1)) |  | (ram, 0x4db8f8, 1) | inferred |
| 14 | 0x4db8ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 15 | 0x4db8f4 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 16 | 0x4db8f4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000247, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000247, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4db8f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 18 | 0x4db8f8 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 19 | 0x4db8f8 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x4db900 | (unique, 0x2200, 1) = int_sless((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x4db900 | if ((unique, 0x2200, 1)) goto (ram, 0x4dba38, 1) |  | (ram, 0x4dba38, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x4db908 | (register, 0x40a0, 3) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 3) | (register, 0x4008, 1) | inferred |
| 23 | 0x4db908 | (unique, 0x100002a0, 3) = int_and((unique, 0x100002a3, 3), (const, 0x1, 3)) | (unique, 0x100002a0, 3) | (unique, 0x100002a3, 3), (const, 0x1, 3) | inferred |
| 24 | 0x4db90c | (register, 0x40d0, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40d0, 8) | (register, 0x4050, 4) | inferred |
| 25 | 0x4db914 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 26 | 0x4db914 | (unique, 0x24100, 8) = ptradd((unique, 0x1000025f, 8), (unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025f, 8), (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4db91c | branch((ram, 0x4db928, 1)) |  | (ram, 0x4db928, 1) | inferred |
| 28 | 0x4db920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 29 | 0x4db928 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x4db928 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 31 | 0x4db928 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 32 | 0x4db928 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 33 | 0x4db928 | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8) | inferred |
| 34 | 0x4db92c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x4db92c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 36 | 0x4db934 | (unique, 0x100000be, 4) = int2float((unique, 0x10000012, 4)) | (unique, 0x100000be, 4) | (unique, 0x10000012, 4) | inferred |
| 37 | 0x4db934 | (unique, 0x10000012, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000012, 4) | (register, 0x5000, 2) | inferred |
| 38 | 0x4db938 | (unique, 0x100000c2, 4) = float_mult((unique, 0x100000be, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c2, 4) | (unique, 0x100000be, 4), (const, 0x3e000000, 4) | inferred |
| 39 | 0x4db93c | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000c2, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000c2, 4) | inferred |
| 40 | 0x4db940 | if ((register, 0x100, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (register, 0x100, 1) | inferred |
| 41 | 0x4db948 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000c2, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (unique, 0x100000c2, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x4db948 | if ((unique, 0x2800, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x4db94c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x4db94c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 45 | 0x4db954 | (unique, 0x100000ca, 4) = int2float((unique, 0x1000003a, 4)) | (unique, 0x100000ca, 4) | (unique, 0x1000003a, 4) | inferred |
| 46 | 0x4db954 | (unique, 0x1000003a, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000003a, 4) | (register, 0x5000, 2) | inferred |
| 47 | 0x4db958 | (unique, 0x100000ce, 4) = float_mult((unique, 0x100000ca, 4), (const, 0x3e000000, 4)) | (unique, 0x100000ce, 4) | (unique, 0x100000ca, 4), (const, 0x3e000000, 4) | inferred |
| 48 | 0x4db95c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (unique, 0x100000ce, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x100000ce, 4) | inferred |
| 49 | 0x4db960 | if ((register, 0x100, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (register, 0x100, 1) | inferred |
| 50 | 0x4db968 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000ce, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (unique, 0x100000ce, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x4db968 | if ((unique, 0x2800, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x4db96c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x4db96c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 54 | 0x4db974 | (unique, 0x100000d6, 4) = int2float((unique, 0x10000062, 4)) | (unique, 0x100000d6, 4) | (unique, 0x10000062, 4) | inferred |
| 55 | 0x4db974 | (unique, 0x10000062, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000062, 4) | (register, 0x5000, 2) | inferred |
| 56 | 0x4db978 | (unique, 0x100000da, 4) = float_mult((unique, 0x100000d6, 4), (const, 0x3e000000, 4)) | (unique, 0x100000da, 4) | (unique, 0x100000d6, 4), (const, 0x3e000000, 4) | inferred |
| 57 | 0x4db97c | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (unique, 0x100000da, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (unique, 0x100000da, 4) | inferred |
| 58 | 0x4db980 | if ((register, 0x100, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (register, 0x100, 1) | inferred |
| 59 | 0x4db988 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000da, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (unique, 0x100000da, 4), (register, 0x50a0, 4) | inferred |
| 60 | 0x4db988 | if ((unique, 0x2800, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (unique, 0x2800, 1) | inferred |
| 61 | 0x4db990 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x4db990 | (unique, 0x100002ef, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8)) | (unique, 0x100002ef, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8) | inferred |
| 63 | 0x4db990 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ef, 8), (const, 0x22, 8) | inferred |
| 64 | 0x4db994 | (unique, 0x1000018c, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000018c, 3) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 65 | 0x4db994 | (unique, 0x100002ff, 8) = ptradd((register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8)) | (unique, 0x100002ff, 8) | (register, 0x4040, 8), (register, 0x40d0, 8), (const, 0x28, 8) | inferred |
| 66 | 0x4db994 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ff, 8), (const, 0x20, 8) | inferred |
| 67 | 0x4db994 | (unique, 0x10000326, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000326, 8) | (unique, 0xbe00, 8) | inferred |
| 68 | 0x4db998 | (unique, 0x28200, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 69 | 0x4db998 | (register, 0x4048, 4) = int_zext((unique, 0x1000032e, 1)) | (register, 0x4048, 4) | (unique, 0x1000032e, 1) | inferred |
| 70 | 0x4db998 | (unique, 0x1000032e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000032e, 1) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x4db99c | (unique, 0x50c00, 4) = int_right((unique, 0x28200, 4), (const, 0x14, 4)) | (unique, 0x50c00, 4) | (unique, 0x28200, 4), (const, 0x14, 4) | inferred |
| 72 | 0x4db9a0 | (unique, 0x78c00, 4) = (unique, 0x50c00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 73 | 0x4db9a4 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffffff, 4) | inferred |
| 74 | 0x4db9a8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 75 | 0x4db9ac | if ((register, 0x105, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (register, 0x105, 1) | inferred |
| 76 | 0x4db9b0 | (unique, 0x1000018f, 3) = int_right((unique, 0x1000018c, 3), (const, 0x5, 4)) | (unique, 0x1000018f, 3) | (unique, 0x1000018c, 3), (const, 0x5, 4) | inferred |
| 77 | 0x4db9b0 | (unique, 0x100001b3, 3) = int_and((unique, 0x1000018f, 3), (const, 0x1, 3)) | (unique, 0x100001b3, 3) | (unique, 0x1000018f, 3), (const, 0x1, 3) | inferred |
| 78 | 0x4db9b4 | if ((register, 0x4020, 1)) goto (ram, 0x4db9c8, 1) |  | (ram, 0x4db9c8, 1), (register, 0x4020, 1) | inferred |
| 79 | 0x4db9b4 | (unique, 0x10000323, 3) = copy((register, 0x40a0, 3)) | (unique, 0x10000323, 3) | (register, 0x40a0, 3) | inferred |
| 80 | 0x4db9b8 | (unique, 0x10000192, 3) = int_right((unique, 0x1000018c, 3), (const, 0x8, 4)) | (unique, 0x10000192, 3) | (unique, 0x1000018c, 3), (const, 0x8, 4) | inferred |
| 81 | 0x4db9c0 | (unique, 0x10000320, 3) = copy((unique, 0x10000192, 3)) | (unique, 0x10000320, 3) | (unique, 0x10000192, 3) | inferred |
| 82 | 0x4db9c8 | (unique, 0x1000029f, 1) = int_notequal((unique, 0x100001b3, 3), (unique, 0x100002a0, 3)) | (unique, 0x1000029f, 1) | (unique, 0x100001b3, 3), (unique, 0x100002a0, 3) | inferred |
| 83 | 0x4db9cc | if ((unique, 0x1000029f, 1)) goto (ram, 0x4dba2c, 1) |  | (ram, 0x4dba2c, 1), (unique, 0x1000029f, 1) | inferred |
| 84 | 0x4db9cc | (unique, 0x100002a3, 3) = phi((unique, 0x10000320, 3), (unique, 0x10000323, 3)) | (unique, 0x100002a3, 3) | (unique, 0x10000320, 3), (unique, 0x10000323, 3) | inferred |
| 85 | 0x4db9d8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 86 | 0x4db9dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 87 | 0x4db9e4 | branch((ram, 0x4db9f4, 1)) |  | (ram, 0x4db9f4, 1) | inferred |
| 88 | 0x4db9e4 | (unique, 0x10000310, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000310, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x4db9f0 | (register, 0x4018, 8) = copy((const, 0x0, 8)) | (register, 0x4018, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x4db9f0 | (unique, 0x10000318, 8) = copy((stack, 0xffffffffffffff68, 8)) | (unique, 0x10000318, 8) | (stack, 0xffffffffffffff68, 8) | inferred |
| 91 | 0x4db9f4 | (register, 0x4008, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (register, 0x4008, 8) | (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 92 | 0x4db9f4 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (register, 0x4018, 8) | inferred |
| 93 | 0x4db9f4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 94 | 0x4db9f4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 95 | 0x4db9fc | (ram, 0x4df2bc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4008, 1), (register, 0x4020, 1)) |  | (ram, 0x4df2bc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 96 | 0x4db9fc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1fe, 4) | inferred |
| 97 | 0x4db9fc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1fe, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1fe, 4) | inferred |
| 98 | 0x4dba04 | (unique, 0x31400, 1) = int_notequal((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4dba04 | if ((unique, 0x31400, 1)) goto (ram, 0x4db9e8, 1) |  | (ram, 0x4db9e8, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x4dba14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 101 | 0x4dba20 | (ram, 0x4df2bc, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff58, 8), (unique, 0x23700, 8), (const, 0x0, 8), (register, 0x4008, 1), (register, 0x4020, 1)) |  | (ram, 0x4df2bc, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 102 | 0x4dba20 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x216, 4) | inferred |
| 103 | 0x4dba20 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x216, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x216, 4) | inferred |
| 104 | 0x4dba24 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 105 | 0x4dba24 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 106 | 0x4dba28 | (unique, 0x31400, 1) = int_notequal((stack, 0xffffffffffffff58, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (stack, 0xffffffffffffff58, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4dba28 | if ((unique, 0x31400, 1)) goto (ram, 0x4dba0c, 1) |  | (ram, 0x4dba0c, 1), (unique, 0x31400, 1) | inferred |
| 108 | 0x4dba2c | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 109 | 0x4dba2c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (st... | inferred |
| 110 | 0x4dba2c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 111 | 0x4dba30 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x40d0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x40d0, 4) | inferred |
| 112 | 0x4dba30 | (register, 0x40d0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 113 | 0x4dba34 | if ((register, 0x108, 1)) goto (ram, 0x4db920, 1) |  | (ram, 0x4db920, 1), (register, 0x108, 1) | inferred |
| 114 | 0x4dba64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4db870\n0x4db8cc"]
    BB1["Block 1\n0x4db8d0\n0x4db8e0"]
    BB2["Block 2\n0x4db8ec\n0x4db8f4"]
    BB3["Block 3\n0x4db8e4\n0x4db8e8"]
    BB4["Block 4\n0x4db8f8\n0x4db900"]
    BB5["Block 5\n0x4db904\n0x4db91c"]
    BB6["Block 6\n0x4db928\n0x4db940"]
    BB7["Block 7\n0x4db944\n0x4db948"]
    BB8["Block 8\n0x4db94c\n0x4db960"]
    BB9["Block 9\n0x4db964\n0x4db968"]
    BB10["Block 10\n0x4db96c\n0x4db980"]
    BB11["Block 11\n0x4db984\n0x4db988"]
    BB12["Block 12\n0x4db98c\n0x4db9ac"]
    BB13["Block 13\n0x4db9b0\n0x4db9b4"]
    BB14["Block 14\n0x4db9b8\n0x4db9c0"]
    BB15["Block 15\n0x4db9cc\n0x4db9cc"]
    BB16["Block 16\n0x4db9d0\n0x4db9e4"]
    BB17["Block 17\n0x4db9f4\n0x4dba04"]
    BB18["Block 18\n0x4db9e8\n0x4db9f0"]
    BB19["Block 19\n0x4dba24\n0x4dba28"]
    BB20["Block 20\n0x4dba0c\n0x4dba20"]
    BB21["Block 21\n0x4dba2c\n0x4dba34"]
    BB22["Block 22\n0x4db920\n0x4db920"]
    BB23["Block 23\n0x4dba38\n0x4dba64"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4db870 | 0x4db8cc | 0 | 2 |
| 1 | 0x4db8d0 | 0x4db8e0 | 1 | 2 |
| 2 | 0x4db8ec | 0x4db8f4 | 1 | 1 |
| 3 | 0x4db8e4 | 0x4db8e8 | 1 | 1 |
| 4 | 0x4db8f8 | 0x4db900 | 2 | 2 |
| 5 | 0x4db904 | 0x4db91c | 1 | 1 |
| 6 | 0x4db928 | 0x4db940 | 2 | 2 |
| 7 | 0x4db944 | 0x4db948 | 1 | 2 |
| 8 | 0x4db94c | 0x4db960 | 1 | 2 |
| 9 | 0x4db964 | 0x4db968 | 1 | 2 |
| 10 | 0x4db96c | 0x4db980 | 1 | 2 |
| 11 | 0x4db984 | 0x4db988 | 1 | 2 |
| 12 | 0x4db98c | 0x4db9ac | 1 | 2 |
| 13 | 0x4db9b0 | 0x4db9b4 | 1 | 2 |
| 14 | 0x4db9b8 | 0x4db9c0 | 1 | 1 |
| 15 | 0x4db9cc | 0x4db9cc | 2 | 2 |
| 16 | 0x4db9d0 | 0x4db9e4 | 1 | 1 |
| 17 | 0x4db9f4 | 0x4dba04 | 2 | 2 |
| 18 | 0x4db9e8 | 0x4db9f0 | 1 | 1 |
| 19 | 0x4dba24 | 0x4dba28 | 2 | 2 |
| 20 | 0x4dba0c | 0x4dba20 | 1 | 1 |
| 21 | 0x4dba2c | 0x4dba34 | 9 | 2 |
| 22 | 0x4db920 | 0x4db920 | 1 | 1 |
| 23 | 0x4dba38 | 0x4dba64 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4db870\n0x4db8cf"]
    BB1["Block 1\n0x4db8d0\n0x4db8e3"]
    BB2["Block 2\n0x4db8e4\n0x4db8eb"]
    BB3["Block 3\n0x4db8ec\n0x4db8f7"]
    BB4["Block 4\n0x4db8f8\n0x4db903"]
    BB5["Block 5\n0x4db904\n0x4db91f"]
    BB6["Block 6\n0x4db920\n0x4db927"]
    BB7["Block 7\n0x4db928\n0x4db943"]
    BB8["Block 8\n0x4db944\n0x4db94b"]
    BB9["Block 9\n0x4db94c\n0x4db963"]
    BB10["Block 10\n0x4db964\n0x4db96b"]
    BB11["Block 11\n0x4db96c\n0x4db983"]
    BB12["Block 12\n0x4db984\n0x4db98b"]
    BB13["Block 13\n0x4db98c\n0x4db9af"]
    BB14["Block 14\n0x4db9b0\n0x4db9b7"]
    BB15["Block 15\n0x4db9b8\n0x4db9c3"]
    BB16["Block 16\n0x4db9c4\n0x4db9c7"]
    BB17["Block 17\n0x4db9c8\n0x4db9cf"]
    BB18["Block 18\n0x4db9d0\n0x4db9e7"]
    BB19["Block 19\n0x4db9e8\n0x4db9f3"]
    BB20["Block 20\n0x4db9f4\n0x4dba07"]
    BB21["Block 21\n0x4dba08\n0x4dba0b"]
    BB22["Block 22\n0x4dba0c\n0x4dba23"]
    BB23["Block 23\n0x4dba24\n0x4dba2b"]
    BB24["Block 24\n0x4dba2c\n0x4dba37"]
    BB25["Block 25\n0x4dba38\n0x4dba67"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB24
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB6
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4db870 | 0x4db8cf | 24 |
| 1 | 0x4db8d0 | 0x4db8e3 | 5 |
| 2 | 0x4db8e4 | 0x4db8eb | 2 |
| 3 | 0x4db8ec | 0x4db8f7 | 3 |
| 4 | 0x4db8f8 | 0x4db903 | 3 |
| 5 | 0x4db904 | 0x4db91f | 7 |
| 6 | 0x4db920 | 0x4db927 | 2 |
| 7 | 0x4db928 | 0x4db943 | 7 |
| 8 | 0x4db944 | 0x4db94b | 2 |
| 9 | 0x4db94c | 0x4db963 | 6 |
| 10 | 0x4db964 | 0x4db96b | 2 |
| 11 | 0x4db96c | 0x4db983 | 6 |
| 12 | 0x4db984 | 0x4db98b | 2 |
| 13 | 0x4db98c | 0x4db9af | 9 |
| 14 | 0x4db9b0 | 0x4db9b7 | 2 |
| 15 | 0x4db9b8 | 0x4db9c3 | 3 |
| 16 | 0x4db9c4 | 0x4db9c7 | 1 |
| 17 | 0x4db9c8 | 0x4db9cf | 2 |
| 18 | 0x4db9d0 | 0x4db9e7 | 6 |
| 19 | 0x4db9e8 | 0x4db9f3 | 3 |
| 20 | 0x4db9f4 | 0x4dba07 | 5 |
| 21 | 0x4dba08 | 0x4dba0b | 1 |
| 22 | 0x4dba0c | 0x4dba23 | 6 |
| 23 | 0x4dba24 | 0x4dba2b | 2 |
| 24 | 0x4dba2c | 0x4dba37 | 3 |
| 25 | 0x4dba38 | 0x4dba67 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 6 | 21 |
| 21 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |
| parameter | bCars | bool |
| parameter | SwitchRoadsOff | bool |
| parameter | bBackToOriginal | bool |
| parameter | Region | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4df2bc, 8) |
| call_arg | callee: (ram, 0x4df2bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SwitchRoadsOffInAreaForOneRegion["SwitchRoadsOffInAreaForOneRegion"]
    LoadPathFindData_caller["LoadPathFindData"]
    LoadPathFindData_caller --> SwitchRoadsOffInAreaForOneRegion
    SwitchRoadsOffInArea_caller["SwitchRoadsOffInArea"]
    SwitchRoadsOffInArea_caller --> SwitchRoadsOffInAreaForOneRegion
    SwitchOffNodeAndNeighbours_callee["SwitchOffNodeAndNeighbours"]
    SwitchRoadsOffInAreaForOneRegion -->|"call"| SwitchOffNodeAndNeighbours_callee
    SwitchOffNodeAndNeighbours_callee["SwitchOffNodeAndNeighbours"]
    SwitchRoadsOffInAreaForOneRegion -->|"call"| SwitchOffNodeAndNeighbours_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPathFindData` | `CPathFind` | `0x4db4ec` |
| `SwitchRoadsOffInArea` | `CPathFind` | `0x4df03c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SwitchOffNodeAndNeighbours` | `CPathFind` | `0x4df2bc` | `0x4db9fc` | No | No |  |
| `SwitchOffNodeAndNeighbours` | `CPathFind` | `0x4df2bc` | `0x4dba20` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8721d8` | — | — | INDIRECTION | No | Yes |
| `0x8b6748` | — | — | DATA | No | Yes |
| `0x4db7f0` | CPathFind::LoadPathFindData | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df0b8` | CPathFind::SwitchRoadsOffInArea | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

