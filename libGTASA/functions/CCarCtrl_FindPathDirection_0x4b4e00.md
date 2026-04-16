# Function: `FindPathDirection`

> **Qualified Name:** `CCarCtrl::FindPathDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4e00` |
| **Signature** | `UInt8 FindPathDirection(CNodeAddress OldNode, CNodeAddress CurrentNode, CNodeAddress NewNode, bool * pSharpTurn)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x4b4e00` .. `0x4b4fa7` |

## Function Metadata

**Comment:**

carctrl.cpp:5716
DWARF DIE: 4f9236
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b4e00
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: UInt8 FindPathDirection(CNodeAddress OldNode, CNodeAddress CurrentNode, CNodeAddress NewNode, bool * pSharpTurn)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: float | float
 * TYPE: bool * | bool
 * TYPE: CPathNode * | CPathNode
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* carctrl.cpp:5716
   DWARF DIE: 4f9236
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CCarCtrl::FindPathDirection
                (CNodeAddress OldNode,CNodeAddress CurrentNode,CNodeAddress NewNode,bool *pSharpTurn
                )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  UInt8 UVar6;
  CPathNode *pCVar7;
  CPathNode *pCVar8;
  CPathNode *pCVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float DeltaOldX@[???]
                       Unresolved local var: float DeltaOldY@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float DeltaNewY@[???]
                       Unresolved local var: float DeltaNewX@[???]
                       Unresolved local var: float DotProduct@[???]
                       Unresolved local var: float CrossProduct@[???] */
  UVar6 = '\0';
  *pSharpTurn = false;
  if ((((~(uint)OldNode & 0xffff) != 0) && ((~(uint)CurrentNode & 0xffff) != 0)) &&
     ((~(uint)NewNode & 0xffff) != 0)) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar8 = ThePaths.pNodes[OldNode.Region];
    if (pCVar8 == (CPathNode *)0x0) {
      return '\0';
    }
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar9 = ThePaths.pNodes[CurrentNode.Region];
    if (pCVar9 == (CPathNode *)0x0) {
      return '\0';
    }
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar7 = ThePaths.pNodes[NewNode.Region];
    UVar6 = '\0';
    if (pCVar7 != (CPathNode *)0x0) {
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      fVar2 = (float)(int)pCVar9[(uint)CurrentNode >> 0x10].CoorsX * 0.125 -
              (float)(int)pCVar8[(uint)OldNode >> 0x10].CoorsX * 0.125;
      fVar1 = (float)(int)pCVar9[(uint)CurrentNode >> 0x10].CoorsY * 0.125 -
              (float)(int)pCVar8[(uint)OldNode >> 0x10].CoorsY * 0.125;
      fVar3 = SQRT(fVar1 * fVar1 + fVar2 * fVar2);
      if (fVar3 == 0.0) {
        return '\0';
      }
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      fVar4 = (float)(int)pCVar9[(uint)CurrentNode >> 0x10].CoorsY * -0.125 +
              (float)(int)pCVar7[(uint)NewNode >> 0x10].CoorsY * 0.125;
      fVar11 = (float)(int)pCVar9[(uint)CurrentNode >> 0x10].CoorsX * -0.125 +
               (float)(int)pCVar7[(uint)NewNode >> 0x10].CoorsX * 0.125;
      fVar10 = SQRT(fVar4 * fVar4 + fVar11 * fVar11);
      if (fVar10 == 0.0) {
        return '\0';
      }
      fVar5 = (fVar1 / fVar3) * (fVar4 / fVar10) + (fVar11 / fVar10) * (fVar2 / fVar3);
      if (0.4 < fVar5) {
        return '\x01';
      }
      if (fVar5 < -0.3) {
        *pSharpTurn = true;
      }
      UVar6 = '\x04';
      if ((fVar2 / fVar3) * (fVar4 / fVar10) - (fVar1 / fVar3) * (fVar11 / fVar10) <= 0.0) {
        UVar6 = '\x02';
      }
    }
  }
  return UVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b4e00` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100003bf, 4)` | Bitwise NOT (one's complement) |
| 1 | `0x4b4e00` | **CAST** | `(unique, 0x100003bf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x4b4e04` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4b4e08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x4b4e0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x4b4e10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4b4e10` | **CBRANCH** | `` | `(ram, 0x4b4fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4b4e14` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100003c3, 4)` | Bitwise NOT (one's complement) |
| 8 | `0x4b4e14` | **CAST** | `(unique, 0x100003c3, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x4b4e18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 10 | `0x4b4e1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4b4e1c` | **CBRANCH** | `` | `(ram, 0x4b4fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4b4e20` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100003c7, 4)` | Bitwise NOT (one's complement) |
| 13 | `0x4b4e20` | **CAST** | `(unique, 0x100003c7, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 14 | `0x4b4e24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15 | `0x4b4e28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4b4e28` | **CBRANCH** | `` | `(ram, 0x4b4fa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4b4e34` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4b4e34` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x4b4e38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4b4e38` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b4e38` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000227, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b4e38` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000277, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4b4e3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x4b4e3c` | **CBRANCH** | `` | `(ram, 0x4b4ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4b4e40` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4b4e40` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x4b4e44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4b4e44` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b4e44` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000237, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b4e44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4b4e48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x4b4e48` | **CBRANCH** | `` | `(ram, 0x4b4edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4b4e4c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4b4e4c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x4b4e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4b4e50` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b4e50` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000247, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b4e50` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4b4e54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4b4e54` | **CBRANCH** | `` | `(ram, 0x4b4fa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4b4e54` | **COPY** | `(unique, 0x1000021f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x4b4e58` | **INT_RIGHT** | `(unique, 0x1000016a, 4)` | `(unique, 0x100003cb, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 43 | `0x4b4e58` | **INT_ZEXT** | `(unique, 0x100002ef, 8)` | `(unique, 0x1000016a, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4b4e58` | **INT_ZEXT** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000016a, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4b4e58` | **CAST** | `(unique, 0x100003cb, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 46 | `0x4b4e60` | **INT_RIGHT** | `(unique, 0x10000186, 4)` | `(unique, 0x100003cf, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 47 | `0x4b4e60` | **INT_ZEXT** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000186, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4b4e60` | **INT_ZEXT** | `(unique, 0x10000327, 8)` | `(unique, 0x10000186, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4b4e60` | **CAST** | `(unique, 0x100003cf, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 50 | `0x4b4e6c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x4b4e6c` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(register, 0x4058, 8), (unique, 0x100002ef, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4b4e6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b4e70` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x4b4e70` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(register, 0x4058, 8), (unique, 0x100002f7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4b4e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000033f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b4e74` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x4b4e74` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(register, 0x4050, 8), (unique, 0x1000031f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4b4e74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000034f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b4e78` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x4b4e78` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4050, 8), (unique, 0x10000327, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4b4e78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000035f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4b4e8c` | **INT_SEXT** | `(register, 0x50c0, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4b4e90` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 64 | `0x4b4e90` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x4b4e94` | **INT2FLOAT** | `(unique, 0x10000126, 4)` | `(unique, 0x10000046, 4)` | P-code operation |
| 66 | `0x4b4e94` | **INT_SEXT** | `(unique, 0x10000046, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4b4e98` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000084, 4)` | P-code operation |
| 68 | `0x4b4e98` | **INT_SEXT** | `(unique, 0x10000084, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4b4e9c` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 70 | `0x4b4ea0` | **FLOAT_MULT** | `(unique, 0x10000072, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 71 | `0x4b4ea4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x10000126, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 72 | `0x4b4ea8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000030, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 73 | `0x4b4ea8` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 74 | `0x4b4eac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 75 | `0x4b4eac` | **FLOAT_SUB** | `(unique, 0x10000034, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 76 | `0x4b4eb0` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000034, 4)` | Floating-point multiplication |
| 77 | `0x4b4eb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000076, 4)` | Floating-point multiplication |
| 78 | `0x4b4eb4` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 79 | `0x4b4eb8` | **FLOAT_SQRT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4)` | Floating-point square root |
| 80 | `0x4b4ebc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100000d0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 81 | `0x4b4ec0` | **CBRANCH** | `` | `(ram, 0x4b4ee8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4b4ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x4b4ecc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x4b4ed8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 85 | `0x4b4ed8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x4b4ee4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 87 | `0x4b4ee4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 88 | `0x4b4ee8` | **INT_RIGHT** | `(unique, 0x100001a5, 4)` | `(unique, 0x100003d3, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 89 | `0x4b4ee8` | **INT_ZEXT** | `(unique, 0x1000038f, 8)` | `(unique, 0x100001a5, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x4b4ee8` | **INT_ZEXT** | `(unique, 0x10000397, 8)` | `(unique, 0x100001a5, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x4b4ee8` | **CAST** | `(unique, 0x100003d3, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 92 | `0x4b4ef0` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 93 | `0x4b4ef0` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (unique, 0x1000038f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4b4ef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b4ef4` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x4b4ef4` | **PTRADD** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (unique, 0x10000397, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4b4ef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003af, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b4efc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 99 | `0x4b4f00` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000126, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 100 | `0x4b4f04` | **INT_SEXT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x4b4f0c` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000140, 4)` | P-code operation |
| 102 | `0x4b4f0c` | **INT_SEXT** | `(unique, 0x10000140, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x4b4f10` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 104 | `0x4b4f14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000158, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 105 | `0x4b4f14` | **FLOAT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x4b4f18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 107 | `0x4b4f18` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x4b4f1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000012e, 4), (unique, 0x1000012e, 4)` | Floating-point multiplication |
| 109 | `0x4b4f20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 110 | `0x4b4f20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 111 | `0x4b4f24` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 112 | `0x4b4f28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 113 | `0x4b4f2c` | **CBRANCH** | `` | `(ram, 0x4b4f3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4b4f38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 115 | `0x4b4f38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x4b4f40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000076, 4), (unique, 0x100000d0, 4)` | Floating-point division |
| 117 | `0x4b4f44` | **FLOAT_DIV** | `(unique, 0x1000007a, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 118 | `0x4b4f4c` | **FLOAT_DIV** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (unique, 0x100000d0, 4)` | Floating-point division |
| 119 | `0x4b4f50` | **FLOAT_DIV** | `(unique, 0x100000d4, 4)` | `(unique, 0x1000012e, 4), (register, 0x50a0, 4)` | Floating-point division |
| 120 | `0x4b4f54` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x10000038, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| 121 | `0x4b4f58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000007a, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x4b4f58` | **FLOAT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x4b4f60` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3ecccccd, 4), (unique, 0x10000136, 4)` | Floating-point less-than |
| 124 | `0x4b4f60` | **CBRANCH** | `` | `(ram, 0x4b4f70, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4b4f6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x4b4f6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x4b4f78` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| 128 | `0x4b4f7c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| 129 | `0x4b4f7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| 130 | `0x4b4f80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000136, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| 131 | `0x4b4f84` | **CBRANCH** | `` | `(ram, 0x4b4f90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4b4f8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1)` | Store value to memory address |
| 133 | `0x4b4f9c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 134 | `0x4b4f9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4b4f9c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 136 | `0x4b4f9c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 137 | `0x4b4fa0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 138 | `0x4b4fa0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4b4fa4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CurrentNode | (register, 0x4008, 4) | ? | — | 446 | 929 | 483 |
| OldNode | (register, 0x4000, 4) | ? | — | 445 | 930 | 485 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 277 | 316 | 39 |
| pSharpTurn | (register, 0x4018, 8) | ? | — | 9 | 398 | 389 |
| NewNode | (register, 0x4010, 4) | ? | — | 447 | 931 | 484 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 54 | 910 | 856 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 285 | 796 | 511 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 69 | 924 | 855 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 39 | 914 | 875 |
| fVar5 | (unique, 0x10000136, 4) | ? | — | 343 | 812 | 469 |
| UVar6 | (unique, 0x1000021f, 1) | ? | — | 866 | 868 | 2 |
| UVar6 | (register, 0x4040, 1) | ? | — | 421 | 868 | 447 |
| UVar6 | (register, 0x4040, 1) | ? | — | 865 | 868 | 3 |
| UVar6 | (register, 0x4040, 1) | ? | — | 868 | 873 | 5 |
| UVar6 | (register, 0x4048, 1) | ? | — | 868 | 874 | 6 |
| fVar3 | (unique, 0x100000d0, 4) | ? | — | 189 | 782 | 593 |
| fVar4 | (unique, 0x1000012e, 4) | ? | — | 275 | 332 | 57 |
| fVar1 | (unique, 0x10000034, 4) | ? | — | 181 | 327 | 146 |
| fVar2 | (unique, 0x10000076, 4) | ? | — | 179 | 311 | 132 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrentNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| OldNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pSharpTurn | bool * | 1 |
| NewNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar6 | (register, 0x4040, 1) | 0x4b4fa0 | COPY@0x4b4fa0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 62

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b4e00 | — |
| block_1 | BlockNode | B1 | 0x4b4e14 | — |
| block_2 | BlockNode | B2 | 0x4b4e20 | — |
| block_3 | BlockNode | B3 | 0x4b4e2c | — |
| block_4 | BlockNode | B4 | 0x4b4ed0 | — |
| block_5 | BlockNode | B5 | 0x4b4e40 | — |
| block_6 | BlockNode | B6 | 0x4b4edc | — |
| block_7 | BlockNode | B7 | 0x4b4e4c | — |
| block_8 | BlockNode | B8 | 0x4b4e58 | — |
| block_9 | BlockNode | B9 | 0x4b4ec4 | — |
| block_10 | BlockNode | B10 | 0x4b4ee8 | — |
| block_11 | BlockNode | B11 | 0x4b4f30 | — |
| block_12 | BlockNode | B12 | 0x4b4f3c | — |
| block_13 | BlockNode | B13 | 0x4b4f64 | — |
| block_14 | BlockNode | B14 | 0x4b4f70 | — |
| block_15 | BlockNode | B15 | 0x4b4f88 | — |
| block_16 | BlockNode | B16 | 0x4b4f90 | — |
| block_17 | BlockNode | B17 | 0x4b4f9c | — |
| block_18 | BlockNode | B18 | 0x4b4fa0 | — |
| stmt_0 | StmtNode | assignment | 0x4b4e00 | 0 |
| expr_1 | ExprNode | (unique, 0x56300, 4) (unique, 0x100003bf, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b4e00 | 1 |
| expr_3 | ExprNode | (unique, 0x100003bf, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b4e04 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b4e08 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | store | 0x4b4e0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b4e10 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4b4e10 | 6 |
| expr_13 | ExprNode | None (ram, 0x4b4fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b4e14 | 7 |
| expr_15 | ExprNode | (unique, 0x56300, 4) (unique, 0x100003c3, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b4e14 | 8 |
| expr_17 | ExprNode | (unique, 0x100003c3, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b4e18 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b4e1c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4b4e1c | 11 |
| expr_23 | ExprNode | None (ram, 0x4b4fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b4e20 | 12 |
| expr_25 | ExprNode | (unique, 0x56300, 4) (unique, 0x100003c7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b4e20 | 13 |
| expr_27 | ExprNode | (unique, 0x100003c7, 4) (register, 0x4010, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b4e24 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b4e28 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4b4e28 | 16 |
| expr_33 | ExprNode | None (ram, 0x4b4fa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b4e34 | 17 |
| expr_35 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b4e34 | 18 |
| expr_37 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4b4e38 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b4e38 | 20 |
| expr_41 | ExprNode | (unique, 0x10000227, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b4e38 | 21 |
| expr_43 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000227, 8), (const, 0x1008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b4e38 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000277, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x4b4e3c | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4b4e3c | 24 |
| expr_49 | ExprNode | None (ram, 0x4b4ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b4e40 | 25 |
| expr_51 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b4e40 | 26 |
| expr_53 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4b4e44 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b4e44 | 28 |
| expr_57 | ExprNode | (unique, 0x10000237, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b4e44 | 29 |
| expr_59 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000237, 8), (const, 0x1008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b4e44 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028f, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | assignment | 0x4b4e48 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x4b4e48 | 32 |
| expr_65 | ExprNode | None (ram, 0x4b4edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b4e4c | 33 |
| expr_67 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b4e4c | 34 |
| expr_69 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4b4e50 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b4e50 | 36 |
| expr_73 | ExprNode | (unique, 0x10000247, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b4e50 | 37 |
| expr_75 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000247, 8), (const, 0x1008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b4e50 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | assignment | 0x4b4e54 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4b4e54 | 40 |
| expr_81 | ExprNode | None (ram, 0x4b4fa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b4e54 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021f, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b4e58 | 42 |
| expr_85 | ExprNode | (unique, 0x1000016a, 4) (unique, 0x100003cb, 4), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b4e58 | 43 |
| expr_87 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x1000016a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b4e58 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000016a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b4e58 | 45 |
| expr_91 | ExprNode | (unique, 0x100003cb, 4) (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b4e60 | 46 |
| expr_93 | ExprNode | (unique, 0x10000186, 4) (unique, 0x100003cf, 4), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b4e60 | 47 |
| expr_95 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000186, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b4e60 | 48 |
| expr_97 | ExprNode | (unique, 0x10000327, 8) (unique, 0x10000186, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b4e60 | 49 |
| expr_99 | ExprNode | (unique, 0x100003cf, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | load | 0x4b4e6c | 50 |
| expr_101 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b4e6c | 51 |
| expr_103 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4058, 8), (unique, 0x100002ef, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x4b4e6c | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032f, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4b4e70 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b4e70 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4058, 8), (unique, 0x100002f7, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x4b4e70 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000033f, 8), (const, 0x12, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4b4e74 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b4e74 | 57 |
| expr_115 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4050, 8), (unique, 0x1000031f, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x4b4e74 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000034f, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4b4e78 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b4e78 | 60 |
| expr_121 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4050, 8), (unique, 0x10000327, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4b4e78 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000035f, 8), (const, 0x12, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b4e8c | 62 |
| expr_125 | ExprNode | (register, 0x50c0, 4) (register, 0x5080, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b4e90 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b4e90 | 64 |
| expr_129 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b4e94 | 65 |
| expr_131 | ExprNode | (unique, 0x10000126, 4) (unique, 0x10000046, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b4e94 | 66 |
| expr_133 | ExprNode | (unique, 0x10000046, 4) (register, 0x5040, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b4e98 | 67 |
| expr_135 | ExprNode | (unique, 0x10000030, 4) (unique, 0x10000084, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b4e98 | 68 |
| expr_137 | ExprNode | (unique, 0x10000084, 4) (register, 0x5060, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b4e9c | 69 |
| expr_139 | ExprNode | (unique, 0x100000c4, 4) (register, 0x50c0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b4ea0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000072, 4) (register, 0x50a0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b4ea4 | 71 |
| expr_143 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000126, 4), (const, 0x3e000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b4ea8 | 72 |
| expr_145 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000030, 4), (const, 0x3e000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b4ea8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000076, 4) (unique, 0x10000072, 4), (unique, 0x190f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b4eac | 74 |
| expr_149 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100000c4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b4eac | 75 |
| expr_151 | ExprNode | (unique, 0x10000034, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b4eb0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x10000034, 4), (unique, 0x10000034, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b4eb4 | 77 |
| expr_155 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000076, 4), (unique, 0x10000076, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b4eb4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x100000c8, 4), (unique, 0x176400, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b4eb8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x100000cc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b4ebc | 80 |
| expr_161 | ExprNode | (register, 0x101, 1) (unique, 0x100000d0, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4b4ec0 | 81 |
| expr_163 | ExprNode | None (ram, 0x4b4ee8, 1), (register, 0x101, 1) | — | — |
| stmt_164 | StmtNode | return | 0x4b4ecc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b4ecc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | return | 0x4b4ed8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b4ed8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | return | 0x4b4ee4 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b4ee4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b4ee8 | 88 |
| expr_177 | ExprNode | (unique, 0x100001a5, 4) (unique, 0x100003d3, 4), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b4ee8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x100001a5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b4ee8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100001a5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b4ee8 | 91 |
| expr_183 | ExprNode | (unique, 0x100003d3, 4) (register, 0x4010, 4) | — | — |
| stmt_184 | StmtNode | load | 0x4b4ef0 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b4ef0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4040, 8), (unique, 0x1000038f, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x4b4ef0 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000039f, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4b4ef4 | 95 |
| expr_191 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b4ef4 | 96 |
| expr_193 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8), (unique, 0x10000397, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x4b4ef4 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003af, 8), (const, 0x12, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b4efc | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0xbe000000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b4f00 | 99 |
| expr_199 | ExprNode | (unique, 0x1000012a, 4) (unique, 0x10000126, 4), (const, 0xbe000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b4f04 | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b4f0c | 101 |
| expr_203 | ExprNode | (unique, 0x10000158, 4) (unique, 0x10000140, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b4f0c | 102 |
| expr_205 | ExprNode | (unique, 0x10000140, 4) (register, 0x5200, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b4f10 | 103 |
| expr_207 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b4f14 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000158, 4), (const, 0x3e000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b4f14 | 105 |
| expr_211 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x1000012a, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b4f18 | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b4f18 | 107 |
| expr_215 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b4f1c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x1000012e, 4), (unique, 0x1000012e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b4f20 | 109 |
| expr_219 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b4f20 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b4f24 | 111 |
| expr_223 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b4f28 | 112 |
| expr_225 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4b4f2c | 113 |
| expr_227 | ExprNode | None (ram, 0x4b4f3c, 1), (register, 0x101, 1) | — | — |
| stmt_228 | StmtNode | return | 0x4b4f38 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b4f38 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b4f40 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x10000076, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b4f44 | 117 |
| expr_235 | ExprNode | (unique, 0x1000007a, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b4f4c | 118 |
| expr_237 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000034, 4), (unique, 0x100000d0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b4f50 | 119 |
| expr_239 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x1000012e, 4), (register, 0x50a0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b4f54 | 120 |
| expr_241 | ExprNode | (unique, 0x10000132, 4) (unique, 0x10000038, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b4f58 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000007a, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b4f58 | 122 |
| expr_245 | ExprNode | (unique, 0x10000136, 4) (unique, 0x10000132, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b4f60 | 123 |
| expr_247 | ExprNode | (unique, 0x2b00, 1) (const, 0x3ecccccd, 4), (unique, 0x10000136, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4b4f60 | 124 |
| expr_249 | ExprNode | None (ram, 0x4b4f70, 1), (unique, 0x2b00, 1) | — | — |
| stmt_250 | StmtNode | return | 0x4b4f6c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b4f6c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b4f78 | 127 |
| expr_255 | ExprNode | (unique, 0x1000003c, 4) (unique, 0x10000038, 4), (unique, 0x1000007a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b4f7c | 128 |
| expr_257 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b4f7c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (unique, 0x1000003c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b4f80 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (unique, 0x10000136, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4b4f84 | 131 |
| expr_263 | ExprNode | None (ram, 0x4b4f90, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | store | 0x4b4f8c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b4f9c | 133 |
| expr_267 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4b4f9c | 134 |
| expr_269 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b4f9c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b4f9c | 136 |
| expr_273 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b4fa0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b4fa0 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_278 | StmtNode | return | 0x4b4fa4 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b4e00 | (unique, 0x56300, 4) = int_negate((unique, 0x100003bf, 4)) | (unique, 0x56300, 4) | (unique, 0x100003bf, 4) | inferred |
| 1 | 0x4b4e00 | (unique, 0x100003bf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100003bf, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x4b4e04 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4b4e08 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x4b4e0c | *((register, 0x4018, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 1) | exact |
| 5 | 0x4b4e10 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4b4e10 | if ((unique, 0x31500, 1)) goto (ram, 0x4b4fa0, 1) |  | (ram, 0x4b4fa0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4b4e14 | (unique, 0x56300, 4) = int_negate((unique, 0x100003c3, 4)) | (unique, 0x56300, 4) | (unique, 0x100003c3, 4) | inferred |
| 8 | 0x4b4e14 | (unique, 0x100003c3, 4) = cast((register, 0x4008, 4)) | (unique, 0x100003c3, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x4b4e18 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 10 | 0x4b4e1c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4b4e1c | if ((unique, 0x31500, 1)) goto (ram, 0x4b4fa0, 1) |  | (ram, 0x4b4fa0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4b4e20 | (unique, 0x56300, 4) = int_negate((unique, 0x100003c7, 4)) | (unique, 0x56300, 4) | (unique, 0x100003c7, 4) | inferred |
| 13 | 0x4b4e20 | (unique, 0x100003c7, 4) = cast((register, 0x4010, 4)) | (unique, 0x100003c7, 4) | (register, 0x4010, 4) | inferred |
| 14 | 0x4b4e24 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 15 | 0x4b4e28 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4b4e28 | if ((unique, 0x31500, 1)) goto (ram, 0x4b4fa0, 1) |  | (ram, 0x4b4fa0, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4b4e34 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 18 | 0x4b4e34 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x4b4e38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4b4e38 | (unique, 0x10000227, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000227, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 21 | 0x4b4e38 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x1008, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000227, 8), (const, 0x1008, 8) | inferred |
| 22 | 0x4b4e38 | (unique, 0xc200, 8) = ptradd((unique, 0x10000277, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000277, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4b4e3c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b4e3c | if ((unique, 0x31600, 1)) goto (ram, 0x4b4ed0, 1) |  | (ram, 0x4b4ed0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x4b4e40 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 26 | 0x4b4e40 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4b4e44 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4b4e44 | (unique, 0x10000237, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000237, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 29 | 0x4b4e44 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x1008, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000237, 8), (const, 0x1008, 8) | inferred |
| 30 | 0x4b4e44 | (unique, 0xc200, 8) = ptradd((unique, 0x1000028f, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4b4e48 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4b4e48 | if ((unique, 0x31600, 1)) goto (ram, 0x4b4edc, 1) |  | (ram, 0x4b4edc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x4b4e4c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 34 | 0x4b4e4c | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4b4e50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4b4e50 | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 37 | 0x4b4e50 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x1008, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000247, 8), (const, 0x1008, 8) | inferred |
| 38 | 0x4b4e50 | (unique, 0xc200, 8) = ptradd((unique, 0x100002a7, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4b4e54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b4e54 | if ((unique, 0x31600, 1)) goto (ram, 0x4b4fa0, 1) |  | (ram, 0x4b4fa0, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4b4e54 | (unique, 0x1000021f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000021f, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x4b4e58 | (unique, 0x1000016a, 4) = int_right((unique, 0x100003cb, 4), (const, 0x10, 8)) | (unique, 0x1000016a, 4) | (unique, 0x100003cb, 4), (const, 0x10, 8) | inferred |
| 43 | 0x4b4e58 | (unique, 0x100002ef, 8) = int_zext((unique, 0x1000016a, 4)) | (unique, 0x100002ef, 8) | (unique, 0x1000016a, 4) | inferred |
| 44 | 0x4b4e58 | (unique, 0x100002f7, 8) = int_zext((unique, 0x1000016a, 4)) | (unique, 0x100002f7, 8) | (unique, 0x1000016a, 4) | inferred |
| 45 | 0x4b4e58 | (unique, 0x100003cb, 4) = cast((register, 0x4008, 4)) | (unique, 0x100003cb, 4) | (register, 0x4008, 4) | inferred |
| 46 | 0x4b4e60 | (unique, 0x10000186, 4) = int_right((unique, 0x100003cf, 4), (const, 0x10, 8)) | (unique, 0x10000186, 4) | (unique, 0x100003cf, 4), (const, 0x10, 8) | inferred |
| 47 | 0x4b4e60 | (unique, 0x1000031f, 8) = int_zext((unique, 0x10000186, 4)) | (unique, 0x1000031f, 8) | (unique, 0x10000186, 4) | inferred |
| 48 | 0x4b4e60 | (unique, 0x10000327, 8) = int_zext((unique, 0x10000186, 4)) | (unique, 0x10000327, 8) | (unique, 0x10000186, 4) | inferred |
| 49 | 0x4b4e60 | (unique, 0x100003cf, 4) = cast((register, 0x4000, 4)) | (unique, 0x100003cf, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x4b4e6c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x4b4e6c | (unique, 0x1000032f, 8) = ptradd((register, 0x4058, 8), (unique, 0x100002ef, 8), (const, 0x28, 8)) | (unique, 0x1000032f, 8) | (register, 0x4058, 8), (unique, 0x100002ef, 8), (const, 0x28, 8) | inferred |
| 52 | 0x4b4e6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032f, 8), (const, 0x10, 8) | inferred |
| 53 | 0x4b4e70 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x4b4e70 | (unique, 0x1000033f, 8) = ptradd((register, 0x4058, 8), (unique, 0x100002f7, 8), (const, 0x28, 8)) | (unique, 0x1000033f, 8) | (register, 0x4058, 8), (unique, 0x100002f7, 8), (const, 0x28, 8) | inferred |
| 55 | 0x4b4e70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000033f, 8), (const, 0x12, 8) | inferred |
| 56 | 0x4b4e74 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x4b4e74 | (unique, 0x1000034f, 8) = ptradd((register, 0x4050, 8), (unique, 0x1000031f, 8), (const, 0x28, 8)) | (unique, 0x1000034f, 8) | (register, 0x4050, 8), (unique, 0x1000031f, 8), (const, 0x28, 8) | inferred |
| 58 | 0x4b4e74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000034f, 8), (const, 0x10, 8) | inferred |
| 59 | 0x4b4e78 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x4b4e78 | (unique, 0x1000035f, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000327, 8), (const, 0x28, 8)) | (unique, 0x1000035f, 8) | (register, 0x4050, 8), (unique, 0x10000327, 8), (const, 0x28, 8) | inferred |
| 61 | 0x4b4e78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000035f, 8), (const, 0x12, 8) | inferred |
| 62 | 0x4b4e8c | (register, 0x50c0, 4) = int_sext((register, 0x5080, 2)) | (register, 0x50c0, 4) | (register, 0x5080, 2) | inferred |
| 63 | 0x4b4e90 | (register, 0x50a0, 4) = int2float((unique, 0x10000000, 4)) | (register, 0x50a0, 4) | (unique, 0x10000000, 4) | inferred |
| 64 | 0x4b4e90 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 65 | 0x4b4e94 | (unique, 0x10000126, 4) = int2float((unique, 0x10000046, 4)) | (unique, 0x10000126, 4) | (unique, 0x10000046, 4) | inferred |
| 66 | 0x4b4e94 | (unique, 0x10000046, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000046, 4) | (register, 0x5040, 2) | inferred |
| 67 | 0x4b4e98 | (unique, 0x10000030, 4) = int2float((unique, 0x10000084, 4)) | (unique, 0x10000030, 4) | (unique, 0x10000084, 4) | inferred |
| 68 | 0x4b4e98 | (unique, 0x10000084, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000084, 4) | (register, 0x5060, 2) | inferred |
| 69 | 0x4b4e9c | (unique, 0x100000c4, 4) = int2float((register, 0x50c0, 4)) | (unique, 0x100000c4, 4) | (register, 0x50c0, 4) | inferred |
| 70 | 0x4b4ea0 | (unique, 0x10000072, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (unique, 0x10000072, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 71 | 0x4b4ea4 | (register, 0x50c0, 4) = float_mult((unique, 0x10000126, 4), (const, 0x3e000000, 4)) | (register, 0x50c0, 4) | (unique, 0x10000126, 4), (const, 0x3e000000, 4) | inferred |
| 72 | 0x4b4ea8 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000030, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000030, 4), (const, 0x3e000000, 4) | inferred |
| 73 | 0x4b4ea8 | (unique, 0x10000076, 4) = float_sub((unique, 0x10000072, 4), (unique, 0x190f00, 4)) | (unique, 0x10000076, 4) | (unique, 0x10000072, 4), (unique, 0x190f00, 4) | inferred |
| 74 | 0x4b4eac | (unique, 0x190f00, 4) = float_mult((unique, 0x100000c4, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000c4, 4), (const, 0x3e000000, 4) | inferred |
| 75 | 0x4b4eac | (unique, 0x10000034, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (unique, 0x10000034, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 76 | 0x4b4eb0 | (unique, 0x100000c8, 4) = float_mult((unique, 0x10000034, 4), (unique, 0x10000034, 4)) | (unique, 0x100000c8, 4) | (unique, 0x10000034, 4), (unique, 0x10000034, 4) | inferred |
| 77 | 0x4b4eb4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000076, 4), (unique, 0x10000076, 4)) | (unique, 0x176400, 4) | (unique, 0x10000076, 4), (unique, 0x10000076, 4) | inferred |
| 78 | 0x4b4eb4 | (unique, 0x100000cc, 4) = float_add((unique, 0x100000c8, 4), (unique, 0x176400, 4)) | (unique, 0x100000cc, 4) | (unique, 0x100000c8, 4), (unique, 0x176400, 4) | inferred |
| 79 | 0x4b4eb8 | (unique, 0x100000d0, 4) = float_sqrt((unique, 0x100000cc, 4)) | (unique, 0x100000d0, 4) | (unique, 0x100000cc, 4) | inferred |
| 80 | 0x4b4ebc | (register, 0x101, 1) = float_equal((unique, 0x100000d0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x100000d0, 4), (const, 0x0, 4) | inferred |
| 81 | 0x4b4ec0 | if ((register, 0x101, 1)) goto (ram, 0x4b4ee8, 1) |  | (ram, 0x4b4ee8, 1), (register, 0x101, 1) | inferred |
| 82 | 0x4b4ecc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x4b4ecc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x4b4ed8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 85 | 0x4b4ed8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x4b4ee4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 87 | 0x4b4ee4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 88 | 0x4b4ee8 | (unique, 0x100001a5, 4) = int_right((unique, 0x100003d3, 4), (const, 0x10, 8)) | (unique, 0x100001a5, 4) | (unique, 0x100003d3, 4), (const, 0x10, 8) | inferred |
| 89 | 0x4b4ee8 | (unique, 0x1000038f, 8) = int_zext((unique, 0x100001a5, 4)) | (unique, 0x1000038f, 8) | (unique, 0x100001a5, 4) | inferred |
| 90 | 0x4b4ee8 | (unique, 0x10000397, 8) = int_zext((unique, 0x100001a5, 4)) | (unique, 0x10000397, 8) | (unique, 0x100001a5, 4) | inferred |
| 91 | 0x4b4ee8 | (unique, 0x100003d3, 4) = cast((register, 0x4010, 4)) | (unique, 0x100003d3, 4) | (register, 0x4010, 4) | inferred |
| 92 | 0x4b4ef0 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 93 | 0x4b4ef0 | (unique, 0x1000039f, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000038f, 8), (const, 0x28, 8)) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (unique, 0x1000038f, 8), (const, 0x28, 8) | inferred |
| 94 | 0x4b4ef0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039f, 8), (const, 0x10, 8) | inferred |
| 95 | 0x4b4ef4 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x4b4ef4 | (unique, 0x100003af, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000397, 8), (const, 0x28, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (unique, 0x10000397, 8), (const, 0x28, 8) | inferred |
| 97 | 0x4b4ef4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003af, 8), (const, 0x12, 8) | inferred |
| 98 | 0x4b4efc | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0xbe000000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0xbe000000, 4) | inferred |
| 99 | 0x4b4f00 | (unique, 0x1000012a, 4) = float_mult((unique, 0x10000126, 4), (const, 0xbe000000, 4)) | (unique, 0x1000012a, 4) | (unique, 0x10000126, 4), (const, 0xbe000000, 4) | inferred |
| 100 | 0x4b4f04 | (register, 0x50c0, 4) = int_sext((register, 0x50e0, 2)) | (register, 0x50c0, 4) | (register, 0x50e0, 2) | inferred |
| 101 | 0x4b4f0c | (unique, 0x10000158, 4) = int2float((unique, 0x10000140, 4)) | (unique, 0x10000158, 4) | (unique, 0x10000140, 4) | inferred |
| 102 | 0x4b4f0c | (unique, 0x10000140, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x10000140, 4) | (register, 0x5200, 2) | inferred |
| 103 | 0x4b4f10 | (register, 0x50c0, 4) = int2float((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 104 | 0x4b4f14 | (unique, 0x176400, 4) = float_mult((unique, 0x10000158, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000158, 4), (const, 0x3e000000, 4) | inferred |
| 105 | 0x4b4f14 | (unique, 0x1000012e, 4) = float_add((unique, 0x1000012a, 4), (unique, 0x176400, 4)) | (unique, 0x1000012e, 4) | (unique, 0x1000012a, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x4b4f18 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3e000000, 4) | inferred |
| 107 | 0x4b4f18 | (register, 0x50c0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x4b4f1c | (register, 0x5000, 4) = float_mult((unique, 0x1000012e, 4), (unique, 0x1000012e, 4)) | (register, 0x5000, 4) | (unique, 0x1000012e, 4), (unique, 0x1000012e, 4) | inferred |
| 109 | 0x4b4f20 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 110 | 0x4b4f20 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 111 | 0x4b4f24 | (register, 0x50a0, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x4b4f28 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 113 | 0x4b4f2c | if ((register, 0x101, 1)) goto (ram, 0x4b4f3c, 1) |  | (ram, 0x4b4f3c, 1), (register, 0x101, 1) | inferred |
| 114 | 0x4b4f38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 115 | 0x4b4f38 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x4b4f40 | (register, 0x5000, 4) = float_div((unique, 0x10000076, 4), (unique, 0x100000d0, 4)) | (register, 0x5000, 4) | (unique, 0x10000076, 4), (unique, 0x100000d0, 4) | inferred |
| 117 | 0x4b4f44 | (unique, 0x1000007a, 4) = float_div((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x1000007a, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 118 | 0x4b4f4c | (unique, 0x10000038, 4) = float_div((unique, 0x10000034, 4), (unique, 0x100000d0, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000034, 4), (unique, 0x100000d0, 4) | inferred |
| 119 | 0x4b4f50 | (unique, 0x100000d4, 4) = float_div((unique, 0x1000012e, 4), (register, 0x50a0, 4)) | (unique, 0x100000d4, 4) | (unique, 0x1000012e, 4), (register, 0x50a0, 4) | inferred |
| 120 | 0x4b4f54 | (unique, 0x10000132, 4) = float_mult((unique, 0x10000038, 4), (unique, 0x100000d4, 4)) | (unique, 0x10000132, 4) | (unique, 0x10000038, 4), (unique, 0x100000d4, 4) | inferred |
| 121 | 0x4b4f58 | (unique, 0x176400, 4) = float_mult((unique, 0x1000007a, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000007a, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4b4f58 | (unique, 0x10000136, 4) = float_add((unique, 0x10000132, 4), (unique, 0x176400, 4)) | (unique, 0x10000136, 4) | (unique, 0x10000132, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x4b4f60 | (unique, 0x2b00, 1) = float_less((const, 0x3ecccccd, 4), (unique, 0x10000136, 4)) | (unique, 0x2b00, 1) | (const, 0x3ecccccd, 4), (unique, 0x10000136, 4) | inferred |
| 124 | 0x4b4f60 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b4f70, 1) |  | (ram, 0x4b4f70, 1), (unique, 0x2b00, 1) | inferred |
| 125 | 0x4b4f6c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x4b4f6c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x4b4f78 | (unique, 0x1000003c, 4) = float_mult((unique, 0x10000038, 4), (unique, 0x1000007a, 4)) | (unique, 0x1000003c, 4) | (unique, 0x10000038, 4), (unique, 0x1000007a, 4) | inferred |
| 128 | 0x4b4f7c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (unique, 0x100000d4, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (unique, 0x100000d4, 4) | inferred |
| 129 | 0x4b4f7c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000003c, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x1000003c, 4) | inferred |
| 130 | 0x4b4f80 | (register, 0x100, 1) = float_less((unique, 0x10000136, 4), (const, 0xbe99999a, 4)) | (register, 0x100, 1) | (unique, 0x10000136, 4), (const, 0xbe99999a, 4) | inferred |
| 131 | 0x4b4f84 | if ((register, 0x100, 1)) goto (ram, 0x4b4f90, 1) |  | (ram, 0x4b4f90, 1), (register, 0x100, 1) | inferred |
| 132 | 0x4b4f8c | *((register, 0x4018, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 1) | exact |
| 133 | 0x4b4f9c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4b4f9c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 135 | 0x4b4f9c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 136 | 0x4b4f9c | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 137 | 0x4b4fa0 | (register, 0x4000, 1) = copy((register, 0x4040, 1)) | (register, 0x4000, 1) | (register, 0x4040, 1) | inferred |
| 138 | 0x4b4fa0 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x1000021f, 1), (register, 0x4048, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 139 | 0x4b4fa4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4e00\n0x4b4e10"]
    BB1["Block 1\n0x4b4e14\n0x4b4e1c"]
    BB2["Block 2\n0x4b4e20\n0x4b4e28"]
    BB3["Block 3\n0x4b4e2c\n0x4b4e3c"]
    BB4["Block 4\n0x4b4ed0\n0x4b4ed8"]
    BB5["Block 5\n0x4b4e40\n0x4b4e48"]
    BB6["Block 6\n0x4b4edc\n0x4b4ee4"]
    BB7["Block 7\n0x4b4e4c\n0x4b4e54"]
    BB8["Block 8\n0x4b4e58\n0x4b4ec0"]
    BB9["Block 9\n0x4b4ec4\n0x4b4ecc"]
    BB10["Block 10\n0x4b4ee8\n0x4b4f2c"]
    BB11["Block 11\n0x4b4f30\n0x4b4f38"]
    BB12["Block 12\n0x4b4f3c\n0x4b4f60"]
    BB13["Block 13\n0x4b4f64\n0x4b4f6c"]
    BB14["Block 14\n0x4b4f70\n0x4b4f84"]
    BB15["Block 15\n0x4b4f88\n0x4b4f8c"]
    BB16["Block 16\n0x4b4f90\n0x4b4f9c"]
    BB17["Block 17\n0x4b4f9c\n0x4b4f9c"]
    BB18["Block 18\n0x4b4fa0\n0x4b4fa4"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4e00 | 0x4b4e10 | 0 | 2 |
| 1 | 0x4b4e14 | 0x4b4e1c | 1 | 2 |
| 2 | 0x4b4e20 | 0x4b4e28 | 1 | 2 |
| 3 | 0x4b4e2c | 0x4b4e3c | 1 | 2 |
| 4 | 0x4b4ed0 | 0x4b4ed8 | 1 | 0 |
| 5 | 0x4b4e40 | 0x4b4e48 | 1 | 2 |
| 6 | 0x4b4edc | 0x4b4ee4 | 1 | 0 |
| 7 | 0x4b4e4c | 0x4b4e54 | 1 | 2 |
| 8 | 0x4b4e58 | 0x4b4ec0 | 1 | 2 |
| 9 | 0x4b4ec4 | 0x4b4ecc | 1 | 0 |
| 10 | 0x4b4ee8 | 0x4b4f2c | 1 | 2 |
| 11 | 0x4b4f30 | 0x4b4f38 | 1 | 0 |
| 12 | 0x4b4f3c | 0x4b4f60 | 1 | 2 |
| 13 | 0x4b4f64 | 0x4b4f6c | 1 | 0 |
| 14 | 0x4b4f70 | 0x4b4f84 | 1 | 2 |
| 15 | 0x4b4f88 | 0x4b4f8c | 1 | 1 |
| 16 | 0x4b4f90 | 0x4b4f9c | 2 | 2 |
| 17 | 0x4b4f9c | 0x4b4f9c | 1 | 1 |
| 18 | 0x4b4fa0 | 0x4b4fa4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4e00\n0x4b4e13"]
    BB1["Block 1\n0x4b4e14\n0x4b4e1f"]
    BB2["Block 2\n0x4b4e20\n0x4b4e2b"]
    BB3["Block 3\n0x4b4e2c\n0x4b4e3f"]
    BB4["Block 4\n0x4b4e40\n0x4b4e4b"]
    BB5["Block 5\n0x4b4e4c\n0x4b4e57"]
    BB6["Block 6\n0x4b4e58\n0x4b4ec3"]
    BB7["Block 7\n0x4b4ec4\n0x4b4ecf"]
    BB8["Block 8\n0x4b4ed0\n0x4b4edb"]
    BB9["Block 9\n0x4b4edc\n0x4b4ee7"]
    BB10["Block 10\n0x4b4ee8\n0x4b4f2f"]
    BB11["Block 11\n0x4b4f30\n0x4b4f3b"]
    BB12["Block 12\n0x4b4f3c\n0x4b4f63"]
    BB13["Block 13\n0x4b4f64\n0x4b4f6f"]
    BB14["Block 14\n0x4b4f70\n0x4b4f87"]
    BB15["Block 15\n0x4b4f88\n0x4b4f8f"]
    BB16["Block 16\n0x4b4f90\n0x4b4f9f"]
    BB17["Block 17\n0x4b4fa0\n0x4b4fa7"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB17
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b4e00 | 0x4b4e13 | 5 |
| 1 | 0x4b4e14 | 0x4b4e1f | 3 |
| 2 | 0x4b4e20 | 0x4b4e2b | 3 |
| 3 | 0x4b4e2c | 0x4b4e3f | 5 |
| 4 | 0x4b4e40 | 0x4b4e4b | 3 |
| 5 | 0x4b4e4c | 0x4b4e57 | 3 |
| 6 | 0x4b4e58 | 0x4b4ec3 | 27 |
| 7 | 0x4b4ec4 | 0x4b4ecf | 3 |
| 8 | 0x4b4ed0 | 0x4b4edb | 3 |
| 9 | 0x4b4edc | 0x4b4ee7 | 3 |
| 10 | 0x4b4ee8 | 0x4b4f2f | 18 |
| 11 | 0x4b4f30 | 0x4b4f3b | 3 |
| 12 | 0x4b4f3c | 0x4b4f63 | 10 |
| 13 | 0x4b4f64 | 0x4b4f6f | 3 |
| 14 | 0x4b4f70 | 0x4b4f87 | 6 |
| 15 | 0x4b4f88 | 0x4b4f8f | 2 |
| 16 | 0x4b4f90 | 0x4b4f9f | 4 |
| 17 | 0x4b4fa0 | 0x4b4fa7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrentNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | OldNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pSharpTurn | bool * |
| parameter | NewNode | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPathDirection["FindPathDirection"]
    PickNextNodeRandomly_caller["PickNextNodeRandomly"]
    PickNextNodeRandomly_caller --> FindPathDirection
    PickNextNodeForPlayer_caller["PickNextNodeForPlayer"]
    PickNextNodeForPlayer_caller --> FindPathDirection
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickNextNodeRandomly` | `CCarCtrl` | `0x4ae158` |
| `PickNextNodeForPlayer` | `CCarCtrl` | `0x4b4fa8` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8713f0` | — | — | INDIRECTION | No | Yes |
| `0x8b2ce0` | — | — | DATA | No | Yes |
| `0x4ae45c` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae6d4` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae8bc` | CCarCtrl::PickNextNodeRandomly | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b51e0` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b544c` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5630` | CCarCtrl::PickNextNodeForPlayer | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

