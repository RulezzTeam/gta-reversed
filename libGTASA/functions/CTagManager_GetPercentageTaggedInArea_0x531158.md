# Function: `GetPercentageTaggedInArea`

> **Qualified Name:** `CTagManager::GetPercentageTaggedInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531158` |
| **Signature** | `int GetPercentageTaggedInArea(CRect * area)` |
| **Return Type** | `int` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x531158` .. `0x53120f` |

## Function Metadata

**Comment:**

tag.cpp:190
DWARF DIE: 759a0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x531158
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: int GetPercentageTaggedInArea(CRect * area)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CRect * | CRect
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: bool | bool
 */

/* tag.cpp:190
   DWARF DIE: 759a0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CTagManager::GetPercentageTaggedInArea(CRect *area)

{
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint32 uVar9;
  byte *pbVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: int32 numTagsInside@[???]
                       Unresolved local var: int32 numTaggedInside@[???]
                       Unresolved local var: int32 i@[???] */
  if (ms_numTags == 0) {
    iVar7 = 0;
    iVar8 = 0;
  }
  else {
    fVar12 = area->right;
    fVar13 = area->top;
    iVar8 = 0;
    iVar7 = 0;
    uVar9 = ms_numTags;
    do {
      pbVar10 = (byte *)(&CStuntJumpManager::m_iNumCompleted + (long)(int)uVar9 * 4);
      uVar9 = uVar9 - 1;
      while( true ) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        lVar11 = *(long *)(*(long *)(pbVar10 + -8) + 0x18);
        pfVar1 = (float *)(*(long *)(pbVar10 + -8) + 8);
        if (lVar11 != 0) {
          pfVar1 = (float *)(lVar11 + 0x30);
        }
        fVar14 = *pfVar1;
        fVar15 = pfVar1[1];
                    /* Begin: inline bool IsInside(CRect * this, CVector2D * v) */
        bVar2 = false;
        bVar4 = false;
        bVar5 = false;
        if (area->left <= fVar14) {
          bVar2 = false;
          bVar4 = false;
          bVar5 = true;
          if (!NAN(fVar14) && !NAN(fVar12)) {
            bVar2 = fVar14 < fVar12;
            bVar4 = fVar14 == fVar12;
            bVar5 = false;
          }
        }
        bVar3 = true;
        bVar6 = false;
        if (bVar4 || bVar2 != bVar5) {
          bVar3 = false;
          bVar6 = true;
          if (!NAN(fVar15) && !NAN(area->bottom)) {
            bVar3 = fVar15 < area->bottom;
            bVar6 = false;
          }
        }
        bVar2 = false;
        bVar4 = false;
        bVar5 = false;
        if (bVar3 == bVar6) {
          bVar2 = false;
          bVar4 = false;
          bVar5 = true;
          if (!NAN(fVar15) && !NAN(fVar13)) {
            bVar2 = fVar15 < fVar13;
            bVar4 = fVar15 == fVar13;
            bVar5 = false;
          }
        }
        if (bVar4 || bVar2 != bVar5) break;
        uVar9 = uVar9 - 1;
        pbVar10 = pbVar10 + -0x10;
        if (uVar9 == 0xffffffff) goto LAB_005311f0;
      }
      iVar7 = iVar7 + 1;
      if (0xe4 < *pbVar10) {
        iVar8 = iVar8 + 1;
      }
    } while (uVar9 != 0);
  }
LAB_005311f0:
  return (int)(((float)iVar8 / (float)iVar7) * 100.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531164` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb06230, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x531164` | **CBRANCH** | `` | `(ram, 0x5311e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53116c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x53116c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x53116c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53116c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x531170` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 7 | `0x531170` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x531170` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x531170` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x531178` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x53117c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x53117c` | **COPY** | `(unique, 0x1000009d, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |
| 13 | `0x531180` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000a1, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x531180` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000009d, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x531180` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x531180` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x531180` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 18 | `0x531184` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xb058c8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x531184` | **INT_MULT** | `(unique, 0x10000075, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x531184` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000004d, 8), (unique, 0x10000075, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x531184` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 22 | `0x531188` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x53118c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x53118c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 25 | `0x53118c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x53118c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x53118c` | **CAST** | `(unique, 0x100000ad, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x531190` | **INT_ADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 29 | `0x531190` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x531190` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 31 | `0x531194` | **INT_ADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 32 | `0x531194` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 33 | `0x531198` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Integer addition |
| 34 | `0x531198` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 35 | `0x53119c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5311a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5311a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000008d, 8), (unique, 0x10000095, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5311a0` | **COPY** | `(unique, 0x1000008d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x5311a0` | **COPY** | `(unique, 0x10000095, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x5311a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 41 | `0x5311a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x5311a4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5311a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5311ac` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x5311ac` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x5311ac` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x5311ac` | **CBRANCH** | `` | `(ram, 0x5311b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5311ac` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x5311ac` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x5311ac` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x5311ac` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5080, 4)` | Test whether floating-point value is NaN |
| 52 | `0x5311ac` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 53 | `0x5311ac` | **CBRANCH** | `` | `(ram, 0x5311b0, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5311ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 55 | `0x5311ac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 56 | `0x5311ac` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x5311ac` | **BOOL_AND** | `(unique, 0x1000003e, 1)` | `(unique, 0x1000003f, 1), (unique, 0x10000040, 1)` | Boolean AND |
| 58 | `0x5311ac` | **BOOL_NEGATE** | `(unique, 0x1000003f, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 59 | `0x5311ac` | **BOOL_NEGATE** | `(unique, 0x10000040, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 60 | `0x5311b0` | **INT_NOTEQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 61 | `0x5311b0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x5311b0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x5311b0` | **CBRANCH** | `` | `(ram, 0x5311b4, 1), (unique, 0x10000041, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5311b0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x5311b0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x5311b0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 67 | `0x5311b0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5020, 4)` | Test whether floating-point value is NaN |
| 68 | `0x5311b0` | **CBRANCH** | `` | `(ram, 0x5311b4, 1), (unique, 0x10000042, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5311b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 70 | `0x5311b0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 71 | `0x5311b0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5311b0` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5311b0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5311b0` | **BOOL_OR** | `(unique, 0x10000041, 1)` | `(register, 0x101, 1), (unique, 0x4200, 1)` | Boolean OR |
| 75 | `0x5311b0` | **BOOL_AND** | `(unique, 0x10000042, 1)` | `(unique, 0x10000045, 1), (unique, 0x10000046, 1)` | Boolean AND |
| 76 | `0x5311b0` | **BOOL_NEGATE** | `(unique, 0x10000045, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 77 | `0x5311b0` | **BOOL_NEGATE** | `(unique, 0x10000046, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 78 | `0x5311b4` | **INT_EQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 79 | `0x5311b4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x5311b4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x5311b4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x5311b4` | **CBRANCH** | `` | `(ram, 0x5311b8, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5311b4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x5311b4` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x5311b4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x5311b4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 87 | `0x5311b4` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 88 | `0x5311b4` | **CBRANCH** | `` | `(ram, 0x5311b8, 1), (unique, 0x10000048, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5311b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 90 | `0x5311b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 91 | `0x5311b4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 92 | `0x5311b4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5311b4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5311b4` | **BOOL_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000049, 1), (unique, 0x1000004a, 1)` | Boolean AND |
| 95 | `0x5311b4` | **BOOL_NEGATE** | `(unique, 0x10000049, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 96 | `0x5311b4` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 97 | `0x5311b8` | **INT_NOTEQUAL** | `(unique, 0x2900, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 98 | `0x5311b8` | **BOOL_OR** | `(unique, 0x2b00, 1)` | `(register, 0x101, 1), (unique, 0x2900, 1)` | Boolean OR |
| 99 | `0x5311b8` | **CBRANCH** | `` | `(ram, 0x5311d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5311b8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5311b8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5311b8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5311bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x5311c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 105 | `0x5311c4` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5311c8` | **CBRANCH** | `` | `(ram, 0x53118c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5311d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 108 | `0x5311d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 109 | `0x5311dc` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0xe4, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 110 | `0x5311dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4f00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5311dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 112 | `0x5311dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5311e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x5311e0` | **CBRANCH** | `` | `(ram, 0x531180, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x5311e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x5311ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 117 | `0x5311f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x34700, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5311f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5311f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 120 | `0x5311fc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 121 | `0x531200` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 122 | `0x531204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 123 | `0x531208` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 124 | `0x53120c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 125 | `0x53120c` | **COPY** | `(ram, 0xb06230, 4)` | `(ram, 0xb06230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| area | (register, 0x4000, 8) | ? | — | 564 | 567 | 3 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 91 | 175 | 84 |
| fVar14 | (register, 0x5080, 4) | ? | — | 85 | 534 | 449 |
| fVar13 | (register, 0x5060, 4) | ? | — | 28 | 175 | 147 |
| fVar12 | (register, 0x5000, 4) | ? | — | 10 | 128 | 118 |
| lVar11 | (register, 0x4070, 8) | ? | — | 55 | 75 | 20 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 52 | 455 | 403 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 455 | 575 | 120 |
| pbVar10 | (register, 0x4060, 8) | ? | — | 193 | 455 | 262 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 50 | 517 | 467 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 181 | 517 | 336 |
| uVar9 | (unique, 0x1000009d, 4) | ? | — | 516 | 573 | 57 |
| uVar9 | (register, 0x4050, 4) | ? | — | 50 | 574 | 524 |
| uVar9 | (register, 0x4050, 4) | ? | — | 181 | 517 | 336 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 347 | 522 | 175 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 253 | 347 | 94 |
| iVar8 | (register, 0x4048, 4) | ? | — | 204 | 522 | 318 |
| iVar8 | (register, 0x4048, 4) | ? | — | 522 | 523 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 253 | 522 | 269 |
| iVar8 | (register, 0x4048, 4) | ? | — | 520 | 521 | 1 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 234 | 527 | 293 |
| iVar7 | (register, 0x4040, 4) | ? | — | 209 | 527 | 318 |
| iVar7 | (register, 0x4040, 4) | ? | — | 527 | 528 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 234 | 527 | 293 |
| iVar7 | (register, 0x4040, 4) | ? | — | 525 | 526 | 1 |
| bVar6 | (register, 0x103, 1) | ? | — | 155 | 408 | 253 |
| bVar6 | (register, 0x103, 1) | ? | — | 141 | 408 | 267 |
| bVar6 | (register, 0x103, 1) | ? | — | 146 | 408 | 262 |
| bVar6 | (register, 0x103, 1) | ? | — | 154 | 408 | 254 |
| bVar5 | (register, 0x103, 1) | ? | — | 131 | 409 | 278 |
| bVar5 | (register, 0x103, 1) | ? | — | 117 | 409 | 292 |
| bVar5 | (register, 0x103, 1) | ? | — | 122 | 409 | 287 |
| bVar5 | (register, 0x103, 1) | ? | — | 130 | 409 | 279 |
| bVar5 | (register, 0x103, 1) | ? | — | 178 | 407 | 229 |
| bVar5 | (register, 0x103, 1) | ? | — | 164 | 407 | 243 |
| bVar5 | (register, 0x103, 1) | ? | — | 169 | 407 | 238 |
| bVar5 | (register, 0x103, 1) | ? | — | 177 | 407 | 230 |
| bVar4 | (register, 0x101, 1) | ? | — | 395 | 550 | 155 |
| bVar4 | (register, 0x101, 1) | ? | — | 113 | 395 | 282 |
| bVar4 | (register, 0x101, 1) | ? | — | 120 | 395 | 275 |
| bVar4 | (register, 0x101, 1) | ? | — | 128 | 395 | 267 |
| bVar4 | (register, 0x101, 1) | ? | — | 179 | 393 | 214 |
| bVar4 | (register, 0x101, 1) | ? | — | 160 | 393 | 233 |
| bVar4 | (register, 0x101, 1) | ? | — | 167 | 393 | 226 |
| bVar4 | (register, 0x101, 1) | ? | — | 175 | 393 | 218 |
| bVar3 | (register, 0x100, 1) | ? | — | 155 | 387 | 232 |
| bVar3 | (register, 0x100, 1) | ? | — | 135 | 387 | 252 |
| bVar3 | (register, 0x100, 1) | ? | — | 143 | 387 | 244 |
| bVar3 | (register, 0x100, 1) | ? | — | 151 | 387 | 236 |
| bVar2 | (register, 0x100, 1) | ? | — | 131 | 388 | 257 |
| bVar2 | (register, 0x100, 1) | ? | — | 111 | 388 | 277 |
| bVar2 | (register, 0x100, 1) | ? | — | 119 | 388 | 269 |
| bVar2 | (register, 0x100, 1) | ? | — | 127 | 388 | 261 |
| bVar2 | (register, 0x100, 1) | ? | — | 178 | 386 | 208 |
| bVar2 | (register, 0x100, 1) | ? | — | 158 | 386 | 228 |
| bVar2 | (register, 0x100, 1) | ? | — | 166 | 386 | 220 |
| bVar2 | (register, 0x100, 1) | ? | — | 174 | 386 | 212 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 85 | 570 | 485 |
| pfVar1 | (unique, 0x1000008d, 8) | ? | — | 368 | 571 | 203 |
| pfVar1 | (unique, 0x10000095, 8) | ? | — | 368 | 572 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | CRect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar10 | (register, 0x4060, 8) | 0x53118c | PTRADD@0x53118c, LOAD@0x5311d0, PTRADD@0x5311c4 |
| uVar9 | (register, 0x4050, 4) | 0x531180 | CAST@0x531180, INT_SUB@0x531188 |
| uVar9 | (register, 0x4050, 4) | 0x53118c | MULTIEQUAL@0x531180, INT_NOTEQUAL@0x5311e0, INT_SUB@0x5311bc |
| iVar8 | (unique, 0x34700, 4) | 0x5311dc | MULTIEQUAL@0x531180, MULTIEQUAL@0x5311f0 |
| iVar8 | (register, 0x4048, 4) | 0x5311f0 | INT2FLOAT@0x5311f8 |
| iVar8 | (register, 0x4048, 4) | 0x531180 | INT_ADD@0x5311dc, MULTIEQUAL@0x5311dc, MULTIEQUAL@0x5311f0 |
| iVar7 | (register, 0x4040, 4) | 0x5311f0 | INT2FLOAT@0x5311fc |
| iVar7 | (register, 0x4040, 4) | 0x531180 | INT_ADD@0x5311d4, MULTIEQUAL@0x5311f0 |
| bVar6 | (register, 0x103, 1) | 0x5311b4 | INT_EQUAL@0x5311b4 |
| bVar5 | (register, 0x103, 1) | 0x5311b0 | INT_NOTEQUAL@0x5311b0 |
| bVar5 | (register, 0x103, 1) | 0x5311b8 | INT_NOTEQUAL@0x5311b8 |
| bVar4 | (register, 0x101, 1) | 0x5311b0 | BOOL_OR@0x5311b0 |
| bVar4 | (register, 0x101, 1) | 0x5311b8 | BOOL_OR@0x5311b8 |
| bVar3 | (register, 0x100, 1) | 0x5311b4 | INT_EQUAL@0x5311b4 |
| bVar2 | (register, 0x100, 1) | 0x5311b0 | INT_NOTEQUAL@0x5311b0 |
| bVar2 | (register, 0x100, 1) | 0x5311b8 | INT_NOTEQUAL@0x5311b8 |
| pfVar1 | (unique, 0x3b500, 8) | 0x5311a0 | LOAD@0x5311a4, PTRADD@0x5311a4 |

### SSA Def-Use Graph

Nodes: 60 | Edges: 146

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x531158 | — |
| block_1 | BlockNode | B1 | 0x5311e8 | — |
| block_2 | BlockNode | B2 | 0x531168 | — |
| block_3 | BlockNode | B3 | 0x531180 | — |
| block_4 | BlockNode | B4 | 0x53118c | — |
| block_5 | BlockNode | B5 | 0x5311a0 | — |
| block_6 | BlockNode | B6 | 0x5311a0 | — |
| block_7 | BlockNode | B7 | 0x5311ac | — |
| block_8 | BlockNode | B8 | 0x5311ac | — |
| block_9 | BlockNode | B9 | 0x5311b0 | — |
| block_10 | BlockNode | B10 | 0x5311b0 | — |
| block_11 | BlockNode | B11 | 0x5311b0 | — |
| block_12 | BlockNode | B12 | 0x5311b4 | — |
| block_13 | BlockNode | B13 | 0x5311b4 | — |
| block_14 | BlockNode | B14 | 0x5311b4 | — |
| block_15 | BlockNode | B15 | 0x5311b8 | — |
| block_16 | BlockNode | B16 | 0x5311d0 | — |
| block_17 | BlockNode | B17 | 0x5311dc | — |
| block_18 | BlockNode | B18 | 0x5311dc | — |
| block_19 | BlockNode | B19 | 0x5311bc | — |
| block_20 | BlockNode | B20 | 0x5311f0 | — |
| stmt_0 | StmtNode | assignment | 0x531164 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xb06230, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x531164 | 1 |
| expr_3 | ExprNode | None (ram, 0x5311e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x53116c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x53116c | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53116c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53116c | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x531170 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_14 | StmtNode | load | 0x531170 | 7 |
| expr_15 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x531170 | 8 |
| expr_17 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x531170 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x531178 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53117c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53117c | 12 |
| expr_25 | ExprNode | (unique, 0x1000009d, 4) (ram, 0xb06230, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x531180 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000a1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x531180 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (unique, 0x1000009d, 4), (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x531180 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x531180 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x531180 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a1, 4) (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x531184 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xb058c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x531184 | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x531184 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000004d, 8), (unique, 0x10000075, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x531184 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x531188 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53118c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_48 | StmtNode | load | 0x53118c | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53118c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53118c | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53118c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ad, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x531190 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x531190 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x531190 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x531194 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x531194 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x531198 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4070, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x531198 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53119c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5311a0 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5311a0 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5311a0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5311a0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000095, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5311a4 | 40 |
| expr_81 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_82 | StmtNode | load | 0x5311a4 | 41 |
| expr_83 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5311a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5311a8 | 43 |
| expr_87 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5311ac | 44 |
| expr_89 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5311ac | 45 |
| expr_91 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5311ac | 46 |
| expr_93 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5311ac | 47 |
| expr_95 | ExprNode | None (ram, 0x5311b0, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5311ac | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5311ac | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5311ac | 50 |
| expr_101 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5311ac | 51 |
| expr_103 | ExprNode | (unique, 0x1b500, 1) (register, 0x5080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5311ac | 52 |
| expr_105 | ExprNode | (unique, 0x1b600, 1) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5311ac | 53 |
| expr_107 | ExprNode | None (ram, 0x5311b0, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5311ac | 54 |
| expr_109 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5311ac | 55 |
| expr_111 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5311ac | 56 |
| expr_113 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5311ac | 57 |
| expr_115 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x1000003f, 1), (unique, 0x10000040, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5311ac | 58 |
| expr_117 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x1b500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5311ac | 59 |
| expr_119 | ExprNode | (unique, 0x10000040, 1) (unique, 0x1b600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5311b0 | 60 |
| expr_121 | ExprNode | (unique, 0x4200, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x5311b0 | 61 |
| expr_123 | ExprNode | (register, 0x100, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5311b0 | 62 |
| expr_125 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x5311b0 | 63 |
| expr_127 | ExprNode | None (ram, 0x5311b4, 1), (unique, 0x10000041, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5311b0 | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5311b0 | 65 |
| expr_131 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5311b0 | 66 |
| expr_133 | ExprNode | (unique, 0x1b500, 1) (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5311b0 | 67 |
| expr_135 | ExprNode | (unique, 0x1b600, 1) (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5311b0 | 68 |
| expr_137 | ExprNode | None (ram, 0x5311b4, 1), (unique, 0x10000042, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5311b0 | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5311b0 | 70 |
| expr_141 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5311b0 | 71 |
| expr_143 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x5311b0 | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x5311b0 | 73 |
| expr_147 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x5311b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000041, 1) (register, 0x101, 1), (unique, 0x4200, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5311b0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000042, 1) (unique, 0x10000045, 1), (unique, 0x10000046, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5311b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000045, 1) (unique, 0x1b500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5311b0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000046, 1) (unique, 0x1b600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5311b4 | 78 |
| expr_157 | ExprNode | (unique, 0x3b00, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5311b4 | 79 |
| expr_159 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5311b4 | 80 |
| expr_161 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5311b4 | 81 |
| expr_163 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x5311b4 | 82 |
| expr_165 | ExprNode | None (ram, 0x5311b8, 1), (unique, 0x3b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5311b4 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5311b4 | 84 |
| expr_169 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5311b4 | 85 |
| expr_171 | ExprNode | (register, 0x103, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5311b4 | 86 |
| expr_173 | ExprNode | (unique, 0x1b500, 1) (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5311b4 | 87 |
| expr_175 | ExprNode | (unique, 0x1b600, 1) (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5311b4 | 88 |
| expr_177 | ExprNode | None (ram, 0x5311b8, 1), (unique, 0x10000048, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5311b4 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5311b4 | 90 |
| expr_181 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5311b4 | 91 |
| expr_183 | ExprNode | (register, 0x103, 1) (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5311b4 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x5311b4 | 93 |
| expr_187 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x5311b4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000049, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5311b4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000049, 1) (unique, 0x1b500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5311b4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000004a, 1) (unique, 0x1b600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5311b8 | 97 |
| expr_195 | ExprNode | (unique, 0x2900, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5311b8 | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (register, 0x101, 1), (unique, 0x2900, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x5311b8 | 99 |
| expr_199 | ExprNode | None (ram, 0x5311d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5311b8 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x100, 1), (register, 0x100, 1), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x5311b8 | 101 |
| expr_203 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x5311b8 | 102 |
| expr_205 | ExprNode | (register, 0x103, 1) (register, 0x103, 1), (register, 0x103, 1), (register, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x5311bc | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5311c0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5311c4 | 105 |
| expr_211 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_212 | StmtNode | branch | 0x5311c8 | 106 |
| expr_213 | ExprNode | None (ram, 0x53118c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x5311d0 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5311d4 | 108 |
| expr_217 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5311dc | 109 |
| expr_219 | ExprNode | (unique, 0x4f00, 1) (const, 0xe4, 1), (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x5311dc | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (unique, 0x4f00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5311dc | 111 |
| expr_223 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5311dc | 112 |
| expr_225 | ExprNode | (unique, 0x34700, 4) (register, 0x4048, 4), (unique, 0x34700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5311e0 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x5311e0 | 114 |
| expr_229 | ExprNode | None (ram, 0x531180, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x5311e8 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5311ec | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5311f0 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x34700, 4), (register,... | — | — |
| stmt_236 | StmtNode | assignment | 0x5311f0 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_238 | StmtNode | assignment | 0x5311f8 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x4048, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5311fc | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x531200 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x531204 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x531208 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | return | 0x53120c | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x53120c | 125 |
| expr_251 | ExprNode | (ram, 0xb06230, 4) (ram, 0xb06230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x531164 | (unique, 0x31500, 1) = int_equal((ram, 0xb06230, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb06230, 4), (const, 0x0, 4) | inferred |
| 1 | 0x531164 | if ((unique, 0x31500, 1)) goto (ram, 0x5311e8, 1) |  | (ram, 0x5311e8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x53116c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x53116c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x53116c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x53116c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x531170 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 7 | 0x531170 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x531170 | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x531170 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x531178 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x53117c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x53117c | (unique, 0x1000009d, 4) = copy((ram, 0xb06230, 4)) | (unique, 0x1000009d, 4) | (ram, 0xb06230, 4) | inferred |
| 13 | 0x531180 | (unique, 0xb700, 8) = int_sext((unique, 0x100000a1, 4)) | (unique, 0xb700, 8) | (unique, 0x100000a1, 4) | inferred |
| 14 | 0x531180 | (register, 0x4050, 4) = phi((unique, 0x1000009d, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x1000009d, 4), (register, 0x4050, 4) | inferred |
| 15 | 0x531180 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 16 | 0x531180 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x531180 | (unique, 0x100000a1, 4) = cast((register, 0x4050, 4)) | (unique, 0x100000a1, 4) | (register, 0x4050, 4) | inferred |
| 18 | 0x531184 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xb058c8, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xb058c8, 8) | inferred |
| 19 | 0x531184 | (unique, 0x10000075, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x10000075, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 20 | 0x531184 | (unique, 0x100000a5, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0x10000075, 8), (const, 0x4, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000004d, 8), (unique, 0x10000075, 8), (const, 0x4, 8) | inferred |
| 21 | 0x531184 | (register, 0x4060, 8) = cast((unique, 0x100000a5, 8)) | (register, 0x4060, 8) | (unique, 0x100000a5, 8) | inferred |
| 22 | 0x531188 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 23 | 0x53118c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 24 | 0x53118c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 25 | 0x53118c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 26 | 0x53118c | (register, 0x4050, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x53118c | (unique, 0x100000ad, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000ad, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x531190 | (unique, 0x100000b5, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x100000b5, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 29 | 0x531190 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x531190 | (unique, 0xc200, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8) | inferred |
| 31 | 0x531194 | (unique, 0x100000bd, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x100000bd, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 32 | 0x531194 | (unique, 0x23700, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bd, 8) | inferred |
| 33 | 0x531198 | (unique, 0x100000c5, 8) = (register, 0x4070, 8) + (const, 0x30, 8) | (unique, 0x100000c5, 8) | (register, 0x4070, 8), (const, 0x30, 8) | exact |
| 34 | 0x531198 | (unique, 0x23700, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c5, 8) | inferred |
| 35 | 0x53119c | (register, 0x108, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5311a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5311a0 | (unique, 0x3b500, 8) = phi((unique, 0x1000008d, 8), (unique, 0x10000095, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000008d, 8), (unique, 0x10000095, 8) | inferred |
| 38 | 0x5311a0 | (unique, 0x1000008d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008d, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x5311a0 | (unique, 0x10000095, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000095, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x5311a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 41 | 0x5311a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x5311a4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x5311a8 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 44 | 0x5311ac | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x5311ac | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x5311ac | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x5311ac | if ((register, 0x100, 1)) goto (ram, 0x5311b0, 1) |  | (ram, 0x5311b0, 1), (register, 0x100, 1) | inferred |
| 48 | 0x5311ac | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x5311ac | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x5311ac | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x5311ac | (unique, 0x1b500, 1) = float_nan((register, 0x5080, 4)) | (unique, 0x1b500, 1) | (register, 0x5080, 4) | inferred |
| 52 | 0x5311ac | (unique, 0x1b600, 1) = float_nan((register, 0x5000, 4)) | (unique, 0x1b600, 1) | (register, 0x5000, 4) | inferred |
| 53 | 0x5311ac | if ((unique, 0x1000003e, 1)) goto (ram, 0x5311b0, 1) |  | (ram, 0x5311b0, 1), (unique, 0x1000003e, 1) | inferred |
| 54 | 0x5311ac | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x5311ac | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x5311ac | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x5311ac | (unique, 0x1000003e, 1) = bool_and((unique, 0x1000003f, 1), (unique, 0x10000040, 1)) | (unique, 0x1000003e, 1) | (unique, 0x1000003f, 1), (unique, 0x10000040, 1) | inferred |
| 58 | 0x5311ac | (unique, 0x1000003f, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000003f, 1) | (unique, 0x1b500, 1) | inferred |
| 59 | 0x5311ac | (unique, 0x10000040, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000040, 1) | (unique, 0x1b600, 1) | inferred |
| 60 | 0x5311b0 | (unique, 0x4200, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x4200, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 61 | 0x5311b0 | (register, 0x100, 1) = copy((const, 0x1, 1)) | (register, 0x100, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x5311b0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x5311b0 | if ((unique, 0x10000041, 1)) goto (ram, 0x5311b4, 1) |  | (ram, 0x5311b4, 1), (unique, 0x10000041, 1) | inferred |
| 64 | 0x5311b0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x5311b0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x5311b0 | (unique, 0x1b500, 1) = float_nan((register, 0x50a0, 4)) | (unique, 0x1b500, 1) | (register, 0x50a0, 4) | inferred |
| 67 | 0x5311b0 | (unique, 0x1b600, 1) = float_nan((register, 0x5020, 4)) | (unique, 0x1b600, 1) | (register, 0x5020, 4) | inferred |
| 68 | 0x5311b0 | if ((unique, 0x10000042, 1)) goto (ram, 0x5311b4, 1) |  | (ram, 0x5311b4, 1), (unique, 0x10000042, 1) | inferred |
| 69 | 0x5311b0 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x5311b0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 71 | 0x5311b0 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 72 | 0x5311b0 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 73 | 0x5311b0 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 74 | 0x5311b0 | (unique, 0x10000041, 1) = bool_or((register, 0x101, 1), (unique, 0x4200, 1)) | (unique, 0x10000041, 1) | (register, 0x101, 1), (unique, 0x4200, 1) | inferred |
| 75 | 0x5311b0 | (unique, 0x10000042, 1) = bool_and((unique, 0x10000045, 1), (unique, 0x10000046, 1)) | (unique, 0x10000042, 1) | (unique, 0x10000045, 1), (unique, 0x10000046, 1) | inferred |
| 76 | 0x5311b0 | (unique, 0x10000045, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000045, 1) | (unique, 0x1b500, 1) | inferred |
| 77 | 0x5311b0 | (unique, 0x10000046, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000046, 1) | (unique, 0x1b600, 1) | inferred |
| 78 | 0x5311b4 | (unique, 0x3b00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 79 | 0x5311b4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x5311b4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x5311b4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x5311b4 | if ((unique, 0x3b00, 1)) goto (ram, 0x5311b8, 1) |  | (ram, 0x5311b8, 1), (unique, 0x3b00, 1) | inferred |
| 83 | 0x5311b4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x5311b4 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x5311b4 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x5311b4 | (unique, 0x1b500, 1) = float_nan((register, 0x50a0, 4)) | (unique, 0x1b500, 1) | (register, 0x50a0, 4) | inferred |
| 87 | 0x5311b4 | (unique, 0x1b600, 1) = float_nan((register, 0x5060, 4)) | (unique, 0x1b600, 1) | (register, 0x5060, 4) | inferred |
| 88 | 0x5311b4 | if ((unique, 0x10000048, 1)) goto (ram, 0x5311b8, 1) |  | (ram, 0x5311b8, 1), (unique, 0x10000048, 1) | inferred |
| 89 | 0x5311b4 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x5311b4 | (register, 0x101, 1) = float_equal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x5311b4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 92 | 0x5311b4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 93 | 0x5311b4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 94 | 0x5311b4 | (unique, 0x10000048, 1) = bool_and((unique, 0x10000049, 1), (unique, 0x1000004a, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000049, 1), (unique, 0x1000004a, 1) | inferred |
| 95 | 0x5311b4 | (unique, 0x10000049, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000049, 1) | (unique, 0x1b500, 1) | inferred |
| 96 | 0x5311b4 | (unique, 0x1000004a, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000004a, 1) | (unique, 0x1b600, 1) | inferred |
| 97 | 0x5311b8 | (unique, 0x2900, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x2900, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 98 | 0x5311b8 | (unique, 0x2b00, 1) = bool_or((register, 0x101, 1), (unique, 0x2900, 1)) | (unique, 0x2b00, 1) | (register, 0x101, 1), (unique, 0x2900, 1) | inferred |
| 99 | 0x5311b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5311d0, 1) |  | (ram, 0x5311d0, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x5311b8 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 101 | 0x5311b8 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 102 | 0x5311b8 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 103 | 0x5311bc | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 104 | 0x5311c0 | (register, 0x108, 1) = int_equal((unique, 0x78c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0xffffffff, 4) | inferred |
| 105 | 0x5311c4 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 106 | 0x5311c8 | if ((register, 0x108, 1)) goto (ram, 0x53118c, 1) |  | (ram, 0x53118c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x5311d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 108 | 0x5311d4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 109 | 0x5311dc | (unique, 0x4f00, 1) = int_less((const, 0xe4, 1), (unique, 0x4a100, 1)) | (unique, 0x4f00, 1) | (const, 0xe4, 1), (unique, 0x4a100, 1) | inferred |
| 110 | 0x5311dc | if ((unique, 0x4f00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4f00, 1) | inferred |
| 111 | 0x5311dc | (unique, 0x34700, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 112 | 0x5311dc | (unique, 0x34700, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 113 | 0x5311e0 | (unique, 0x31300, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 114 | 0x5311e0 | if ((unique, 0x31300, 1)) goto (ram, 0x531180, 1) |  | (ram, 0x531180, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x5311e8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x5311ec | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 117 | 0x5311f0 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x34700, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x34700, 4), (register, 0x4048, 4) | inferred |
| 118 | 0x5311f0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 119 | 0x5311f8 | (register, 0x5020, 4) = int2float((register, 0x4048, 4)) | (register, 0x5020, 4) | (register, 0x4048, 4) | inferred |
| 120 | 0x5311fc | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 121 | 0x531200 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 122 | 0x531204 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 123 | 0x531208 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 124 | 0x53120c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 125 | 0x53120c | (ram, 0xb06230, 4) = copy((ram, 0xb06230, 4)) | (ram, 0xb06230, 4) | (ram, 0xb06230, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x531158\n0x531164"]
    BB1["Block 1\n0x5311e8\n0x5311ec"]
    BB2["Block 2\n0x531168\n0x53117c"]
    BB3["Block 3\n0x531180\n0x531188"]
    BB4["Block 4\n0x53118c\n0x5311a0"]
    BB5["Block 5\n0x5311a0\n0x5311a0"]
    BB6["Block 6\n0x5311a0\n0x5311ac"]
    BB7["Block 7\n0x5311ac\n0x5311ac"]
    BB8["Block 8\n0x5311ac\n0x5311ac"]
    BB9["Block 9\n0x5311b0\n0x5311b0"]
    BB10["Block 10\n0x5311b0\n0x5311b0"]
    BB11["Block 11\n0x5311b0\n0x5311b0"]
    BB12["Block 12\n0x5311b4\n0x5311b4"]
    BB13["Block 13\n0x5311b4\n0x5311b4"]
    BB14["Block 14\n0x5311b4\n0x5311b4"]
    BB15["Block 15\n0x5311b8\n0x5311b8"]
    BB16["Block 16\n0x5311d0\n0x5311dc"]
    BB17["Block 17\n0x5311dc\n0x5311dc"]
    BB18["Block 18\n0x5311dc\n0x5311e0"]
    BB19["Block 19\n0x5311bc\n0x5311c8"]
    BB20["Block 20\n0x5311f0\n0x53120c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB20
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB3
    BB19 -->|"branch false"| BB4
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531158 | 0x531164 | 0 | 2 |
| 1 | 0x5311e8 | 0x5311ec | 1 | 1 |
| 2 | 0x531168 | 0x53117c | 1 | 1 |
| 3 | 0x531180 | 0x531188 | 2 | 1 |
| 4 | 0x53118c | 0x5311a0 | 2 | 2 |
| 5 | 0x5311a0 | 0x5311a0 | 1 | 1 |
| 6 | 0x5311a0 | 0x5311ac | 2 | 2 |
| 7 | 0x5311ac | 0x5311ac | 1 | 2 |
| 8 | 0x5311ac | 0x5311ac | 1 | 1 |
| 9 | 0x5311b0 | 0x5311b0 | 3 | 2 |
| 10 | 0x5311b0 | 0x5311b0 | 1 | 2 |
| 11 | 0x5311b0 | 0x5311b0 | 1 | 1 |
| 12 | 0x5311b4 | 0x5311b4 | 3 | 2 |
| 13 | 0x5311b4 | 0x5311b4 | 1 | 2 |
| 14 | 0x5311b4 | 0x5311b4 | 1 | 1 |
| 15 | 0x5311b8 | 0x5311b8 | 3 | 2 |
| 16 | 0x5311d0 | 0x5311dc | 1 | 2 |
| 17 | 0x5311dc | 0x5311dc | 1 | 1 |
| 18 | 0x5311dc | 0x5311e0 | 2 | 2 |
| 19 | 0x5311bc | 0x5311c8 | 1 | 2 |
| 20 | 0x5311f0 | 0x53120c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x531158\n0x531167"]
    BB1["Block 1\n0x531168\n0x53117f"]
    BB2["Block 2\n0x531180\n0x53118b"]
    BB3["Block 3\n0x53118c\n0x5311bb"]
    BB4["Block 4\n0x5311bc\n0x5311cb"]
    BB5["Block 5\n0x5311cc\n0x5311cf"]
    BB6["Block 6\n0x5311d0\n0x5311e3"]
    BB7["Block 7\n0x5311e4\n0x5311e7"]
    BB8["Block 8\n0x5311e8\n0x5311ef"]
    BB9["Block 9\n0x5311f0\n0x53120f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x531158 | 0x531167 | 4 |
| 1 | 0x531168 | 0x53117f | 6 |
| 2 | 0x531180 | 0x53118b | 3 |
| 3 | 0x53118c | 0x5311bb | 12 |
| 4 | 0x5311bc | 0x5311cb | 4 |
| 5 | 0x5311cc | 0x5311cf | 1 |
| 6 | 0x5311d0 | 0x5311e3 | 5 |
| 7 | 0x5311e4 | 0x5311e7 | 1 |
| 8 | 0x5311e8 | 0x5311ef | 2 |
| 9 | 0x5311f0 | 0x53120f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 15 | 16 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPercentageTaggedInArea["GetPercentageTaggedInArea"]
    GetPercentageTaggedInArea_caller["GetPercentageTaggedInArea"]
    GetPercentageTaggedInArea_caller --> GetPercentageTaggedInArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPercentageTaggedInArea` | `CTagManager` | `0x327f70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945068` | — | — | DATA | No | Yes |
| `0x327f7c` | CTagManager::GetPercentageTaggedInArea | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x8733a0` | — | — | INDIRECTION | No | Yes |
| `0x8bb550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CTagManager::GetPercentageTaggedInArea | CTagManager | DATA | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

