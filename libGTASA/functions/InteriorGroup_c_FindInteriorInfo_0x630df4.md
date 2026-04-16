# Function: `FindInteriorInfo`

> **Qualified Name:** `InteriorGroup_c::FindInteriorInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630df4` |
| **Signature** | `bool8 FindInteriorInfo(InteriorGroup_c * this, int32 infoType, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x630df4` .. `0x630f2f` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:282
DWARF DIE: b49963
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 FindInteriorInfo(InteriorGroup_c * this, int32 infoType, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630df4
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: bool8 FindInteriorInfo(InteriorGroup_c * this, int32 infoType, InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: InteriorInfo_t * | InteriorInfo_t
 * TYPE: Interior_c * | Interior_c
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:282
   DWARF DIE: b49963
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 FindInteriorInfo(InteriorGroup_c * this, int32 infoType,
   InteriorInfo_t * * ppInteriorInfo, Interior_c * * ppInterior) */

bool8 __thiscall
InteriorGroup_c::FindInteriorInfo
          (InteriorGroup_c *this,int32 infoType,InteriorInfo_t **ppInteriorInfo,
          Interior_c **ppInterior)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  Interior_c *pIVar4;
  InteriorInfo_t *pIVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  undefined8[64] local_430 [64];
  long local_230 [64];
  
                    /* Unresolved local var: InteriorInfo_t *[64] pInteriorInfos@[DW_OP_breg31(sp):
                       +512]
                       Unresolved local var: Interior_c *[64] pInteriors@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 numInfos@[???] */
  lVar3 = 0;
  uVar9 = 0;
  do {
    pIVar4 = this->m_pInteriors[lVar3];
    if (pIVar4 != (Interior_c *)0x0) {
      cVar1 = pIVar4->m_numInteriorInfos;
      if (0 < (long)cVar1) {
        if ((pIVar4->m_interiorInfos[0].type == infoType) &&
           (pIVar4->m_interiorInfos[0].beingUsed == '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 j@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 k@[???] */
          uVar7 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
          uVar9 = (ulong)((int)uVar9 + 1);
          *(InteriorInfo_t **)((long)local_230 + uVar7) = pIVar4->m_interiorInfos;
          *(Interior_c **)((long)local_430 + uVar7) = pIVar4;
        }
        if ('\x01' < cVar1) {
          pIVar5 = pIVar4->m_interiorInfos;
          lVar6 = 1;
          do {
            pIVar5 = pIVar5 + 1;
            if ((pIVar5->type == infoType) && (pIVar5->beingUsed == '\0')) {
              uVar7 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
              uVar9 = (ulong)((int)uVar9 + 1);
              *(InteriorInfo_t **)((long)local_230 + uVar7) = pIVar5;
              *(Interior_c **)((long)local_430 + uVar7) = pIVar4;
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 < cVar1);
        }
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 8);
  iVar8 = (int)uVar9;
  if (iVar8 < 1) {
    pIVar4 = (Interior_c *)0x0;
    *ppInteriorInfo = (InteriorInfo_t *)0x0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 randId@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    uVar2 = (uint)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)iVar8);
    uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
    *ppInteriorInfo = *(InteriorInfo_t **)((long)local_230 + uVar9);
    pIVar4 = *(Interior_c **)((long)local_430 + uVar9);
  }
  *ppInterior = pIVar4;
  return 0 < iVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630e10` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x630e14` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x630e20` | **BRANCH** | `` | `(ram, 0x630e44, 1)` | Unconditional jump to target address |
| 3 | `0x630e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x630e28` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Left bit shift |
| 5 | `0x630e28` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40a8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x630e28` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 7 | `0x630e28` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 8 | `0x630e28` | **INT_OR** | `(register, 0x4070, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 9 | `0x630e2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x630e2c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x630e2c` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x630e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 13 | `0x630e30` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x630e30` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (register, 0x4070, 8)` | Integer addition |
| 15 | `0x630e30` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 16 | `0x630e30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 17 | `0x630e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 18 | `0x630e34` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x630e34` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (register, 0x4070, 8)` | Integer addition |
| 20 | `0x630e34` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 21 | `0x630e34` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 22 | `0x630e44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x630e44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x630e48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x630e48` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x630e48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x630e4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x630e4c` | **CBRANCH** | `` | `(ram, 0x630eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x630e50` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x630e50` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 31 | `0x630e50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x435, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x630e58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 33 | `0x630e58` | **CBRANCH** | `` | `(ram, 0x630eb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x630e5c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 35 | `0x630e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x630e5c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x630e60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 38 | `0x630e60` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 39 | `0x630e64` | **CBRANCH** | `` | `(ram, 0x630e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x630e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x630e68` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4058, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x630e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x630e6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 44 | `0x630e6c` | **CBRANCH** | `` | `(ram, 0x630e24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x630e74` | **INT_SLESS** | `(unique, 0x10000177, 1)` | `(const, 0x1, 1), (unique, 0x4b100, 1)` | Signed integer less-than (<) |
| 46 | `0x630e74` | **CBRANCH** | `` | `(ram, 0x630eb4, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 47 | `0x630e74` | **MULTIEQUAL** | `(unique, 0x10000178, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x630e78` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4058, 8), (const, 0x5b8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x630e78` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x100001f1, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x630e7c` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 51 | `0x630e80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 52 | `0x630e80` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x630e80` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000178, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x630e80` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x630e80` | **MULTIEQUAL** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001b9, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x630e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 57 | `0x630e84` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 58 | `0x630e88` | **CBRANCH** | `` | `(ram, 0x630ea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x630e8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x630e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x630e90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x630e90` | **CBRANCH** | `` | `(ram, 0x630ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x630e94` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Left bit shift |
| 64 | `0x630e94` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40a8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 65 | `0x630e94` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 66 | `0x630e94` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 67 | `0x630e94` | **INT_OR** | `(register, 0x4078, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 68 | `0x630e98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x630e98` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x630e98` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x630e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 72 | `0x630e9c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x630e9c` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (register, 0x4078, 8)` | Integer addition |
| 74 | `0x630e9c` | **CAST** | `(unique, 0x10000223, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 75 | `0x630e9c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 76 | `0x630ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 77 | `0x630ea0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x630ea0` | **INT_ADD** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (register, 0x4078, 8)` | Integer addition |
| 79 | `0x630ea0` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x1000012f, 8)` | Type cast without changing bit representation |
| 80 | `0x630ea0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 81 | `0x630ea4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x630ea4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x630eb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 84 | `0x630eb0` | **CBRANCH** | `` | `(ram, 0x630e80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x630eb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x630eb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x10000178, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x630eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 88 | `0x630ebc` | **CBRANCH** | `` | `(ram, 0x630e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x630ec0` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x630ec4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 91 | `0x630ec4` | **CBRANCH** | `` | `(ram, 0x630f0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x630ec8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 93 | `0x630ed4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 94 | `0x630ed8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 95 | `0x630ee0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 96 | `0x630ee4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 97 | `0x630ee8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 98 | `0x630eec` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x630eec` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x630ef0` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 101 | `0x630ef0` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000059, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x630ef0` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 103 | `0x630ef0` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 104 | `0x630ef0` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 105 | `0x630ef0` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(register, 0x4048, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 106 | `0x630ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x630ef4` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x630ef4` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (register, 0x4048, 8)` | Integer addition |
| 109 | `0x630ef4` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 110 | `0x630ef4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 111 | `0x630efc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 112 | `0x630f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x630f04` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x630f04` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (register, 0x4048, 8)` | Integer addition |
| 115 | `0x630f04` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x10000167, 8)` | Type cast without changing bit representation |
| 116 | `0x630f04` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 117 | `0x630f08` | **BRANCH** | `` | `(ram, 0x630f18, 1)` | Unconditional jump to target address |
| 118 | `0x630f0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x630f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8)` | Store value to memory address |
| 120 | `0x630f18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 121 | `0x630f18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x630f18` | **INT_SLESS** | `(unique, 0x1000005d, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 123 | `0x630f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 124 | `0x630f2c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x1000005d, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 53 | 96 | 43 |
| this | (register, 0x4000, 8) | ? | — | 867 | 867 | 0 |
| pIVar5 | (unique, 0x100001b9, 8) | ? | — | 892 | 899 | 7 |
| pIVar5 | (unique, 0x100001f1, 8) | ? | — | 899 | 900 | 1 |
| pIVar5 | (register, 0x4068, 8) | ? | — | 152 | 900 | 748 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 287 | 647 | 360 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 284 | 647 | 363 |
| pIVar4 | (register, 0x4040, 8) | ? | — | 316 | 647 | 331 |
| pIVar4 | (register, 0x4058, 8) | ? | — | 49 | 892 | 843 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 187 | 648 | 461 |
| lVar3 | (register, 0x4040, 8) | ? | — | 187 | 884 | 697 |
| lVar3 | (register, 0x4040, 8) | ? | — | 28 | 648 | 620 |
| uVar2 | (register, 0x4000, 4) | ? | — | 217 | 225 | 8 |
| uVar2 | (register, 0x4048, 4) | ? | — | 254 | 751 | 497 |
| uVar9 | (unique, 0x10000178, 8) | ? | — | 708 | 883 | 175 |
| uVar9 | (register, 0x4048, 8) | ? | — | 270 | 881 | 611 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 702 | 711 | 9 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 335 | 883 | 548 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 707 | 709 | 2 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 131 | 709 | 578 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 146 | 707 | 561 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 30 | 711 | 681 |
| uVar9 | (register, 0x40a8, 8) | ? | — | 350 | 883 | 533 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 214 | 755 | 541 |
| uVar7 | (register, 0x4070, 8) | ? | — | 343 | 864 | 521 |
| uVar7 | (register, 0x4078, 8) | ? | — | 139 | 874 | 735 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 162 | 683 | 521 |
| lVar6 | (register, 0x4070, 8) | ? | — | 162 | 683 | 521 |
| lVar6 | (register, 0x4070, 8) | ? | — | 105 | 683 | 578 |
| infoType | (register, 0x4008, 4) | ? | — | 74 | 113 | 39 |
| ppInterior | (register, 0x4018, 8) | ? | — | 287 | 287 | 0 |
| ppInteriorInfo | (register, 0x4010, 8) | ? | — | 278 | 321 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |
| infoType | typedef int32 sdword | 1 |
| ppInterior | Interior_c * * | 1 |
| ppInteriorInfo | InteriorInfo_t * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar5 | (unique, 0x100001f1, 8) | 0x630e80 | PTRADD@0x630e78 |
| pIVar4 | (register, 0x4040, 8) | 0x630f18 | STORE@0x630f18 |
| lVar3 | (register, 0x4040, 8) | 0x630e44 | PTRADD@0x630e48, INT_ADD@0x630eb4 |
| uVar9 | (unique, 0x10000178, 8) | 0x630e74 | MULTIEQUAL@0x630e80, MULTIEQUAL@0x630eb4 |
| uVar9 | (register, 0x40a8, 8) | 0x630eb4 | MULTIEQUAL@0x630e44, SUBPIECE@0x630ec0 |
| uVar9 | (register, 0x40a8, 8) | 0x630e44 | INT_LEFT@0x630e28, INT_RIGHT@0x630e28, SUBPIECE@0x630e2c, MULTIEQUAL@0x630e74, MULTIEQU... |
| uVar9 | (register, 0x40a8, 8) | 0x630ea4 | MULTIEQUAL@0x630e80, MULTIEQUAL@0x630eb4 |
| uVar9 | (register, 0x40a8, 8) | 0x630e80 | INT_LEFT@0x630e94, INT_RIGHT@0x630e94, SUBPIECE@0x630e98, MULTIEQUAL@0x630ea4, MULTIEQU... |
| lVar6 | (register, 0x4070, 8) | 0x630e80 | INT_ADD@0x630ea4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 95

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630df4 | — |
| block_1 | BlockNode | B1 | 0x630e44 | — |
| block_2 | BlockNode | B2 | 0x630e50 | — |
| block_3 | BlockNode | B3 | 0x630e5c | — |
| block_4 | BlockNode | B4 | 0x630e68 | — |
| block_5 | BlockNode | B5 | 0x630e24 | — |
| block_6 | BlockNode | B6 | 0x630e74 | — |
| block_7 | BlockNode | B7 | 0x630e78 | — |
| block_8 | BlockNode | B8 | 0x630e80 | — |
| block_9 | BlockNode | B9 | 0x630e8c | — |
| block_10 | BlockNode | B10 | 0x630e94 | — |
| block_11 | BlockNode | B11 | 0x630ea4 | — |
| block_12 | BlockNode | B12 | 0x630eb4 | — |
| block_13 | BlockNode | B13 | 0x630ec0 | — |
| block_14 | BlockNode | B14 | 0x630f0c | — |
| block_15 | BlockNode | B15 | 0x630ec8 | — |
| block_16 | BlockNode | B16 | 0x630f18 | — |
| stmt_0 | StmtNode | assignment | 0x630e10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x630e14 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x630e20 | 2 |
| expr_5 | ExprNode | None (ram, 0x630e44, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x630e24 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x5b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x630e28 | 4 |
| expr_9 | ExprNode | (unique, 0x67500, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x630e28 | 5 |
| expr_11 | ExprNode | (unique, 0x67600, 8) (register, 0x40a8, 8), (const, 0x1f, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x630e28 | 6 |
| expr_13 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x630e28 | 7 |
| expr_15 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x630e28 | 8 |
| expr_17 | ExprNode | (register, 0x4070, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x630e2c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x630e2c | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x630e2c | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x630e30 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x630e30 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c7, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x630e30 | 14 |
| expr_29 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (register, 0x4070, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x630e30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x630e30 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_34 | StmtNode | store | 0x630e34 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x630e34 | 18 |
| expr_37 | ExprNode | (unique, 0x100000df, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x630e34 | 19 |
| expr_39 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (register, 0x4070, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x630e34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100000df, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x630e34 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x630e44 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x630e44 | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x630e48 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x630e48 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x630e48 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x630e4c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x630e4c | 28 |
| expr_57 | ExprNode | None (ram, 0x630eb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x630e50 | 29 |
| expr_59 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x630e50 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (unique, 0x4b100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x630e50 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x435, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x630e58 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4060, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x630e58 | 33 |
| expr_67 | ExprNode | None (ram, 0x630eb4, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x630e5c | 34 |
| expr_69 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x630e5c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x5b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x630e5c | 36 |
| expr_73 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x630e60 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x630e60 | 38 |
| expr_77 | ExprNode | (register, 0x4068, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x630e64 | 39 |
| expr_79 | ExprNode | None (ram, 0x630e70, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | load | 0x630e68 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x630e68 | 41 |
| expr_83 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4058, 8), (const, 0x5b8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x630e68 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a9, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x630e6c | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x630e6c | 44 |
| expr_89 | ExprNode | None (ram, 0x630e24, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x630e74 | 45 |
| expr_91 | ExprNode | (unique, 0x10000177, 1) (const, 0x1, 1), (unique, 0x4b100, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x630e74 | 46 |
| expr_93 | ExprNode | None (ram, 0x630eb4, 1), (unique, 0x10000177, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x630e74 | 47 |
| expr_95 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_96 | StmtNode | assignment | 0x630e78 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4058, 8), (const, 0x5b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x630e78 | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (unique, 0x100001f1, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x630e7c | 50 |
| expr_101 | ExprNode | (register, 0x4070, 8) (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | load | 0x630e80 | 51 |
| expr_103 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x630e80 | 52 |
| expr_105 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x630e80 | 53 |
| expr_107 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000178, 8), (register, 0x40a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x630e80 | 54 |
| expr_109 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x630e80 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001b9, 8), (register, 0x4068, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x630e84 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x630e84 | 57 |
| expr_115 | ExprNode | (register, 0x4078, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x630e88 | 58 |
| expr_117 | ExprNode | None (ram, 0x630ea4, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x630e8c | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x630e8c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x630e90 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x630e90 | 62 |
| expr_125 | ExprNode | None (ram, 0x630ea4, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x630e94 | 63 |
| expr_127 | ExprNode | (unique, 0x67500, 8) (register, 0x40a8, 8), (const, 0x3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x630e94 | 64 |
| expr_129 | ExprNode | (unique, 0x67600, 8) (register, 0x40a8, 8), (const, 0x1f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x630e94 | 65 |
| expr_131 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x630e94 | 66 |
| expr_133 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x630e94 | 67 |
| expr_135 | ExprNode | (register, 0x4078, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x630e98 | 68 |
| expr_137 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x630e98 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x630e98 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | store | 0x630e9c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x630e9c | 72 |
| expr_145 | ExprNode | (unique, 0x10000117, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x630e9c | 73 |
| expr_147 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (register, 0x4078, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x630e9c | 74 |
| expr_149 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000117, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x630e9c | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_152 | StmtNode | store | 0x630ea0 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x630ea0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000012f, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x630ea0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (register, 0x4078, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x630ea0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000012f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x630ea0 | 80 |
| expr_161 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x630ea4 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x630ea4 | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_166 | StmtNode | assignment | 0x630eb0 | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x630eb0 | 84 |
| expr_169 | ExprNode | None (ram, 0x630e80, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x630eb4 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x630eb4 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x630eb8 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x630ebc | 88 |
| expr_177 | ExprNode | None (ram, 0x630e44, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x630ec0 | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x630ec4 | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x630ec4 | 91 |
| expr_183 | ExprNode | None (ram, 0x630f0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | call | 0x630ec8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x630ed4 | 93 |
| expr_187 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x630ed8 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x630ee0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x630ee4 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x40a8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x630ee8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x630eec | 98 |
| expr_197 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x630eec | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x630ef0 | 100 |
| expr_201 | ExprNode | (unique, 0x67500, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x630ef0 | 101 |
| expr_203 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000059, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x630ef0 | 102 |
| expr_205 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x630ef0 | 103 |
| expr_207 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x630ef0 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x630ef0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000059, 4) (register, 0x4048, 4), (const, 0x1f, 8) | — | — |
| stmt_212 | StmtNode | load | 0x630ef4 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x630ef4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000014f, 8) (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x630ef4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (register, 0x4048, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x630ef4 | 109 |
| expr_219 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x630ef4 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_222 | StmtNode | store | 0x630efc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | load | 0x630f04 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x630f04 | 113 |
| expr_227 | ExprNode | (unique, 0x10000167, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x630f04 | 114 |
| expr_229 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x630f04 | 115 |
| expr_231 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000167, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x630f04 | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x630f08 | 117 |
| expr_235 | ExprNode | None (ram, 0x630f18, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x630f0c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | store | 0x630f14 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | store | 0x630f18 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x630f18 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x630f18 | 122 |
| expr_245 | ExprNode | (unique, 0x1000005d, 1) (const, 0x0, 4), (register, 0x40a8, 4) | — | — |
| stmt_246 | StmtNode | return | 0x630f2c | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x630f2c | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (unique, 0x1000005d, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630e10 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x630e14 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x630e20 | branch((ram, 0x630e44, 1)) |  | (ram, 0x630e44, 1) | inferred |
| 3 | 0x630e24 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x5b8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x5b8, 8) | inferred |
| 4 | 0x630e28 | (unique, 0x67500, 8) = int_left((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 5 | 0x630e28 | (unique, 0x67600, 8) = int_right((register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 6 | 0x630e28 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 7 | 0x630e28 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 8 | 0x630e28 | (register, 0x4070, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4070, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 9 | 0x630e2c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 10 | 0x630e2c | (register, 0x40a8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a8, 8) | (unique, 0x22f00, 4) | inferred |
| 11 | 0x630e2c | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 12 | 0x630e30 | *((unique, 0xe300, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23700, 8) | exact |
| 13 | 0x630e30 | (unique, 0x100000c7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)) | (unique, 0x100000c7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | inferred |
| 14 | 0x630e30 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (register, 0x4070, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (register, 0x4070, 8) | exact |
| 15 | 0x630e30 | (unique, 0x10000203, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x10000203, 8) | (unique, 0x100000c7, 8) | inferred |
| 16 | 0x630e30 | (unique, 0xe300, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020b, 8) | inferred |
| 17 | 0x630e34 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 18 | 0x630e34 | (unique, 0x100000df, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x100000df, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 19 | 0x630e34 | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (register, 0x4070, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (register, 0x4070, 8) | exact |
| 20 | 0x630e34 | (unique, 0x10000213, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x10000213, 8) | (unique, 0x100000df, 8) | inferred |
| 21 | 0x630e34 | (unique, 0xe300, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021b, 8) | inferred |
| 22 | 0x630e44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x630e44 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 24 | 0x630e48 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x630e48 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x630e48 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x630e4c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 28 | 0x630e4c | if ((unique, 0x31600, 1)) goto (ram, 0x630eb4, 1) |  | (ram, 0x630eb4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x630e50 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x630e50 | (register, 0x4060, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4060, 8) | (unique, 0x4b100, 1) | inferred |
| 31 | 0x630e50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x435, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x435, 8) | inferred |
| 32 | 0x630e58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4060, 8) | inferred |
| 33 | 0x630e58 | if ((unique, 0x2400, 1)) goto (ram, 0x630eb4, 1) |  | (ram, 0x630eb4, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x630e5c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 35 | 0x630e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x5b8, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x5b8, 8) | inferred |
| 36 | 0x630e5c | (unique, 0x100001a1, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x630e60 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4008, 4) | inferred |
| 38 | 0x630e60 | (register, 0x4068, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4068, 4) | (unique, 0x4ab00, 1) | inferred |
| 39 | 0x630e64 | if ((register, 0x108, 1)) goto (ram, 0x630e70, 1) |  | (ram, 0x630e70, 1), (register, 0x108, 1) | inferred |
| 40 | 0x630e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x630e68 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4058, 8), (const, 0x5b8, 8)) | (unique, 0x100001a9, 8) | (register, 0x4058, 8), (const, 0x5b8, 8) | inferred |
| 42 | 0x630e68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a9, 8), (const, 0x1, 8) | inferred |
| 43 | 0x630e6c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x630e6c | if ((unique, 0x31500, 1)) goto (ram, 0x630e24, 1) |  | (ram, 0x630e24, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x630e74 | (unique, 0x10000177, 1) = int_sless((const, 0x1, 1), (unique, 0x4b100, 1)) | (unique, 0x10000177, 1) | (const, 0x1, 1), (unique, 0x4b100, 1) | inferred |
| 46 | 0x630e74 | if ((unique, 0x10000177, 1)) goto (ram, 0x630eb4, 1) |  | (ram, 0x630eb4, 1), (unique, 0x10000177, 1) | inferred |
| 47 | 0x630e74 | (unique, 0x10000178, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000178, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 48 | 0x630e78 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4058, 8), (const, 0x5b8, 8)) | (unique, 0x100001b9, 8) | (register, 0x4058, 8), (const, 0x5b8, 8) | inferred |
| 49 | 0x630e78 | (register, 0x4068, 8) = ptradd((unique, 0x100001f1, 8), (const, 0x1, 8), (const, 0x28, 8)) | (register, 0x4068, 8) | (unique, 0x100001f1, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 50 | 0x630e7c | (register, 0x4070, 8) = copy((const, 0x1, 8)) | (register, 0x4070, 8) | (const, 0x1, 8) | inferred |
| 51 | 0x630e80 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 52 | 0x630e80 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x630e80 | (register, 0x40a8, 8) = phi((unique, 0x10000178, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x10000178, 8), (register, 0x40a8, 8) | inferred |
| 54 | 0x630e80 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 55 | 0x630e80 | (unique, 0x100001f1, 8) = phi((unique, 0x100001b9, 8), (register, 0x4068, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100001b9, 8), (register, 0x4068, 8) | inferred |
| 56 | 0x630e84 | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x630e84 | (register, 0x4078, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4078, 4) | (unique, 0x4ab00, 1) | inferred |
| 58 | 0x630e88 | if ((register, 0x108, 1)) goto (ram, 0x630ea4, 1) |  | (ram, 0x630ea4, 1), (register, 0x108, 1) | inferred |
| 59 | 0x630e8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x630e8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 61 | 0x630e90 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x630e90 | if ((unique, 0x31300, 1)) goto (ram, 0x630ea4, 1) |  | (ram, 0x630ea4, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x630e94 | (unique, 0x67500, 8) = int_left((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 64 | 0x630e94 | (unique, 0x67600, 8) = int_right((register, 0x40a8, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40a8, 8), (const, 0x1f, 8) | inferred |
| 65 | 0x630e94 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 66 | 0x630e94 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 67 | 0x630e94 | (register, 0x4078, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4078, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 68 | 0x630e98 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 69 | 0x630e98 | (register, 0x40a8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a8, 8) | (unique, 0x22f00, 4) | inferred |
| 70 | 0x630e98 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 71 | 0x630e9c | *((unique, 0xe300, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8) | exact |
| 72 | 0x630e9c | (unique, 0x10000117, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)) | (unique, 0x10000117, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | inferred |
| 73 | 0x630e9c | (unique, 0x1000022b, 8) = (unique, 0x10000223, 8) + (register, 0x4078, 8) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (register, 0x4078, 8) | exact |
| 74 | 0x630e9c | (unique, 0x10000223, 8) = cast((unique, 0x10000117, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000117, 8) | inferred |
| 75 | 0x630e9c | (unique, 0xe300, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022b, 8) | inferred |
| 76 | 0x630ea0 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 77 | 0x630ea0 | (unique, 0x1000012f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x1000012f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 78 | 0x630ea0 | (unique, 0x1000023b, 8) = (unique, 0x10000233, 8) + (register, 0x4078, 8) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (register, 0x4078, 8) | exact |
| 79 | 0x630ea0 | (unique, 0x10000233, 8) = cast((unique, 0x1000012f, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000012f, 8) | inferred |
| 80 | 0x630ea0 | (unique, 0xe300, 8) = cast((unique, 0x1000023b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023b, 8) | inferred |
| 81 | 0x630ea4 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 82 | 0x630ea4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 83 | 0x630eb0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 84 | 0x630eb0 | if ((unique, 0x2400, 1)) goto (ram, 0x630e80, 1) |  | (ram, 0x630e80, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x630eb4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 86 | 0x630eb4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x10000178, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (unique, 0x10000178, ... | inferred |
| 87 | 0x630eb8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 88 | 0x630ebc | if ((register, 0x108, 1)) goto (ram, 0x630e44, 1) |  | (ram, 0x630e44, 1), (register, 0x108, 1) | inferred |
| 89 | 0x630ec0 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 90 | 0x630ec4 | (unique, 0x2b00, 1) = int_sless((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 91 | 0x630ec4 | if ((unique, 0x2b00, 1)) goto (ram, 0x630f0c, 1) |  | (ram, 0x630f0c, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x630ec8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 93 | 0x630ed4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 94 | 0x630ed8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 95 | 0x630ee0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 96 | 0x630ee4 | (register, 0x5020, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5020, 4) | (register, 0x40a8, 4) | inferred |
| 97 | 0x630ee8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x630eec | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x630eec | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 100 | 0x630ef0 | (unique, 0x67500, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 101 | 0x630ef0 | (unique, 0x67600, 8) = int_zext((unique, 0x10000059, 4)) | (unique, 0x67600, 8) | (unique, 0x10000059, 4) | inferred |
| 102 | 0x630ef0 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 103 | 0x630ef0 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 104 | 0x630ef0 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 105 | 0x630ef0 | (unique, 0x10000059, 4) = int_right((register, 0x4048, 4), (const, 0x1f, 8)) | (unique, 0x10000059, 4) | (register, 0x4048, 4), (const, 0x1f, 8) | inferred |
| 106 | 0x630ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x630ef4 | (unique, 0x1000014f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdd0, 8)) | (unique, 0x1000014f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdd0, 8) | inferred |
| 108 | 0x630ef4 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (register, 0x4048, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (register, 0x4048, 8) | exact |
| 109 | 0x630ef4 | (unique, 0x10000243, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000014f, 8) | inferred |
| 110 | 0x630ef4 | (unique, 0xe300, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000024b, 8) | inferred |
| 111 | 0x630efc | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 112 | 0x630f04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x630f04 | (unique, 0x10000167, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x10000167, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 114 | 0x630f04 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (register, 0x4048, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (register, 0x4048, 8) | exact |
| 115 | 0x630f04 | (unique, 0x10000253, 8) = cast((unique, 0x10000167, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000167, 8) | inferred |
| 116 | 0x630f04 | (unique, 0xe300, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025b, 8) | inferred |
| 117 | 0x630f08 | branch((ram, 0x630f18, 1)) |  | (ram, 0x630f18, 1) | inferred |
| 118 | 0x630f0c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x630f14 | *((register, 0x4010, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 8) | exact |
| 120 | 0x630f18 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 121 | 0x630f18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 122 | 0x630f18 | (unique, 0x1000005d, 1) = int_sless((const, 0x0, 4), (register, 0x40a8, 4)) | (unique, 0x1000005d, 1) | (const, 0x0, 4), (register, 0x40a8, 4) | inferred |
| 123 | 0x630f2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 124 | 0x630f2c | (register, 0x4000, 1) = copy((unique, 0x1000005d, 1)) | (register, 0x4000, 1) | (unique, 0x1000005d, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1072 | local_430 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x630df4\n0x630e20"]
    BB1["Block 1\n0x630e44\n0x630e4c"]
    BB2["Block 2\n0x630e50\n0x630e58"]
    BB3["Block 3\n0x630e5c\n0x630e64"]
    BB4["Block 4\n0x630e68\n0x630e6c"]
    BB5["Block 5\n0x630e24\n0x630e3c"]
    BB6["Block 6\n0x630e74\n0x630e74"]
    BB7["Block 7\n0x630e78\n0x630e7c"]
    BB8["Block 8\n0x630e80\n0x630e88"]
    BB9["Block 9\n0x630e8c\n0x630e90"]
    BB10["Block 10\n0x630e94\n0x630ea0"]
    BB11["Block 11\n0x630ea4\n0x630eb0"]
    BB12["Block 12\n0x630eb4\n0x630ebc"]
    BB13["Block 13\n0x630ec0\n0x630ec4"]
    BB14["Block 14\n0x630f0c\n0x630f14"]
    BB15["Block 15\n0x630ec8\n0x630f08"]
    BB16["Block 16\n0x630f18\n0x630f2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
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
    BB12 -->|"branch true"| BB1
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630df4 | 0x630e20 | 0 | 1 |
| 1 | 0x630e44 | 0x630e4c | 2 | 2 |
| 2 | 0x630e50 | 0x630e58 | 1 | 2 |
| 3 | 0x630e5c | 0x630e64 | 1 | 2 |
| 4 | 0x630e68 | 0x630e6c | 1 | 2 |
| 5 | 0x630e24 | 0x630e3c | 1 | 1 |
| 6 | 0x630e74 | 0x630e74 | 3 | 2 |
| 7 | 0x630e78 | 0x630e7c | 1 | 1 |
| 8 | 0x630e80 | 0x630e88 | 2 | 2 |
| 9 | 0x630e8c | 0x630e90 | 1 | 2 |
| 10 | 0x630e94 | 0x630ea0 | 1 | 1 |
| 11 | 0x630ea4 | 0x630eb0 | 3 | 2 |
| 12 | 0x630eb4 | 0x630ebc | 4 | 2 |
| 13 | 0x630ec0 | 0x630ec4 | 1 | 2 |
| 14 | 0x630f0c | 0x630f14 | 1 | 1 |
| 15 | 0x630ec8 | 0x630f08 | 1 | 1 |
| 16 | 0x630f18 | 0x630f2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x630df4\n0x630e23"]
    BB1["Block 1\n0x630e24\n0x630e3f"]
    BB2["Block 2\n0x630e40\n0x630e43"]
    BB3["Block 3\n0x630e44\n0x630e4f"]
    BB4["Block 4\n0x630e50\n0x630e5b"]
    BB5["Block 5\n0x630e5c\n0x630e67"]
    BB6["Block 6\n0x630e68\n0x630e6f"]
    BB7["Block 7\n0x630e70\n0x630e77"]
    BB8["Block 8\n0x630e78\n0x630e7f"]
    BB9["Block 9\n0x630e80\n0x630e8b"]
    BB10["Block 10\n0x630e8c\n0x630e93"]
    BB11["Block 11\n0x630e94\n0x630ea3"]
    BB12["Block 12\n0x630ea4\n0x630eb3"]
    BB13["Block 13\n0x630eb4\n0x630ebf"]
    BB14["Block 14\n0x630ec0\n0x630ec7"]
    BB15["Block 15\n0x630ec8\n0x630f0b"]
    BB16["Block 16\n0x630f0c\n0x630f17"]
    BB17["Block 17\n0x630f18\n0x630f2f"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB3
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB13
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB9
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630df4 | 0x630e23 | 12 |
| 1 | 0x630e24 | 0x630e3f | 7 |
| 2 | 0x630e40 | 0x630e43 | 1 |
| 3 | 0x630e44 | 0x630e4f | 3 |
| 4 | 0x630e50 | 0x630e5b | 3 |
| 5 | 0x630e5c | 0x630e67 | 3 |
| 6 | 0x630e68 | 0x630e6f | 2 |
| 7 | 0x630e70 | 0x630e77 | 2 |
| 8 | 0x630e78 | 0x630e7f | 2 |
| 9 | 0x630e80 | 0x630e8b | 3 |
| 10 | 0x630e8c | 0x630e93 | 2 |
| 11 | 0x630e94 | 0x630ea3 | 4 |
| 12 | 0x630ea4 | 0x630eb3 | 4 |
| 13 | 0x630eb4 | 0x630ebf | 3 |
| 14 | 0x630ec0 | 0x630ec7 | 2 |
| 15 | 0x630ec8 | 0x630f0b | 17 |
| 16 | 0x630f0c | 0x630f17 | 3 |
| 17 | 0x630f18 | 0x630f2f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |
| parameter | infoType | typedef int32 sdword |
| parameter | ppInterior | Interior_c * * |
| parameter | ppInteriorInfo | InteriorInfo_t * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindInteriorInfo["FindInteriorInfo"]
    FindInteriorInfo_caller["FindInteriorInfo"]
    FindInteriorInfo_caller --> FindInteriorInfo
    rand_callee["rand"]
    FindInteriorInfo -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindInteriorInfo` | `InteriorGroup_c` | `0x31eb30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x630ec8` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940648` | — | — | DATA | No | Yes |
| `0x31eb3c` | InteriorGroup_c::FindInteriorInfo | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a750` | — | — | INDIRECTION | No | Yes |
| `0x8d8638` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | InteriorGroup_c::FindInteriorInfo | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

