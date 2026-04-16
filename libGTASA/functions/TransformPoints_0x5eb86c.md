# Function: `TransformPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb86c` |
| **Signature** | `void TransformPoints(RwV3d * pResult, int32 num, CSimpleTransform * t, RwV3d * pSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x5eb86c` .. `0x5eba0b` |

## Function Metadata

**Comment:**

Placeable.cpp:208
DWARF DIE: a36336
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb86c
 * Signature: void TransformPoints(RwV3d * pResult, int32 num, CSimpleTransform * t, RwV3d * pSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwReal * | RwReal
 */

/* Placeable.cpp:208
   DWARF DIE: a36336
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TransformPoints(RwV3d *pResult,int32 num,CSimpleTransform *t,RwV3d *pSource)

{
  RwReal *pRVar1;
  RwV3d *pRVar2;
  RwV3d *pRVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  
                    /* Unresolved local var: float c@[???]
                       Unresolved local var: float s@[???] */
  fVar11 = t->m_heading;
                    /* Begin: inline float Cos(float f) */
  fVar10 = cosf(fVar11);
                    /* Begin: inline float Sin(float f) */
  fVar11 = sinf(fVar11);
  if (num != 0) {
    uVar8 = (ulong)(num - 1);
    if (3 < uVar8 + 1) {
      uVar4 = 4;
      if ((num & 3U) != 0) {
        uVar4 = (ulong)(num & 3);
      }
      lVar9 = (uVar8 + 1) - uVar4;
      if (lVar9 != 0) {
        if ((pSource + uVar8 + 1 <= pResult || pResult + uVar8 + 1 <= pSource) &&
           ((RwV3d *)((long)&(t->m_translate).super_RwV3d.z + 1U) <= pResult ||
            pResult + uVar8 + 1 <= &(t->m_translate).super_RwV3d.z)) {
          fVar5 = (t->m_translate).super_RwV3d.x;
          fVar6 = (t->m_translate).super_RwV3d.z;
          fVar7 = (t->m_translate).super_RwV3d.y;
          num = num - (int)lVar9;
          pRVar2 = pResult + lVar9;
          pRVar3 = pSource + lVar9;
          do {
            fVar12 = pSource[1].x;
            fVar15 = pSource[1].y;
            fVar13 = pSource[2].x;
            fVar16 = pSource[2].y;
            fVar14 = pSource[3].x;
            fVar17 = pSource[3].y;
            fVar18 = pSource->x;
            fVar22 = pSource->y;
            fVar26 = pSource->z;
            fVar19 = pSource[1].x;
            fVar23 = pSource[1].y;
            fVar27 = pSource[1].z;
            fVar20 = pSource[2].x;
            fVar24 = pSource[2].y;
            fVar28 = pSource[2].z;
            fVar21 = pSource[3].x;
            fVar25 = pSource[3].y;
            fVar29 = pSource[3].z;
            lVar9 = lVar9 + -4;
            pResult->x = fVar5 + -(fVar11 * pSource->y) + pSource->x * fVar10;
            pResult->y = fVar7 + fVar10 * fVar22 + fVar18 * fVar11;
            pResult->z = fVar26 + fVar6;
            pResult[1].x = fVar5 + -(fVar11 * fVar15) + fVar12 * fVar10;
            pResult[1].y = fVar7 + fVar10 * fVar23 + fVar19 * fVar11;
            pResult[1].z = fVar27 + fVar6;
            pResult[2].x = fVar5 + -(fVar11 * fVar16) + fVar13 * fVar10;
            pResult[2].y = fVar7 + fVar10 * fVar24 + fVar20 * fVar11;
            pResult[2].z = fVar28 + fVar6;
            pResult[3].x = fVar5 + -(fVar11 * fVar17) + fVar14 * fVar10;
            pResult[3].y = fVar7 + fVar10 * fVar25 + fVar21 * fVar11;
            pResult[3].z = fVar29 + fVar6;
            pResult = pResult + 4;
            pSource = pSource + 4;
          } while (lVar9 != 0);
          pResult = pRVar2;
          pSource = pRVar3;
          if (uVar4 == 0) {
            return;
          }
        }
      }
    }
    do {
      num = num + -1;
      pResult->x = (t->m_translate).super_RwV3d.x + (fVar10 * pSource->x - fVar11 * pSource->y);
      pResult->y = (t->m_translate).super_RwV3d.y + fVar10 * pSource->y + pSource->x * fVar11;
      pRVar1 = &pSource->z;
      pSource = pSource + 1;
      pResult->z = *pRVar1 + (t->m_translate).super_RwV3d.z;
      pResult = pResult + 1;
    } while (num != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb888` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5eb888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5eb89c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 3 | `0x5eb8a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4 | `0x5eb8b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5eb8b0` | **CBRANCH** | `` | `(ram, 0x5eb9f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5eb8b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 7 | `0x5eb8b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5eb8b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x5eb8bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 10 | `0x5eb8c0` | **CBRANCH** | `` | `(ram, 0x5eb99c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5eb8c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 12 | `0x5eb8c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5eb8c8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 14 | `0x5eb8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x5eb8d0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 16 | `0x5eb8d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5eb8d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ed, 8), (unique, 0x100003f5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5eb8d0` | **COPY** | `(unique, 0x100003ed, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 19 | `0x5eb8d0` | **COPY** | `(unique, 0x100003f5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 20 | `0x5eb8d4` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 21 | `0x5eb8d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x5eb8d8` | **CBRANCH** | `` | `(ram, 0x5eb99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5eb8e8` | **INT_ADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x5eb8e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x1000006c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5eb8ec` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x5eb8ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (unique, 0x1000007c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x5eb8f4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5eb8f4` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5eb8f4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5eb8f4` | **INT_ADD** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x5eb8f4` | **CAST** | `(unique, 0x1000041d, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 32 | `0x5eb8f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000425, 8)` | Type cast without changing bit representation |
| 33 | `0x5eb8f8` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 34 | `0x5eb900` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5eb900` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5eb900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000345, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5eb904` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x24100, 8), (register, 0x4018, 8)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x5eb910` | **INT_LESSEQUAL** | `(unique, 0x4f00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 39 | `0x5eb914` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 40 | `0x5eb91c` | **CBRANCH** | `` | `(ram, 0x5eb99c, 1), (unique, 0x1000032f, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5eb91c` | **BOOL_OR** | `(unique, 0x1000032f, 1)` | `(unique, 0x4f00, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 42 | `0x5eb924` | **CBRANCH** | `` | `(ram, 0x5eb99c, 1), (unique, 0x10000332, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5eb924` | **BOOL_OR** | `(unique, 0x10000332, 1)` | `(unique, 0x4f00, 1), (register, 0x105, 1)` | Boolean OR |
| 44 | `0x5eb92c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8)` | Load value from memory address |
| 45 | `0x5eb92c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5eb92c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5eb92c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eb92c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5eb92c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5eb92c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5eb930` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5eb930` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5eb930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5eb934` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x5eb93c` | **LOAD** | `(unique, 0x33ea00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 56 | `0x5eb944` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4058, 4)` | Integer subtraction |
| 57 | `0x5eb944` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x5eb948` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x5eb94c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x4058, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x5eb958` | **COPY** | `(unique, 0x1000040d, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 61 | `0x5eb95c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 62 | `0x5eb95c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 63 | `0x5eb95c` | **LOAD** | `(register, 0x5204, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 64 | `0x5eb95c` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 65 | `0x5eb95c` | **LOAD** | `(register, 0x5208, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 66 | `0x5eb95c` | **LOAD** | `(register, 0x5228, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 67 | `0x5eb95c` | **LOAD** | `(register, 0x520c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 68 | `0x5eb95c` | **LOAD** | `(register, 0x522c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 69 | `0x5eb95c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5eb95c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000040d, 8), (unique, 0x10000415, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5eb95c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5eb95c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5eb95c` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5eb95c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5eb95c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5eb95c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5eb95c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5eb95c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5eb95c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5eb95c` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5eb95c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000124, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5eb95c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5eb95c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5eb95c` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5eb95c` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000144, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5eb95c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5eb960` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 88 | `0x5eb960` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 89 | `0x5eb960` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 90 | `0x5eb960` | **LOAD** | `(register, 0x5264, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8)` | Load value from memory address |
| 91 | `0x5eb960` | **LOAD** | `(register, 0x5284, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 92 | `0x5eb960` | **LOAD** | `(register, 0x52a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x5eb960` | **LOAD** | `(register, 0x5268, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8)` | Load value from memory address |
| 94 | `0x5eb960` | **LOAD** | `(register, 0x5288, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 95 | `0x5eb960` | **LOAD** | `(register, 0x52a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 96 | `0x5eb960` | **LOAD** | `(register, 0x526c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 97 | `0x5eb960` | **LOAD** | `(register, 0x528c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 98 | `0x5eb960` | **LOAD** | `(register, 0x52ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 99 | `0x5eb960` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5eb960` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5eb960` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5eb960` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000184, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5eb960` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5eb960` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5eb960` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5eb960` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5eb960` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5eb960` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5eb960` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5eb960` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5eb960` | **PTRADD** | `(unique, 0x100001f4, 8)` | `(register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5eb960` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100001f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5eb964` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 121 | `0x5eb968` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 122 | `0x5eb968` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5000, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 123 | `0x5eb968` | **FLOAT_MULT** | `(register, 0x50c8, 4)` | `(register, 0x5000, 4), (register, 0x5228, 4)` | Floating-point multiplication |
| 124 | `0x5eb968` | **FLOAT_MULT** | `(register, 0x50cc, 4)` | `(register, 0x5000, 4), (register, 0x522c, 4)` | Floating-point multiplication |
| 125 | `0x5eb96c` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 126 | `0x5eb96c` | **FLOAT_NEG** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4)` | Floating-point negation (unary minus) |
| 127 | `0x5eb96c` | **FLOAT_NEG** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4)` | Floating-point negation (unary minus) |
| 128 | `0x5eb96c` | **FLOAT_NEG** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4)` | Floating-point negation (unary minus) |
| 129 | `0x5eb970` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 130 | `0x5eb970` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5000, 4), (register, 0x5284, 4)` | Floating-point multiplication |
| 131 | `0x5eb970` | **FLOAT_MULT** | `(register, 0x50e8, 4)` | `(register, 0x5000, 4), (register, 0x5288, 4)` | Floating-point multiplication |
| 132 | `0x5eb970` | **FLOAT_MULT** | `(register, 0x50ec, 4)` | `(register, 0x5000, 4), (register, 0x528c, 4)` | Floating-point multiplication |
| 133 | `0x5eb974` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 134 | `0x5eb974` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x5eb974` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5208, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 136 | `0x5eb974` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x520c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x5eb974` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 138 | `0x5eb974` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 139 | `0x5eb974` | **FLOAT_ADD** | `(register, 0x50c8, 4)` | `(register, 0x50c8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 140 | `0x5eb974` | **FLOAT_ADD** | `(register, 0x50cc, 4)` | `(register, 0x50cc, 4), (register, 0x480c, 4)` | Floating-point addition |
| 141 | `0x5eb978` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5260, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 142 | `0x5eb978` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5264, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 143 | `0x5eb978` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5268, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 144 | `0x5eb978` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x526c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 145 | `0x5eb978` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 146 | `0x5eb978` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 147 | `0x5eb978` | **FLOAT_ADD** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 148 | `0x5eb978` | **FLOAT_ADD** | `(register, 0x50ec, 4)` | `(register, 0x50ec, 4), (register, 0x480c, 4)` | Floating-point addition |
| 149 | `0x5eb97c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(unique, 0x33ea00, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 150 | `0x5eb97c` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(unique, 0x33ea00, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 151 | `0x5eb97c` | **FLOAT_ADD** | `(register, 0x5208, 4)` | `(unique, 0x33ea00, 4), (register, 0x50c8, 4)` | Floating-point addition |
| 152 | `0x5eb97c` | **FLOAT_ADD** | `(register, 0x520c, 4)` | `(unique, 0x33ea00, 4), (register, 0x50cc, 4)` | Floating-point addition |
| 153 | `0x5eb980` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x33ea00, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 154 | `0x5eb980` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(unique, 0x33ea00, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 155 | `0x5eb980` | **FLOAT_ADD** | `(register, 0x5228, 4)` | `(unique, 0x33ea00, 4), (register, 0x50e8, 4)` | Floating-point addition |
| 156 | `0x5eb980` | **FLOAT_ADD** | `(register, 0x522c, 4)` | `(unique, 0x33ea00, 4), (register, 0x50ec, 4)` | Floating-point addition |
| 157 | `0x5eb984` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52a0, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 158 | `0x5eb984` | **FLOAT_ADD** | `(register, 0x5244, 4)` | `(register, 0x52a4, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 159 | `0x5eb984` | **FLOAT_ADD** | `(register, 0x5248, 4)` | `(register, 0x52a8, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 160 | `0x5eb984` | **FLOAT_ADD** | `(register, 0x524c, 4)` | `(register, 0x52ac, 4), (unique, 0x33ea00, 4)` | Floating-point addition |
| 161 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (register, 0x5200, 4)` | Store value to memory address |
| 162 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 4)` | Store value to memory address |
| 163 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 4)` | Store value to memory address |
| 164 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (register, 0x5204, 4)` | Store value to memory address |
| 165 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 4)` | Store value to memory address |
| 166 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 4)` | Store value to memory address |
| 167 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (register, 0x5208, 4)` | Store value to memory address |
| 168 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 4)` | Store value to memory address |
| 169 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 4)` | Store value to memory address |
| 170 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (register, 0x520c, 4)` | Store value to memory address |
| 171 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 4)` | Store value to memory address |
| 172 | `0x5eb988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 4)` | Store value to memory address |
| 173 | `0x5eb988` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5eb988` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5eb988` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5eb988` | **PTRADD** | `(unique, 0x1000022c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5eb988` | **PTRADD** | `(unique, 0x1000023c, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5eb988` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x5eb988` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5eb988` | **PTRADD** | `(unique, 0x1000025c, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5eb988` | **PTRADD** | `(unique, 0x1000026c, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5eb988` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x5eb988` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5eb988` | **PTRADD** | `(unique, 0x1000028c, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5eb988` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x5eb988` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5eb988` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x5eb990` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x5eb990` | **CBRANCH** | `` | `(ram, 0x5eb95c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5eb990` | **COPY** | `(unique, 0x10000415, 8)` | `(register, 0x3104, 8)` | Direct copy/assignment of a value |
| 198 | `0x5eb994` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x5eb994` | **CBRANCH** | `` | `(ram, 0x5eb9a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5eb994` | **COPY** | `(unique, 0x100003fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 201 | `0x5eb994` | **COPY** | `(unique, 0x10000405, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 202 | `0x5eb9a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8)` | Load value from memory address |
| 203 | `0x5eb9a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x5eb9a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100003fd, 8), (unique, 0x23700, 8), (register, 0x4000, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5eb9a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000405, 8), (unique, 0x23700, 8), (register, 0x4018, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5eb9a4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4), (register, 0x4008, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5eb9a4` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5eb9a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5eb9a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 210 | `0x5eb9a8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5eb9a8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5eb9a8` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5eb9ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 214 | `0x5eb9b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 215 | `0x5eb9b4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 216 | `0x5eb9b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 217 | `0x5eb9b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 218 | `0x5eb9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (register, 0x5020, 4)` | Store value to memory address |
| 219 | `0x5eb9bc` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5eb9c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 221 | `0x5eb9c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x5eb9c0` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5eb9c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5eb9c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 225 | `0x5eb9c4` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5eb9c4` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5eb9c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000385, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5eb9c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x5eb9cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 230 | `0x5eb9cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x5eb9d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 232 | `0x5eb9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 233 | `0x5eb9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5eb9d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x5eb9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5eb9dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x5eb9dc` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5eb9dc` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5eb9dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5eb9e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5eb9e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 242 | `0x5eb9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 243 | `0x5eb9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5eb9ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5eb9f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x5eb9f0` | **CBRANCH** | `` | `(ram, 0x5eb9a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5eba08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 248 | `0x5eba08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pResult | (unique, 0x23700, 8) | ? | — | 718 | 1305 | 587 |
| pResult | (unique, 0x100003fd, 8) | ? | — | 718 | 1341 | 623 |
| pResult | (register, 0x3104, 8) | ? | — | 766 | 1290 | 524 |
| pResult | (register, 0x4000, 8) | ? | — | 138 | 1231 | 1093 |
| pResult | (register, 0x4040, 8) | ? | — | 718 | 1305 | 587 |
| pResult | (register, 0x40a8, 8) | ? | — | 766 | 1290 | 524 |
| t | (register, 0x4010, 8) | ? | — | 1217 | 1301 | 84 |
| num | (unique, 0x78c00, 4) | ? | — | 459 | 1189 | 730 |
| num | (unique, 0x79a00, 4) | ? | — | 238 | 1189 | 951 |
| num | (register, 0x4008, 4) | ? | — | 54 | 1189 | 1135 |
| num | (register, 0x40a0, 4) | ? | — | 459 | 1189 | 730 |
| pSource | (unique, 0x23700, 8) | ? | — | 724 | 1303 | 579 |
| pSource | (unique, 0x10000405, 8) | ? | — | 724 | 1342 | 618 |
| pSource | (unique, 0x1000040d, 8) | ? | — | 741 | 1343 | 602 |
| pSource | (unique, 0x10000415, 8) | ? | — | 741 | 1344 | 603 |
| pSource | (register, 0x4018, 8) | ? | — | 157 | 1343 | 1186 |
| pSource | (register, 0x4048, 8) | ? | — | 724 | 1303 | 579 |
| pSource | (register, 0x4060, 8) | ? | — | 741 | 1267 | 526 |
| fVar28 | (register, 0x52a8, 4) | ? | — | 312 | 373 | 61 |
| fVar29 | (register, 0x52ac, 4) | ? | — | 318 | 374 | 56 |
| fVar24 | (register, 0x5288, 4) | ? | — | 310 | 335 | 25 |
| fVar25 | (register, 0x528c, 4) | ? | — | 316 | 336 | 20 |
| fVar26 | (register, 0x52a0, 4) | ? | — | 300 | 371 | 71 |
| fVar27 | (register, 0x52a4, 4) | ? | — | 306 | 372 | 66 |
| fVar20 | (register, 0x5268, 4) | ? | — | 308 | 351 | 43 |
| fVar21 | (register, 0x526c, 4) | ? | — | 314 | 352 | 38 |
| fVar22 | (register, 0x5280, 4) | ? | — | 298 | 333 | 35 |
| fVar23 | (register, 0x5284, 4) | ? | — | 304 | 334 | 30 |
| fVar16 | (register, 0x5228, 4) | ? | — | 284 | 323 | 39 |
| fVar17 | (register, 0x522c, 4) | ? | — | 290 | 324 | 34 |
| fVar18 | (register, 0x5260, 4) | ? | — | 296 | 349 | 53 |
| fVar19 | (register, 0x5264, 4) | ? | — | 302 | 350 | 48 |
| fVar12 | (register, 0x5204, 4) | ? | — | 276 | 340 | 64 |
| fVar13 | (register, 0x5208, 4) | ? | — | 282 | 341 | 59 |
| fVar14 | (register, 0x520c, 4) | ? | — | 288 | 342 | 54 |
| fVar15 | (register, 0x5224, 4) | ? | — | 278 | 322 | 44 |
| uVar8 | (register, 0x4040, 8) | ? | — | 57 | 1220 | 1163 |
| lVar9 | (register, 0x4058, 8) | ? | — | 320 | 734 | 414 |
| lVar9 | (register, 0x4058, 8) | ? | — | 91 | 1232 | 1141 |
| lVar9 | (register, 0x4058, 8) | ? | — | 320 | 734 | 414 |
| fVar10 | (register, 0x5000, 4) | ? | — | 42 | 497 | 455 |
| fVar11 | (register, 0x5000, 4) | ? | — | 49 | 502 | 453 |
| fVar11 | (register, 0x5100, 4) | ? | — | 30 | 49 | 19 |
| uVar4 | (unique, 0x3b500, 8) | ? | — | 91 | 621 | 530 |
| uVar4 | (unique, 0x100003ed, 8) | ? | — | 621 | 1339 | 718 |
| uVar4 | (unique, 0x100003f5, 8) | ? | — | 621 | 1340 | 719 |
| fVar5 | (unique, 0x33ea00, 4) | ? | — | 199 | 362 | 163 |
| fVar6 | (unique, 0x33ea00, 4) | ? | — | 215 | 374 | 159 |
| fVar7 | (unique, 0x33ea00, 4) | ? | — | 231 | 368 | 137 |
| pRVar1 | (unique, 0xc000, 8) | ? | — | 512 | 1300 | 788 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1231 | 1341 | 110 |
| pRVar3 | (unique, 0x24100, 8) | ? | — | 1232 | 1342 | 110 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pResult | RwV3d * | 6 |
| t | CSimpleTransform * | 1 |
| num | typedef int32 sdword | 4 |
| pSource | RwV3d * | 7 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pResult | (register, 0x4040, 8) | 0x5eb9a4 | PTRSUB@0x5eb9bc, PTRSUB@0x5eb9d4, PTRSUB@0x5eb9e8, PTRADD@0x5eb9ec |
| pResult | (register, 0x40a8, 8) | 0x5eb95c | PTRSUB@0x5eb988, PTRSUB@0x5eb988, PTRSUB@0x5eb988, PTRADD@0x5eb988, PTRADD@0x5eb988, PT... |
| num | (register, 0x40a0, 4) | 0x5eb9a4 | INT_ADD@0x5eb9ac |
| pSource | (register, 0x4048, 8) | 0x5eb9a4 | PTRSUB@0x5eb9a4, PTRSUB@0x5eb9a4, PTRSUB@0x5eb9c0, PTRSUB@0x5eb9c0, PTRSUB@0x5eb9d8, PT... |
| pSource | (register, 0x4060, 8) | 0x5eb95c | PTRSUB@0x5eb95c, PTRSUB@0x5eb95c, PTRADD@0x5eb95c, PTRADD@0x5eb95c, PTRADD@0x5eb95c, PT... |
| lVar9 | (register, 0x4058, 8) | 0x5eb95c | INT_ADD@0x5eb964 |
| uVar4 | (unique, 0x3b500, 8) | 0x5eb8d0 | INT_SUB@0x5eb8d4, INT_EQUAL@0x5eb994 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 208

## Decompiler AST

Nodes: 512 | Edges: 511

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb86c | — |
| block_1 | BlockNode | B1 | 0x5eb8b4 | — |
| block_2 | BlockNode | B2 | 0x5eb8c4 | — |
| block_3 | BlockNode | B3 | 0x5eb8d0 | — |
| block_4 | BlockNode | B4 | 0x5eb8d0 | — |
| block_5 | BlockNode | B5 | 0x5eb8dc | — |
| block_6 | BlockNode | B6 | 0x5eb920 | — |
| block_7 | BlockNode | B7 | 0x5eb928 | — |
| block_8 | BlockNode | B8 | 0x5eb95c | — |
| block_9 | BlockNode | B9 | 0x5eb994 | — |
| block_10 | BlockNode | B10 | 0x5eb9f4 | — |
| block_11 | BlockNode | B11 | 0x5eb9a4 | — |
| block_12 | BlockNode | B12 | 0x5eb9f4 | — |
| stmt_0 | StmtNode | load | 0x5eb888 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb888 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5eb89c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5eb8a8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eb8b0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5eb8b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x5eb9f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb8b4 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb8b4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb8b8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb8bc | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5eb8c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5eb99c, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb8c4 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb8c4 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eb8c8 | 13 |
| expr_27 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb8c8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb8d0 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5eb8d0 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb8d0 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ed, 8), (unique, 0x100003f5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eb8d0 | 18 |
| expr_37 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x3b500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb8d0 | 19 |
| expr_39 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb8d4 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eb8d8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5eb8d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x5eb99c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eb8e8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb8e8 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x1000006c, 8), (const, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb8ec | 25 |
| expr_51 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb8ec | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (unique, 0x1000007c, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb8f4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb8f4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb8f4 | 29 |
| expr_59 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000335, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eb8f4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb8f4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x100003a5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb8f4 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000425, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb8f8 | 33 |
| expr_67 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb900 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb900 | 35 |
| expr_71 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb900 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000345, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb904 | 37 |
| expr_75 | ExprNode | (unique, 0x4f00, 1) (unique, 0x24100, 8), (register, 0x4018, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb910 | 38 |
| expr_77 | ExprNode | (unique, 0x4f00, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb914 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5eb91c | 40 |
| expr_81 | ExprNode | None (ram, 0x5eb99c, 1), (unique, 0x1000032f, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eb91c | 41 |
| expr_83 | ExprNode | (unique, 0x1000032f, 1) (unique, 0x4f00, 1), (unique, 0x4f00, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5eb924 | 42 |
| expr_85 | ExprNode | None (ram, 0x5eb99c, 1), (unique, 0x10000332, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb924 | 43 |
| expr_87 | ExprNode | (unique, 0x10000332, 1) (unique, 0x4f00, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | load | 0x5eb92c | 44 |
| expr_89 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x100003bd, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eb92c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eb92c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb92c | 47 |
| expr_95 | ExprNode | (unique, 0x10000355, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eb92c | 48 |
| expr_97 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eb92c | 49 |
| expr_99 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eb92c | 50 |
| expr_101 | ExprNode | (register, 0x3104, 8) (unique, 0x1000035d, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5eb930 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eb930 | 52 |
| expr_105 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eb930 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036d, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5eb934 | 54 |
| expr_109 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5eb93c | 55 |
| expr_111 | ExprNode | (unique, 0x33ea00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eb944 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4058, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eb944 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eb948 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x5eb94c | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (register, 0x4018, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_120 | StmtNode | assignment | 0x5eb958 | 60 |
| expr_121 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4018, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5eb95c | 61 |
| expr_123 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5eb95c | 62 |
| expr_125 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5eb95c | 63 |
| expr_127 | ExprNode | (register, 0x5204, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5eb95c | 64 |
| expr_129 | ExprNode | (register, 0x5224, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5eb95c | 65 |
| expr_131 | ExprNode | (register, 0x5208, 4) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5eb95c | 66 |
| expr_133 | ExprNode | (register, 0x5228, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5eb95c | 67 |
| expr_135 | ExprNode | (register, 0x520c, 4) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5eb95c | 68 |
| expr_137 | ExprNode | (register, 0x522c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5eb95c | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5eb95c | 70 |
| expr_141 | ExprNode | (register, 0x4060, 8) (unique, 0x1000040d, 8), (unique, 0x10000415, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5eb95c | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x3104, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5eb95c | 72 |
| expr_145 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5eb95c | 73 |
| expr_147 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5eb95c | 74 |
| expr_149 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5eb95c | 75 |
| expr_151 | ExprNode | (unique, 0x100000fc, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5eb95c | 76 |
| expr_153 | ExprNode | (unique, 0x10000104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5eb95c | 77 |
| expr_155 | ExprNode | (register, 0x3104, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5eb95c | 78 |
| expr_157 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5eb95c | 79 |
| expr_159 | ExprNode | (unique, 0x1000011c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5eb95c | 80 |
| expr_161 | ExprNode | (unique, 0x10000124, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5eb95c | 81 |
| expr_163 | ExprNode | (register, 0x3104, 8) (unique, 0x10000124, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5eb95c | 82 |
| expr_165 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5eb95c | 83 |
| expr_167 | ExprNode | (unique, 0x1000013c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5eb95c | 84 |
| expr_169 | ExprNode | (unique, 0x10000144, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5eb95c | 85 |
| expr_171 | ExprNode | (register, 0x3104, 8) (unique, 0x10000144, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5eb95c | 86 |
| expr_173 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5eb960 | 87 |
| expr_175 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x5eb960 | 88 |
| expr_177 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5eb960 | 89 |
| expr_179 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5eb960 | 90 |
| expr_181 | ExprNode | (register, 0x5264, 4) (const, 0x1b1, 4), (unique, 0x1000017c, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5eb960 | 91 |
| expr_183 | ExprNode | (register, 0x5284, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_184 | StmtNode | load | 0x5eb960 | 92 |
| expr_185 | ExprNode | (register, 0x52a4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | load | 0x5eb960 | 93 |
| expr_187 | ExprNode | (register, 0x5268, 4) (const, 0x1b1, 4), (unique, 0x100001ac, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5eb960 | 94 |
| expr_189 | ExprNode | (register, 0x5288, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5eb960 | 95 |
| expr_191 | ExprNode | (register, 0x52a8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_192 | StmtNode | load | 0x5eb960 | 96 |
| expr_193 | ExprNode | (register, 0x526c, 4) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5eb960 | 97 |
| expr_195 | ExprNode | (register, 0x528c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_196 | StmtNode | load | 0x5eb960 | 98 |
| expr_197 | ExprNode | (register, 0x52ac, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5eb960 | 99 |
| expr_199 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5eb960 | 100 |
| expr_201 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5eb960 | 101 |
| expr_203 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5eb960 | 102 |
| expr_205 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5eb960 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017c, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5eb960 | 104 |
| expr_209 | ExprNode | (unique, 0x10000184, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5eb960 | 105 |
| expr_211 | ExprNode | (register, 0x3104, 8) (unique, 0x10000184, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5eb960 | 106 |
| expr_213 | ExprNode | (unique, 0x10000194, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5eb960 | 107 |
| expr_215 | ExprNode | (register, 0x3104, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5eb960 | 108 |
| expr_217 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5eb960 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ac, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5eb960 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5eb960 | 111 |
| expr_223 | ExprNode | (register, 0x3104, 8) (unique, 0x100001b4, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5eb960 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5eb960 | 113 |
| expr_227 | ExprNode | (register, 0x3104, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5eb960 | 114 |
| expr_229 | ExprNode | (register, 0x3104, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5eb960 | 115 |
| expr_231 | ExprNode | (unique, 0x100001dc, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5eb960 | 116 |
| expr_233 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5eb960 | 117 |
| expr_235 | ExprNode | (register, 0x3104, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5eb960 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5eb960 | 119 |
| expr_239 | ExprNode | (register, 0x3104, 8) (unique, 0x100001f4, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5eb964 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5eb968 | 121 |
| expr_243 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5eb968 | 122 |
| expr_245 | ExprNode | (register, 0x50c4, 4) (register, 0x5000, 4), (register, 0x5224, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5eb968 | 123 |
| expr_247 | ExprNode | (register, 0x50c8, 4) (register, 0x5000, 4), (register, 0x5228, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5eb968 | 124 |
| expr_249 | ExprNode | (register, 0x50cc, 4) (register, 0x5000, 4), (register, 0x522c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5eb96c | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5eb96c | 126 |
| expr_253 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5eb96c | 127 |
| expr_255 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5eb96c | 128 |
| expr_257 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5eb970 | 129 |
| expr_259 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5280, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5eb970 | 130 |
| expr_261 | ExprNode | (register, 0x50e4, 4) (register, 0x5000, 4), (register, 0x5284, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5eb970 | 131 |
| expr_263 | ExprNode | (register, 0x50e8, 4) (register, 0x5000, 4), (register, 0x5288, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5eb970 | 132 |
| expr_265 | ExprNode | (register, 0x50ec, 4) (register, 0x5000, 4), (register, 0x528c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5eb974 | 133 |
| expr_267 | ExprNode | (register, 0x4800, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5eb974 | 134 |
| expr_269 | ExprNode | (register, 0x4804, 4) (register, 0x5204, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5eb974 | 135 |
| expr_271 | ExprNode | (register, 0x4808, 4) (register, 0x5208, 4), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5eb974 | 136 |
| expr_273 | ExprNode | (register, 0x480c, 4) (register, 0x520c, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5eb974 | 137 |
| expr_275 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x4800, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5eb974 | 138 |
| expr_277 | ExprNode | (register, 0x50c4, 4) (register, 0x50c4, 4), (register, 0x4804, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5eb974 | 139 |
| expr_279 | ExprNode | (register, 0x50c8, 4) (register, 0x50c8, 4), (register, 0x4808, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5eb974 | 140 |
| expr_281 | ExprNode | (register, 0x50cc, 4) (register, 0x50cc, 4), (register, 0x480c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5eb978 | 141 |
| expr_283 | ExprNode | (register, 0x4800, 4) (register, 0x5260, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5eb978 | 142 |
| expr_285 | ExprNode | (register, 0x4804, 4) (register, 0x5264, 4), (register, 0x5000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5eb978 | 143 |
| expr_287 | ExprNode | (register, 0x4808, 4) (register, 0x5268, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5eb978 | 144 |
| expr_289 | ExprNode | (register, 0x480c, 4) (register, 0x526c, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5eb978 | 145 |
| expr_291 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x4800, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5eb978 | 146 |
| expr_293 | ExprNode | (register, 0x50e4, 4) (register, 0x50e4, 4), (register, 0x4804, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5eb978 | 147 |
| expr_295 | ExprNode | (register, 0x50e8, 4) (register, 0x50e8, 4), (register, 0x4808, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5eb978 | 148 |
| expr_297 | ExprNode | (register, 0x50ec, 4) (register, 0x50ec, 4), (register, 0x480c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5eb97c | 149 |
| expr_299 | ExprNode | (register, 0x5200, 4) (unique, 0x33ea00, 4), (register, 0x50c0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5eb97c | 150 |
| expr_301 | ExprNode | (register, 0x5204, 4) (unique, 0x33ea00, 4), (register, 0x50c4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5eb97c | 151 |
| expr_303 | ExprNode | (register, 0x5208, 4) (unique, 0x33ea00, 4), (register, 0x50c8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5eb97c | 152 |
| expr_305 | ExprNode | (register, 0x520c, 4) (unique, 0x33ea00, 4), (register, 0x50cc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5eb980 | 153 |
| expr_307 | ExprNode | (register, 0x5220, 4) (unique, 0x33ea00, 4), (register, 0x50e0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5eb980 | 154 |
| expr_309 | ExprNode | (register, 0x5224, 4) (unique, 0x33ea00, 4), (register, 0x50e4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5eb980 | 155 |
| expr_311 | ExprNode | (register, 0x5228, 4) (unique, 0x33ea00, 4), (register, 0x50e8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5eb980 | 156 |
| expr_313 | ExprNode | (register, 0x522c, 4) (unique, 0x33ea00, 4), (register, 0x50ec, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5eb984 | 157 |
| expr_315 | ExprNode | (register, 0x5240, 4) (register, 0x52a0, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5eb984 | 158 |
| expr_317 | ExprNode | (register, 0x5244, 4) (register, 0x52a4, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5eb984 | 159 |
| expr_319 | ExprNode | (register, 0x5248, 4) (register, 0x52a8, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5eb984 | 160 |
| expr_321 | ExprNode | (register, 0x524c, 4) (register, 0x52ac, 4), (unique, 0x33ea00, 4) | — | — |
| stmt_322 | StmtNode | store | 0x5eb988 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (register, 0x5200, 4) | — | — |
| stmt_324 | StmtNode | store | 0x5eb988 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 4) | — | — |
| stmt_326 | StmtNode | store | 0x5eb988 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 4) | — | — |
| stmt_328 | StmtNode | store | 0x5eb988 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (register, 0x5204, 4) | — | — |
| stmt_330 | StmtNode | store | 0x5eb988 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 4) | — | — |
| stmt_332 | StmtNode | store | 0x5eb988 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 4) | — | — |
| stmt_334 | StmtNode | store | 0x5eb988 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (register, 0x5208, 4) | — | — |
| stmt_336 | StmtNode | store | 0x5eb988 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 4) | — | — |
| stmt_338 | StmtNode | store | 0x5eb988 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 4) | — | — |
| stmt_340 | StmtNode | store | 0x5eb988 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (register, 0x520c, 4) | — | — |
| stmt_342 | StmtNode | store | 0x5eb988 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 4) | — | — |
| stmt_344 | StmtNode | store | 0x5eb988 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5eb988 | 173 |
| expr_347 | ExprNode | (unique, 0x10000204, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5eb988 | 174 |
| expr_349 | ExprNode | (register, 0x3104, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5eb988 | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5eb988 | 176 |
| expr_353 | ExprNode | (register, 0x3104, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5eb988 | 177 |
| expr_355 | ExprNode | (unique, 0x10000224, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5eb988 | 178 |
| expr_357 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5eb988 | 179 |
| expr_359 | ExprNode | (register, 0x3104, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5eb988 | 180 |
| expr_361 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5eb988 | 181 |
| expr_363 | ExprNode | (register, 0x3104, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5eb988 | 182 |
| expr_365 | ExprNode | (register, 0x3104, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5eb988 | 183 |
| expr_367 | ExprNode | (unique, 0x10000254, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5eb988 | 184 |
| expr_369 | ExprNode | (unique, 0x1000025c, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5eb988 | 185 |
| expr_371 | ExprNode | (register, 0x3104, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5eb988 | 186 |
| expr_373 | ExprNode | (unique, 0x1000026c, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5eb988 | 187 |
| expr_375 | ExprNode | (register, 0x3104, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5eb988 | 188 |
| expr_377 | ExprNode | (register, 0x3104, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5eb988 | 189 |
| expr_379 | ExprNode | (unique, 0x10000284, 8) (register, 0x3104, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5eb988 | 190 |
| expr_381 | ExprNode | (unique, 0x1000028c, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5eb988 | 191 |
| expr_383 | ExprNode | (register, 0x3104, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5eb988 | 192 |
| expr_385 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5eb988 | 193 |
| expr_387 | ExprNode | (register, 0x3104, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5eb988 | 194 |
| expr_389 | ExprNode | (register, 0x3104, 8) (register, 0x40a8, 8), (const, 0x4, 8), (const, 0xc, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5eb990 | 195 |
| expr_391 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x5eb990 | 196 |
| expr_393 | ExprNode | None (ram, 0x5eb95c, 1), (unique, 0x31400, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x5eb990 | 197 |
| expr_395 | ExprNode | (unique, 0x10000415, 8) (register, 0x3104, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5eb994 | 198 |
| expr_397 | ExprNode | (unique, 0x31400, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x5eb994 | 199 |
| expr_399 | ExprNode | None (ram, 0x5eb9a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5eb994 | 200 |
| expr_401 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x24100, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5eb994 | 201 |
| expr_403 | ExprNode | (unique, 0x10000405, 8) (unique, 0x24100, 8) | — | — |
| stmt_404 | StmtNode | load | 0x5eb9a4 | 202 |
| expr_405 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002b4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x5eb9a4 | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x5eb9a4 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x100003fd, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_410 | StmtNode | assignment | 0x5eb9a4 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (unique, 0x10000405, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_412 | StmtNode | assignment | 0x5eb9a4 | 206 |
| expr_413 | ExprNode | (register, 0x40a0, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4), (register, ... | — | — |
| stmt_414 | StmtNode | assignment | 0x5eb9a4 | 207 |
| expr_415 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5eb9a4 | 208 |
| expr_417 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | load | 0x5eb9a8 | 209 |
| expr_419 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5eb9a8 | 210 |
| expr_421 | ExprNode | (unique, 0x100002c4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5eb9a8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5eb9a8 | 212 |
| expr_425 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5eb9ac | 213 |
| expr_427 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5eb9b0 | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5eb9b4 | 215 |
| expr_431 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5eb9b4 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5eb9b8 | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | store | 0x5eb9bc | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5eb9bc | 219 |
| expr_439 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | load | 0x5eb9c0 | 220 |
| expr_441 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002d4, 8) | — | — |
| stmt_442 | StmtNode | load | 0x5eb9c0 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5eb9c0 | 222 |
| expr_445 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5eb9c0 | 223 |
| expr_447 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | load | 0x5eb9c4 | 224 |
| expr_449 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5eb9c4 | 225 |
| expr_451 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5eb9c4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000385, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5eb9c4 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000385, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5eb9c8 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5eb9cc | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5eb9cc | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5eb9d0 | 231 |
| expr_463 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_464 | StmtNode | store | 0x5eb9d4 | 232 |
| expr_465 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5eb9d4 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | load | 0x5eb9d8 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5eb9d8 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | load | 0x5eb9dc | 236 |
| expr_473 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5eb9dc | 237 |
| expr_475 | ExprNode | (unique, 0x10000304, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5eb9dc | 238 |
| expr_477 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x5eb9dc | 239 |
| expr_479 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x5eb9e0 | 240 |
| expr_481 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x5eb9e4 | 241 |
| expr_483 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_484 | StmtNode | store | 0x5eb9e8 | 242 |
| expr_485 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb888 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5eb888 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 2 | 0x5eb89c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 3 | 0x5eb8a8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 4 | 0x5eb8b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x5eb8b0 | if ((unique, 0x31500, 1)) goto (ram, 0x5eb9f4, 1) |  | (ram, 0x5eb9f4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5eb8b4 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 7 | 0x5eb8b4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x5eb8b8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 9 | 0x5eb8bc | (register, 0x105, 1) = int_less((const, 0x3, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5eb8c0 | if ((register, 0x105, 1)) goto (ram, 0x5eb99c, 1) |  | (ram, 0x5eb99c, 1), (register, 0x105, 1) | inferred |
| 11 | 0x5eb8c4 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 12 | 0x5eb8c4 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x5eb8c8 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 14 | 0x5eb8c8 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 15 | 0x5eb8d0 | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 16 | 0x5eb8d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5eb8d0 | (unique, 0x3b500, 8) = phi((unique, 0x100003ed, 8), (unique, 0x100003f5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ed, 8), (unique, 0x100003f5, 8) | inferred |
| 18 | 0x5eb8d0 | (unique, 0x100003ed, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003ed, 8) | (unique, 0x3b500, 8) | inferred |
| 19 | 0x5eb8d0 | (unique, 0x100003f5, 8) = copy((register, 0x4050, 8)) | (unique, 0x100003f5, 8) | (register, 0x4050, 8) | inferred |
| 20 | 0x5eb8d4 | (register, 0x4058, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 21 | 0x5eb8d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5eb8d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5eb99c, 1) |  | (ram, 0x5eb99c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x5eb8e8 | (unique, 0x1000006c, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 24 | 0x5eb8e8 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000006c, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x1000006c, 8), (const, 0xc, 8) | inferred |
| 25 | 0x5eb8ec | (unique, 0x1000007c, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x1000007c, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 26 | 0x5eb8ec | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (unique, 0x1000007c, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (unique, 0x1000007c, 8), (const, 0xc, 8) | inferred |
| 27 | 0x5eb8f4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5eb8f4 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5eb8f4 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5eb8f4 | (unique, 0x10000425, 8) = (unique, 0x1000041d, 8) + (const, 0x1, 8) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x1, 8) | exact |
| 31 | 0x5eb8f4 | (unique, 0x1000041d, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0x1000041d, 8) | (unique, 0x100003a5, 8) | inferred |
| 32 | 0x5eb8f4 | (unique, 0x23700, 8) = cast((unique, 0x10000425, 8)) | (unique, 0x23700, 8) | (unique, 0x10000425, 8) | inferred |
| 33 | 0x5eb8f8 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5eb900 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5eb900 | (unique, 0x10000345, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5eb900 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000345, 8), (const, 0x8, 8) | inferred |
| 37 | 0x5eb904 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x24100, 8), (register, 0x4018, 8)) | (unique, 0x4f00, 1) | (unique, 0x24100, 8), (register, 0x4018, 8) | inferred |
| 38 | 0x5eb910 | (unique, 0x4f00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x4f00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x5eb914 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x5eb91c | if ((unique, 0x1000032f, 1)) goto (ram, 0x5eb99c, 1) |  | (ram, 0x5eb99c, 1), (unique, 0x1000032f, 1) | inferred |
| 41 | 0x5eb91c | (unique, 0x1000032f, 1) = bool_or((unique, 0x4f00, 1), (unique, 0x4f00, 1)) | (unique, 0x1000032f, 1) | (unique, 0x4f00, 1), (unique, 0x4f00, 1) | inferred |
| 42 | 0x5eb924 | if ((unique, 0x10000332, 1)) goto (ram, 0x5eb99c, 1) |  | (ram, 0x5eb99c, 1), (unique, 0x10000332, 1) | inferred |
| 43 | 0x5eb924 | (unique, 0x10000332, 1) = bool_or((unique, 0x4f00, 1), (register, 0x105, 1)) | (unique, 0x10000332, 1) | (unique, 0x4f00, 1), (register, 0x105, 1) | inferred |
| 44 | 0x5eb92c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x100003bd, 8) | exact |
| 45 | 0x5eb92c | (unique, 0x100000ac, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5eb92c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5eb92c | (unique, 0x10000355, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5eb92c | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5eb92c | (unique, 0x100003bd, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5eb92c | (register, 0x3104, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5eb930 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5eb930 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5eb930 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036d, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5eb934 | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x5eb93c | (unique, 0x33ea00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33ea00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 56 | 0x5eb944 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4058, 4) | exact |
| 57 | 0x5eb944 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 58 | 0x5eb948 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 59 | 0x5eb94c | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 60 | 0x5eb958 | (unique, 0x1000040d, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000040d, 8) | (register, 0x4018, 8) | inferred |
| 61 | 0x5eb95c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 62 | 0x5eb95c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 63 | 0x5eb95c | (register, 0x5204, 4) = *((const, 0x1b1, 4)) | (register, 0x5204, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 64 | 0x5eb95c | (register, 0x5224, 4) = *((const, 0x1b1, 4)) | (register, 0x5224, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 65 | 0x5eb95c | (register, 0x5208, 4) = *((const, 0x1b1, 4)) | (register, 0x5208, 4) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 66 | 0x5eb95c | (register, 0x5228, 4) = *((const, 0x1b1, 4)) | (register, 0x5228, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 67 | 0x5eb95c | (register, 0x520c, 4) = *((const, 0x1b1, 4)) | (register, 0x520c, 4) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 68 | 0x5eb95c | (register, 0x522c, 4) = *((const, 0x1b1, 4)) | (register, 0x522c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 69 | 0x5eb95c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 70 | 0x5eb95c | (register, 0x4060, 8) = phi((unique, 0x1000040d, 8), (unique, 0x10000415, 8)) | (register, 0x4060, 8) | (unique, 0x1000040d, 8), (unique, 0x10000415, 8) | inferred |
| 71 | 0x5eb95c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x3104, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x3104, 8) | inferred |
| 72 | 0x5eb95c | (unique, 0x100000e4, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5eb95c | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 74 | 0x5eb95c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 75 | 0x5eb95c | (unique, 0x100000fc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5eb95c | (unique, 0x10000104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 77 | 0x5eb95c | (register, 0x3104, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 78 | 0x5eb95c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 79 | 0x5eb95c | (unique, 0x1000011c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5eb95c | (unique, 0x10000124, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x10000124, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 81 | 0x5eb95c | (register, 0x3104, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000124, 8), (const, 0x4, 8) | inferred |
| 82 | 0x5eb95c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 83 | 0x5eb95c | (unique, 0x1000013c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5eb95c | (unique, 0x10000144, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x10000144, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 85 | 0x5eb95c | (register, 0x3104, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000144, 8), (const, 0x4, 8) | inferred |
| 86 | 0x5eb95c | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 87 | 0x5eb960 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 88 | 0x5eb960 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 89 | 0x5eb960 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 90 | 0x5eb960 | (register, 0x5264, 4) = *((const, 0x1b1, 4)) | (register, 0x5264, 4) | (const, 0x1b1, 4), (unique, 0x1000017c, 8) | exact |
| 91 | 0x5eb960 | (register, 0x5284, 4) = *((const, 0x1b1, 4)) | (register, 0x5284, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 92 | 0x5eb960 | (register, 0x52a4, 4) = *((const, 0x1b1, 4)) | (register, 0x52a4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x5eb960 | (register, 0x5268, 4) = *((const, 0x1b1, 4)) | (register, 0x5268, 4) | (const, 0x1b1, 4), (unique, 0x100001ac, 8) | exact |
| 94 | 0x5eb960 | (register, 0x5288, 4) = *((const, 0x1b1, 4)) | (register, 0x5288, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 95 | 0x5eb960 | (register, 0x52a8, 4) = *((const, 0x1b1, 4)) | (register, 0x52a8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 96 | 0x5eb960 | (register, 0x526c, 4) = *((const, 0x1b1, 4)) | (register, 0x526c, 4) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 97 | 0x5eb960 | (register, 0x528c, 4) = *((const, 0x1b1, 4)) | (register, 0x528c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 98 | 0x5eb960 | (register, 0x52ac, 4) = *((const, 0x1b1, 4)) | (register, 0x52ac, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 99 | 0x5eb960 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 100 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 101 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((register, 0x4060, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 102 | 0x5eb960 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 103 | 0x5eb960 | (unique, 0x1000017c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5eb960 | (unique, 0x10000184, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000184, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 105 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000184, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5eb960 | (unique, 0x10000194, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x10000194, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 107 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5eb960 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 109 | 0x5eb960 | (unique, 0x100001ac, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5eb960 | (unique, 0x100001b4, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001b4, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 111 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001b4, 8), (const, 0x4, 8) | inferred |
| 112 | 0x5eb960 | (unique, 0x100001c4, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x100001c4, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 113 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 114 | 0x5eb960 | (register, 0x3104, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 115 | 0x5eb960 | (unique, 0x100001dc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5eb960 | (unique, 0x100001e4, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001e4, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 117 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | inferred |
| 118 | 0x5eb960 | (unique, 0x100001f4, 8) = ptradd((register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x100001f4, 8) | (register, 0x4060, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 119 | 0x5eb960 | (register, 0x3104, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x100001f4, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5eb964 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 121 | 0x5eb968 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 122 | 0x5eb968 | (register, 0x50c4, 4) = float_mult((register, 0x5000, 4), (register, 0x5224, 4)) | (register, 0x50c4, 4) | (register, 0x5000, 4), (register, 0x5224, 4) | inferred |
| 123 | 0x5eb968 | (register, 0x50c8, 4) = float_mult((register, 0x5000, 4), (register, 0x5228, 4)) | (register, 0x50c8, 4) | (register, 0x5000, 4), (register, 0x5228, 4) | inferred |
| 124 | 0x5eb968 | (register, 0x50cc, 4) = float_mult((register, 0x5000, 4), (register, 0x522c, 4)) | (register, 0x50cc, 4) | (register, 0x5000, 4), (register, 0x522c, 4) | inferred |
| 125 | 0x5eb96c | (register, 0x50c0, 4) = float_neg((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 126 | 0x5eb96c | (register, 0x50c4, 4) = float_neg((register, 0x50c4, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4) | inferred |
| 127 | 0x5eb96c | (register, 0x50c8, 4) = float_neg((register, 0x50c8, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4) | inferred |
| 128 | 0x5eb96c | (register, 0x50cc, 4) = float_neg((register, 0x50cc, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4) | inferred |
| 129 | 0x5eb970 | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5280, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5280, 4) | inferred |
| 130 | 0x5eb970 | (register, 0x50e4, 4) = float_mult((register, 0x5000, 4), (register, 0x5284, 4)) | (register, 0x50e4, 4) | (register, 0x5000, 4), (register, 0x5284, 4) | inferred |
| 131 | 0x5eb970 | (register, 0x50e8, 4) = float_mult((register, 0x5000, 4), (register, 0x5288, 4)) | (register, 0x50e8, 4) | (register, 0x5000, 4), (register, 0x5288, 4) | inferred |
| 132 | 0x5eb970 | (register, 0x50ec, 4) = float_mult((register, 0x5000, 4), (register, 0x528c, 4)) | (register, 0x50ec, 4) | (register, 0x5000, 4), (register, 0x528c, 4) | inferred |
| 133 | 0x5eb974 | (register, 0x4800, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x5eb974 | (register, 0x4804, 4) = float_mult((register, 0x5204, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5204, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x5eb974 | (register, 0x4808, 4) = float_mult((register, 0x5208, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5208, 4), (register, 0x5000, 4) | inferred |
| 136 | 0x5eb974 | (register, 0x480c, 4) = float_mult((register, 0x520c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x520c, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x5eb974 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 138 | 0x5eb974 | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 139 | 0x5eb974 | (register, 0x50c8, 4) = float_add((register, 0x50c8, 4), (register, 0x4808, 4)) | (register, 0x50c8, 4) | (register, 0x50c8, 4), (register, 0x4808, 4) | inferred |
| 140 | 0x5eb974 | (register, 0x50cc, 4) = float_add((register, 0x50cc, 4), (register, 0x480c, 4)) | (register, 0x50cc, 4) | (register, 0x50cc, 4), (register, 0x480c, 4) | inferred |
| 141 | 0x5eb978 | (register, 0x4800, 4) = float_mult((register, 0x5260, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5260, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x5eb978 | (register, 0x4804, 4) = float_mult((register, 0x5264, 4), (register, 0x5000, 4)) | (register, 0x4804, 4) | (register, 0x5264, 4), (register, 0x5000, 4) | inferred |
| 143 | 0x5eb978 | (register, 0x4808, 4) = float_mult((register, 0x5268, 4), (register, 0x5000, 4)) | (register, 0x4808, 4) | (register, 0x5268, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x5eb978 | (register, 0x480c, 4) = float_mult((register, 0x526c, 4), (register, 0x5000, 4)) | (register, 0x480c, 4) | (register, 0x526c, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x5eb978 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x4800, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x4800, 4) | inferred |
| 146 | 0x5eb978 | (register, 0x50e4, 4) = float_add((register, 0x50e4, 4), (register, 0x4804, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x4804, 4) | inferred |
| 147 | 0x5eb978 | (register, 0x50e8, 4) = float_add((register, 0x50e8, 4), (register, 0x4808, 4)) | (register, 0x50e8, 4) | (register, 0x50e8, 4), (register, 0x4808, 4) | inferred |
| 148 | 0x5eb978 | (register, 0x50ec, 4) = float_add((register, 0x50ec, 4), (register, 0x480c, 4)) | (register, 0x50ec, 4) | (register, 0x50ec, 4), (register, 0x480c, 4) | inferred |
| 149 | 0x5eb97c | (register, 0x5200, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (unique, 0x33ea00, 4), (register, 0x50c0, 4) | inferred |
| 150 | 0x5eb97c | (register, 0x5204, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50c4, 4)) | (register, 0x5204, 4) | (unique, 0x33ea00, 4), (register, 0x50c4, 4) | inferred |
| 151 | 0x5eb97c | (register, 0x5208, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50c8, 4)) | (register, 0x5208, 4) | (unique, 0x33ea00, 4), (register, 0x50c8, 4) | inferred |
| 152 | 0x5eb97c | (register, 0x520c, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50cc, 4)) | (register, 0x520c, 4) | (unique, 0x33ea00, 4), (register, 0x50cc, 4) | inferred |
| 153 | 0x5eb980 | (register, 0x5220, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (unique, 0x33ea00, 4), (register, 0x50e0, 4) | inferred |
| 154 | 0x5eb980 | (register, 0x5224, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50e4, 4)) | (register, 0x5224, 4) | (unique, 0x33ea00, 4), (register, 0x50e4, 4) | inferred |
| 155 | 0x5eb980 | (register, 0x5228, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50e8, 4)) | (register, 0x5228, 4) | (unique, 0x33ea00, 4), (register, 0x50e8, 4) | inferred |
| 156 | 0x5eb980 | (register, 0x522c, 4) = float_add((unique, 0x33ea00, 4), (register, 0x50ec, 4)) | (register, 0x522c, 4) | (unique, 0x33ea00, 4), (register, 0x50ec, 4) | inferred |
| 157 | 0x5eb984 | (register, 0x5240, 4) = float_add((register, 0x52a0, 4), (unique, 0x33ea00, 4)) | (register, 0x5240, 4) | (register, 0x52a0, 4), (unique, 0x33ea00, 4) | inferred |
| 158 | 0x5eb984 | (register, 0x5244, 4) = float_add((register, 0x52a4, 4), (unique, 0x33ea00, 4)) | (register, 0x5244, 4) | (register, 0x52a4, 4), (unique, 0x33ea00, 4) | inferred |
| 159 | 0x5eb984 | (register, 0x5248, 4) = float_add((register, 0x52a8, 4), (unique, 0x33ea00, 4)) | (register, 0x5248, 4) | (register, 0x52a8, 4), (unique, 0x33ea00, 4) | inferred |
| 160 | 0x5eb984 | (register, 0x524c, 4) = float_add((register, 0x52ac, 4), (unique, 0x33ea00, 4)) | (register, 0x524c, 4) | (register, 0x52ac, 4), (unique, 0x33ea00, 4) | inferred |
| 161 | 0x5eb988 | *((unique, 0x10000204, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (register, 0x5200, 4) | exact |
| 162 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 4) | exact |
| 163 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x5240, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 4) | exact |
| 164 | 0x5eb988 | *((unique, 0x10000224, 8)) = (register, 0x5204, 4) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (register, 0x5204, 4) | exact |
| 165 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x5224, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 4) | exact |
| 166 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x5244, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 4) | exact |
| 167 | 0x5eb988 | *((unique, 0x10000254, 8)) = (register, 0x5208, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (register, 0x5208, 4) | exact |
| 168 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x5228, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 4) | exact |
| 169 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x5248, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 4) | exact |
| 170 | 0x5eb988 | *((unique, 0x10000284, 8)) = (register, 0x520c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (register, 0x520c, 4) | exact |
| 171 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x522c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 4) | exact |
| 172 | 0x5eb988 | *((register, 0x3104, 8)) = (register, 0x524c, 4) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 4) | exact |
| 173 | 0x5eb988 | (unique, 0x10000204, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 175 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x5eb988 | (register, 0x3104, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 177 | 0x5eb988 | (unique, 0x10000224, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 178 | 0x5eb988 | (unique, 0x1000022c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000022c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 179 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | inferred |
| 180 | 0x5eb988 | (unique, 0x1000023c, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 181 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5eb988 | (register, 0x3104, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 183 | 0x5eb988 | (unique, 0x10000254, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5eb988 | (unique, 0x1000025c, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000025c, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 185 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | inferred |
| 186 | 0x5eb988 | (unique, 0x1000026c, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8)) | (unique, 0x1000026c, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0xc, 8) | inferred |
| 187 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 188 | 0x5eb988 | (register, 0x3104, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 189 | 0x5eb988 | (unique, 0x10000284, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x3104, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5eb988 | (unique, 0x1000028c, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000028c, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 191 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | inferred |
| 192 | 0x5eb988 | (unique, 0x1000029c, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8)) | (unique, 0x1000029c, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0xc, 8) | inferred |
| 193 | 0x5eb988 | (register, 0x3104, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (register, 0x3104, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 194 | 0x5eb988 | (register, 0x3104, 8) = ptradd((register, 0x40a8, 8), (const, 0x4, 8), (const, 0xc, 8)) | (register, 0x3104, 8) | (register, 0x40a8, 8), (const, 0x4, 8), (const, 0xc, 8) | inferred |
| 195 | 0x5eb990 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 196 | 0x5eb990 | if ((unique, 0x31400, 1)) goto (ram, 0x5eb95c, 1) |  | (ram, 0x5eb95c, 1), (unique, 0x31400, 1) | inferred |
| 197 | 0x5eb990 | (unique, 0x10000415, 8) = copy((register, 0x3104, 8)) | (unique, 0x10000415, 8) | (register, 0x3104, 8) | inferred |
| 198 | 0x5eb994 | (unique, 0x31400, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5eb994 | if ((unique, 0x31400, 1)) goto (ram, 0x5eb9a4, 1) |  | (ram, 0x5eb9a4, 1), (unique, 0x31400, 1) | inferred |
| 200 | 0x5eb994 | (unique, 0x100003fd, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003fd, 8) | (unique, 0x24100, 8) | inferred |
| 201 | 0x5eb994 | (unique, 0x10000405, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000405, 8) | (unique, 0x24100, 8) | inferred |
| 202 | 0x5eb9a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002b4, 8) | exact |
| 203 | 0x5eb9a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x5eb9a4 | (register, 0x4040, 8) = phi((unique, 0x100003fd, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (unique, 0x100003fd, 8), (unique, 0x23700, 8), (register, 0x4000, 8... | inferred |
| 205 | 0x5eb9a4 | (register, 0x4048, 8) = phi((unique, 0x10000405, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4048, 8) | (unique, 0x10000405, 8), (unique, 0x23700, 8), (register, 0x4018, 8... | inferred |
| 206 | 0x5eb9a4 | (register, 0x40a0, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x40a0, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4), (register, 0x4008, 4), ... | inferred |
| 207 | 0x5eb9a4 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5eb9a4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 209 | 0x5eb9a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 210 | 0x5eb9a8 | (unique, 0x100002c4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5eb9a8 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5eb9a8 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5eb9ac | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 214 | 0x5eb9b0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 215 | 0x5eb9b4 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 216 | 0x5eb9b4 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x5eb9b8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x5eb9bc | *((unique, 0x100002cc, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (register, 0x5020, 4) | exact |
| 219 | 0x5eb9bc | (unique, 0x100002cc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x5eb9c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 221 | 0x5eb9c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x5eb9c0 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5eb9c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 224 | 0x5eb9c4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 225 | 0x5eb9c4 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5eb9c4 | (unique, 0x10000385, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5eb9c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000385, 8), (const, 0x4, 8) | inferred |
| 228 | 0x5eb9c8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x5eb9cc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x5eb9cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x5eb9d0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 232 | 0x5eb9d4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 233 | 0x5eb9d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 234 | 0x5eb9d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x5eb9d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 236 | 0x5eb9dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x5eb9dc | (unique, 0x10000304, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 238 | 0x5eb9dc | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 239 | 0x5eb9dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 240 | 0x5eb9e0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 241 | 0x5eb9e4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 242 | 0x5eb9e8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 243 | 0x5eb9e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 244 | 0x5eb9ec | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 245 | 0x5eb9f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 246 | 0x5eb9f0 | if ((unique, 0x31300, 1)) goto (ram, 0x5eb9a4, 1) |  | (ram, 0x5eb9a4, 1), (unique, 0x31300, 1) | inferred |
| 247 | 0x5eba08 | return  |  | (const, 0x0, 8) | inferred |
| 248 | 0x5eba08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb86c\n0x5eb8b0"]
    BB1["Block 1\n0x5eb8b4\n0x5eb8c0"]
    BB2["Block 2\n0x5eb8c4\n0x5eb8d0"]
    BB3["Block 3\n0x5eb8d0\n0x5eb8d0"]
    BB4["Block 4\n0x5eb8d0\n0x5eb8d8"]
    BB5["Block 5\n0x5eb8dc\n0x5eb91c"]
    BB6["Block 6\n0x5eb920\n0x5eb924"]
    BB7["Block 7\n0x5eb928\n0x5eb958"]
    BB8["Block 8\n0x5eb95c\n0x5eb990"]
    BB9["Block 9\n0x5eb994\n0x5eb994"]
    BB10["Block 10\n0x5eb9f4\n0x5eba08"]
    BB11["Block 11\n0x5eb9a4\n0x5eb9f0"]
    BB12["Block 12\n0x5eb9f4\n0x5eba08"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb86c | 0x5eb8b0 | 0 | 2 |
| 1 | 0x5eb8b4 | 0x5eb8c0 | 1 | 2 |
| 2 | 0x5eb8c4 | 0x5eb8d0 | 1 | 2 |
| 3 | 0x5eb8d0 | 0x5eb8d0 | 1 | 1 |
| 4 | 0x5eb8d0 | 0x5eb8d8 | 2 | 2 |
| 5 | 0x5eb8dc | 0x5eb91c | 1 | 2 |
| 6 | 0x5eb920 | 0x5eb924 | 1 | 2 |
| 7 | 0x5eb928 | 0x5eb958 | 1 | 1 |
| 8 | 0x5eb95c | 0x5eb990 | 2 | 2 |
| 9 | 0x5eb994 | 0x5eb994 | 1 | 2 |
| 10 | 0x5eb9f4 | 0x5eba08 | 1 | 0 |
| 11 | 0x5eb9a4 | 0x5eb9f0 | 6 | 2 |
| 12 | 0x5eb9f4 | 0x5eba08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb86c\n0x5eb8b3"]
    BB1["Block 1\n0x5eb8b4\n0x5eb8c3"]
    BB2["Block 2\n0x5eb8c4\n0x5eb8db"]
    BB3["Block 3\n0x5eb8dc\n0x5eb91f"]
    BB4["Block 4\n0x5eb920\n0x5eb927"]
    BB5["Block 5\n0x5eb928\n0x5eb95b"]
    BB6["Block 6\n0x5eb95c\n0x5eb993"]
    BB7["Block 7\n0x5eb994\n0x5eb997"]
    BB8["Block 8\n0x5eb998\n0x5eb99b"]
    BB9["Block 9\n0x5eb99c\n0x5eb9a3"]
    BB10["Block 10\n0x5eb9a4\n0x5eb9f3"]
    BB11["Block 11\n0x5eb9f4\n0x5eba0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb86c | 0x5eb8b3 | 18 |
| 1 | 0x5eb8b4 | 0x5eb8c3 | 4 |
| 2 | 0x5eb8c4 | 0x5eb8db | 6 |
| 3 | 0x5eb8dc | 0x5eb91f | 17 |
| 4 | 0x5eb920 | 0x5eb927 | 2 |
| 5 | 0x5eb928 | 0x5eb95b | 13 |
| 6 | 0x5eb95c | 0x5eb993 | 14 |
| 7 | 0x5eb994 | 0x5eb997 | 1 |
| 8 | 0x5eb998 | 0x5eb99b | 1 |
| 9 | 0x5eb99c | 0x5eb9a3 | 2 |
| 10 | 0x5eb9a4 | 0x5eb9f3 | 20 |
| 11 | 0x5eb9f4 | 0x5eba0b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pResult | RwV3d * |
| parameter | t | CSimpleTransform * |
| parameter | num | typedef int32 sdword |
| parameter | pSource | RwV3d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TransformPoints["TransformPoints"]
    cosf_callee["cosf"]
    TransformPoints -->|"call"| cosf_callee
    sinf_callee["sinf"]
    TransformPoints -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x5eb89c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x5eb8a8` | No | Yes | sinf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878fb0` | — | — | INDIRECTION | No | Yes |
| `0x8d2170` | — | — | DATA | No | Yes |
