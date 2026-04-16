# Function: `RemoveBadStartNode`

> **Qualified Name:** `CPathFind::RemoveBadStartNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc8a0` |
| **Signature** | `void RemoveBadStartNode(CPathFind * this, CVector StartCoors, CNodeAddress * pNodeList, Int16 * pNumNodes)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4dc8a0` .. `0x4dc96f` |

## Function Metadata

**Comment:**

pathfind.cpp:2035
DWARF DIE: 595728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void RemoveBadStartNode(CPathFind * this, CVector StartCoors, CNodeAddress * pNodeList, Int16 * pNumNodes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dc8a0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void RemoveBadStartNode(CPathFind * this, CVector StartCoors, CNodeAddress * pNodeList, Int16 * pNumNodes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: Int16 * | Int16
 * TYPE: undefined8 | undefined8
 * TYPE: CPathNode * | CPathNode
 * TYPE: short | short
 * TYPE: long | long
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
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
 */

/* pathfind.cpp:2035
   DWARF DIE: 595728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void RemoveBadStartNode(CPathFind * this, CVector StartCoors,
   CNodeAddress * pNodeList, Int16 * pNumNodes) */

void __thiscall
CPathFind::RemoveBadStartNode
          (CPathFind *this,CVector StartCoors,CNodeAddress *pNodeList,Int16 *pNumNodes)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  CPathNode *pCVar5;
  CPathNode *pCVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: Int16 C@[???]
                       Unresolved local var: float DeltaX1@[???]
                       Unresolved local var: float DeltaY1@[???]
                       Unresolved local var: float DeltaX2@[???]
                       Unresolved local var: float DeltaY2@[???]
                       Unresolved local var: CPathNode * pNode0@[???]
                       Unresolved local var: CPathNode * pNode1@[???] */
  if (1 < *pNumNodes) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar5 = this->pNodes[(*pNodeList).Region];
    if (pCVar5 != (CPathNode *)0x0) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      pCVar6 = this->pNodes[pNodeList[1].Region];
      if (pCVar6 != (CPathNode *)0x0) {
        uVar2 = (uint)*pNodeList >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        uVar3 = (uint)pNodeList[1] >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        uVar7 = NEON_scvtf(CONCAT44((int)pCVar5[uVar2].CoorsY,(int)pCVar5[uVar2].CoorsX),4);
        uVar8 = NEON_scvtf(CONCAT44((int)pCVar6[uVar3].CoorsY,(int)pCVar6[uVar3].CoorsX),4);
        if (((-StartCoors.super_RwV3d.x + (float)uVar7 * 0.125) *
             (-StartCoors.super_RwV3d.x + (float)uVar8 * 0.125) +
             (-StartCoors.super_RwV3d.y + (float)((ulong)uVar7 >> 0x20) * 0.125) *
             (-StartCoors.super_RwV3d.y + (float)((ulong)uVar8 >> 0x20) * 0.125) < 0.0) &&
           (sVar4 = *pNumNodes + -1, *pNumNodes = sVar4, 0 < sVar4)) {
          sVar4 = 0;
          do {
            lVar1 = (long)sVar4;
            sVar4 = sVar4 + 1;
            pNodeList[lVar1] = (pNodeList + lVar1)[1];
          } while (sVar4 < *pNumNodes);
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc8a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x4dc8a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4dc8a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4dc8a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 4 | `0x4dc8a8` | **CBRANCH** | `` | `(ram, 0x4dc96c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4dc8ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x4dc8b0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4dc8b0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4dc8b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4dc8b4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4dc8b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4dc8b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4dc8b8` | **CBRANCH** | `` | `(ram, 0x4dc96c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4dc8bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4dc8bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dc8c0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4dc8c0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4dc8c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4dc8c4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dc8c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4dc8c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4dc8c8` | **CBRANCH** | `` | `(ram, 0x4dc96c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4dc8cc` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000131, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x4dc8cc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4dc8cc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000014, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4dc8cc` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 26 | `0x4dc8d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x4dc8d8` | **PTRADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4dc8d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4dc8dc` | **INT_RIGHT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000135, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 30 | `0x4dc8dc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4dc8dc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000018, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4dc8dc` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 33 | `0x4dc8e0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x4dc8e0` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4dc8e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d1, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4dc8ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 37 | `0x4dc8ec` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4dc8ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4dc8f4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x4dc8f4` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4dc8f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000111, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4dc8f8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4dc8fc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 44 | `0x4dc8fc` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 45 | `0x4dc900` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4dc900` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Concatenate two values into a larger one |
| 47 | `0x4dc90c` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x4dc910` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 49 | `0x4dc910` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 50 | `0x4dc910` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 51 | `0x4dc910` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 52 | `0x4dc910` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x4dc910` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000121, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x4dc910` | **INT_RIGHT** | `(unique, 0x10000121, 8)` | `(unique, 0x10000139, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x4dc910` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 56 | `0x4dc914` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4dc918` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4dc918` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4050, 4), (register, 0x4060, 4)` | Concatenate two values into a larger one |
| 59 | `0x4dc91c` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x4dc920` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 61 | `0x4dc920` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 62 | `0x4dc920` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point addition |
| 63 | `0x4dc920` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point addition |
| 64 | `0x4dc920` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4dc920` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000129, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4dc920` | **INT_RIGHT** | `(unique, 0x10000129, 8)` | `(unique, 0x10000141, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x4dc920` | **CAST** | `(unique, 0x10000141, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 68 | `0x4dc924` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x4dc924` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 70 | `0x4dc928` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 71 | `0x4dc92c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 72 | `0x4dc930` | **CBRANCH** | `` | `(ram, 0x4dc96c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4dc934` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer addition |
| 74 | `0x4dc940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 75 | `0x4dc944` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 76 | `0x4dc944` | **CBRANCH** | `` | `(ram, 0x4dc96c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4dc948` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 78 | `0x4dc94c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x4dc94c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(register, 0x4040, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4dc94c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4dc950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x4dc950` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4dc954` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 84 | `0x4dc95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x4dc960` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 86 | `0x4dc968` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 87 | `0x4dc968` | **CBRANCH** | `` | `(ram, 0x4dc94c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4dc96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNumNodes | (register, 0x4010, 8) | ? | — | 1 | 191 | 190 |
| uVar8 | (register, 0x5060, 8) | ? | — | 109 | 451 | 342 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 30 | 434 | 404 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 142 | 160 | 18 |
| sVar4 | (unique, 0x7c800, 2) | ? | — | 181 | 403 | 222 |
| sVar4 | (register, 0x4040, 2) | ? | — | 165 | 403 | 238 |
| sVar4 | (register, 0x4040, 2) | ? | — | 403 | 405 | 2 |
| uVar7 | (register, 0x5060, 8) | ? | — | 93 | 450 | 357 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 48 | 444 | 396 |
| lVar1 | (unique, 0xb500, 8) | ? | — | 165 | 422 | 257 |
| this | (register, 0x4000, 8) | ? | — | 415 | 420 | 5 |
| pNodeList | (register, 0x4008, 8) | ? | — | 16 | 422 | 406 |
| uVar3 | (unique, 0x10000018, 4) | ? | — | 378 | 441 | 63 |
| StartCoors | (VARIABLE, 0x0, 12) | ? | — | 208 | 209 | 1 |
| uVar2 | (unique, 0x10000014, 4) | ? | — | 377 | 431 | 54 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNumNodes | Int16 * | 1 |
| this | CPathFind * | 1 |
| pNodeList | CNodeAddress * | 1 |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x4040, 2) | 0x4dc94c | INT_SEXT@0x4dc94c, INT_ADD@0x4dc954 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dc8a0 | — |
| block_1 | BlockNode | B1 | 0x4dc8ac | — |
| block_2 | BlockNode | B2 | 0x4dc8bc | — |
| block_3 | BlockNode | B3 | 0x4dc8cc | — |
| block_4 | BlockNode | B4 | 0x4dc934 | — |
| block_5 | BlockNode | B5 | 0x4dc948 | — |
| block_6 | BlockNode | B6 | 0x4dc94c | — |
| block_7 | BlockNode | B7 | 0x4dc96c | — |
| stmt_0 | StmtNode | load | 0x4dc8a0 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dc8a0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dc8a0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dc8a8 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x4dc8a8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4dc96c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4dc8ac | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dc8b0 | 6 |
| expr_13 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dc8b0 | 7 |
| expr_15 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4dc8b4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dc8b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dc8b4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | assignment | 0x4dc8b8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4dc8b8 | 12 |
| expr_25 | ExprNode | None (ram, 0x4dc96c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4dc8bc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dc8bc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dc8c0 | 15 |
| expr_31 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dc8c0 | 16 |
| expr_33 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4dc8c4 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dc8c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dc8c4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | assignment | 0x4dc8c8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4dc8c8 | 21 |
| expr_43 | ExprNode | None (ram, 0x4dc96c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dc8cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000014, 4) (unique, 0x10000131, 4), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dc8cc | 23 |
| expr_47 | ExprNode | (register, 0x4058, 8) (unique, 0x10000014, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dc8cc | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (unique, 0x10000014, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dc8cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000131, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4dc8d8 | 26 |
| expr_53 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dc8d8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_56 | StmtNode | assignment | 0x4dc8d8 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dc8dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000018, 4) (unique, 0x10000135, 4), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dc8dc | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (unique, 0x10000018, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dc8dc | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (unique, 0x10000018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dc8dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000135, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4dc8e0 | 33 |
| expr_67 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dc8e0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x4dc8e0 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d1, 8), (const, 0x12, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4dc8ec | 36 |
| expr_73 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dc8ec | 37 |
| expr_75 | ExprNode | (unique, 0x10000101, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x4dc8ec | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4dc8f4 | 39 |
| expr_79 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dc8f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000111, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x4dc8f4 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000111, 8), (const, 0x12, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dc8f8 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dc8fc | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dc8fc | 44 |
| expr_89 | ExprNode | (register, 0x5004, 4) (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dc900 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dc900 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 8) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4dc90c | 47 |
| expr_95 | ExprNode | (register, 0x5060, 8) (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dc910 | 48 |
| expr_97 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dc910 | 49 |
| expr_99 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (const, 0x3e000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dc910 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dc910 | 51 |
| expr_103 | ExprNode | (register, 0x5024, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dc910 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dc910 | 53 |
| expr_107 | ExprNode | (register, 0x5064, 4) (unique, 0x10000121, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dc910 | 54 |
| expr_109 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000139, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dc910 | 55 |
| expr_111 | ExprNode | (unique, 0x10000139, 8) (register, 0x5060, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dc914 | 56 |
| expr_113 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dc918 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dc918 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 8) (register, 0x4050, 4), (register, 0x4060, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4dc91c | 59 |
| expr_119 | ExprNode | (register, 0x5060, 8) (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dc920 | 60 |
| expr_121 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dc920 | 61 |
| expr_123 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (const, 0x3e000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dc920 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dc920 | 63 |
| expr_127 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dc920 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dc920 | 65 |
| expr_131 | ExprNode | (register, 0x5064, 4) (unique, 0x10000129, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dc920 | 66 |
| expr_133 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000141, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dc920 | 67 |
| expr_135 | ExprNode | (unique, 0x10000141, 8) (register, 0x5060, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dc924 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dc924 | 69 |
| expr_139 | ExprNode | (register, 0x5004, 4) (register, 0x5024, 4), (register, 0x5004, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dc928 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dc92c | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4dc930 | 72 |
| expr_145 | ExprNode | None (ram, 0x4dc96c, 1), (register, 0x100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dc934 | 73 |
| expr_147 | ExprNode | (unique, 0x7c800, 2) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_148 | StmtNode | store | 0x4dc940 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x7c800, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dc944 | 75 |
| expr_151 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x7c800, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x4dc944 | 76 |
| expr_153 | ExprNode | None (ram, 0x4dc96c, 1), (unique, 0x2400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dc948 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dc94c | 78 |
| expr_157 | ExprNode | (unique, 0xb500, 8) (register, 0x4040, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dc94c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 2) (register, 0x4040, 2), (unique, 0x7c800, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dc94c | 80 |
| expr_161 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4dc950 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dc950 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dc954 | 83 |
| expr_167 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | store | 0x4dc95c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x4dc960 | 85 |
| expr_171 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dc968 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x4dc968 | 87 |
| expr_175 | ExprNode | None (ram, 0x4dc94c, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | return | 0x4dc96c | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dc8a0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x4dc8a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4dc8a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4dc8a8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 4 | 0x4dc8a8 | if ((unique, 0x2400, 1)) goto (ram, 0x4dc96c, 1) |  | (ram, 0x4dc96c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4dc8ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x4dc8b0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 7 | 0x4dc8b0 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4dc8b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4dc8b4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 10 | 0x4dc8b4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000049, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4dc8b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4dc8b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc96c, 1) |  | (ram, 0x4dc96c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x4dc8bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4dc8bc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4dc8c0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 16 | 0x4dc8c0 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4dc8c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4dc8c4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 19 | 0x4dc8c4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000071, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4dc8c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4dc8c8 | if ((unique, 0x31600, 1)) goto (ram, 0x4dc96c, 1) |  | (ram, 0x4dc96c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4dc8cc | (unique, 0x10000014, 4) = int_right((unique, 0x10000131, 4), (const, 0x10, 8)) | (unique, 0x10000014, 4) | (unique, 0x10000131, 4), (const, 0x10, 8) | inferred |
| 23 | 0x4dc8cc | (register, 0x4058, 8) = int_zext((unique, 0x10000014, 4)) | (register, 0x4058, 8) | (unique, 0x10000014, 4) | inferred |
| 24 | 0x4dc8cc | (register, 0x4058, 8) = int_zext((unique, 0x10000014, 4)) | (register, 0x4058, 8) | (unique, 0x10000014, 4) | inferred |
| 25 | 0x4dc8cc | (unique, 0x10000131, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000131, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x4dc8d8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x4dc8d8 | (unique, 0x100000c1, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000c1, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 28 | 0x4dc8d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x4dc8dc | (unique, 0x10000018, 4) = int_right((unique, 0x10000135, 4), (const, 0x10, 8)) | (unique, 0x10000018, 4) | (unique, 0x10000135, 4), (const, 0x10, 8) | inferred |
| 30 | 0x4dc8dc | (register, 0x4060, 8) = int_zext((unique, 0x10000018, 4)) | (register, 0x4060, 8) | (unique, 0x10000018, 4) | inferred |
| 31 | 0x4dc8dc | (register, 0x4060, 8) = int_zext((unique, 0x10000018, 4)) | (register, 0x4060, 8) | (unique, 0x10000018, 4) | inferred |
| 32 | 0x4dc8dc | (unique, 0x10000135, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000135, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x4dc8e0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x4dc8e0 | (unique, 0x100000d1, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x100000d1, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 35 | 0x4dc8e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d1, 8), (const, 0x12, 8) | inferred |
| 36 | 0x4dc8ec | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 37 | 0x4dc8ec | (unique, 0x10000101, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000101, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 38 | 0x4dc8ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | inferred |
| 39 | 0x4dc8f4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x4dc8f4 | (unique, 0x10000111, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000111, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 41 | 0x4dc8f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000111, 8), (const, 0x12, 8) | inferred |
| 42 | 0x4dc8f8 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 43 | 0x4dc8fc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x4dc8fc | (register, 0x5004, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5004, 4) | (register, 0x5020, 4) | inferred |
| 45 | 0x4dc900 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x4dc900 | (register, 0x5060, 8) = piece((register, 0x4048, 4), (register, 0x4058, 4)) | (register, 0x5060, 8) | (register, 0x4048, 4), (register, 0x4058, 4) | inferred |
| 47 | 0x4dc90c | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 48 | 0x4dc910 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 49 | 0x4dc910 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 50 | 0x4dc910 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 51 | 0x4dc910 | (register, 0x5024, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 52 | 0x4dc910 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 53 | 0x4dc910 | (register, 0x5064, 4) = subpiece((unique, 0x10000121, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000121, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4dc910 | (unique, 0x10000121, 8) = int_right((unique, 0x10000139, 8), (const, 0x20, 4)) | (unique, 0x10000121, 8) | (unique, 0x10000139, 8), (const, 0x20, 4) | inferred |
| 55 | 0x4dc910 | (unique, 0x10000139, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000139, 8) | (register, 0x5060, 8) | inferred |
| 56 | 0x4dc914 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 57 | 0x4dc918 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x4dc918 | (register, 0x5060, 8) = piece((register, 0x4050, 4), (register, 0x4060, 4)) | (register, 0x5060, 8) | (register, 0x4050, 4), (register, 0x4060, 4) | inferred |
| 59 | 0x4dc91c | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 60 | 0x4dc920 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 61 | 0x4dc920 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 62 | 0x4dc920 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 63 | 0x4dc920 | (register, 0x5004, 4) = float_add((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 64 | 0x4dc920 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 65 | 0x4dc920 | (register, 0x5064, 4) = subpiece((unique, 0x10000129, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000129, 8), (const, 0x0, 4) | inferred |
| 66 | 0x4dc920 | (unique, 0x10000129, 8) = int_right((unique, 0x10000141, 8), (const, 0x20, 4)) | (unique, 0x10000129, 8) | (unique, 0x10000141, 8), (const, 0x20, 4) | inferred |
| 67 | 0x4dc920 | (unique, 0x10000141, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000141, 8) | (register, 0x5060, 8) | inferred |
| 68 | 0x4dc924 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x4dc924 | (register, 0x5004, 4) = float_mult((register, 0x5024, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (register, 0x5004, 4) | inferred |
| 70 | 0x4dc928 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 71 | 0x4dc92c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4dc930 | if ((register, 0x100, 1)) goto (ram, 0x4dc96c, 1) |  | (ram, 0x4dc96c, 1), (register, 0x100, 1) | inferred |
| 73 | 0x4dc934 | (unique, 0x7c800, 2) = (unique, 0x4bb00, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | exact |
| 74 | 0x4dc940 | *((register, 0x4010, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x7c800, 2) | exact |
| 75 | 0x4dc944 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x7c800, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x7c800, 2) | inferred |
| 76 | 0x4dc944 | if ((unique, 0x2400, 1)) goto (ram, 0x4dc96c, 1) |  | (ram, 0x4dc96c, 1), (unique, 0x2400, 1) | inferred |
| 77 | 0x4dc948 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 78 | 0x4dc94c | (unique, 0xb500, 8) = int_sext((register, 0x4040, 2)) | (unique, 0xb500, 8) | (register, 0x4040, 2) | inferred |
| 79 | 0x4dc94c | (register, 0x4040, 2) = phi((register, 0x4040, 2), (unique, 0x7c800, 2)) | (register, 0x4040, 2) | (register, 0x4040, 2), (unique, 0x7c800, 2) | inferred |
| 80 | 0x4dc94c | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 81 | 0x4dc950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x4dc950 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4dc954 | (unique, 0x7c800, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 84 | 0x4dc95c | *((unique, 0x22800, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x4dc960 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 86 | 0x4dc968 | (unique, 0x2400, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 87 | 0x4dc968 | if ((unique, 0x2400, 1)) goto (ram, 0x4dc94c, 1) |  | (ram, 0x4dc94c, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x4dc96c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc8a0\n0x4dc8a8"]
    BB1["Block 1\n0x4dc8ac\n0x4dc8b8"]
    BB2["Block 2\n0x4dc8bc\n0x4dc8c8"]
    BB3["Block 3\n0x4dc8cc\n0x4dc930"]
    BB4["Block 4\n0x4dc934\n0x4dc944"]
    BB5["Block 5\n0x4dc948\n0x4dc948"]
    BB6["Block 6\n0x4dc94c\n0x4dc968"]
    BB7["Block 7\n0x4dc96c\n0x4dc96c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc8a0 | 0x4dc8a8 | 0 | 2 |
| 1 | 0x4dc8ac | 0x4dc8b8 | 1 | 2 |
| 2 | 0x4dc8bc | 0x4dc8c8 | 1 | 2 |
| 3 | 0x4dc8cc | 0x4dc930 | 1 | 2 |
| 4 | 0x4dc934 | 0x4dc944 | 1 | 2 |
| 5 | 0x4dc948 | 0x4dc948 | 1 | 1 |
| 6 | 0x4dc94c | 0x4dc968 | 2 | 2 |
| 7 | 0x4dc96c | 0x4dc96c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc8a0\n0x4dc8ab"]
    BB1["Block 1\n0x4dc8ac\n0x4dc8bb"]
    BB2["Block 2\n0x4dc8bc\n0x4dc8cb"]
    BB3["Block 3\n0x4dc8cc\n0x4dc933"]
    BB4["Block 4\n0x4dc934\n0x4dc947"]
    BB5["Block 5\n0x4dc948\n0x4dc94b"]
    BB6["Block 6\n0x4dc94c\n0x4dc96b"]
    BB7["Block 7\n0x4dc96c\n0x4dc96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dc8a0 | 0x4dc8ab | 3 |
| 1 | 0x4dc8ac | 0x4dc8bb | 4 |
| 2 | 0x4dc8bc | 0x4dc8cb | 4 |
| 3 | 0x4dc8cc | 0x4dc933 | 26 |
| 4 | 0x4dc934 | 0x4dc947 | 5 |
| 5 | 0x4dc948 | 0x4dc94b | 1 |
| 6 | 0x4dc94c | 0x4dc96b | 8 |
| 7 | 0x4dc96c | 0x4dc96f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNumNodes | Int16 * |
| parameter | this | CPathFind * |
| parameter | pNodeList | CNodeAddress * |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveBadStartNode["RemoveBadStartNode"]
    RemoveBadStartNode_caller["RemoveBadStartNode"]
    RemoveBadStartNode_caller --> RemoveBadStartNode
    None_callee[""]
    RemoveBadStartNode -->|"call"| None_callee
    None_callee[""]
    RemoveBadStartNode -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBadStartNode` | `CPathFind` | `0x31b290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4dc90c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4dc91c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e9f8` | — | — | DATA | No | Yes |
| `0x31b29c` | CPathFind::RemoveBadStartNode | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872210` | — | — | INDIRECTION | No | Yes |
| `0x8b6890` | — | — | DATA | No | Yes |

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

