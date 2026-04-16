# Function: `CalcRoadDensity`

> **Qualified Name:** `CPathFind::CalcRoadDensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd9bc` |
| **Signature** | `float CalcRoadDensity(CPathFind * this, float TestX, float TestY)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x4dd9bc` .. `0x4ddb47` |

## Function Metadata

**Comment:**

pathfind.cpp:2946
DWARF DIE: 597118
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float CalcRoadDensity(CPathFind * this, float TestX, float TestY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dd9bc
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float CalcRoadDensity(CPathFind * this, float TestX, float TestY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: CPathFind * | CPathFind
 * TYPE: CPathNode * | CPathNode
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* pathfind.cpp:2946
   DWARF DIE: 597118
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float CalcRoadDensity(CPathFind * this, float TestX, float TestY) */

float __thiscall CPathFind::CalcRoadDensity(CPathFind *this,float TestX,float TestY)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ushort uVar6;
  uint uVar7;
  CPathNode *pCVar8;
  long lVar9;
  CPathNode *pCVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 DbgNodesInArea@[???]
                       Unresolved local var: float DensityCount@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: Int32 Link@[???]
                       Unresolved local var: float DeltaY@[???]
                       Unresolved local var: float DeltaX@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: CPathNode * pNode@[???]
                       Unresolved local var: CPathNode * pOtherNode@[???]
                       Unresolved local var: CNodeAddress OtherNode@[???] */
  lVar9 = 0;
  fVar13 = 0.0;
  do {
    pCVar10 = this->pNodes[lVar9];
    if ((pCVar10 != (CPathNode *)0x0) && (0 < this->NumNodesCarNodes[lVar9])) {
      lVar11 = 0;
      do {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        fVar2 = (float)(int)pCVar10[lVar11].CoorsX * 0.125;
        if (((ABS(fVar2 - TestX) < 80.0) &&
            (fVar3 = (float)(int)pCVar10[lVar11].CoorsY * 0.125, ABS(fVar3 - TestY) < 80.0)) &&
           ((*(ushort *)&pCVar10[lVar11].field_0x20 & 0xf) != 0)) {
          lVar12 = 0;
          do {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
            pCVar8 = this->pNodes
                     [this->pAdjacentNodes[lVar9][pCVar10[lVar11].IndexAdjacentNodes + lVar12].
                      Region];
            if (pCVar8 != (CPathNode *)0x0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CLinkAddress AdjacentLink@[???] */
              uVar1 = this->pAdjacentLinks[lVar9][pCVar10[lVar11].IndexAdjacentNodes + lVar12].
                      Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
              uVar6 = uVar1 >> 10;
              if (this->pNodes[uVar6] != (CPathNode *)0x0) {
                uVar7 = (uint)this->pAdjacentNodes[lVar9]
                              [pCVar10[lVar11].IndexAdjacentNodes + lVar12] >> 0x10;
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                uVar1 = *(ushort *)&this->pLinks[uVar6][(ulong)uVar1 & 0x3ff].field_0xb;
                fVar5 = fVar3 - (float)(int)pCVar8[uVar7].CoorsY * 0.125;
                fVar4 = fVar2 - (float)(int)pCVar8[uVar7].CoorsX * 0.125;
                fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4);
                fVar13 = fVar13 + (float)(uVar1 & 7) * fVar4 + (float)(uVar1 >> 3 & 7) * fVar4;
              }
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 < (long)(ulong)(*(ushort *)&pCVar10[lVar11].field_0x20 & 0xf));
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 < this->NumNodesCarNodes[lVar9]);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x40);
  return fVar13 / 2500.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd9c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4dd9cc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4dd9e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4dd9e4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4dd9e8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4dd9e8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4dd9e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4dd9ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4dd9ec` | **CBRANCH** | `` | `(ram, 0x4ddb28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4dd9f4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x4dd9f4` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4dd9f4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4dd9f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4dd9fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 14 | `0x4dd9fc` | **CBRANCH** | `` | `(ram, 0x4ddb28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4dda04` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4dda08` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4dda08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4dda0c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dda0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4dda10` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4dda10` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4dda14` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x4dda14` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4dda14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4dda1c` | **INT2FLOAT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 26 | `0x4dda1c` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4dda20` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 28 | `0x4dda24` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0x10000024, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 29 | `0x4dda28` | **FLOAT_ABS** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4)` | Floating-point absolute value |
| 30 | `0x4dda2c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000062, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| 31 | `0x4dda30` | **CBRANCH** | `` | `(ram, 0x4ddb1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4dda38` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x4dda38` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4dda38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bd, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4dda40` | **INT2FLOAT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000042, 4)` | P-code operation |
| 36 | `0x4dda40` | **INT_SEXT** | `(unique, 0x10000042, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4dda44` | **FLOAT_MULT** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 38 | `0x4dda48` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(unique, 0x1000006e, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 39 | `0x4dda4c` | **FLOAT_ABS** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4)` | Floating-point absolute value |
| 40 | `0x4dda50` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100000b8, 4), (const, 0x42a00000, 4)` | Floating-point less-than |
| 41 | `0x4dda54` | **CBRANCH** | `` | `(ram, 0x4ddb1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4dda5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 43 | `0x4dda5c` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4dda5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4dda5c` | **CAST** | `(unique, 0x1000038d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 46 | `0x4dda60` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xf, 4)` | Bitwise AND |
| 47 | `0x4dda60` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4dda60` | **INT_AND** | `(unique, 0x1000014a, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 49 | `0x4dda64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000014a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 50 | `0x4dda64` | **CBRANCH** | `` | `(ram, 0x4ddb1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4dda6c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 52 | `0x4dda70` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x4dda70` | **INT_SEXT** | `(register, 0x4018, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4dda70` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4dda70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4dda74` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x4dda78` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4dda84` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x4dda84` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4dda84` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4dda84` | **INT_ADD** | `(unique, 0x10000305, 8)` | `(register, 0x4018, 8), (register, 0x4090, 8)` | Integer addition |
| 62 | `0x4dda84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0x10000305, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4dda88` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4dda88` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4dda8c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4dda8c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4dda8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4dda90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x4dda90` | **CBRANCH** | `` | `(ram, 0x4ddb10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4dda94` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 71 | `0x4dda9c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 72 | `0x4dda9c` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4dda9c` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4018, 8), (register, 0x4090, 8)` | Integer addition |
| 74 | `0x4dda9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (unique, 0x1000031d, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x4dda9c` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4ddaa0` | **INT_RIGHT** | `(unique, 0x10000126, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 77 | `0x4ddaa0` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x10000126, 2)` | Zero-extend integer to a larger bit-width |
| 78 | `0x4ddaa0` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x10000126, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4ddaa8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4ddaa8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4ddaa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000023d, 8), (register, 0x4030, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4ddaac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x4ddaac` | **CBRANCH** | `` | `(ram, 0x4ddb10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4ddab0` | **INT_RIGHT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000395, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 85 | `0x4ddab0` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x10000128, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4ddab0` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x10000128, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4ddab0` | **CAST** | `(unique, 0x10000395, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 88 | `0x4ddab4` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4ddab4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4ddab4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (register, 0x4030, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4ddac0` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x4ddac0` | **PTRADD** | `(unique, 0x10000355, 8)` | `(register, 0x4020, 8), (register, 0x4038, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4ddac0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000355, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4ddac4` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x4ddac4` | **PTRADD** | `(unique, 0x10000365, 8)` | `(register, 0x4020, 8), (register, 0x4038, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4ddac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000365, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4ddac8` | **INT_AND** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 98 | `0x4ddad0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 99 | `0x4ddad0` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(register, 0x4030, 8), (register, 0x4028, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x4ddad0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000037d, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4ddad0` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 102 | `0x4ddadc` | **INT2FLOAT** | `(unique, 0x10000102, 4)` | `(unique, 0x100000d6, 4)` | P-code operation |
| 103 | `0x4ddadc` | **INT_SEXT** | `(unique, 0x100000d6, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x4ddae0` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(unique, 0x1000008c, 4)` | P-code operation |
| 105 | `0x4ddae0` | **INT_SEXT** | `(unique, 0x1000008c, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4ddae4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000102, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 107 | `0x4ddae4` | **FLOAT_SUB** | `(unique, 0x10000106, 4)` | `(unique, 0x1000006e, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 108 | `0x4ddae8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 109 | `0x4ddae8` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000024, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 110 | `0x4ddaec` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (unique, 0x10000106, 4)` | Floating-point multiplication |
| 111 | `0x4ddaf0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 112 | `0x4ddaf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| 113 | `0x4ddaf4` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x1000010a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x4ddaf8` | **INT_RIGHT** | `(unique, 0x1000012c, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x4ddaf8` | **INT_AND** | `(unique, 0x1000015d, 2)` | `(unique, 0x1000012c, 2), (const, 0x7, 2)` | Bitwise AND |
| 116 | `0x4ddafc` | **INT2FLOAT** | `(unique, 0x1000010e, 4)` | `(unique, 0x10000161, 4)` | P-code operation |
| 117 | `0x4ddafc` | **INT_ZEXT** | `(unique, 0x10000161, 4)` | `(unique, 0x24300, 2)` | Zero-extend integer to a larger bit-width |
| 118 | `0x4ddb00` | **FLOAT_SQRT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4)` | Floating-point square root |
| 119 | `0x4ddb04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000010e, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| 120 | `0x4ddb04` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x4ddb08` | **INT2FLOAT** | `(unique, 0x10000112, 4)` | `(unique, 0x10000159, 4)` | P-code operation |
| 122 | `0x4ddb08` | **INT_ZEXT** | `(unique, 0x10000159, 4)` | `(unique, 0x1000015d, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4ddb0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000112, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| 124 | `0x4ddb0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x4ddb10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 126 | `0x4ddb10` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4ddb18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100003a1, 8)` | Signed integer less-than (<) |
| 128 | `0x4ddb18` | **CBRANCH** | `` | `(ram, 0x4dda84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4ddb18` | **CAST** | `(unique, 0x100003a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 130 | `0x4ddb1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 131 | `0x4ddb1c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4ddb24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Signed integer less-than (<) |
| 133 | `0x4ddb24` | **CBRANCH** | `` | `(ram, 0x4dda10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4ddb28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x4ddb28` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4ddb2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 137 | `0x4ddb30` | **CBRANCH** | `` | `(ram, 0x4dd9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4ddb3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x451c4000, 4)` | Floating-point division |
| 139 | `0x4ddb44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TestY | (register, 0x5020, 4) | ? | — | 160 | 160 | 0 |
| fVar2 | (unique, 0x10000024, 4) | ? | — | 106 | 311 | 205 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 246 | 1049 | 803 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 282 | 1087 | 805 |
| this | (register, 0x4000, 8) | ? | — | 1092 | 1122 | 30 |
| uVar6 | (unique, 0x10000126, 2) | ? | — | 1049 | 1117 | 68 |
| fVar5 | (unique, 0x10000106, 4) | ? | — | 309 | 312 | 3 |
| fVar4 | (unique, 0x100000c4, 4) | ? | — | 311 | 319 | 8 |
| fVar4 | (unique, 0x100000cc, 4) | ? | — | 335 | 348 | 13 |
| fVar3 | (unique, 0x1000006e, 4) | ? | — | 155 | 309 | 154 |
| pCVar10 | (register, 0x4068, 8) | ? | — | 37 | 1141 | 1104 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 389 | 757 | 368 |
| lVar9 | (register, 0x4040, 8) | ? | — | 389 | 1127 | 738 |
| lVar9 | (register, 0x4040, 8) | ? | — | 10 | 757 | 747 |
| pCVar8 | (register, 0x4020, 8) | ? | — | 230 | 1158 | 928 |
| uVar7 | (unique, 0x10000128, 4) | ? | — | 1050 | 1155 | 105 |
| fVar13 | (register, 0x5040, 4) | ? | — | 412 | 810 | 398 |
| fVar13 | (register, 0x5040, 4) | ? | — | 808 | 810 | 2 |
| fVar13 | (register, 0x5040, 4) | ? | — | 806 | 809 | 3 |
| fVar13 | (register, 0x5040, 4) | ? | — | 806 | 809 | 3 |
| fVar13 | (register, 0x5040, 4) | ? | — | 805 | 807 | 2 |
| fVar13 | (register, 0x5040, 4) | ? | — | 341 | 807 | 466 |
| fVar13 | (register, 0x5040, 4) | ? | — | 349 | 805 | 456 |
| fVar13 | (register, 0x5040, 4) | ? | — | 12 | 810 | 798 |
| TestX | (register, 0x5000, 4) | ? | — | 111 | 111 | 0 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 353 | 773 | 420 |
| lVar12 | (register, 0x4090, 8) | ? | — | 353 | 1147 | 794 |
| lVar12 | (register, 0x4090, 8) | ? | — | 200 | 773 | 573 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 371 | 765 | 394 |
| lVar11 | (register, 0x4078, 8) | ? | — | 371 | 1141 | 770 |
| lVar11 | (register, 0x4078, 8) | ? | — | 71 | 765 | 694 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestY | float | 1 |
| this | CPathFind * | 1 |
| TestX | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| TestX | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4040, 8) | 0x4dd9e4 | PTRADD@0x4dd9e8, PTRADD@0x4dd9f4, PTRADD@0x4dda08, PTRADD@0x4dda0c, INT_ADD@0x4ddb28 |
| fVar13 | (register, 0x5040, 4) | 0x4ddb28 | MULTIEQUAL@0x4dd9e4, FLOAT_DIV@0x4ddb3c |
| fVar13 | (register, 0x5040, 4) | 0x4dd9e4 | MULTIEQUAL@0x4dda10, MULTIEQUAL@0x4ddb28, MULTIEQUAL@0x4ddb28 |
| fVar13 | (register, 0x5040, 4) | 0x4ddb1c | MULTIEQUAL@0x4dda10, MULTIEQUAL@0x4ddb28 |
| fVar13 | (register, 0x5040, 4) | 0x4dda10 | MULTIEQUAL@0x4dda84, MULTIEQUAL@0x4ddb1c, MULTIEQUAL@0x4ddb1c, MULTIEQUAL@0x4ddb1c |
| fVar13 | (register, 0x5040, 4) | 0x4ddb10 | MULTIEQUAL@0x4dda84, MULTIEQUAL@0x4ddb1c |
| fVar13 | (register, 0x5040, 4) | 0x4dda84 | FLOAT_ADD@0x4ddb04, MULTIEQUAL@0x4ddb10, MULTIEQUAL@0x4ddb10 |
| lVar12 | (register, 0x4090, 8) | 0x4dda84 | INT_ADD@0x4dda84, INT_ADD@0x4dda9c, INT_ADD@0x4ddb10 |
| lVar11 | (register, 0x4078, 8) | 0x4dda10 | PTRADD@0x4dda14, PTRADD@0x4dda38, PTRADD@0x4dda5c, PTRADD@0x4dda70, INT_ADD@0x4ddb1c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 103

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dd9bc | — |
| block_1 | BlockNode | B1 | 0x4dd9e4 | — |
| block_2 | BlockNode | B2 | 0x4dd9f0 | — |
| block_3 | BlockNode | B3 | 0x4dda00 | — |
| block_4 | BlockNode | B4 | 0x4dda10 | — |
| block_5 | BlockNode | B5 | 0x4dda34 | — |
| block_6 | BlockNode | B6 | 0x4dda58 | — |
| block_7 | BlockNode | B7 | 0x4dda68 | — |
| block_8 | BlockNode | B8 | 0x4dda84 | — |
| block_9 | BlockNode | B9 | 0x4dda94 | — |
| block_10 | BlockNode | B10 | 0x4ddab0 | — |
| block_11 | BlockNode | B11 | 0x4ddb10 | — |
| block_12 | BlockNode | B12 | 0x4ddb1c | — |
| block_13 | BlockNode | B13 | 0x4ddb28 | — |
| block_14 | BlockNode | B14 | 0x4ddb34 | — |
| stmt_0 | StmtNode | assignment | 0x4dd9c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dd9cc | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dd9e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dd9e4 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4dd9e8 | 4 |
| expr_9 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dd9e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dd9e8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4dd9ec | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4dd9ec | 8 |
| expr_17 | ExprNode | None (ram, 0x4ddb28, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4dd9f4 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dd9f4 | 10 |
| expr_21 | ExprNode | (register, 0x4070, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dd9f4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dd9f4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4dd9fc | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4dd9fc | 14 |
| expr_29 | ExprNode | None (ram, 0x4ddb28, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dda04 | 15 |
| expr_31 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dda08 | 16 |
| expr_33 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dda08 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cd, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x4dda0c | 18 |
| expr_37 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dda0c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x4dda10 | 20 |
| expr_41 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dda10 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4dda14 | 22 |
| expr_45 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dda14 | 23 |
| expr_47 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x4dda14 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a5, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dda1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000020, 4) (unique, 0x10000000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dda1c | 26 |
| expr_53 | ExprNode | (unique, 0x10000000, 4) (register, 0x50a0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dda20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000024, 4) (unique, 0x10000020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dda24 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x10000024, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dda28 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 4) (unique, 0x1000005e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dda2c | 30 |
| expr_61 | ExprNode | (register, 0x100, 1) (unique, 0x10000062, 4), (const, 0x42a00000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4dda30 | 31 |
| expr_63 | ExprNode | None (ram, 0x4ddb1c, 1), (register, 0x100, 1) | — | — |
| stmt_64 | StmtNode | load | 0x4dda38 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dda38 | 33 |
| expr_67 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4dda38 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002bd, 8), (const, 0x12, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dda40 | 35 |
| expr_71 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x10000042, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dda40 | 36 |
| expr_73 | ExprNode | (unique, 0x10000042, 4) (register, 0x50c0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dda44 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x1000006a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dda48 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 4) (unique, 0x1000006e, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dda4c | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100000b4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dda50 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (unique, 0x100000b8, 4), (const, 0x42a00000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4dda54 | 41 |
| expr_83 | ExprNode | None (ram, 0x4ddb1c, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4dda5c | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000038d, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dda5c | 43 |
| expr_87 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4dda5c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d5, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dda5c | 45 |
| expr_91 | ExprNode | (unique, 0x1000038d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dda60 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4090, 4), (const, 0xf, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dda60 | 47 |
| expr_95 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dda60 | 48 |
| expr_97 | ExprNode | (unique, 0x1000014a, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dda64 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000014a, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x4dda64 | 50 |
| expr_101 | ExprNode | None (ram, 0x4ddb1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x4dda6c | 51 |
| expr_103 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4dda70 | 52 |
| expr_105 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dda70 | 53 |
| expr_107 | ExprNode | (register, 0x4018, 8) (unique, 0x4c100, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dda70 | 54 |
| expr_109 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4068, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_110 | StmtNode | assignment | 0x4dda70 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ed, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dda74 | 56 |
| expr_113 | ExprNode | (register, 0x4090, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dda78 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (unique, 0x24300, 4) | — | — |
| stmt_116 | StmtNode | load | 0x4dda84 | 58 |
| expr_117 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dda84 | 59 |
| expr_119 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dda84 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dda84 | 61 |
| expr_123 | ExprNode | (unique, 0x10000305, 8) (register, 0x4018, 8), (register, 0x4090, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dda84 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (unique, 0x10000305, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4dda88 | 63 |
| expr_127 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dda88 | 64 |
| expr_129 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4dda8c | 65 |
| expr_131 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dda8c | 66 |
| expr_133 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dda8c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_136 | StmtNode | assignment | 0x4dda90 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4dda90 | 69 |
| expr_139 | ExprNode | None (ram, 0x4ddb10, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x4dda94 | 70 |
| expr_141 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4dda9c | 71 |
| expr_143 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dda9c | 72 |
| expr_145 | ExprNode | (register, 0x4028, 8) (unique, 0x4a900, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dda9c | 73 |
| expr_147 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4018, 8), (register, 0x4090, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dda9c | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (register, 0x4028, 8), (unique, 0x1000031d, 8), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x4dda9c | 75 |
| expr_151 | ExprNode | (unique, 0x1000032d, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ddaa0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000126, 2) (unique, 0x4a900, 2), (const, 0xa, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ddaa0 | 77 |
| expr_155 | ExprNode | (register, 0x4030, 8) (unique, 0x10000126, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ddaa0 | 78 |
| expr_157 | ExprNode | (register, 0x4030, 8) (unique, 0x10000126, 2) | — | — |
| stmt_158 | StmtNode | load | 0x4ddaa8 | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ddaa8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ddaa8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000023d, 8), (register, 0x4030, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x4ddaac | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4ddaac | 83 |
| expr_167 | ExprNode | None (ram, 0x4ddb10, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ddab0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000128, 4) (unique, 0x10000395, 4), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ddab0 | 85 |
| expr_171 | ExprNode | (register, 0x4038, 8) (unique, 0x10000128, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ddab0 | 86 |
| expr_173 | ExprNode | (register, 0x4038, 8) (unique, 0x10000128, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ddab0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000395, 4) (unique, 0x49a00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x4ddab4 | 88 |
| expr_177 | ExprNode | (register, 0x4030, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ddab4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ddab4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (register, 0x4030, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | load | 0x4ddac0 | 91 |
| expr_183 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ddac0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000355, 8) (register, 0x4020, 8), (register, 0x4038, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x4ddac0 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000355, 8), (const, 0x12, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4ddac4 | 94 |
| expr_189 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ddac4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000365, 8) (register, 0x4020, 8), (register, 0x4038, 8), (const,... | — | — |
| stmt_192 | StmtNode | assignment | 0x4ddac4 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000365, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ddac8 | 97 |
| expr_195 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x3ff, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4ddad0 | 98 |
| expr_197 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ddad0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4030, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_200 | StmtNode | assignment | 0x4ddad0 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000037d, 8), (const, 0xb, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ddad0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000399, 8) (unique, 0xcb00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ddadc | 102 |
| expr_205 | ExprNode | (unique, 0x10000102, 4) (unique, 0x100000d6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ddadc | 103 |
| expr_207 | ExprNode | (unique, 0x100000d6, 4) (register, 0x5200, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ddae0 | 104 |
| expr_209 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x1000008c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ddae0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000008c, 4) (register, 0x50e0, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ddae4 | 106 |
| expr_213 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000102, 4), (const, 0x3e000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ddae4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000106, 4) (unique, 0x1000006e, 4), (unique, 0x190f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ddae8 | 108 |
| expr_217 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100000c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ddae8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x10000024, 4), (unique, 0x190f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ddaec | 110 |
| expr_221 | ExprNode | (unique, 0x1000010a, 4) (unique, 0x10000106, 4), (unique, 0x10000106, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ddaf0 | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x7, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ddaf4 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c4, 4), (unique, 0x100000c4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ddaf4 | 113 |
| expr_227 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x1000010a, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ddaf8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000012c, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ddaf8 | 115 |
| expr_231 | ExprNode | (unique, 0x1000015d, 2) (unique, 0x1000012c, 2), (const, 0x7, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ddafc | 116 |
| expr_233 | ExprNode | (unique, 0x1000010e, 4) (unique, 0x10000161, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ddafc | 117 |
| expr_235 | ExprNode | (unique, 0x10000161, 4) (unique, 0x24300, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ddb00 | 118 |
| expr_237 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x100000c8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ddb04 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000010e, 4), (unique, 0x100000cc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ddb04 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ddb08 | 121 |
| expr_243 | ExprNode | (unique, 0x10000112, 4) (unique, 0x10000159, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ddb08 | 122 |
| expr_245 | ExprNode | (unique, 0x10000159, 4) (unique, 0x1000015d, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ddb0c | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000112, 4), (unique, 0x100000cc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ddb0c | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ddb10 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ddb10 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_254 | StmtNode | assignment | 0x4ddb18 | 127 |
| expr_255 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100003a1, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x4ddb18 | 128 |
| expr_257 | ExprNode | None (ram, 0x4dda84, 1), (unique, 0x2400, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ddb18 | 129 |
| expr_259 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4008, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ddb1c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ddb1c | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x4ddb24 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x4ddb24 | 133 |
| expr_267 | ExprNode | None (ram, 0x4dda10, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4ddb28 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ddb28 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_272 | StmtNode | assignment | 0x4ddb2c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4ddb30 | 137 |
| expr_275 | ExprNode | None (ram, 0x4dd9e4, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ddb3c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x451c4000, 4) | — | — |
| stmt_278 | StmtNode | return | 0x4ddb44 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dd9c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4dd9cc | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4dd9e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x4dd9e4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x4dd9e8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4dd9e8 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4dd9e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4dd9ec | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4dd9ec | if ((unique, 0x31600, 1)) goto (ram, 0x4ddb28, 1) |  | (ram, 0x4ddb28, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4dd9f4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x4dd9f4 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x4dd9f4 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 12 | 0x4dd9f4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000195, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x4dd9fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 14 | 0x4dd9fc | if ((unique, 0x2400, 1)) goto (ram, 0x4ddb28, 1) |  | (ram, 0x4ddb28, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4dda04 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4dda08 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 17 | 0x4dda08 | (unique, 0x24100, 8) = ptradd((unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cd, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4dda0c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 19 | 0x4dda0c | (unique, 0x24100, 8) = ptradd((unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001e5, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4dda10 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x4dda10 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x4dda14 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x4dda14 | (unique, 0x100002a5, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x100002a5, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 24 | 0x4dda14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a5, 8), (const, 0x10, 8) | inferred |
| 25 | 0x4dda1c | (unique, 0x10000020, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000020, 4) | (unique, 0x10000000, 4) | inferred |
| 26 | 0x4dda1c | (unique, 0x10000000, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000000, 4) | (register, 0x50a0, 2) | inferred |
| 27 | 0x4dda20 | (unique, 0x10000024, 4) = float_mult((unique, 0x10000020, 4), (const, 0x3e000000, 4)) | (unique, 0x10000024, 4) | (unique, 0x10000020, 4), (const, 0x3e000000, 4) | inferred |
| 28 | 0x4dda24 | (unique, 0x1000005e, 4) = float_sub((unique, 0x10000024, 4), (register, 0x5000, 4)) | (unique, 0x1000005e, 4) | (unique, 0x10000024, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4dda28 | (unique, 0x10000062, 4) = float_abs((unique, 0x1000005e, 4)) | (unique, 0x10000062, 4) | (unique, 0x1000005e, 4) | inferred |
| 30 | 0x4dda2c | (register, 0x100, 1) = float_less((unique, 0x10000062, 4), (const, 0x42a00000, 4)) | (register, 0x100, 1) | (unique, 0x10000062, 4), (const, 0x42a00000, 4) | inferred |
| 31 | 0x4dda30 | if ((register, 0x100, 1)) goto (ram, 0x4ddb1c, 1) |  | (ram, 0x4ddb1c, 1), (register, 0x100, 1) | inferred |
| 32 | 0x4dda38 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x4dda38 | (unique, 0x100002bd, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x100002bd, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 34 | 0x4dda38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002bd, 8), (const, 0x12, 8) | inferred |
| 35 | 0x4dda40 | (unique, 0x1000006a, 4) = int2float((unique, 0x10000042, 4)) | (unique, 0x1000006a, 4) | (unique, 0x10000042, 4) | inferred |
| 36 | 0x4dda40 | (unique, 0x10000042, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000042, 4) | (register, 0x50c0, 2) | inferred |
| 37 | 0x4dda44 | (unique, 0x1000006e, 4) = float_mult((unique, 0x1000006a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000006e, 4) | (unique, 0x1000006a, 4), (const, 0x3e000000, 4) | inferred |
| 38 | 0x4dda48 | (unique, 0x100000b4, 4) = float_sub((unique, 0x1000006e, 4), (register, 0x5020, 4)) | (unique, 0x100000b4, 4) | (unique, 0x1000006e, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x4dda4c | (unique, 0x100000b8, 4) = float_abs((unique, 0x100000b4, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100000b4, 4) | inferred |
| 40 | 0x4dda50 | (register, 0x100, 1) = float_less((unique, 0x100000b8, 4), (const, 0x42a00000, 4)) | (register, 0x100, 1) | (unique, 0x100000b8, 4), (const, 0x42a00000, 4) | inferred |
| 41 | 0x4dda54 | if ((register, 0x100, 1)) goto (ram, 0x4ddb1c, 1) |  | (ram, 0x4ddb1c, 1), (register, 0x100, 1) | inferred |
| 42 | 0x4dda5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 43 | 0x4dda5c | (unique, 0x100002d5, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x100002d5, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4dda5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d5, 8), (const, 0x20, 8) | inferred |
| 45 | 0x4dda5c | (unique, 0x1000038d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000038d, 8) | (unique, 0xbe00, 8) | inferred |
| 46 | 0x4dda60 | (unique, 0x24300, 4) = int_and((register, 0x4090, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4090, 4), (const, 0xf, 4) | inferred |
| 47 | 0x4dda60 | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x4dda60 | (unique, 0x1000014a, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000014a, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 49 | 0x4dda64 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000014a, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000014a, 2), (const, 0x0, 2) | inferred |
| 50 | 0x4dda64 | if ((unique, 0x31500, 1)) goto (ram, 0x4ddb1c, 1) |  | (ram, 0x4ddb1c, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x4dda6c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 52 | 0x4dda70 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x4dda70 | (register, 0x4018, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4018, 8) | (unique, 0x4c100, 2) | inferred |
| 54 | 0x4dda70 | (unique, 0x100002ed, 8) = ptradd((register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8)) | (unique, 0x100002ed, 8) | (register, 0x4068, 8), (register, 0x4078, 8), (const, 0x28, 8) | inferred |
| 55 | 0x4dda70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ed, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4dda74 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x4dda78 | (register, 0x4008, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4008, 8) | (unique, 0x24300, 4) | inferred |
| 58 | 0x4dda84 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x4dda84 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x4dda84 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x4dda84 | (unique, 0x10000305, 8) = (register, 0x4018, 8) + (register, 0x4090, 8) | (unique, 0x10000305, 8) | (register, 0x4018, 8), (register, 0x4090, 8) | exact |
| 62 | 0x4dda84 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (unique, 0x10000305, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (unique, 0x10000305, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4dda88 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 64 | 0x4dda88 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x4dda8c | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4dda8c | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 67 | 0x4dda8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000205, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4dda90 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4dda90 | if ((unique, 0x31600, 1)) goto (ram, 0x4ddb10, 1) |  | (ram, 0x4ddb10, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x4dda94 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 71 | 0x4dda9c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 72 | 0x4dda9c | (register, 0x4028, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4028, 8) | (unique, 0x4a900, 2) | inferred |
| 73 | 0x4dda9c | (unique, 0x1000031d, 8) = (register, 0x4018, 8) + (register, 0x4090, 8) | (unique, 0x1000031d, 8) | (register, 0x4018, 8), (register, 0x4090, 8) | exact |
| 74 | 0x4dda9c | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (unique, 0x1000031d, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (unique, 0x1000031d, 8), (const, 0x2, 8) | inferred |
| 75 | 0x4dda9c | (unique, 0x1000032d, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4ddaa0 | (unique, 0x10000126, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x10000126, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 77 | 0x4ddaa0 | (register, 0x4030, 8) = int_zext((unique, 0x10000126, 2)) | (register, 0x4030, 8) | (unique, 0x10000126, 2) | inferred |
| 78 | 0x4ddaa0 | (register, 0x4030, 8) = int_zext((unique, 0x10000126, 2)) | (register, 0x4030, 8) | (unique, 0x10000126, 2) | inferred |
| 79 | 0x4ddaa8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4ddaa8 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 81 | 0x4ddaa8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000023d, 8), (register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000023d, 8), (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 82 | 0x4ddaac | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4ddaac | if ((unique, 0x31600, 1)) goto (ram, 0x4ddb10, 1) |  | (ram, 0x4ddb10, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x4ddab0 | (unique, 0x10000128, 4) = int_right((unique, 0x10000395, 4), (const, 0x10, 8)) | (unique, 0x10000128, 4) | (unique, 0x10000395, 4), (const, 0x10, 8) | inferred |
| 85 | 0x4ddab0 | (register, 0x4038, 8) = int_zext((unique, 0x10000128, 4)) | (register, 0x4038, 8) | (unique, 0x10000128, 4) | inferred |
| 86 | 0x4ddab0 | (register, 0x4038, 8) = int_zext((unique, 0x10000128, 4)) | (register, 0x4038, 8) | (unique, 0x10000128, 4) | inferred |
| 87 | 0x4ddab0 | (unique, 0x10000395, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000395, 4) | (unique, 0x49a00, 4) | inferred |
| 88 | 0x4ddab4 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4ddab4 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 90 | 0x4ddab4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000255, 8), (register, 0x4030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (register, 0x4030, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4ddac0 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x4ddac0 | (unique, 0x10000355, 8) = ptradd((register, 0x4020, 8), (register, 0x4038, 8), (const, 0x28, 8)) | (unique, 0x10000355, 8) | (register, 0x4020, 8), (register, 0x4038, 8), (const, 0x28, 8) | inferred |
| 93 | 0x4ddac0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000355, 8), (const, 0x12, 8) | inferred |
| 94 | 0x4ddac4 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x4ddac4 | (unique, 0x10000365, 8) = ptradd((register, 0x4020, 8), (register, 0x4038, 8), (const, 0x28, 8)) | (unique, 0x10000365, 8) | (register, 0x4020, 8), (register, 0x4038, 8), (const, 0x28, 8) | inferred |
| 96 | 0x4ddac4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000365, 8), (const, 0x10, 8) | inferred |
| 97 | 0x4ddac8 | (register, 0x4028, 8) = int_and((register, 0x4028, 8), (const, 0x3ff, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x3ff, 8) | inferred |
| 98 | 0x4ddad0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 99 | 0x4ddad0 | (unique, 0x1000037d, 8) = ptradd((register, 0x4030, 8), (register, 0x4028, 8), (const, 0xe, 8)) | (unique, 0x1000037d, 8) | (register, 0x4030, 8), (register, 0x4028, 8), (const, 0xe, 8) | inferred |
| 100 | 0x4ddad0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000037d, 8), (const, 0xb, 8) | inferred |
| 101 | 0x4ddad0 | (unique, 0x10000399, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000399, 8) | (unique, 0xcb00, 8) | inferred |
| 102 | 0x4ddadc | (unique, 0x10000102, 4) = int2float((unique, 0x100000d6, 4)) | (unique, 0x10000102, 4) | (unique, 0x100000d6, 4) | inferred |
| 103 | 0x4ddadc | (unique, 0x100000d6, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x100000d6, 4) | (register, 0x5200, 2) | inferred |
| 104 | 0x4ddae0 | (unique, 0x100000c0, 4) = int2float((unique, 0x1000008c, 4)) | (unique, 0x100000c0, 4) | (unique, 0x1000008c, 4) | inferred |
| 105 | 0x4ddae0 | (unique, 0x1000008c, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000008c, 4) | (register, 0x50e0, 2) | inferred |
| 106 | 0x4ddae4 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000102, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000102, 4), (const, 0x3e000000, 4) | inferred |
| 107 | 0x4ddae4 | (unique, 0x10000106, 4) = float_sub((unique, 0x1000006e, 4), (unique, 0x190f00, 4)) | (unique, 0x10000106, 4) | (unique, 0x1000006e, 4), (unique, 0x190f00, 4) | inferred |
| 108 | 0x4ddae8 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000c0, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000c0, 4), (const, 0x3e000000, 4) | inferred |
| 109 | 0x4ddae8 | (unique, 0x100000c4, 4) = float_sub((unique, 0x10000024, 4), (unique, 0x190f00, 4)) | (unique, 0x100000c4, 4) | (unique, 0x10000024, 4), (unique, 0x190f00, 4) | inferred |
| 110 | 0x4ddaec | (unique, 0x1000010a, 4) = float_mult((unique, 0x10000106, 4), (unique, 0x10000106, 4)) | (unique, 0x1000010a, 4) | (unique, 0x10000106, 4), (unique, 0x10000106, 4) | inferred |
| 111 | 0x4ddaf0 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 112 | 0x4ddaf4 | (unique, 0x176400, 4) = float_mult((unique, 0x100000c4, 4), (unique, 0x100000c4, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c4, 4) | inferred |
| 113 | 0x4ddaf4 | (unique, 0x100000c8, 4) = float_add((unique, 0x1000010a, 4), (unique, 0x176400, 4)) | (unique, 0x100000c8, 4) | (unique, 0x1000010a, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x4ddaf8 | (unique, 0x1000012c, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x1000012c, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 115 | 0x4ddaf8 | (unique, 0x1000015d, 2) = int_and((unique, 0x1000012c, 2), (const, 0x7, 2)) | (unique, 0x1000015d, 2) | (unique, 0x1000012c, 2), (const, 0x7, 2) | inferred |
| 116 | 0x4ddafc | (unique, 0x1000010e, 4) = int2float((unique, 0x10000161, 4)) | (unique, 0x1000010e, 4) | (unique, 0x10000161, 4) | inferred |
| 117 | 0x4ddafc | (unique, 0x10000161, 4) = int_zext((unique, 0x24300, 2)) | (unique, 0x10000161, 4) | (unique, 0x24300, 2) | inferred |
| 118 | 0x4ddb00 | (unique, 0x100000cc, 4) = float_sqrt((unique, 0x100000c8, 4)) | (unique, 0x100000cc, 4) | (unique, 0x100000c8, 4) | inferred |
| 119 | 0x4ddb04 | (unique, 0x176400, 4) = float_mult((unique, 0x1000010e, 4), (unique, 0x100000cc, 4)) | (unique, 0x176400, 4) | (unique, 0x1000010e, 4), (unique, 0x100000cc, 4) | inferred |
| 120 | 0x4ddb04 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x4ddb08 | (unique, 0x10000112, 4) = int2float((unique, 0x10000159, 4)) | (unique, 0x10000112, 4) | (unique, 0x10000159, 4) | inferred |
| 122 | 0x4ddb08 | (unique, 0x10000159, 4) = int_zext((unique, 0x1000015d, 2)) | (unique, 0x10000159, 4) | (unique, 0x1000015d, 2) | inferred |
| 123 | 0x4ddb0c | (unique, 0x176400, 4) = float_mult((unique, 0x10000112, 4), (unique, 0x100000cc, 4)) | (unique, 0x176400, 4) | (unique, 0x10000112, 4), (unique, 0x100000cc, 4) | inferred |
| 124 | 0x4ddb0c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x4ddb10 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 126 | 0x4ddb10 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 127 | 0x4ddb18 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100003a1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100003a1, 8) | inferred |
| 128 | 0x4ddb18 | if ((unique, 0x2400, 1)) goto (ram, 0x4dda84, 1) |  | (ram, 0x4dda84, 1), (unique, 0x2400, 1) | inferred |
| 129 | 0x4ddb18 | (unique, 0x100003a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a1, 8) | (register, 0x4008, 8) | inferred |
| 130 | 0x4ddb1c | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 131 | 0x4ddb1c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 132 | 0x4ddb24 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4070, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 133 | 0x4ddb24 | if ((unique, 0x2400, 1)) goto (ram, 0x4dda10, 1) |  | (ram, 0x4dda10, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x4ddb28 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 135 | 0x4ddb28 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x4ddb2c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 137 | 0x4ddb30 | if ((register, 0x108, 1)) goto (ram, 0x4dd9e4, 1) |  | (ram, 0x4dd9e4, 1), (register, 0x108, 1) | inferred |
| 138 | 0x4ddb3c | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x451c4000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x451c4000, 4) | inferred |
| 139 | 0x4ddb44 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd9bc\n0x4dd9e0"]
    BB1["Block 1\n0x4dd9e4\n0x4dd9ec"]
    BB2["Block 2\n0x4dd9f0\n0x4dd9fc"]
    BB3["Block 3\n0x4dda00\n0x4dda0c"]
    BB4["Block 4\n0x4dda10\n0x4dda30"]
    BB5["Block 5\n0x4dda34\n0x4dda54"]
    BB6["Block 6\n0x4dda58\n0x4dda64"]
    BB7["Block 7\n0x4dda68\n0x4dda80"]
    BB8["Block 8\n0x4dda84\n0x4dda90"]
    BB9["Block 9\n0x4dda94\n0x4ddaac"]
    BB10["Block 10\n0x4ddab0\n0x4ddb0c"]
    BB11["Block 11\n0x4ddb10\n0x4ddb18"]
    BB12["Block 12\n0x4ddb1c\n0x4ddb24"]
    BB13["Block 13\n0x4ddb28\n0x4ddb30"]
    BB14["Block 14\n0x4ddb34\n0x4ddb44"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd9bc | 0x4dd9e0 | 0 | 1 |
| 1 | 0x4dd9e4 | 0x4dd9ec | 2 | 2 |
| 2 | 0x4dd9f0 | 0x4dd9fc | 1 | 2 |
| 3 | 0x4dda00 | 0x4dda0c | 1 | 1 |
| 4 | 0x4dda10 | 0x4dda30 | 2 | 2 |
| 5 | 0x4dda34 | 0x4dda54 | 1 | 2 |
| 6 | 0x4dda58 | 0x4dda64 | 1 | 2 |
| 7 | 0x4dda68 | 0x4dda80 | 1 | 1 |
| 8 | 0x4dda84 | 0x4dda90 | 2 | 2 |
| 9 | 0x4dda94 | 0x4ddaac | 1 | 2 |
| 10 | 0x4ddab0 | 0x4ddb0c | 1 | 1 |
| 11 | 0x4ddb10 | 0x4ddb18 | 3 | 2 |
| 12 | 0x4ddb1c | 0x4ddb24 | 4 | 2 |
| 13 | 0x4ddb28 | 0x4ddb30 | 3 | 2 |
| 14 | 0x4ddb34 | 0x4ddb44 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd9bc\n0x4dd9e3"]
    BB1["Block 1\n0x4dd9e4\n0x4dd9ef"]
    BB2["Block 2\n0x4dd9f0\n0x4dd9ff"]
    BB3["Block 3\n0x4dda00\n0x4dda0f"]
    BB4["Block 4\n0x4dda10\n0x4dda33"]
    BB5["Block 5\n0x4dda34\n0x4dda57"]
    BB6["Block 6\n0x4dda58\n0x4dda67"]
    BB7["Block 7\n0x4dda68\n0x4dda83"]
    BB8["Block 8\n0x4dda84\n0x4dda93"]
    BB9["Block 9\n0x4dda94\n0x4ddaaf"]
    BB10["Block 10\n0x4ddab0\n0x4ddb0f"]
    BB11["Block 11\n0x4ddb10\n0x4ddb1b"]
    BB12["Block 12\n0x4ddb1c\n0x4ddb27"]
    BB13["Block 13\n0x4ddb28\n0x4ddb33"]
    BB14["Block 14\n0x4ddb34\n0x4ddb47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dd9bc | 0x4dd9e3 | 10 |
| 1 | 0x4dd9e4 | 0x4dd9ef | 3 |
| 2 | 0x4dd9f0 | 0x4dd9ff | 4 |
| 3 | 0x4dda00 | 0x4dda0f | 4 |
| 4 | 0x4dda10 | 0x4dda33 | 9 |
| 5 | 0x4dda34 | 0x4dda57 | 9 |
| 6 | 0x4dda58 | 0x4dda67 | 4 |
| 7 | 0x4dda68 | 0x4dda83 | 7 |
| 8 | 0x4dda84 | 0x4dda93 | 4 |
| 9 | 0x4dda94 | 0x4ddaaf | 7 |
| 10 | 0x4ddab0 | 0x4ddb0f | 24 |
| 11 | 0x4ddb10 | 0x4ddb1b | 3 |
| 12 | 0x4ddb1c | 0x4ddb27 | 3 |
| 13 | 0x4ddb28 | 0x4ddb33 | 3 |
| 14 | 0x4ddb34 | 0x4ddb47 | 5 |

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
| 8 | 11 |
| 4 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestY | float |
| parameter | this | CPathFind * |
| parameter | TestX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcRoadDensity["CalcRoadDensity"]
    CalcRoadDensity_caller["CalcRoadDensity"]
    CalcRoadDensity_caller --> CalcRoadDensity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalcRoadDensity` | `CPathFind` | `0x330700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949430` | — | — | DATA | No | Yes |
| `0x33070c` | CPathFind::CalcRoadDensity | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872250` | — | — | INDIRECTION | No | Yes |
| `0x8b69d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPathFind::CalcRoadDensity | CPathFind | WRITE | Yes | Yes |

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

