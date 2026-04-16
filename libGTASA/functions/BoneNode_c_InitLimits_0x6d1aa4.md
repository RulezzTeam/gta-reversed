# Function: `InitLimits`

> **Qualified Name:** `BoneNode_c::InitLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1aa4` |
| **Signature** | `void InitLimits(BoneNode_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `BoneNode_c` |
| **Class** | `BoneNode_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6d1aa4` .. `0x6d1b1b` |

## Function Metadata

**Comment:**

BoneNode.cpp:155
DWARF DIE: e4ab3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InitLimits(BoneNode_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1aa4
 * Qualified namespace: BoneNode_c
 * Class / struct (namespace): BoneNode_c
 * Signature: void InitLimits(BoneNode_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: float | float
 * TYPE: BoneInfo_t * | BoneInfo_t
 */

/* BoneNode.cpp:155
   DWARF DIE: e4ab3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InitLimits(BoneNode_c * this) */

void __thiscall BoneNode_c::InitLimits(BoneNode_c *this)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  BoneInfo_t *pBVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: BoneInfo_t boneInfo@[???] */
  pBVar4 = BoneNodeManager_c::ms_boneInfos;
  lVar3 = 0;
  do {
                    /* Begin: inline int32 GetIdFromBoneTag(int32 boneTag)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    if (this->m_boneTag == (int)pBVar4->boneTag) goto LAB_006d1ad8;
    pBVar4 = pBVar4 + 1;
    bVar1 = lVar3 < 0x1f;
    lVar3 = lVar3 + 1;
  } while (bVar1);
  lVar3 = -1;
LAB_006d1ad8:
  iVar2 = (int)lVar3;
  fVar5 = BoneNodeManager_c::ms_boneInfos[iVar2].poseRots[0];
  fVar6 = BoneNodeManager_c::ms_boneInfos[iVar2].poseRots[1];
  fVar7 = BoneNodeManager_c::ms_boneInfos[iVar2].poseRots[2];
  fVar8 = BoneNodeManager_c::ms_boneInfos[iVar2].xLimits[1];
  fVar9 = BoneNodeManager_c::ms_boneInfos[iVar2].yLimits[0];
  fVar10 = BoneNodeManager_c::ms_boneInfos[iVar2].yLimits[1];
  fVar11 = BoneNodeManager_c::ms_boneInfos[iVar2].zLimits[0];
  fVar12 = BoneNodeManager_c::ms_boneInfos[iVar2].zLimits[1];
  (this->m_minLimit).x = fVar5 - BoneNodeManager_c::ms_boneInfos[iVar2].xLimits[0];
  (this->m_minLimit).y = fVar6 - fVar9;
  (this->m_minLimit).z = fVar7 - fVar11;
  (this->m_maxLimit).x = fVar5 + fVar8;
  (this->m_maxLimit).y = fVar6 + fVar10;
  (this->m_maxLimit).z = fVar7 + fVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d1aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d1aac` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d1ab0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6d1ab4` | **COPY** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x6d1ab8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 6 | `0x6d1ab8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002ac, 8), (unique, 0x100002b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6d1ab8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6d1ab8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d1abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer equality comparison (==) |
| 10 | `0x6d1abc` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x6d1ac0` | **CBRANCH** | `` | `(ram, 0x6d1ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6d1ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x6d1acc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6d1ad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Signed integer less-than (<) |
| 15 | `0x6d1ad0` | **CBRANCH** | `` | `(ram, 0x6d1ab8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6d1ad0` | **COPY** | `(unique, 0x100002b4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x6d1ad4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 18 | `0x6d1ad8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6d1adc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x10000264, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x10000274, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x1000027c, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x10000284, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x1000028c, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x10000294, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x1000029c, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6d1adc` | **INT_SEXT** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6d1ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 30 | `0x6d1ae0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 31 | `0x6d1ae0` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d1ae0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d1ae0` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000000c, 8), (unique, 0x10000264, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d1ae0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000154, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6d1ae0` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000001c, 8), (unique, 0x1000026c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6d1ae0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d1ae0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6d1ae4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x6d1ae4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x6d1ae4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d1ae4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d1ae4` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000002c, 8), (unique, 0x10000274, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6d1ae4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d1ae4` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000003c, 8), (unique, 0x1000027c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6d1ae4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000194, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d1ae4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6d1ae8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x6d1ae8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x6d1ae8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d1ae8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d1ae8` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000284, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6d1ae8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d1ae8` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000005c, 8), (unique, 0x1000028c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d1ae8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d1ae8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6d1aec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 57 | `0x6d1aec` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x6d1aec` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6d1aec` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d1aec` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000294, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6d1aec` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d1aec` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000007c, 8), (unique, 0x1000029c, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6d1aec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d1aec` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100001d4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6d1af0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6d1af0` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x98c5f8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d1af0` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000008c, 8), (unique, 0x100002a4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6d1af0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d1af0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6d1af4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 71 | `0x6d1af8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 72 | `0x6d1afc` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 73 | `0x6d1b00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point addition |
| 74 | `0x6d1b04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 75 | `0x6d1b08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 76 | `0x6d1b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5060, 4)` | Store value to memory address |
| 77 | `0x6d1b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 78 | `0x6d1b0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d1b0c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d1b0c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d1b0c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d1b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 83 | `0x6d1b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x6d1b10` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d1b10` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d1b10` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d1b10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d1b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 89 | `0x6d1b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 90 | `0x6d1b14` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d1b14` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d1b14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d1b14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d1b18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x100002ac, 8) | ? | — | 182 | 280 | 98 |
| lVar3 | (unique, 0x100002b4, 8) | ? | — | 182 | 281 | 99 |
| lVar3 | (register, 0x4040, 8) | ? | — | 180 | 181 | 1 |
| lVar3 | (register, 0x4040, 8) | ? | — | 34 | 182 | 148 |
| lVar3 | (register, 0x4040, 8) | ? | — | 47 | 181 | 134 |
| iVar2 | (register, 0x4040, 4) | ? | — | 180 | 279 | 99 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 45 | 46 | 1 |
| this | (register, 0x4000, 8) | ? | — | 214 | 235 | 21 |
| fVar7 | (register, 0x5040, 4) | ? | — | 66 | 132 | 66 |
| fVar6 | (register, 0x5020, 4) | ? | — | 60 | 127 | 67 |
| fVar5 | (register, 0x5000, 4) | ? | — | 54 | 122 | 68 |
| pBVar4 | (unique, 0x23700, 8) | ? | — | 187 | 261 | 74 |
| pBVar4 | (register, 0x4048, 8) | ? | — | 5 | 187 | 182 |
| pBVar4 | (register, 0x4058, 8) | ? | — | 187 | 261 | 74 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 96 | 117 | 21 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 90 | 127 | 37 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 84 | 112 | 28 |
| fVar8 | (register, 0x5080, 4) | ? | — | 78 | 122 | 44 |
| fVar12 | (register, 0x5200, 4) | ? | — | 102 | 132 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BoneNode_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x6d1ad8 | SUBPIECE@0x6d1adc |
| lVar3 | (register, 0x4040, 8) | 0x6d1ab8 | INT_ADD@0x6d1ac8, INT_SLESS@0x6d1ad0, MULTIEQUAL@0x6d1ad8 |
| pBVar4 | (register, 0x4058, 8) | 0x6d1ab8 | PTRSUB@0x6d1ab8, PTRADD@0x6d1acc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 57

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1aa4 | — |
| block_1 | BlockNode | B1 | 0x6d1ab8 | — |
| block_2 | BlockNode | B2 | 0x6d1ac4 | — |
| block_3 | BlockNode | B3 | 0x6d1ad4 | — |
| block_4 | BlockNode | B4 | 0x6d1ad8 | — |
| stmt_0 | StmtNode | load | 0x6d1aa8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d1aa8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1aac | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1ab0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1ab4 | 4 |
| expr_9 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6d1ab8 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d1ab8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1ab8 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1ab8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d1abc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d1abc | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x6d1ac0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6d1ad8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d1ac8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d1acc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d1ad0 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x6d1ad0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6d1ab8, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d1ad0 | 16 |
| expr_33 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d1ad4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d1ad8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d1adc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d1adc | 20 |
| expr_41 | ExprNode | (unique, 0x10000264, 8) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d1adc | 21 |
| expr_43 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d1adc | 22 |
| expr_45 | ExprNode | (unique, 0x10000274, 8) (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d1adc | 23 |
| expr_47 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d1adc | 24 |
| expr_49 | ExprNode | (unique, 0x10000284, 8) (register, 0x4040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d1adc | 25 |
| expr_51 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d1adc | 26 |
| expr_53 | ExprNode | (unique, 0x10000294, 8) (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d1adc | 27 |
| expr_55 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d1adc | 28 |
| expr_57 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | load | 0x6d1ae0 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d1ae0 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d1ae0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d1ae0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d1ae0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000000c, 8), (unique, 0x10000264, 8), (co... | — | — |
| stmt_68 | StmtNode | assignment | 0x6d1ae0 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000154, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d1ae0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000001c, 8), (unique, 0x1000026c, 8), (co... | — | — |
| stmt_72 | StmtNode | assignment | 0x6d1ae0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d1ae0 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x6d1ae4 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6d1ae4 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d1ae4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d1ae4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d1ae4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000002c, 8), (unique, 0x10000274, 8), (co... | — | — |
| stmt_86 | StmtNode | assignment | 0x6d1ae4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d1ae4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000003c, 8), (unique, 0x1000027c, 8), (co... | — | — |
| stmt_90 | StmtNode | assignment | 0x6d1ae4 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000194, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d1ae4 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d1ae8 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6d1ae8 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d1ae8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d1ae8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d1ae8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000004c, 8), (unique, 0x10000284, 8), (co... | — | — |
| stmt_104 | StmtNode | assignment | 0x6d1ae8 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d1ae8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000005c, 8), (unique, 0x1000028c, 8), (co... | — | — |
| stmt_108 | StmtNode | assignment | 0x6d1ae8 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bc, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d1ae8 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6d1aec | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x6d1aec | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d1aec | 58 |
| expr_117 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d1aec | 59 |
| expr_119 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d1aec | 60 |
| expr_121 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000006c, 8), (unique, 0x10000294, 8), (co... | — | — |
| stmt_122 | StmtNode | assignment | 0x6d1aec | 61 |
| expr_123 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d1aec | 62 |
| expr_125 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000007c, 8), (unique, 0x1000029c, 8), (co... | — | — |
| stmt_126 | StmtNode | assignment | 0x6d1aec | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e4, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d1aec | 64 |
| expr_129 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6d1af0 | 65 |
| expr_131 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d1af0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x98c5f8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d1af0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000008c, 8), (unique, 0x100002a4, 8), (co... | — | — |
| stmt_136 | StmtNode | assignment | 0x6d1af0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d1af0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d1af4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d1af8 | 71 |
| expr_143 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d1afc | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d1b00 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d1b04 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d1b08 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_152 | StmtNode | store | 0x6d1b0c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5060, 4) | — | — |
| stmt_154 | StmtNode | store | 0x6d1b0c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d1b0c | 78 |
| expr_157 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d1b0c | 79 |
| expr_159 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d1b0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d1b0c | 81 |
| expr_163 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6d1b10 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_166 | StmtNode | store | 0x6d1b10 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d1b10 | 84 |
| expr_169 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d1b10 | 85 |
| expr_171 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d1b10 | 86 |
| expr_173 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d1b10 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6d1b14 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | store | 0x6d1b14 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d1b14 | 90 |
| expr_181 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d1b14 | 91 |
| expr_183 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d1b14 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000134, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d1b14 | 93 |
| expr_187 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | return | 0x6d1b18 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d1aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d1aac | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 3 | 0x6d1ab0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x6d1ab4 | (unique, 0x100002ac, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x6d1ab8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 6 | 0x6d1ab8 | (register, 0x4040, 8) = phi((unique, 0x100002ac, 8), (unique, 0x100002b4, 8)) | (register, 0x4040, 8) | (unique, 0x100002ac, 8), (unique, 0x100002b4, 8) | inferred |
| 7 | 0x6d1ab8 | (register, 0x4058, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x6d1ab8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d1abc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 10 | 0x6d1abc | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 11 | 0x6d1ac0 | if ((register, 0x108, 1)) goto (ram, 0x6d1ad8, 1) |  | (ram, 0x6d1ad8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6d1ac8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 13 | 0x6d1acc | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 14 | 0x6d1ad0 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 15 | 0x6d1ad0 | if ((unique, 0x2400, 1)) goto (ram, 0x6d1ab8, 1) |  | (ram, 0x6d1ab8, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x6d1ad0 | (unique, 0x100002b4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b4, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x6d1ad4 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 18 | 0x6d1ad8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x6d1adc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 20 | 0x6d1adc | (unique, 0x10000264, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000264, 8) | (register, 0x4040, 4) | inferred |
| 21 | 0x6d1adc | (unique, 0x1000026c, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000026c, 8) | (register, 0x4040, 4) | inferred |
| 22 | 0x6d1adc | (unique, 0x10000274, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000274, 8) | (register, 0x4040, 4) | inferred |
| 23 | 0x6d1adc | (unique, 0x1000027c, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000027c, 8) | (register, 0x4040, 4) | inferred |
| 24 | 0x6d1adc | (unique, 0x10000284, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000284, 8) | (register, 0x4040, 4) | inferred |
| 25 | 0x6d1adc | (unique, 0x1000028c, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000028c, 8) | (register, 0x4040, 4) | inferred |
| 26 | 0x6d1adc | (unique, 0x10000294, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x10000294, 8) | (register, 0x4040, 4) | inferred |
| 27 | 0x6d1adc | (unique, 0x1000029c, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x1000029c, 8) | (register, 0x4040, 4) | inferred |
| 28 | 0x6d1adc | (unique, 0x100002a4, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x100002a4, 8) | (register, 0x4040, 4) | inferred |
| 29 | 0x6d1ae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 30 | 0x6d1ae0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 31 | 0x6d1ae0 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 32 | 0x6d1ae0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 33 | 0x6d1ae0 | (unique, 0x10000154, 8) = ptradd((unique, 0x1000000c, 8), (unique, 0x10000264, 8), (const, 0x28, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000000c, 8), (unique, 0x10000264, 8), (const, 0x28, 8) | inferred |
| 34 | 0x6d1ae0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000154, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6d1ae0 | (unique, 0x10000164, 8) = ptradd((unique, 0x1000001c, 8), (unique, 0x1000026c, 8), (const, 0x28, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000001c, 8), (unique, 0x1000026c, 8), (const, 0x28, 8) | inferred |
| 36 | 0x6d1ae0 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x4, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6d1ae0 | (unique, 0x1a2300, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x6d1ae4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x6d1ae4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x6d1ae4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 41 | 0x6d1ae4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 42 | 0x6d1ae4 | (unique, 0x1000017c, 8) = ptradd((unique, 0x1000002c, 8), (unique, 0x10000274, 8), (const, 0x28, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000002c, 8), (unique, 0x10000274, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6d1ae4 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x4, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6d1ae4 | (unique, 0x10000194, 8) = ptradd((unique, 0x1000003c, 8), (unique, 0x1000027c, 8), (const, 0x28, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000003c, 8), (unique, 0x1000027c, 8), (const, 0x28, 8) | inferred |
| 45 | 0x6d1ae4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000194, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6d1ae4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6d1ae8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x6d1ae8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x6d1ae8 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 50 | 0x6d1ae8 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 51 | 0x6d1ae8 | (unique, 0x100001a4, 8) = ptradd((unique, 0x1000004c, 8), (unique, 0x10000284, 8), (const, 0x28, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000004c, 8), (unique, 0x10000284, 8), (const, 0x28, 8) | inferred |
| 52 | 0x6d1ae8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x10, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6d1ae8 | (unique, 0x100001bc, 8) = ptradd((unique, 0x1000005c, 8), (unique, 0x1000028c, 8), (const, 0x28, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000005c, 8), (unique, 0x1000028c, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6d1ae8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bc, 8), (const, 0x18, 8) | inferred |
| 55 | 0x6d1ae8 | (unique, 0xef00, 8) = ptradd((unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ac, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6d1aec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 57 | 0x6d1aec | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x6d1aec | (unique, 0x1000006c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 59 | 0x6d1aec | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 60 | 0x6d1aec | (unique, 0x100001cc, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0x10000294, 8), (const, 0x28, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000006c, 8), (unique, 0x10000294, 8), (const, 0x28, 8) | inferred |
| 61 | 0x6d1aec | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x18, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6d1aec | (unique, 0x100001e4, 8) = ptradd((unique, 0x1000007c, 8), (unique, 0x1000029c, 8), (const, 0x28, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000007c, 8), (unique, 0x1000029c, 8), (const, 0x28, 8) | inferred |
| 63 | 0x6d1aec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e4, 8), (const, 0x20, 8) | inferred |
| 64 | 0x6d1aec | (unique, 0xef00, 8) = ptradd((unique, 0x100001d4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 65 | 0x6d1af0 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6d1af0 | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x98c5f8, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x98c5f8, 8) | inferred |
| 67 | 0x6d1af0 | (unique, 0x100001f4, 8) = ptradd((unique, 0x1000008c, 8), (unique, 0x100002a4, 8), (const, 0x28, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000008c, 8), (unique, 0x100002a4, 8), (const, 0x28, 8) | inferred |
| 68 | 0x6d1af0 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x20, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x20, 8) | inferred |
| 69 | 0x6d1af0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001fc, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 70 | 0x6d1af4 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x6d1af8 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x6d1afc | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 73 | 0x6d1b00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x6d1b04 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 75 | 0x6d1b08 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 76 | 0x6d1b0c | *((unique, 0x100000fc, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x5060, 4) | exact |
| 77 | 0x6d1b0c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 78 | 0x6d1b0c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 79 | 0x6d1b0c | (unique, 0x100000fc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d1b0c | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 81 | 0x6d1b0c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 82 | 0x6d1b10 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 83 | 0x6d1b10 | *((unique, 0x1000012c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (register, 0x5000, 4) | exact |
| 84 | 0x6d1b10 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 85 | 0x6d1b10 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 86 | 0x6d1b10 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6d1b10 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 88 | 0x6d1b14 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 89 | 0x6d1b14 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 90 | 0x6d1b14 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 91 | 0x6d1b14 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 92 | 0x6d1b14 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000134, 8), (const, 0x4, 8) | inferred |
| 93 | 0x6d1b14 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6d1b18 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1aa4\n0x6d1ab4"]
    BB1["Block 1\n0x6d1ab8\n0x6d1ac0"]
    BB2["Block 2\n0x6d1ac4\n0x6d1ad0"]
    BB3["Block 3\n0x6d1ad4\n0x6d1ad4"]
    BB4["Block 4\n0x6d1ad8\n0x6d1b18"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1aa4 | 0x6d1ab4 | 0 | 1 |
| 1 | 0x6d1ab8 | 0x6d1ac0 | 2 | 2 |
| 2 | 0x6d1ac4 | 0x6d1ad0 | 1 | 2 |
| 3 | 0x6d1ad4 | 0x6d1ad4 | 1 | 1 |
| 4 | 0x6d1ad8 | 0x6d1b18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1aa4\n0x6d1ab7"]
    BB1["Block 1\n0x6d1ab8\n0x6d1ac3"]
    BB2["Block 2\n0x6d1ac4\n0x6d1ad3"]
    BB3["Block 3\n0x6d1ad4\n0x6d1ad7"]
    BB4["Block 4\n0x6d1ad8\n0x6d1b1b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1aa4 | 0x6d1ab7 | 5 |
| 1 | 0x6d1ab8 | 0x6d1ac3 | 3 |
| 2 | 0x6d1ac4 | 0x6d1ad3 | 4 |
| 3 | 0x6d1ad4 | 0x6d1ad7 | 1 |
| 4 | 0x6d1ad8 | 0x6d1b1b | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BoneNode_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e598` | — | — | INDIRECTION | No | Yes |
| `0x8e8ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | BoneNode_c::InitLimits | BoneNode_c | DATA | Yes | Yes |

## Class Context: `BoneNode_c`

```mermaid
classDiagram
    class BoneNode_c {
        ListItem_c super_ListItem_c
        int32 m_boneTag
        RpHAnimBlendInterpFrame * m_pAnimKeyFrame
        RtQuat m_keyFrameQuat
        RwV3d m_keyFrameTrans
        Limit()
        ClampLimitsDefault()
        GetSpeed()
        SetSpeed()
        Init()
    }
    note "No inheritance relations found"
```

